#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a29e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140015a90.h"
#include "americas/src/sub_story/game/system/system_144dd9a20.h"

void sub_1456a29e0(struct s_1456a29e0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    int32_t v1;
    uint16_t v2;
    uint32_t v3, v5, v8, v9;
    void *v4, *v7;
    uint8_t v6;

    v1 = a1->f0x1714_32;
    v2 = (uint16_t)((uint32_t)a4 << ((uint8_t)v1 & 0x1f)) | a1->f0x1710_16;
    a1->f0x1710_16 = v2;
    if (__builtin_expect(!!(v1 > 13), 0)) {
        v4 = (void *)a1->f0x10_64;
        v3 = a1->f0x28_32;
        a1->f0x28_32 = v3 + 1;
        *(uint8_t *)(v4 + v3) = v2;
        v6 = a1->f0x1711_8;
        v7 = (void *)a1->f0x10_64;
        v5 = a1->f0x28_32;
        a1->f0x28_32 = v5 + 1;
        *(uint8_t *)(v7 + v5) = v6;
        v8 = a1->f0x1714_32;
        a1->f0x1710_16 = (uint32_t)(uint16_t)a4 >> ((16 - (uint8_t)v8) & 0x1f);
        v9 = v8 - 13;
    } else {
        v9 = v1 + 3;
    }
    a1->f0x1714_32 = v9;
    sub_144dd9a20(a1, a2, a3); return;
}
