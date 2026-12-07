#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dad210.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1425ac740.h"

int32_t sub_144dad210(struct class_1465f7e20 *a1)
{
    uint32_t v1;
    uint16_t v2, v3, v4;

    v1 = 0;
    for (;;) {
        if ((uint8_t)sub_144dad290(a1->f0x38_64) != 0) {
            v2 = a1->f0xb2_16;
            if (v2 != 0) {
                v1 = v2;
            } else {
                v3 = (uint16_t)sub_1425ac740(a1->f0x7e_8);
                a1->f0xb2_16 = v3;
                v1 = v3;
            }
        }
        v4 = a1->f0xe0_16;
        if (v4 == 0xffff) {
            return v1;
        }
        a1 = (struct class_1465f7e20 *)(v4 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8));
    }
}

int8_t sub_144dad290(uint32_t a1)
{
    return (a1 & 0xc00) == 1024;
}
