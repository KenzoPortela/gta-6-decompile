#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14019c0f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_144dec770.h"

void sub_14019c0f0(struct s_14019c0f0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 <= 2), 1)) {
        return;
    }
    sub_144dec770(a1->f0x8_64 + 160);
    if (v1 != 3) {
        sub_144dec770(a1->f0x8_64 + 240);
        if (v1 >= 5) {
            sub_144dec770(a1->f0x8_64 + 320);
            if (v1 != 5) {
                sub_144dec770(a1->f0x8_64 + 400); return;
            }
        }
    }
    return;
}
