#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144a32770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_142cbd780.h"
#include "americas/src/sub_story/game/task/ai_144a32540.h"
#include "americas/src/sub_story/game/control/control_144a41130.h"

struct class_1466c97f0 *class_1466c97f0::vf4()
{
    struct s_144a32770_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v12, v13, v16;
    bool v6, v14;
    uint32_t v7, v15, v18, v19, v21, v23, v24, v25, v26;
    void *v9, *v17, *v22;
    struct class_1466c97f0 *v10;
    struct s_144a32770_33 *v20;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    if (this->f0x138_64 == 0) {
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 != v5) {
                v2 = v6 ? v2 : v5;
            } else {
                break;
            }
        }
        v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v8 = v1->f0x28_64 + v3;
        *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
        v9 = (void *)v1->f0x0_64;
        if (v9 == NULL) {
            __trap("bp");
        }
        v10 = ((struct class_1466c97f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v10);
        }
        ((struct class_1466c97f0 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x118_64)));
    } else {
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v11 = (uint64_t)(uint32_t)v2 << 2;
            v12 = (*(uint32_u *)(v1->f0x28_64 + v11) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v13 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v12);
            v14 = v2 == v13;
            if (v2 != v13) {
                v2 = v14 ? v2 : v13;
            } else {
                break;
            }
        }
        v15 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v16 = v1->f0x28_64 + v11;
        *(uint32_u *)v16 = *(uint32_u *)v16 | v1->f0x30_32;
        v17 = (void *)v1->f0x0_64;
        if (v17 == NULL) {
            __trap("bp");
        }
        v10 = ((struct class_1466c97f0 *)(((char *)(v17)) + v1->f0x8_32 * (uint32_t)v2));
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v10);
        }
        ((struct class_1466c97f0 *)(v10))->ctor_2(((struct s_1400016d0_33 *)(this->f0x138_64)), this->f0x140_32);
    }
    v10->f0x156_8 = this->f0x156_8;
    v10->f0x130_32 = this->f0x130_32;
    v18 = this->f0x120_32;
    if (v18 == 0x1ffff) {
        v19 = 0x1ffff;
    } else {
        v20 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v21 = v18 & 0x1ffff;
        v22 = (void *)v20->f0x28_64;
        v23 = *(uint32_u *)(((char *)(v22)) + ((uint64_t)v21 << 2));
        if ((v18 ^ v23) > 0x1ffff || (v24 = v20->f0x30_32, (v23 & v24) != v24) || v20->f0x0_64 == 0) {
            v19 = 0x1ffff;
        } else {
            v25 = v20->f0x8_32;
            v26 = (v21 * v25 / v25) & 0x1ffff;
            v19 = (*(uint32_u *)(((char *)(v22)) + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
        }
    }
    v10->f0x120_32 = v19;
    v10->f0x154_8 = this->f0x154_8;
    return (struct class_1466c97f0 *)v10;
}
