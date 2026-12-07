#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d65d0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/network/network_1436e7840.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6810.h"

int32_t sub_1458d65d0(struct class_1463b0070 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1, v5, v6;
    uint32_t v2;
    void *v3;
    struct s_1436e7840_0 *v4;

    v1 = a1->f0x158_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((int8_t)v1 < 0) {
        return v2;
    }
    if ((a1->f0x154_8 & 8) != 0) {
        if ((uint8_t)sub_1458d6810(a1, a2) == 0) {
            return 0;
        }
        v1 = a1->f0x158_64;
    }
    v3 = (void *)sub_141778ed0(v1, a1->f0x3a4_32);
    if (v3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 127))(v3)   == 0) {
            return 0;
        }
    }
    sub_1458d6690(a1);
    v4 = (struct s_1436e7840_0 *)sub_14134cbc0(a1->f0x718_32);
    if (v4 != NULL) {
        if ((a1->f0x151_8 & 0x20) != 0) {
            v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        } else {
            v6 = sub_141779470(a1->f0x158_64, a1->f0x3a4_32);
            v5 = (uint32_t)sub_14159fa00((uint32_t)v6);
        }
        sub_1436e7840(v4, v5);
    }
    a1->f0x158_8 = a1->f0x158_8 | 0x80;
    return v2;
}

void sub_1458d6690(struct class_1463b0070 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    struct s_1458d6690_32 *v4;

    v1 = a1->f0x3a4_32;
    v2 = a1->f0x158_64;
    v3 = (void *)sub_141778ed0(v2, v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1458d6690_32 *)sub_141778f20(v2, v1);
    if (v4 == NULL || (v4->f0x100_8 & 2) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 129))(v3)   != 0) {
            if (sub_1416a4a50(a1) != 0) {
                VCALL(v3, 128)(v3, a1->f0x5d0_32, a1->f0x5e8_32); return;
            }
        }
    }
    return;
}
