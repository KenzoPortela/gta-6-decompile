#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450f76c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf30.h"
#include "americas/src/sub_story/game/audio/audio_1410944a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552ada0.h"

void sub_1450f76c0(uint64_t a1)
{
    void *v1;
    struct s_1450f76c0_32 *v2;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        v2 = *(ptr_u *)(v1 + 40);
        if (v2 != NULL && v2->f0x138_8 == 25) {
            sub_1450f76e0(v2, v1); return;
        }
    }
    return;
}

void sub_1450f76e0(struct s_1450f76e0_0 *a1, struct s_1450f76e0_1 *a2)
{
    void *v1, *v2;

    if ((a1->f0x6c5_8 & 8) == 0 && a1->f0x6c0_32 != 0) {
        sub_1410944a0(a1, a2->f0x9c_32, 0);
        v1 = (void *)a1->f0x6a0_64;
        if (v1 != NULL) {
            v2 = v1 + 8;
            sub_14552ada0(v2);
        }
    }
    a1->f0x6c5_8 = a1->f0x6c5_8 & 0xf7;
    return;
}
