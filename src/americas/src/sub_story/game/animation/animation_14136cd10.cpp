#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14136cd10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/task/ai_140062fb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/script/script_1436456a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145ee0af0.h"

uint64_t class_14647e370::vf4()
{
    struct class_14647e370 *self = this;
    uint64_t v1;

    sub_140bdc940(self);
    v1 = sub_14136cd50(self);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_148efbcc0, 0);
}

int8_t sub_14136cd50(struct class_14647e370 *a1)
{
    struct s_14136cd50_32 *v1;
    uint32_t v2, v8, v13, v15, v16;
    struct s_14136cd50_33 *v3, *v7, *v9, *v10;
    uint64_t v4, v11, v12, v14, v17;
    void *v5, *v6;

    v1 = (struct s_14136cd50_32 *)a1->f0x8_64;
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14136cd50_33 *)a1->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x10_64;
    if (v4 == 0) {
        return 0;
    }
    if (a1->f0x38_32 >= v2) {
        v5 = (void *)v1->f0x18_64;
        v6 = ((char *)(v5)) + ((uint64_t)v2 << 3);
    } else {
        v7 = (struct s_14136cd50_33 *)sub_144d9c140(8, ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4));
        v8 = a1->f0x3c_32;
        if (v8 != 0) {
            v9 = v7;
            v10 = (struct s_14136cd50_33 *)a1->f0x40_64;
            v11 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
            do {
                if (v9 != NULL) {
                    sub_1436456a0(((struct s_1436456a0_0 *)(v9)), ((struct s_14020bbd0_32 *)(v10)));
                }
                v9 = ((struct s_140212290_0 *)(((char *)((void *)v9)) + 24));
                v10 = ((struct s_140212290_0 *)(((char *)((void *)v10)) + 24));
                v11 = v11 - 24;
            } while (v11 != 0);
        }
        v12 = a1->f0x40_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x40_64 = (uint64_t)v7;
        a1->f0x38_32 = v2;
        v13 = v1->f0x14_32;
        if (v13 == 0) {
            v3 = (struct s_14136cd50_33 *)(uint64_t)v13;
            return a1->f0x3c_32 != 0;
        }
        v5 = (void *)v1->f0x18_64;
        v6 = ((char *)(v5)) + ((uint64_t)v13 << 3);
        v3 = (struct s_14136cd50_33 *)(uint64_t)v13;
    }
    for (;;) {
        v14 = *(uint64_u *)v5;
        if (v14 == 0) goto continue_b13;
        v15 = a1->f0x3c_32;
        if (v15 == a1->f0x38_32) {
            v16 = v15 >> 1;
            ((void (*)(FD_ANYARGS))sub_145ee0af0)(((char *)((void *)a1)) + 56, (v15 > 1 ? v16 : 1) + v15, (uint8_t)v16);
            v17 = a1->f0x3c_32;
        } else {
            v17 = v15;
        }
        v3 = (struct s_14136cd50_33 *)a1->f0x40_64;
        a1->f0x3c_32 = v17 + 1;
        if (v3 != NULL) {
            ((struct s_14136cec0_0 * (*)(FD_ANYARGS))sub_14136cec0)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v17 * 24, v14, v4,   &v3);
        }
    continue_b13:
        v5 = ((char *)(v5)) + 8;
        if (v5 == v6) {
            return a1->f0x3c_32 != 0;
        }
    }
}

struct s_14136cec0_0 *sub_14136cec0(struct s_14136cec0_0 *a1, uint64_t a2, uint64_t a3)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 0;
    return a1;
}
