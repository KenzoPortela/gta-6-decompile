#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c8cba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/network/network_14597d360.h"

void sub_141c8cba0(struct s_141c8cba0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v10, v12, v15, v16, v19;
    void *v2, *v9, *v17;
    uint64_t v6, v11, v13;
    struct s_141c8cba0_32 *v8;
    struct s_141c8cba0_33 *v14;
    struct s_14597d370_0 *v18;
    uint64_t local_40;
    uint64_t local_38;

    if (a1->f0x60_32 == 0) {
        a1->f0x60_32 = a2;
        return;
    }
    v1 = a1->f0x4d0_32;
    v2 = (void *)a1->f0x4e0_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = a2;
    } else {
        v8 = v2 + (v6 + 16);
        do {
            v9 = (void *)v8->f0x8_64;
            if (v9 != NULL) {
                VCALL(v9, 42)(v9, a1->f0x60_32, (uint32_t)a2);
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b16;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) {
                        v10 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
                v10 = v10 + 1;
            }
        continue_b16:
            v11 = ((v10 & 0xf) << 4) + ((uint64_t)(v10 >> 4) * 272 + (uint64_t)v2);
            v8 = (struct s_141c8cba0_32 *)(v11 + 16);
            v4 = v10;
        } while (v11 != (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64);
        v7 = a2;
    }
    v12 = a1->f0xa60_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        a2 = v7;
        a1->f0x60_32 = a2;
        return;
    }
    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
    if (v14 == NULL) {
        a2 = v7;
        a1->f0x60_32 = a2;
        return;
    }
    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
    if (((v15 >> 17) & 0x3ff) != v12 >> 22 || (v16 = v14->f0x30_32, (v15 & v16) != v16)) {
        a2 = v7;
    } else {
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) {
            a2 = v7;
        } else {
            v18 = (struct s_14597d370_0 *)sub_1406663a0(*(uint32_u *)(v17 + (uint32_t)v13 * v14->f0x8_32 + 156));
            v19 = a2;
            if (v18 == NULL) {
                a2 = v19;
            } else {
                sub_1454f86a0(&local_38, (uint32_t)a2, 0);
                sub_1454f86a0(&local_40, a1->f0x60_32, 0);
                sub_14597d370(v18, local_40, local_38);
                a2 = v19;
            }
        }
    }
    a1->f0x60_32 = a2;
    return;
}
