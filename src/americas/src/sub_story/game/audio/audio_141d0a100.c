#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0a100.h"
#include "americas/src/sub_story/game/camera/camera_1404da610.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140f44c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145265f30.h"

void sub_141d0a100(struct s_141d0a100_0 *a1, uint32_t a2)
{
    struct s_141d0a100_32 *v1, *v6, *v10;
    uint32_t v2, v3, v8, v16;
    struct s_141d0a300_1 *v4;
    uint64_t v5, v7, v9, v11, v12, v13, v14, v15, v17;
    struct s_141d0a100_33 *v18;
    void *v19;

    v1 = (struct s_141d0a100_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_141d0a300_1 *)sub_144d9c140(8, (uint64_t)v3 << 5);
    sub_141d0a300(a1, v4, v3);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v5 = ((uint64_t)v2 << 5) + (uint64_t)v1;
    v6 = v1;
    do {
        v7 = v6->f0x0_64;
        v8 = v6->f0x8_32;
        if (((v8 != 0) & (v7 != 0)) != 1) goto continue_b6;
        v9 = ((uint64_t)v6->f0x12_8 << 32) | v6->f0x10_16;
        v10 = (struct s_141d0a100_32 *)a1->f0x8_64;
        v11 = (((((uint64_t)v6->f0xc_32 << 32) | v6->f0x13_16) + 0x651e95c4d06fbfb1) ^ v9) * 0x9ddfea08eb382d69;
        v12 = ((v11 >> 47) ^ (v9 ^ v11)) * 0x9ddfea08eb382d69;
        v13 = ((v12 >> 47) ^ v12) * 0x9ddfea08eb382d69;
        v14 = (((v7 ^ v8) + 0x651e95c4d06fbfb1) ^ v13) * 0x9ddfea08eb382d69;
        v15 = ((v14 >> 47) ^ (v13 ^ v14)) * 0x9ddfea08eb382d69;
        v16 = a1->f0x0_32 - 1;
        v17 = (((uint32_t)(v15 >> 47) ^ (uint32_t)v15) * 0xeb382d69) & v16;
        v18 = (void *)v10 + (v17 << 5);
        if (v18->f0x0_64 != 0 && v18->f0x8_32 != 0) {
            v19 = (void *)v10 + 32;
            for (;;) {
                v17 = (uint32_t)(((v17 << 5) + (uint64_t)v19 - (uint64_t)v10) >> 5) & v16;
                v18 = (void *)v10 + (v17 << 5);
                if (v18->f0x0_64 == 0 || v18->f0x8_32 == 0) break;
            }
        }
        v18->f0x8_32 = v6->f0x8_32;
        v18->f0x0_64 = v6->f0x0_64;
        v18->f0xc_32 = v6->f0xc_32;
        v18->f0x12_8 = v6->f0x12_8;
        v18->f0x10_16 = v6->f0x10_16;
        v18->f0x13_8 = v6->f0x13_8;
        v18->f0x14_8 = v6->f0x14_8;
        v18->f0x18_16 = v6->f0x18_16;
        v6->f0x0_64 = 0;
        v6->f0x8_32 = 0;
        sub_1404da610((void *)v6 + 12);
    continue_b6:
        v6 = (void *)v6 + 32;
    } while ((uint64_t)v6 != v5);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_141d0a300(struct s_141d0a300_0 *a1, struct s_141d0a300_1 *a2, uint32_t a3)
{
    uint32_t v1;

    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x0_32 = a3;
    v1 = a3;
    do {
        if (a2 != NULL) {
            a2->f0x0_64 = 0;
            a2->f0x8_32 = 0;
            sub_145265f30((void *)a2 + 12);
        }
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        sub_1404da610((void *)a2 + 12);
        a2 = (void *)a2 + 32;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
