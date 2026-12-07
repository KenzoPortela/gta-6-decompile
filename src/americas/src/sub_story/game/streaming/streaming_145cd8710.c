#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8710.h"
#include "americas/src/sub_story/game/frontend/frontend_140c807d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fac50.h"

void sub_145cd8710(struct s_145cd8710_0 *a1)
{
    uint8_t v1;

    sub_1456fac50(a1);
    v1 = *(uint8_t *)(sub_144e59150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 43);
    if ((v1 & 2) == 0 || (v1 & 1) != 0) {
        return;
    }
    sub_140c807d0(a1); return;
}
