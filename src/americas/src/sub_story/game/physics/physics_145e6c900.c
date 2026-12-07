#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6c900.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/script/script_1419cb3a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a91a00.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_145e6c900(struct class_146663950 *a1)
{
    uint64_t v1, v4;
    struct s_1412f1610_0 *v2;
    uint32_t v3;

    v1 = a1->f0x10_64 + 156;
    if ((uint8_t)sub_144e52850(*(uint32_u *)v1) == 0) {
        if ((uint8_t)sub_1419cb4e0(a1->f0x140_32) != 0) {
            a1->f0x32c_64 = 0;
            v2 = (struct s_1412f1610_0 *)sub_144e63d10(*(uint32_u *)v1);
            if (v2 != NULL) {
                sub_1412f1610(v2, 0x1a10b2a1);
            }
        }
    }
    v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v3 != 33) {
        if (v3 != 43) {
            if (v3 != 45) {
                sub_141801ff0(a1, 36, 0);
            }
        }
    } else if ((uint8_t)sub_141a91a00(a1) == 0) {
        sub_141801ff0(a1, 36, 0);
    }
    v4 = a1->f0x4c0_64;
    if ((v4 >> 17) & 1) {
        a1->f0x4c0_64 = v4 & 0xfffffffffffdffff;
    }
    sub_1419cb490(a1); return;
}
