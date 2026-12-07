#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14183b430.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/animation/animation_1450b3ed0.h"

void sub_14183b430(struct s_1450b3ee0_0 *a1, struct s_14183b430_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14183b470_0 *v1;
    uint32_t local_c;

    v1 = (struct s_14183b470_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1450b3ed0(a1, a3, a5, &local_c) != 0) {
            sub_14183b470(v1, local_c);
        }
    }
    return;
}

void sub_14183b470(struct s_14183b470_0 *a1, uint32_t a2)
{
    if (a2 != 2 && a1->f0xfc_32 == 2) {
        if (a1->f0x10c_32 != 2) {
            sub_141372fb0(a1, a2 + 4, 0);
        }
        a1->f0x10c_32 = 2;
    }
    a1->f0xfc_32 = a2;
    return;
}
