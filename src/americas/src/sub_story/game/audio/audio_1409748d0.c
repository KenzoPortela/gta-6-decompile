#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409748d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"

int8_t sub_1409748d0(void)
{
    bool v1;

    v1 = sub_1409748f0() != 0;
    return v1;
}

uint64_t sub_1409748f0(void)
{
    if (*(uint8_t *)&g_14aa44512 != 0) {
        return (uint64_t)&g_14aa43fb0;
    }
    if (*(uint8_t *)&g_14aa44a92 != 0) {
        return (uint64_t)&g_14aa44530;
    }
    if (*(uint8_t *)&g_14aa45012 != 0) {
        return (uint64_t)&g_14aa44ab0;
    }
    if (*(uint8_t *)&g_14aa45592 != 0) {
        return (uint64_t)&g_14aa45030;
    }
    if (*(uint8_t *)&g_14aa45b12 != 0) {
        return (uint64_t)&g_14aa455b0;
    }
    if (*(uint8_t *)&g_14aa46092 != 0) {
        return (uint64_t)&g_14aa45b30;
    }
    if (*(uint8_t *)&g_14aa46612 == 0) {
        return *(uint8_t *)&g_14aa46b92 != 0 ? (uint64_t)&g_14aa46630 : 0;
    }
    return (uint64_t)&g_14aa460b0;
}
