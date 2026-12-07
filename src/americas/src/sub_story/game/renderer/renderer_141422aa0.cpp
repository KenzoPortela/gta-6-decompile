#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141422aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/streaming/streaming_141422a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be210.h"

void class_1464ec220::vf4(struct s_141422a30_0 *a2)
{
    uint8_t v1;
    uint8_t local_18[24];

    v1 = this->f0x20_8;
    *(uint64_u *)&local_18[16] = this->f0x18_64;
    *(uint128_t *)local_18 = *(uint128_u *)(((char *)((void *)this)) + 8);
    sub_141422b10(a2, ((struct s_14013b5a0_40 *)(local_18)), v1);
    return;
}

void class_146625ba0::vf4(struct s_1402a36a0_32 *a2)
{
    sub_141422ae0(a2, this->f0x8_32); return;
}

void sub_141422ae0(struct s_141422ae0_0 *a1, float a2)
{
    a1->f0x194_32 = as_u32(a2);
    return;
}

void *sub_141422af0(struct s_1415be210_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_1415be210(a1);
    if (v1 != NULL) {
        *(uint32_u *)v1 = a2;
    }
    return v1;
}

void sub_141422b10(struct s_141422b10_0 *a1, struct s_141422b10_1 *a2, uint8_t a3)
{
    if (a3 == 0) {
        a1->f0xd0_32 = a1->f0xd0_32 & ~a2->f0x0_32;
        a1->f0xd4_32 = a1->f0xd4_32 & ~a2->f0x4_32;
        a1->f0xd8_32 = a1->f0xd8_32 & ~a2->f0x8_32;
        a1->f0xdc_32 = a1->f0xdc_32 & ~a2->f0xc_32;
        a1->f0xe0_32 = a1->f0xe0_32 & ~a2->f0x10_32;
        a1->f0xe4_32 = a1->f0xe4_32 & ~a2->f0x14_32;
        return;
    }
    *(uint128_t *)&a1->f0xd0_32 = 0;
    a1->f0xe0_64 = 0;
    return;
}
