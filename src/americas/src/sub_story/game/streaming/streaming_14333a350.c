#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a350.h"
#include "americas/src/sub_story/game/camera/camera_1404fff80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/network/network_1452d3cd0.h"

uint64_t sub_14333a350(struct s_14333a350_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1452d3cd0(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0xa1212100;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_140b1ed80(a1->f0xc80_64, a3);
    if (v1 == 0) {
        v2 = 0xa1212100;
    } else {
        v1 = *(uint64_u *)v1;
        if (v1 == 0 || *(uint16_u *)(v1 + 48) == 0) {
            v2 = 0xa1212100;
        } else {
            v1 = *(uint64_u *)(v1 + 40);
            v2 = *(uint32_u *)v1;
        }
    }
    *(uint32_u *)a2 = v2;
    return v1;
}
