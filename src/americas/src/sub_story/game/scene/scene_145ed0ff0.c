#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ed0ff0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"

int32_t sub_145ed0ff0(struct class_1463b0070 *a1)
{
    uint64_t rsi;
    void *v1;
    uint64_t v2, v6;
    struct s_145ed0ff0_32 *v3;
    uint32_t v4;
    struct s_1453d8250_0 *v5;

    if (((uint32_t)a1->f0x151_16 & 0xc02) != 0) {
        rsi = 0;
        return rsi;
    }
    v1 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v1 != NULL) {
        v2 = VCALL(v1, 53)(v1);
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return rsi;
        }
    }
    v3 = (struct s_145ed0ff0_32 *)a1->f0x10_64;
    if (v3 == NULL || v3->f0x30_8 != 3) {
        rsi = 0;
        return rsi;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_1453d8250_0 *)sub_144eda820(v4);
    if (v5 != NULL) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1453d8250(v5, 0, 0, 1) != 0) {
            return rsi;
        }
    }
    v6 = sub_144db7b20(v4);
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v6 != 0) {
        return rsi;
    }
    rsi = 0;
    return rsi;
}
