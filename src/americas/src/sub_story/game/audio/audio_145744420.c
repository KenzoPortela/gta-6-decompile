#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145744420.h"
#include "americas/src/sub_story/game/camera/camera_140f0a5e0.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_145744420(struct class_146330040 *a1)
{
    sub_144ecf9d0(a1);
    if ((uint8_t)sub_145744460((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) == 0) {
        sub_142b4db90(a1->f0x10_64);
    }
    sub_144ecf9b0(); return;
}

int8_t sub_145744460(uint32_t a1)
{
    return a1 == 8;
}
