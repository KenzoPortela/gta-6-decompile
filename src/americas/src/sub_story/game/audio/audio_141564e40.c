#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141564e40.h"
#include "americas/src/sub_story/game/task/ai_141347ef0.h"

int8_t sub_141564e40(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v5, v7;
    float v6;

    v1 = a2;
    v2 = a1 + (v1 << 4);
    v3 = *(uint128_t *)v2;
    v4 = *(uint128_t *)(v2 + 1024);
    if (*(uint8_t *)(a1 + v1 + 2816) == 0) {
        v1 = sub_141564ec0(v_shuffle64x2(v3, v3, 1, 2), v_shuffle64x2(v4, v4, 1, 2));
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    v5 = v_fsub32x4(v3, v4);
    v6 = *(float_u *)&g_148fe3af8;
    v7 = v_fmul32x4(v5, v5);
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v6 * v6);
}

uint64_t sub_141564ec0(float a1, float a2)
{
    uint64_t rax;

    return (rax & 0xffffffffffffff00) | (uint8_t)(a1 - a2 > *(float_u *)&g_148fe3aec);
}
