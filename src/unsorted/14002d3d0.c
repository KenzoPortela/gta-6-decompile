#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14002d3d0.h"
#include "unsorted/1404b8350.h"

void sub_14002d3d0(struct s_14002d3d0_0 *a1)
{
    sub_14002d3e0(a1->f0x0_64, a1->f0xc_32, a1->f0x10_32); return;
}

uint64_t sub_14002d3e0(struct s_14002d3e0_0 *a1, uint32_t a2, float a3)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2;
    struct s_14002d3e0_32 *v3;

    v1 = a2 != 0;
    if (((a1 != NULL) & v1) == 1) {
        v2 = 1;
        for (;;) {
            a1 = (struct s_14002d3e0_0 *)a1->f0x30_64;
            v3 = (struct s_14002d3e0_32 *)(uint64_t)(v2 + 1);
            if (((v2 < a2) & (a1 != NULL)) == 0) break;
            v2 = (uint32_t)(uint64_t)v3;
        }
    } else {
        v3 = (struct s_14002d3e0_32 *)((rax & 0xffffffffffffff00) | v1);
    }
    for (; a1 != NULL; a1 = a1->f0x30_64) {
        v3 = (struct s_14002d3e0_32 *)a1->f0x8_64;
        if (v3->f0x14_8 == 5) {
            sub_1404b8850(v3, a3 * v3->f0xe4_f32);
        }
    }
    return (uint64_t)v3;
}
