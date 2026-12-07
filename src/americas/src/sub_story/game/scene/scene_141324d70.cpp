#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141324d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14161b600.h"
#include "americas/src/sub_story/game/renderer/renderer_14332a490.h"

void sub_141324d70(void *a1, struct s_14161b600_2 *a2, void *a3, uint8_t a4)
{
    if (a4 != 0) {
        sub_14332a5b0(((uint64_t)(a1)), a2, a3); return;
    }
    sub_141324d80(((uint64_t)(a1)), a2, a3); return;
}

void sub_141324d80(uint64_t a1, struct s_14161b600_2 *a2, void *a3)
{
    struct s_141324d80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t local_38;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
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
            local_38 = *(uint128_t *)a3;
            ((struct class_1463ebb10 *)((struct class_1463ebb10 *)v10))->ctor(a1, a2, &local_38);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
