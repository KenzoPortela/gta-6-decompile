#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143332dd0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/peds/peds_14332de70.h"

void sub_143332dd0(void *a1)
{
    struct s_143332dd0_32 *v1;
    uint32_t v2, v3, v6;
    struct s_143332dd0_33 *v4;
    struct s_143332dd0_34 *v5;

    if (a1 == NULL) {
        return;
    }
    v1 = ((struct s_14000b5b0_32 *)(*(ptr_u *)&g_1492e0468));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4c_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = ((struct s_140245e50_32 *)(*(ptr_u *)&g_1492e0468));
        v5 = (struct s_143332dd0_34 *)sub_14080bb30(v4->f0x4c_32, ((void *)(v4->f0x50_64)), v3);
        if (v5 == NULL) goto continue_b7;
        if (VCALL(v5, 24)(v5, *(uint32_u *)a1, v3)   != 0) {
            sub_143332e40(((struct s_143332e40_0 *)(v5)));
        }
    continue_b7:
        v6 = v3 + 1;
        v3 = v6;
    } while (v2 != v3);
    return;
}

void sub_143332e40(struct s_143332e40_0 *a1)
{
    struct s_143332e40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ee600 *)((struct class_1463ee600 *)v10))->ctor(((struct s_140014c20_0 *)(a1->f0x8_64)));
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
