#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1404659b0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7570.h"
#include "americas/src/sub_story/game/audio/audio_1450f75c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7620.h"

uint64_t class_1461ced80::vf3(uint32_t a2, struct s_1404659b0_2 *a3)
{
    struct s_1404659b0_32 *v1;
    struct s_140465a70_0 *v2;
    uint32_t local_cc;
    uint8_t local_c8[8];
    uint8_t local_c0[16];
    uint8_t local_b0[136];

    v1 = (struct s_1404659b0_32 *)a3->f0x0_64;
    v2 = (struct s_140465a70_0 *)v1->f0x8_64;
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_c0)), v1, a3->f0x10_64, a3->f0x8_32);
    sub_140465a70(v2);
    sub_1450f75c0(((void *)(a3->f0x0_64)));
    *(uint64_u *)a3->f0x0_64 = 0;
    sub_1450f7570(*(uint64_u *)local_b0);
    *(uint64_u *)&local_b0[128] = 0;
    *(uint128_u *)local_b0 = 0;
    *(uint32_u *)&local_b0[120] = 0;
    *(uint32_u *)&local_b0[123] = 0;
    *(ptr_u *)&local_c0[8] = v2;
    sub_140465c20(((struct s_140107cf0_0 *)(((char *)((void *)this)) + 560)), local_c8, ((struct s_140788a60_1 *)(v2)), ((struct s_140465c20_3 *)(local_b0)));
    sub_144d9edb0(this->f0x8_32, &local_cc, a2);
    return sub_140465ad0(local_cc, local_c0);
}
