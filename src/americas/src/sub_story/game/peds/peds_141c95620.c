#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c95620.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/peds/peds_14598e0f0.h"

int8_t sub_141c95620(uint32_t a1, void *a2)
{
    struct s_141c95620_32 *v1;
    struct s_141c95620_33 *v2;
    struct s_141c95620_34 *v3;
    struct s_141c95620_35 *v4;
    struct s_141c95620_37 *v5;
    struct s_141c95620_36 *v6;
    uint16_t v7;
    void *v8;
    uint32_t v9;
    uint8_t v10;

    v1 = (struct s_141c95620_32 *)sub_144e23bb0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (__builtin_expect(!!((v1->f0x10_8 & 1) != 0), 1)) {
            if (a2 != NULL) {
                *(uint8_t *)a2 = 1;
            }
            return sub_14598e0f0(v1);
        }
    }
    v2 = (struct s_141c95620_33 *)sub_14501d0a0(a1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (v2->f0x65_8 == 1) {
            v3 = *(ptr_u *)&g_14ab83d78;
            v4 = (struct s_141c95620_35 *)sub_144f1ba00(v3->f0xc_32, v3->f0x10_64, v2->f0x118_16);
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v6 = (struct s_141c95620_36 *)v2->f0x110_64;
                if (v6 == NULL) {
                    v5 = NULL;
                } else {
                    v7 = v4->f0x78_16;
                    v8 = (void *)v4->f0x70_64;
                    v9 = (uint32_t)sub_140e33090(v8, v7, v6->f0x2f0_32);
                    if (__builtin_expect(!!(((v9 < v7) & (v9 != -1)) == 1), 0)) {
                        v5 = *(ptr_u *)(v8 + ((uint64_t)v9 << 3));
                    } else {
                        v5 = NULL;
                    }
                }
            }
            if (a2 != NULL) {
                *(uint8_t *)a2 = 1;
            }
            if (v5 == NULL) {
                return 0;
            }
            return v5->f0xc_8 & 1;
        }
    }
    v10 = 1;
    if (a2 == NULL) {
        return v10;
    }
    *(uint8_t *)a2 = 0;
    return v10;
}
