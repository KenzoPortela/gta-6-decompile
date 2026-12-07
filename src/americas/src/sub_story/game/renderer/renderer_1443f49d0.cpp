#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f49d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f4960.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t class_14661a950::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f49d0_32 *v1;
    uint8_t v2, v4;
    struct s_1443f49d0_33 *v3;
    uint32_t v5, v8, v9, v10;
    uint64_t v6, v13;
    struct s_1443f49d0_34 *v7;
    void *v11, *v12;

    v1 = (struct s_1443f49d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1443f49d0_33 *)sub_144f3aef0(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0xac4_32;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) {
                v3 = (struct s_1443f49d0_33 *)(uint64_t)v5;
                v4 = 0;
            } else {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                if (v7 == NULL) {
                    v3 = (struct s_1443f49d0_33 *)(uint64_t)v5;
                    v4 = 0;
                } else {
                    v8 = v5 >> 22;
                    v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                    if (((v9 >> 17) & 0x3ff) != v8) {
                        v3 = (struct s_1443f49d0_33 *)(uint64_t)v8;
                        v4 = 0;
                        return (uint8_t)(uint64_t)v3 & v4;
                    }
                    v10 = v7->f0x30_32;
                    if ((v9 & v10) != v10) {
                        v3 = (struct s_1443f49d0_33 *)(uint64_t)v10;
                        v4 = 0;
                        return (uint8_t)(uint64_t)v3 & v4;
                    }
                    v11 = (void *)v7->f0x0_64;
                    if (v11 == NULL) {
                        v3 = (struct s_1443f49d0_33 *)(uint64_t)v10;
                        v4 = 0;
                    } else {
                        v12 = ((char *)(v11)) + (uint32_t)v6 * v7->f0x8_32;
                        if (*(uint8_t *)(((char *)(v12)) + 48) != 3) {
                            v3 = (struct s_1443f49d0_33 *)(uint64_t)v10;
                            v4 = 0;
                        } else {
                            v13 = sub_1417103d0(v1, ((struct s_1400016d0_33 *)(v12)));
                            v3 = (struct s_1443f49d0_33 *)((v13 & 0xffffffffffffff00) | ((uint8_t)v13 ^ 1));
                            v4 = 1;
                        }
                    }
                }
            }
        }
        v2 = (uint8_t)(uint64_t)v3 & v4;
    }
    return v2;
}
