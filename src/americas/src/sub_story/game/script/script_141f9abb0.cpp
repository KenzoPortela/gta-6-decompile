#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9abb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_145403d80.h"

int8_t class_14626b050::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    uint32_t v1, v4, v7, v8;
    struct s_141f9abb0_32 *v2;
    uint8_t v3;
    uint64_t v5;
    struct s_141f9abb0_33 *v6;
    void *v9, *v10;

    v1 = a3->f0x40_32;
    if (v1 != this->f0x10_32) {
        if (v1 == 47) {
            return 1;
        }
    } else {
        v2 = (struct s_141f9abb0_32 *)this->vf57();
        if (v2 == NULL || v2->f0x30_8 != 3) {
            v3 = 0;
        } else {
            v3 = (uint8_t)sub_144e238f0(v2->f0x9c_32);
        }
        v4 = a3->f0x58_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
        }
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
        }
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
            return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
        }
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) {
            return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
        }
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
            if (*(uint8_t *)(((char *)(v10)) + 48) == 3) {
                if ((v3 | ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v10)) + 156)) ^ 1)) == 0) {
                    return 0;
                }
            }
        }
    }
    return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
}
