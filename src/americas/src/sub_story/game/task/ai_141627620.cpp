#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141627620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_141627730.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98280.h"

int8_t class_146213c70::vf22(struct s_140001440_32 *a2)
{
    struct s_141627620_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v6;
    uint32_t v5, v8, v9;
    struct s_141627620_33 *v7;
    struct s_141627850_0 *v10, *v11;

    v1 = (struct s_141627620_32 *)sub_144da10f0(a2->f0x9c_32);
    if ((v1->f0x3c1_8 & 0x40) != 0) {
        v2 = v1->f0x3b8_32;
        if (v2 >= 1) {
            v3 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v3 << 2) + 850) << 16 == 0x18e0000) {
                    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                    this->f0xd9_8 = v4;
                    return sub_144f98280(((struct class_146209ce0 *)(this)));
                }
                v3 = v3 + 1;
            } while ((uint64_t)v2 != v3);
        }
    }
    v5 = this->f0xd0_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 != NULL) {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v10 = (struct s_141627850_0 *)((((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0);
            v4 = sub_141627710(((struct s_1400016d0_33 *)(a2)), v10);
            this->f0xd9_8 = v4;
            return sub_144f98280(((struct class_146209ce0 *)(this)));
        }
        v11 = NULL;
    } else {
        v11 = NULL;
    }
    v4 = sub_141627710(((struct s_1400016d0_33 *)(a2)), v11);
    this->f0xd9_8 = v4;
    return sub_144f98280(((struct class_146209ce0 *)(this)));
}

int8_t sub_141627710(struct s_141627730_0 *a1, struct s_141627850_0 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_141627730(a1, a2, 0) == 6;
    return v1;
}
