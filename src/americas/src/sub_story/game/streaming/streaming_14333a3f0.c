#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a3f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/camera/camera_1404fff80.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141450350.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a330.h"

int8_t sub_14333a3f0(struct s_14333a3f0_0 *a1, struct s_14333a3f0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_14333a3f0_32 *v2;
    uint64_t v3;

    v1 = a5;
    if (a3 == a4) {
        return 0;
    }
    v2 = (struct s_14333a3f0_32 *)sub_14138c5c0(a1->f0xc80_64, a4);
    if (v2 != NULL && a2 != NULL) {
        if ((uint8_t)sub_14333a330(v2->f0x18_64, v2->f0x20_16, v1) != 0) {
            v3 = sub_141450350(a2->f0x28_64, a2->f0x30_16, v1);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
