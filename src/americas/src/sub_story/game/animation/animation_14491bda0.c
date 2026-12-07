#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14491bda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_14076f850.h"
#include "americas/src/sub_story/game/animation/animation_1450b3ed0.h"

void sub_14491bda0(struct s_1450b3ee0_0 *a1, struct s_14491bda0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14491be20_0 *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (struct s_14491be20_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = a5;
        if ((uint8_t)sub_1450b3ed0(a1, a3, v2, &local_c) != 0) {
            sub_14491be20(v1, local_c);
        }
    }
    return;
}

uint64_t sub_14491bde0(void *a1, struct s_14491bde0_1 *a2)
{
    struct s_14491be20_0 *v1;

    v1 = (struct s_14491be20_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return   (uint64_t)a1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14491be20)(v1, *(uint32_u *)a1);
}

void sub_14491be00(struct s_14491be00_0 *a1, struct s_14491be00_1 *a2, uint32_t a3)
{
    struct s_14491be00_32 *v1;

    v1 = (struct s_14491be00_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_14076f850(a1->f0x10_64, a3, v1->f0xa0_32); return;
}

void sub_14491be20(struct s_14491be20_0 *a1, uint32_t a2)
{
    a1->f0x9c_32 = a2;
    return;
}
