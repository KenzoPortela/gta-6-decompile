#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1410e65c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdeb0.h"

void sub_1410e65c0(struct s_1410e65c0_0 *a1, struct s_1410e65c0_1 *a2, struct s_1410e65c0_2 *a3, uint32_t a4)
{
    uint16_t v1, v2;
    uint64_t v3;
    uint8_t local_24[4];

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        a2->f0x0_32 = 0xffff;
        a2->f0x4_16 = 0;
        a2->f0x8_64 = 0;
    } else {
        v1 = a1->f0x56_16;
        a1->f0x56_16 = v1 + 1;
        v2 = a1->f0x54_16;
        v3 = sub_1410e6640(a1->f0x50_32, a3->f0x90_32, a4);
        *(uint16_u *)local_24 = v2;
        *(uint16_u *)&local_24[2] = v1;
        sub_1410e6660(a2, a3->f0x88_16, a3->f0x8c_32, local_24, (uint32_t)v3);
    }
    return;
}

int32_t sub_1410e6640(uint32_t a1, uint32_t a2, uint64_t a3)
{
    if (__builtin_expect(!!((uint32_t)a3 == 0), 1)) {
        if (__builtin_expect(!!(a2 == 0), 1)) {
            return a1 + (a1 == 0);
        }
        a3 = a2;
    }
    return a3;
}

struct s_1410e6660_0 *sub_1410e6660(struct s_1410e6660_0 *a1, uint16_t a2, uint32_t a3, struct s_1410e6660_3 *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x0_16 = a2;
    a1->f0x2_8 = a4->f0x0_8;
    a1->f0x3_8 = a4->f0x1_8;
    a1->f0x4_16 = a4->f0x2_16;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = v1 + (v1 == 0);
    return a1;
}
