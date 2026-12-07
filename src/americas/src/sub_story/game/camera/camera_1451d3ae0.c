#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"

void sub_1451d3ae0(struct s_1451d3ae0_0 *a1, struct s_1451d3ae0_1 *a2)
{
    void *v1, *v3, *v5, *v12;
    uint8_t v2, v4, v7, v10;
    uint64_t v6, v8, v9, v11;
    uint32_t v13, v14, v15;

    a2->f0x40_64 = 28;
    v1 = (void *)a1 + 29;
    v2 = a1->f0x1c_8;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v3 = (void *)a1 + ((uint64_t)v2 << 1) + 29;
    }
    v4 = *(uint8_t *)v3;
    v5 = v3 + 1;
    v6 = v4 == 0 ? (uint64_t)v5 : (uint64_t)v3 + ((uint64_t)v4 << 1) + 1;
    v7 = *(uint8_t *)v6;
    v8 = (v6 + 4) & 0xfffffffffffffffc;
    v9 = v7 == 0 ? v6 + 1 : v8 + ((uint64_t)v7 << 3);
    v10 = *(uint8_t *)v9;
    v11 = (v9 + 4) & 0xfffffffffffffffc;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v12 = (void *)(v11 + (uint64_t)v10 * 12);
    } else {
        v12 = (void *)(v9 + 1);
    }
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v13 = *(uint8_t *)v3;
    a2->f0x10_64 = (uint64_t)v5;
    a2->f0x18_32 = v13;
    v14 = *(uint8_t *)v6;
    a2->f0x20_64 = v8;
    a2->f0x28_32 = v14;
    v15 = *(uint8_t *)v9;
    a2->f0x30_64 = v11;
    a2->f0x38_32 = v15;
    a2->f0x48_64 = (uint64_t)v12 - (uint64_t)a1;
    return;
}
