#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1600.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_14332c1e0.h"

void sub_141bd1600(void *a1, void *a2, struct s_14332c1e0_3 *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v10, *v11;
    struct s_141bd1600_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = (void *)a5;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v2 == NULL) {
        return;
    }
    if (v2->f0xc_32 == v2->f0x10_32) {
        return;
    }
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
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
            ((struct class_1463eb5c0 *)((struct class_1463eb5c0 *)v11))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), a3, a4, *(uint8_t *)v1);
            sub_141158ad0(((struct s_140086830_43 *)(v11))); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
