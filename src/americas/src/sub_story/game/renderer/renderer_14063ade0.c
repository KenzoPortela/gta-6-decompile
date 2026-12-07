#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14063ade0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/scene/scene_145351a40.h"

void sub_14063ade0(void)
{
    sub_14063ae50(*(uint64_u *)&g_149e40e48, *(uint32_u *)&g_14abbef4c);
    sub_14063ae10(); return;
}

void sub_14063ae10(void)
{
    struct s_14063ae10_32 *v1;

    v1 = *(ptr_u *)&g_14ab5d008;
    if (v1 != NULL) {
        *(uint16_u *)&g_1477b1638 = (float)(int64_t)(uint64_t)v1->f0x10_32 / (float)(int64_t)(uint64_t)v1->f0xc_32 > *(float_u *)&g_146a9c630;
    }
    return;
}

void sub_14063ae50(struct s_14063ae90_0 *a1, uint128_t a2)
{
    sub_145351a40(a1, a2);
    sub_14063aea0(a1, a2);
    sub_14063ae90(a1); return;
}

int32_t sub_14063ae90(struct s_14063ae90_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    a1->f0xc_32 = v1;
    return v1;
}

void sub_14063aea0(struct s_14063aea0_0 *a1, float a2)
{
    v256_t v1, v2, v4, v5;
    void *v3, *v6, *v7;

    v1 = zext256_32(as_u32(a2));
    v2 = v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0);
    v3 = (void *)a1 + 112;
    v4 = zext256_32(a1->f0x8_32);
    v5 = v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)v3 = and256(v_eq32x8(and256(v5, v256(0x8000000040, 0x2000000010, 0x800000004, 0x200000001)), v256(0x8000000040, 0x2000000010, 0x800000004, 0x200000001)), v_fmin_x86_32x8(v_fadd32x8(v2, *(v256_u *)v3), v256(0x5a0e1bca5a0e1bca, 0x5a0e1bca5a0e1bca, 0x5a0e1bca5a0e1bca, 0x5a0e1bca5a0e1bca)));
    v6 = (void *)a1 + 144;
    *(v256_u *)v6 = and256(v_eq32x8(and256(v5, v256(0x800000004000, 0x200000001000, 0x80000000400, 0x20000000100)), v256(0x800000004000, 0x200000001000, 0x80000000400, 0x20000000100)), v_fmin_x86_32x8(v_fadd32x8(v2, *(v256_u *)v6), v256(0x5a0e1bca5a0e1bca, 0x5a0e1bca5a0e1bca, 0x5a0e1bca5a0e1bca, 0x5a0e1bca5a0e1bca)));
    v7 = (void *)a1 + 176;
    *(v256_u *)v7 = and256(v_eq32x8(and256(v5, v256(0x80000000400000, 0x20000000100000, 0x8000000040000, 0x2000000010000)), v256(0x80000000400000, 0x20000000100000, 0x8000000040000, 0x2000000010000)), v_fmin_x86_32x8(v_fadd32x8(v2, *(v256_u *)v7), v256(0x5a0e1bca5a0e1bca, 0x5a0e1bca5a0e1bca, 0x5a0e1bca5a0e1bca, 0x5a0e1bca5a0e1bca)));
    return;
}
