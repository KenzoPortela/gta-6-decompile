#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14067e460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

int8_t sub_14067e460(struct s_14067e470_0 *a1)
{
    return sub_14067e470(a1);
}

int8_t sub_14067e470(struct s_14067e470_0 *a1)
{
    void *rax;

    if (__builtin_expect(!!(a1->f0x30_8 != 3), 1)) {
        return 1;
    }
    rax = (void *)sub_14501d0a0(a1->f0x9c_32);
    if (rax == NULL || *(uint8_t *)(rax + 106) == 0) {
        rax = (void *)sub_144e59150(a1->f0x9c_32);
        if ((*(uint8_t *)(rax + 16) & 0x10) == 0) {
            return 1;
        }
    }
    return 3;
}
