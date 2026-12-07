#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140987080.h"
#include "americas/src/sub_story/game/script/script_144f62180.h"

void sub_140987080(struct s_140987080_0 *a1, struct s_140987080_1 *a2)
{
    int32_t v1;
    void *v2;

    if (__builtin_expect(!!((uint8_t)sub_140987100(a2) == 0), 1)) {
        v1 = a1->f0x69e4_32;
        if (v1 <= 15) {
            a1->f0x69e4_32 = v1 + 1;
            v2 = (void *)a1 + ((int64_t)v1 << 7);
            *(uint32_u *)(v2 + 0x61e0) = 0;
            *(uint64_u *)(v2 + 0x61e8) = 0;
            *(uint32_u *)(v2 + 0x61f0) = 0x3f800000;
            *(uint32_u *)(v2 + 0x6210) = 0;
            *(v256_u *)(v2 + 0x6230) = *(v256_u *)a2;
            *(uint32_u *)(v2 + 0x6250) = a2->f0x20_32;
            sub_144f62180(v2 + 0x6214); return;
        }
    }
    return;
}

uint64_t sub_140987100(struct s_140987100_0 *a1)
{
    uint64_t rax;

    return (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0x4_f32 + a1->f0x0_f32 + a1->f0x8_f32 + a1->f0x10_f32 + a1->f0x14_f32 + a1->f0x18_f32 + a1->f0x20_f32 >= 7.0f);
}
