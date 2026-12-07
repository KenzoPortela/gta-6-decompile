#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/camera/camera_1404fff80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a330.h"
#include "americas/src/sub_story/game/network/network_1452d3cd0.h"

int32_t sub_14333a2b0(struct s_14333a2b0_0 *a1, uint32_t a2, uint32_t a3, struct s_14333a2b0_3 *a4)
{
    struct s_14333a2b0_32 *v1;

    if (((a3 != 0xa1212100) & (uint8_t)sub_1452d3cd0(a1)) != 1) {
        return 0;
    }
    if (a4 == NULL || a4->f0x8_32 != a2) {
        a4 = (struct s_14333a2b0_3 *)sub_140b1ed80(a1->f0xc80_64, a2);
        if (a4 == NULL) {
            return 0;
        }
    }
    v1 = (struct s_14333a2b0_32 *)a4->f0x0_64;
    if (v1 != NULL) {
        return sub_14333a330(v1->f0x18_64, v1->f0x20_16, a3);
    }
    return 0;
}
