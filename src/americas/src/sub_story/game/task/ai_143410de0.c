#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143410de0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/network/network_1419e6220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145820ad0.h"

void sub_143410de0(struct s_143410de0_0 *a1, uint32_t a2)
{
    struct s_143410de0_32 *v1;
    uint8_t v2;
    uint16_t v3, v4, v5, v6;
    uint64_t v7, v8, v9, v10, v13, v14;
    void *v11, *v12, *v15, *v16;

    v1 = (struct s_143410de0_32 *)sub_1419e6220(a2);
    if (v1 == NULL) {
        return;
    }
    a1->f0x48_32 = v1->f0x0_32;
    a1->f0x4c_32 = v1->f0x4_32;
    a1->f0x50_32 = v1->f0x8_32;
    v2 = (a1->f0x88_8 & 0xfb) | (v1->f0x14_8 << 2);
    a1->f0x88_8 = v2;
    a1->f0x44_32 = v1->f0xc_32;
    a1->f0x58_32 = v1->f0x10_32;
    a1->f0x88_8 = (v2 & 0xdf) | (v1->f0x15_8 << 5);
    if ((void *)&a1->f0x78_64 == &v1->f0x20_64) {
        return;
    }
    v3 = a1->f0x80_16;
    v4 = v1->f0x28_16;
    if (v3 == v4 || a1->f0x82_16 == 0) {
        v5 = v3;
        v6 = v4;
    } else {
        v7 = a1->f0x78_64;
        if (v7 == 0) {
            v5 = v3;
            v6 = v4;
        } else {
            sub_144d9c130(v7);
            v5 = a1->f0x80_16;
            v6 = v1->f0x28_16;
        }
    }
    if (v5 != v6) {
        a1->f0x80_16 = v6;
        a1->f0x82_16 = v6;
        if (v6 == 0) {
            a1->f0x78_64 = 0;
            return;
        }
        v8 = (uint64_t)((uint32_t)v6 << 2) * 3;
        v9 = sub_144d9c140(4, v8);
        v10 = 0;
        do {
            v11 = (void *)(v9 + v10);
            if (v11 != NULL) {
                sub_145820ad0(v11);
            }
            v10 = v10 + 12;
        } while (v8 != v10);
        a1->f0x78_64 = v9;
        v6 = a1->f0x80_16;
    } else {
        v9 = a1->f0x78_64;
    }
    if (v6 != 0) {
        v12 = (void *)v1->f0x20_64;
        v13 = (uint64_t)((uint32_t)v6 << 2) * 3;
        v14 = 0;
        for (;;) {
            v15 = v12 + v14;
            v16 = (void *)(v9 + v14);
            *(uint32_u *)(v16 + 8) = *(uint32_u *)(v15 + 8);
            *(uint64_u *)v16 = *(uint64_u *)v15;
            v14 = v14 + 12;
            if (v13 == v14) break;
        }
    }
    return;
}
