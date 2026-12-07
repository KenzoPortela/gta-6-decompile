#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142237e10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_144f2aa40.h"

int32_t sub_142237e10(struct s_142237e10_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint64_t v1;

    if (a2 == 0) {
        v1 = a1->f0xc0_64;
        if (__builtin_expect(!!(!((v1 >> 22) & 1)), 0)) {
            return sub_144f2aa40(v1);
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}
