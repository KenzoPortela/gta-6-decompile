#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140274950.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1439c0750.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

int8_t sub_140274950(struct s_140274950_0 *a1)
{
    struct s_1439c0750_0 *v1;
    uint32_t v2;
    struct s_140274950_32 *v3;
    struct s_140274950_33 *v4;
    struct s_1439c0750_1 *v5;

    v1 = (struct s_1439c0750_0 *)sub_14501d0a0(a1->f0x9c_32);
    v2 = a1->f0x9c_32;
    v3 = (struct s_140274950_32 *)sub_144dc8c00(v2);
    if (v3 == NULL) {
        v4 = (struct s_140274950_33 *)sub_144e59150(v2);
        if (v4 == NULL || v4->f0x164_32 == 0) {
            v5 = NULL;
        } else {
            v5 = (struct s_1439c0750_1 *)v4->f0x178_64;
        }
    } else {
        v5 = (struct s_1439c0750_1 *)sub_143bdeba0(v3->f0x8_64, v3->f0x20_64);
    }
    return sub_1439c0750(v1, v5);
}
