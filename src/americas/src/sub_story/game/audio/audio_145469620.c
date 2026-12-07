#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145469620.h"
#include "americas/src/sub_story/game/task/ai_140ac5910.h"
#include "americas/src/sub_story/game/audio/audio_144f205e0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

void sub_145469620(uint64_t a1)
{
    struct s_145469620_32 *v1;
    struct s_140ac5910_0 *v2;

    if (__builtin_expect(!!((uint8_t)sub_144f205e0(a1) != 0), 0)) {
        v1 = (struct s_145469620_32 *)sub_14504fd40(a1 & 0xfffffffffffffff0);
        if (v1 != NULL) {
            v2 = (struct s_140ac5910_0 *)v1->f0x70_64;
            if (v2 != NULL) {
                sub_140ac5910(v2); return;
            }
        }
    }
    return;
}
