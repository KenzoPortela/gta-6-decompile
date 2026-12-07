#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f48a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f4830.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t class_14661a9b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f48a0_32 *v1;
    uint8_t v2;
    struct s_1443f48a0_33 *v3;
    uint32_t v4, v7, v8;
    uint64_t v5, v11;
    struct s_1443f48a0_34 *v6;
    void *v9, *v10;

    v1 = (struct s_1443f48a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1443f48a0_33 *)sub_144f3aef0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v3->f0xac4_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                v2 = 0;
            } else {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v6 == NULL) {
                    v2 = 0;
                } else {
                    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
                        return 0;
                    }
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) != v8) {
                        return 0;
                    }
                    v9 = (void *)v6->f0x0_64;
                    if (v9 == NULL) {
                        v2 = 0;
                    } else {
                        v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
                        if (*(uint8_t *)(((char *)(v10)) + 48) != 3) {
                            v2 = 0;
                        } else {
                            v11 = sub_1417103d0(((struct s_1400016d0_33 *)(v10)), v1);
                            v2 = (uint8_t)v11 ^ 1;
                        }
                    }
                }
            }
        }
    }
    return v2;
}
