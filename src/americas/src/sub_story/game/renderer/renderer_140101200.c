#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/network/network_140d65b60.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/vfx/vfx_1415003e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7cf0.h"

int32_t sub_140101200(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_140101200_32 *v3;
    uint8_t v4, v5;

    if ((uint8_t)sub_140d65f10(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140d8dc90(a1) != 0) {
        return 0;
    }
    v1 = sub_1415a7cf0(*(uint64_u *)&g_1492e3320);
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14a922f90;
    v4 = v3->f0x48_8 & 2;
    v5 = v4;
    if ((uint8_t)sub_1415003e0(v3, 0x1bad7d5, v4 >> 1) != 0) {
        if ((uint8_t)sub_14093e920(v3, 0x1bad7d5, 2) != 0) goto L_b10;
        v5 = v3->f0x48_8 & 2;
    }
    if ((uint8_t)sub_1415003e0(v3, 0x4746fc61, v5 != 0) == 0) {
        return v2;
    }
    if ((uint8_t)sub_14093e920(v3, 0x4746fc61, 2) == 0) {
        return v2;
    }
L_b10:
    if (a2 != NULL) {
        *(uint8_t *)a2 = 1;
    }
    return 0;
}
