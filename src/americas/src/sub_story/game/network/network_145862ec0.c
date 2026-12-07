#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145862ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"

uint64_t sub_145862ec0(struct s_145862ec0_0 *a1, void *a2, uint64_t a3)
{
    struct s_145862ec0_32 *v1;
    uint64_t v2, v3, v4, v6;
    uint32_t v5;
    uint8_t v7;

    v1 = (struct s_145862ec0_32 *)sub_1412eaae0(a1->f0x80_64);
    if (v1 != NULL && (v1->f0x139_8 & 2) != 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x28_64;
    v3 = sub_14134d000(a1);
    v4 = VCALL(a1, 10)(a1);
    if (a3 != 0) {
        sub_14182f1e0((void *)a1 + 8896, v2, v3, v4, a3, a1->f0x10_8 & 1);
    }
    v5 = a1->f0x22c4_32;
    if (v5 != 0) {
        v6 = v5;
    } else {
        sub_14182f0b0((void *)a1 + 8896, v2, v3, v4, a2, a1->f0x10_8 & 1);
        v6 = a1->f0x22c4_32;
    }
    v7 = (uint8_t)v6 - 1;
    a1->f0x22f8_8 = v7;
    return (v6 & 0xffffffffffffff00) | v7;
}
