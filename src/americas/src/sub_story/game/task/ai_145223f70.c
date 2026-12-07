#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145223f70.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"

void sub_145223f70(struct s_145223f70_0 *a1)
{
    uint64_t v1, v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7, *v8;
    uint32_t v4;

    a1->f0x184_32 = 0;
    v1 = a1->f0x188_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x180_32 = 0;
    a1->f0x188_64 = 0;
    a1->f0x174_32 = 0;
    v2 = a1->f0x178_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x170_32 = 0;
    a1->f0x178_64 = 0;
    v3 = (void *)a1->f0x148_64;
    v4 = a1->f0x144_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 120;
        v6 = 0;
        do {
            v7 = v3 + v6;
            *(uint32_u *)(v7 + 108) = 0;
            v8 = v7 + 112;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v7 + 104) = 0;
            *(uint64_u *)v8 = 0;
            sub_145224170(*(uint64_u *)(v7 + 88));
            v6 = v6 + 120;
        } while (v5 != v6);
        v3 = (void *)a1->f0x148_64;
    }
    a1->f0x144_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x140_32 = 0;
    a1->f0x148_64 = 0;
    a1->f0x134_32 = 0;
    v10 = a1->f0x138_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x130_32 = 0;
    a1->f0x138_64 = 0;
    a1->f0x124_32 = 0;
    v11 = a1->f0x128_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    a1->f0xfc_32 = 0;
    v12 = a1->f0x100_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    sub_145224170(a1->f0xe8_64);
    a1->f0x6c_32 = 0;
    v13 = a1->f0x70_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    sub_145224170(a1->f0x58_64); return;
}
