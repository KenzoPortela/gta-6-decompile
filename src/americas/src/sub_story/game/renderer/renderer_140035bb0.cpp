#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140035bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/audio/audio_144d9f670.h"

void class_1465f5050::sub_140035bb0()
{
    uint8_t v1, v2;
    uint64_t v3;
    uint16_t v4;

    v1 = this->f0x2c5_8;
    v2 = v1;
    if (v1 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 8);
        if (v4 != 0xffff) {
            sub_144d9f670(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), v4);
            v2 = this->f0x2c5_8;
        }
        v3 = v3 + 1;
    } while (v3 < v2);
    return;
}
