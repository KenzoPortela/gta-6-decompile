#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ef1cb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/scene/scene_140ef1d90.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"

int32_t sub_140ef1cb0(struct s_140ef1cb0_0 *a1)
{
    struct s_140ef1cb0_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v8, v9, v10;
    struct s_140ef1cb0_33 *v4;
    uint8_t v5;
    struct s_140ef1cb0_34 *v7;

    v1 = (struct s_140ef1cb0_32 *)sub_140ef1d90(a1->f0x48_64, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        v3 = 1;
    } else {
        v4 = (struct s_140ef1cb0_33 *)sub_144ef6280(v2);
        if (v4 == NULL) {
            v5 = 0;
            v3 = 0;
        } else {
            v6 = v4->f0x94_32;
            if ((v6 >> 21) & 1) {
                v3 = 1;
            } else {
                v3 = (v4->f0x122_8 & 0x20) >> 5;
            }
            if ((v6 >> 22) & 1) {
                return v3;
            }
            v5 = (v4->f0x122_8 & 0x40) >> 6;
        }
        if (v5 != 0 || (uint8_t)v3 != 0) {
            return v3;
        }
        v7 = (struct s_140ef1cb0_34 *)sub_1452f7100(a1->f0x280_32, a1->f0x284_32);
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = (v3 & 0xffffffffffffff00) | *(uint8_t *)(v7->f0x10_64 + 80);
        }
        v9 = sub_145226d60(v2);
        if ((uint8_t)v9 != 0) {
            v10 = (v9 & 0xffffffffffffff00) | 1;
        } else {
            v10 = sub_140051b90(v1->f0x20_64);
        }
        v3 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 & (uint8_t)v10);
    }
    return v3;
}
