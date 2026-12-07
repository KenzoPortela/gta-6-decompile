#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426f11c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_14067f8e0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bb80.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd37f0.h"
#include "americas/src/sub_story/game/task/ai_142cfdc70.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

int8_t class_14621da60::vf50(uint64_t a2, struct s_14164bb80_2 *a3)
{
    struct s_1426f11c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11, v14, v21;
    void *v9, *v10, *v12, *v15, *v17, *v19;
    struct s_1450caf90_0 *v13;
    uint8_t v16, v18, v20;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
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
            v11 = this->f0x1c8_32;
            v12 = (void *)this->f0xa8_64;
            if (v12 == NULL) {
                v13 = NULL;
            } else {
                v13 = (struct s_1450caf90_0 *)VCALL(v12, 5)(v12);
            }
            ((struct class_14634d550 *)((struct class_14634d550 *)v10))->ctor(v13, v11);
            v14 = this->f0x1dc_32;
            *(uint64_u *)(((char *)(v10)) + 288) = this->f0xb0_64;
            *(uint32_u *)(((char *)(v10)) + 560) = v14;
            if (this->f0x1e3_8 == 1) {
                v15 = ((char *)(v10)) + 608;
                v16 = *(uint8_t *)v15;
                if ((v16 & 1) == 0) {
                    *(uint8_t *)v15 = v16 | 1;
                }
            }
            if (this->f0x1e5_8 == 1) {
                v17 = ((char *)(v10)) + 608;
                v18 = *(uint8_t *)v17;
                if ((v18 & 2) == 0) {
                    *(uint8_t *)v17 = v18 | 2;
                }
            }
            if (this->f0x1e2_8 == 1) {
                v19 = ((char *)(v10)) + 608;
                v20 = *(uint8_t *)v19;
                if ((v20 & 4) == 0) {
                    *(uint8_t *)v19 = v20 | 4;
                }
            }
            if (this->f0x1e0_8 == 1) {
                sub_142cfdc70(((struct class_14634d550 *)(v10)), ((char *)((void *)this)) + 184);
            }
            a3->f0x16_8 = this->f0x1e4_8;
            v21 = this->f0x1d8_32;
            sub_1452dfc40(a3, ((struct class_1463ca1c0 *)(v10)));
            a3->f0x15_8 = 0;
            a3->f0x10_32 = v21;
            return ((a3->f0x0_64 != 0) | a3->f0x18_8) & 1;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
