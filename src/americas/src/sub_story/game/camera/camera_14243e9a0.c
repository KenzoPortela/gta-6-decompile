#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243e9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"

int16_t sub_14243e9a0(void)
{
    struct s_14243e9a0_32 *v1;
    uint16_t v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0xffff;
    } else {
        v2 = (sub_144e58980(v1->f0x9c_32) == 0) + 5;
    }
    return v2;
}

void sub_14243e9e0(struct s_14243e9e0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    if ((uint32_t)a2 > 2) {
        return;
    }
    if ((uint32_t)a2 == 0) {
        v1 = (a2 & 0xffffffffffff0000) | 1;
    } else if ((uint32_t)a2 != 1) {
        v1 = (a2 & 0xffffffffffff0000) | 7;
    } else {
        v2 = sub_14243e9a0();
        if ((uint16_t)v2 == 0xffff) {
            return;
        }
        v1 = (uint32_t)v2;
    }
    a1->f0xaf9a_16 = a1->f0x10_16;
    sub_140813660(a1, v1);
    a1->f0xaf88_8 = 0;
    a1->f0xaf14_32 = a2;
    a1->f0xaf18_8 = a1->f0xaf18_8 | 1;
    return;
}
