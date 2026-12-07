#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b97540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_1451b4120.h"

void sub_141b97540(uint32_t a1, uint32_t a2, struct s_141b97540_2 *a3)
{
    uint64_t v1;
    uint8_t local_28[16];

    if ((uint8_t)sub_144da28f0(a3->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_144e72530(a2) != 0) {
        return;
    }
    sub_1451b4120(local_28);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) != 0) {
        return;
    }
    if ((uint8_t)sub_140313300(a1) != 0) {
        return;
    }
    v1 = sub_144ef6280(a3->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 111) & 0x20) != 0 || (*(uint8_t *)(v1 + 251) & 0x20) != 0) {
            return;
        }
    }
    sub_140b2cb00(a1, 0, 0, 1.0f, 1);
    return;
}
