#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff03c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14032b490.h"

struct s_144ff03c0_16 *sub_144ff03c0(struct class_14641ce20 *a1, uint32_t a2, uint64_t a3, struct class_1463dd760 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1;
    uint32_t v2, v4, v6;
    struct s_144ff03c0_16 *v3;
    int32_t v5, v7;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_144ff03c0_16 *)sub_1401377e0((void *)a1 + 1120, 48);
    v3->f0x0_64 = v1;
    v3->f0x8_64 = a3;
    v3->f0x10_64 = (uint64_t)a4;
    v3->f0x18_32 = v2;
    v3->f0x1c_32 = a2;
    v4 = a1->f0x10_32;
    a1->f0x10_32 = v4 + 1;
    v3->f0x20_32 = v4;
    v3->f0x28_64 = 0;
    v5 = a1->f0x458_32;
    if (v5 <= 127) {
        v6 = a1->f0x450_32;
        v7 = v6 != 127 ? v6 + 1 : 0;
        *(ptr_u *)((void *)a1 + ((int64_t)v7 << 3) + 80) = v3;
        a1->f0x450_32 = v7;
        a1->f0x458_32 = v5 + 1;
    }
    return v3;
}
