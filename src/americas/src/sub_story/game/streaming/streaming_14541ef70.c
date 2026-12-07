#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14541ef70.h"
#include "americas/src/sub_story/game/audio/audio_1409302a0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_14541ef70(struct s_14541ef70_0 *a1, void *a2)
{
    uint64_t v1;

    if (a2 == NULL) {
        return;
    }
    v1 = *(uint64_u *)(*(uint64_u *)a2 + 8);
    if (v1 != (uint64_t)sub_1451005c0) {
        if (v1 == (uint64_t)sub_14503f490) {
            return;
        }
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(a2, a2, sub_14503f490)   != 1) {
            return;
        }
    }
    if ((a1->f0x14_8 & 4) == 0) {
        sub_1409302a0(a1);
        a1->f0x10_64 = a1->f0x10_64 | 0x400000000;
    }
    return;
}
