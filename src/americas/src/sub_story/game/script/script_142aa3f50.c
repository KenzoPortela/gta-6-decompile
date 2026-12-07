#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aa3f50.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/script/script_141fc0a00.h"

int32_t sub_142aa3f50(struct s_142aa3f50_0 *a1, void *a2, struct s_1408b19b0_0 *a3, uint8_t a4)
{
    uint64_t rsi;
    uint32_t v1, v2, v3;
    uint64_t v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x1c8_32 != -1) {
        return v1;
    }
    v2 = a1->f0x1bc_32;
    v3 = (uint32_t)sub_1416cf780(a3, v2);
    if (v3 != 0) {
        v4 = sub_141fc0a00(a3, a1->f0x1c0_32);
        return (rsi & 0xffffffffffffff00) | (uint8_t)(a1->f0x1e0_f32 >= (float)(int32_t)(v3 - (uint32_t)v4));
    }
    if ((uint32_t)sub_140add8c0(a3, v2) == 0) {
        if (a2 == NULL || (((int8_t)a1->f0x218_8 > -1) | a4) == 0) {
            return v1;
        }
        return 0;
    }
    v4 = sub_141fc0a00(a3, a1->f0x1c0_32);
    return (rsi & 0xffffffffffffff00) | (uint8_t)(a1->f0x1e0_f32 >= (float)(int32_t)(v3 - (uint32_t)v4));
}
