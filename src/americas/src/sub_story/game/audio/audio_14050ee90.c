#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14050ee90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_140ec1390.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

void sub_14050ee90(void *a1, uint32_t a2)
{
    struct s_14050ee90_32 *v1;
    uint32_t v2, v3, v5, v7;
    struct s_14050ee90_33 *v4;
    struct s_14050ee90_35 *v6;
    uint8_t local_40[40];

    v1 = (struct s_14050ee90_32 *)sub_144ef6380(a2);
    if (v1 != NULL) {
        v2 = v1->f0x114_32;
        if (v2 != 0) {
            v3 = v2;
        } else {
            v3 = v1->f0x110_32;
        }
        if (v3 != 0) {
            *(uint32_u *)a1 = v3;
            return;
        }
    }
    v4 = (struct s_14050ee90_33 *)sub_144e59150(a2);
    if (v4 != NULL) {
        sub_144ef63d0(local_40, v4);
        v5 = *(uint32_u *)(sub_144ef6450(v4->f0x15c_16) + 80);
        v6 = (struct s_14050ee90_35 *)sub_140ec1390(v5, local_40);
        if (v6 != NULL) {
            v7 = v6->f0x40_32;
            if (v7 != 0) {
                *(uint32_u *)a1 = v7;
                return;
            }
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}
