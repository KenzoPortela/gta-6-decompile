#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142108930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"

void sub_142108930(struct class_146660100 *a1, struct s_142108930_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v10;
    bool v3;
    void *v5, *v8;
    struct s_142108930_32 *v6;
    struct s_142108930_33 *v7;
    uint8_t v9;
    uint32_t local_24;

    a1->f0x90c_64 = 0;
    a1->f0xa85_8 = a1->f0xa85_8 | 4;
    a1->f0x131_8 = a1->f0x131_8 & 0x7f;
    v1 = a2->f0x9c_32;
    v2 = sub_144eda700(v1);
    v3 = v2 == 0;
    if (v3) {
        v4 = v1;
    } else {
        v5 = (void *)(v2 + 0x10da8);
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0xdf;
        v4 = a2->f0x9c_32;
    }
    v6 = (struct s_142108930_32 *)sub_145440dc0(v4);
    if ((uint8_t)(uint64_t)v6 == 0) {
        sub_140c29de0(&local_24, v4);
        v6 = (struct s_142108930_32 *)sub_140c29e20(local_24);
        if (v6 != NULL) {
            if (v3 || (*(uint8_t *)(v2 + 16) & 0x40) == 0) {
                v7 = (struct s_142108930_33 *)v6->f0x8_64;
                if (v7 != NULL) {
                    v6 = (struct s_142108930_32 *)(((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v7->f0x68_8 << 3));
                    goto L_b8;
                }
            }
            v6 = NULL;
        L_b8:
            a1->f0xa85_8 = (a1->f0xa85_8 & 0xf7) | (uint8_t)(uint64_t)v6;
        }
    }
    v8 = (void *)a1->f0xa28_64;
    if (v8 != NULL) {
        VCALL(v8, 0)(v8,   &v6);
    }
    v9 = a1->f0xa89_8;
    v10 = ((uint64_t)v6 & 0xffffffffffffff00) | v9;
    if ((v9 & 8) != 0) {
        a1->f0xa89_8 = (v9 & 0xcf) | ((uint8_t)(v10 << 2) & 0x10) | 0x20;
    }
    return;
}
