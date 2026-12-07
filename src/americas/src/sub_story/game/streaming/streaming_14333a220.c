#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a220.h"
#include "americas/src/sub_story/game/camera/camera_1404fff80.h"
#include "americas/src/sub_story/game/scene/scene_14095c970.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_141450350.h"
#include "americas/src/sub_story/game/network/network_1452d3cd0.h"

int8_t sub_14333a220(struct s_14333a220_0 *a1, uint32_t a2, uint32_t a3, struct s_14333a220_3 *a4)
{
    struct s_14333a220_32 *v1;

    if ((uint8_t)sub_1452d3cd0(a1) == 0) {
        return 0;
    }
    if (a4 == NULL || a4->f0x8_32 != a2) {
        a4 = (struct s_14333a220_3 *)sub_140b1ed80(a1->f0xc80_64, a2);
        if (a4 == NULL) {
            return 0;
        }
    }
    v1 = (struct s_14333a220_32 *)a4->f0x0_64;
    if (a3 != 0xa1212100) {
        if (v1 != NULL) {
            return sub_141450350(v1->f0x28_64, v1->f0x30_16, a3);
        }
    } else if (v1 != NULL) {
        return v1->f0x30_16 == 0;
    }
    return 0;
}
