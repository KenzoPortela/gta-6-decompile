#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140a1c550.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"

uint64_t class_1463de130__vf9(struct class_1463de130 *self)
{
    uint64_t v1, v4;
    uint16_t v2;
    int16_t v3;

    v1 = (int64_t)*(int32_u *)(g_1484ce040 + ((int64_t)(int32_t)self->f0x162c_32 << 2)) * 752;
    v2 = *(uint32_u *)(g_1484be480 + v1);
    v3 = *(uint16_u *)(g_1484be484 + v1);
    v4 = ((uint8_t)v2 & 0x10) != 0 ? (((uint8_t)v2 & 0x20) == 0 ? (uint64_t)0x80010088 : 0x10098) : 0x10090;
    if ((!((v2 >> 11) & 1) | (v3 < 0)) == 0) {
        v4 = (*(uint8_t *)(g_1484c590a + (int64_t)v3 * 336) & 0xfe) == 2 ? v4 | 0x8000000000 : v4;
    }
    return v4;
}
