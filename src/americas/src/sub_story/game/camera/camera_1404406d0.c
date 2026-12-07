#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404406d0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"

int8_t sub_1404406d0(struct s_1404406d0_0 *a1)
{
    return sub_1404406e0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0xfa_8);
}

int8_t sub_1404406e0(uint64_t a1)
{
    return 2 - (((uint8_t)a1 == 1) | ((uint8_t)(a1 - 5) < 2));
}
