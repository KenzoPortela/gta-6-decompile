#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1409c9b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/renderer/renderer_141117ac0.h"
#include "americas/src/sub_story/game/physics/physics_142eb0790.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_1409c9b10(struct class_14665a4f0 *a1, struct s_140a38360_0 *a2)
{
    struct s_142eb0790_0 *v1;
    struct s_1409c9b10_32 *v2;
    uint32_t v3, v5, v6, v7, v9, v11;
    void *v4;
    uint8_t v8, v10;
    uint64_t v12;
    bool v13;
    uint8_t local_45;
    uint32_t local_44;

    v1 = (struct s_142eb0790_0 *)a1->f0x10_64;
    v2 = (struct s_1409c9b10_32 *)sub_1452da260(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1c88_32;
    v4 = (void *)v2 + 7248;
    sub_1409c9c30(v4, &local_44, a2);
    v5 = v2->f0x1c98_32;
    v6 = a1->f0x9f4_32;
    v7 = local_44;
    v8 = (uint8_t)sub_1409c9c20(v5);
    if (v8 == 0) {
        v9 = a1->f0x8e8_32;
        if (v9 == 0) {
            v10 = 1;
        } else {
            v11 = *(uint32_u *)&g_14abbef40;
            local_45 = v8 ^ 1;
            v12 = sub_144dc06d0(v9, v11);
            v10 = ((uint32_t)v12 >= *(uint32_u *)&g_14a950b68) & local_45;
        }
    } else {
        v10 = 0;
    }
    if ((v6 >> 17) & 1) {
        v13 = v5 == 0;
        if (((uint8_t)(v6 >> 10) & (v7 != v3)) == 0) {
            if ((v13 | (v10 ^ 1)) != 0) {
                if ((uint8_t)sub_1409c9c90(v4, a2, v1) == 0) {
                    return;
                }
            }
        }
    } else if ((((v7 != v3) | v10 | (!((v6 >> 10) & 1) | (v5 == 0))) & 1) == 0) {
        return;
    }
    sub_141117ac0(a1, 1);
    return;
}

int8_t sub_1409c9c20(uint32_t a1)
{
    return sub_140a49280(a1, *(uint32_u *)&g_149e407d4);
}

void sub_1409c9c30(struct s_1409c9c30_0 *a1, void *a2, struct s_140a389e0_0 *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4;
    uint32_t local_2c;

    v1 = sub_140a49270(a1->f0x40_32);
    v2 = a1->f0x38_32;
    if ((uint8_t)v1 != 0) {
        v3 = v2;
    } else {
        sub_140a389e0(a3, &local_2c);
        v4 = local_2c;
        a1->f0x38_32 = v4;
        a1->f0x40_32 = *(uint32_u *)&g_14abbef40;
        if (v4 == v2) {
            v3 = v2;
        } else {
            a1->f0x44_64 = 0;
            v3 = v4;
        }
    }
    *(uint32_u *)a2 = v3;
    return;
}

int32_t sub_1409c9c90(struct s_1409c9c90_0 *a1, struct s_140a38360_0 *a2, struct s_142eb0790_0 *a3)
{
    struct s_1409c9c90_32 *v1;

    if (a1->f0x48_32 != 0) {
        return 0;
    }
    v1 = (struct s_1409c9c90_32 *)sub_140a38360(a2);
    if (v1 != NULL) {
        if ((v1->f0x28_8 & 0x40) != 0) {
            if ((uint8_t)sub_140a49280(a1->f0x4c_32, *(uint32_u *)&g_149e407d8) == 0) {
                a1->f0x4c_32 = *(uint32_u *)&g_14abbef40;
                return sub_142eb0790(a3);
            }
        }
    }
    return 0;
}
