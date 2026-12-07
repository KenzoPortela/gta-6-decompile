#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1405f3090.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/task/ai_143c58970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bc50.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int8_t sub_1405f3090(uint32_t a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1405f30e0(a1) != 0) {
        v1 = *(uint32_u *)(sub_144e929d0(a1) + 612);
        if ((uint8_t)sub_1405f3110(a2, v1) != 0) {
            v2 = sub_144e4bc50();
            return (uint32_t)v2 != 0;
        }
    }
    return 0;
}

int8_t sub_1405f30e0(uint32_t a1)
{
    uint8_t v1;
    struct s_1405f30e0_32 *v2;

    if (__builtin_expect(!!((~a1 & 0x3fffff) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_1405f30e0_32 *)sub_144e929d0(a1);
        v1 = (v2->f0x84_8 & 8) >> 3;
    }
    return v1;
}

int8_t sub_1405f3110(void *a1, uint32_t a2)
{
    uint64_t rax;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        rax = sub_144ead9f0(a2);
        if ((uint8_t)rax != 0) {
            rax = sub_143c58970();
            if (__builtin_expect(!!((uint8_t)rax == 0), 0)) {
                return 0;
            }
        }
    }
    return 1;
}
