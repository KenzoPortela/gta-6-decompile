#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f992a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011ca70.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/peds/peds_1403d1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb74c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"

int32_t class_146284830::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v5, v9;
    struct s_141f992a0_32 *v2;
    bool v3, v4, v7;
    struct s_141f992a0_33 *v6;
    struct s_141f992a0_34 *v8;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = (struct s_141f992a0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    v3 = v2 != NULL;
    if (v3 || (this->f0x112_8 & 4) != 0) {
        if ((void *)v2 == a2) {
            v1 = 197;
        } else {
            v4 = v2 == NULL;
            v5 = ((uint64_t)(sub_145282ce0(a2, 1, 0, 0)));
            if (((v5 == 0) | v4) == 0) {
                if (((uint64_t)(sub_145282ce0(v2, 1, 0, 0))) != v5) {
                    return 176;
                }
            }
            v6 = (struct s_141f992a0_33 *)sub_144fdf400(a2->f0x9c_32);
            if (v6 == NULL) {
                if (!v3) {
                    return 1;
                }
            } else {
                v7 = (v6->f0xd48_8 & 1) != 0;
                v1 = v7 ? (uint32_t)417 : 1;
                if (v4 || v7) {
                    return v1;
                }
            }
            v8 = (struct s_141f992a0_34 *)sub_1451e6790(v2->f0x9c_32);
            if (v8 != NULL) {
                if ((uint8_t)sub_1403d1e90(((struct s_140327dc0_0 *)(v8->f0x10_64)), a2) != 0) {
                    return 348;
                }
            }
            if ((uint8_t)sub_144ef6160(a2) == 0) {
                v1 = 1;
            } else {
                v9 = sub_144ef6280(v2->f0x9c_32);
                if (v9 == 0) {
                    v1 = 1;
                } else if ((*(uint8_t *)(v9 + 28) & 2) != 0 || (*(uint8_t *)(v9 + 168) & 2) != 0) {
                    v1 = 349;
                } else {
                    v1 = 1;
                }
            }
        }
    } else {
        v1 = 333;
    }
    return v1;
}
