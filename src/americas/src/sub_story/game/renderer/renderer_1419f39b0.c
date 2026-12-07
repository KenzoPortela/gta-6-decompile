#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f39b0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/scene/scene_14053c770.h"

uint64_t sub_1419f39b0(struct s_1419f39b0_0 *a1, uint32_t a2)
{
    uint32_t local_14;

    sub_14053c770(&local_14, a2);
    return sub_1419f39e0(a1->f0x8_64, a1->f0x10_16, local_14);
}

uint64_t sub_1419f39e0(struct s_1419f39e0_0 *a1, uint16_t a2, uint64_t a3)
{
    struct s_1419f39e0_0 *rax;
    uint64_t v1, v2, v3, v6;
    void *v4;
    uint32_t v5;
    struct s_1419f39e0_32 *v7;

    if (a2 == 0) {
        return ((uint64_t)rax & 0xffffffffffffff00) | 1;
    }
    v1 = a2;
    v2 = v1;
    rax = a1;
    do {
        v3 = v2 >> 1;
        v4 = (void *)rax + v3 * 40;
        v5 = *(uint32_u *)v4;
        v2 = v5 >= (uint32_t)a3 ? v3 : ~v3 + v2;
        rax = (struct s_1419f39e0_0 *)(v5 < (uint32_t)a3 ? (uint64_t)v4 + 40 : (uint64_t)rax);
    } while ((int64_t)v2 > 0);
    v6 = v1 * 5;
    if ((uint64_t)rax != (uint64_t)a1 + v1 * 40 && rax->f0x0_32 == (uint32_t)a3) {
        v7 = (struct s_1419f39e0_32 *)rax->f0x10_64;
        if (v7 != NULL && v7->f0x8_8 == 1) {
            return VCALL(v7, 6)(v7, v6, a3, v2);
        }
    }
    return ((uint64_t)rax & 0xffffffffffffff00) | 1;
}
