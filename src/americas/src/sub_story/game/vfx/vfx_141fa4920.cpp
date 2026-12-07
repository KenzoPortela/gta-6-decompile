#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141fa4920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t class_1462a87e0::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    uint32_t v1, v2, v6, v7;
    uint64_t v3;
    struct s_141fa4920_33 *v4;
    uint8_t v5, v11;
    void *v8, *v9;
    struct s_141fa4920_32 *v10;

    v1 = a3->f0x40_32;
    if (v1 == this->f0x10_32) {
        v2 = this->f0xb8_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                    v5 = 0;
                } else {
                    v7 = v4->f0x30_32;
                    if ((v6 & v7) != v7) {
                        v5 = 0;
                    } else {
                        v8 = (void *)v4->f0x0_64;
                        if (v8 == NULL) {
                            v5 = 0;
                        } else {
                            v9 = ((char *)(v8)) + (uint32_t)v3 * v4->f0x8_32;
                            if (*(uint8_t *)(((char *)(v9)) + 48) != 3) {
                                v5 = 0;
                            } else {
                                v5 = (uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v9)) + 156));
                            }
                        }
                    }
                }
            }
        } else {
            v5 = 0;
        }
        v10 = (struct s_141fa4920_32 *)sub_1405e46f0(a3->f0x58_32);
        if (v10 == NULL) {
            return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
        }
        if ((v5 | ((uint8_t)sub_144e238f0(v10->f0x9c_32) ^ 1)) != 0) {
            return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
        }
        v11 = 0;
    } else {
        if (v1 != 47) {
            return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
        }
        v11 = 1;
    }
    return v11;
}
