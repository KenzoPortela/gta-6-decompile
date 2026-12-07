#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141239190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e80.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/network/network_140302de0.h"
#include "americas/src/sub_story/game/network/network_1403db950.h"
#include "americas/src/sub_story/game/task/ai_140558190.h"
#include "americas/src/sub_story/game/peds/peds_140804e40.h"
#include "americas/src/sub_story/game/system/system_1408b8770.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a18f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f1f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f1f60.h"
#include "americas/src/sub_story/game/streaming/streaming_141518260.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"

void sub_141239190(struct s_141239280_0 *a1)
{
    struct s_1410f1f60_0 *v1;

    v1 = (struct s_1410f1f60_0 *)sub_1412391d0(((struct s_141518260_0 *)(*(uint64_u *)&g_14a952388)), 0x5eb556e8);
    if (v1 == NULL) {
        return;
    }
    sub_141239280(a1, v1, 0x5eb556e8); return;
}

void *sub_1412391d0(struct s_141518260_0 *a1, uint32_t a2)
{
    struct s_1412391d0_32 *v1;
    struct s_1412391d0_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = (struct s_1412391d0_32 *)sub_141518260(a1, a2);
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x30_64 == 0) {
        return NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd868));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_14647b528 *)((struct class_14647b528 *)v11))->ctor(v1);
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_141239280(struct s_141239280_0 *a1, struct s_1410f1f60_0 *a2, uint32_t a3)
{
    struct s_141239280_32 *v1;
    void *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_141239280_33 *v5;
    uint8_t local_40[32];

    v1 = (struct s_141239280_32 *)a1->f0xfb8_64;
    if ((uint8_t)sub_1400b1e80(((void *)(v1->f0x38_64))) != 0) {
        sub_1410a18f0(v1);
        v2 = (void *)a1->f0xfc0_64;
        if (v2 != NULL) {
            VCALL(v2, 1)(v2, 1);
        }
        a1->f0xfc0_64 = 0;
    }
    if (a2 != NULL) {
        *(uint128_u *)&local_40[16] = 0;
        *(uint32_u *)local_40 = a3;
        v3 = a1->f0x0_32;
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v4 = 0;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = 0;
            } else {
                v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
        *(uint64_u *)&local_40[8] = v4;
        sub_1410f1f30(((struct s_140302de0_32 *)(a1->f0xfb8_64)), a2, ((struct s_140057970_32 *)(local_40)));
    }
    if ((uint8_t)sub_1400b1e80(((void *)(*(uint64_u *)(a1->f0xfb8_64 + 56)))) == 0) {
        sub_145302b30(local_40, 1);
        sub_1408b8770(((struct s_1408b8770_0 *)(((char *)((void *)a1)) + 3928)));
        sub_14099bed0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 3912)));
        sub_140133500(*(uint8_t *)local_40, *(uint8_t *)&local_40[1]);
    }
    return;
}
