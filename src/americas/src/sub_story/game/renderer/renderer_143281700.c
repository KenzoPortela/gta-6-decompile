#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143281700.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/animation/animation_140a1c550.h"
#include "americas/src/sub_story/game/streaming/streaming_141518420.h"
#include "americas/src/sub_story/game/renderer/renderer_14327bf30.h"

void sub_143281700(uint32_t a1)
{
    uint64_t v1, v2;

    if (a1 <= 103) {
        v1 = (uint64_t)a1 * 336;
        *(uint32_u *)(g_1484c58fe + v1) = 0xffff0000;
        *(uint16_u *)(g_1484c590c + v1) = 0;
        *(uint16_u *)(g_1484c58fc + v1) = 0;
        *(uint64_u *)(g_1484c58f0 + v1) = 0;
        *(uint8_t *)(g_1484c590a + v1) = 0;
        v2 = v1 + (uint64_t)g_1484c590b;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xf8;
        *(uint32_u *)(g_1484c58f8 + v1) = 0;
    }
    return;
}
