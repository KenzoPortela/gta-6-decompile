#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412aa510.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146504c00::vf3(struct s_1400ff2c0_1 *a2)
{
    uint16_t v1, v9;
    struct s_1412aa510_32 *v2;
    uint32_t v3, v4, v6, v10, v14;
    uint64_t v5, v12, v13;
    void *v7, *v8, *v11;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x20_16;
    v2 = (struct s_1412aa510_32 *)sub_1412aa620(a2->f0x10_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x4_32;
    v4 = v2->f0x8_32;
    if (this->f0x12_16 >= v1) {
        this->f0x10_16 = v1;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v5 = (uint64_t)v2;
            this->f0x18_64 = (uint64_t)v2;
            return v5;
        }
        v6 = v2->f0xc_32;
        v7 = (void *)this->f0x8_64;
    } else {
        v8 = (void *)this->f0x8_64;
        local_48 = (uint64_t)a2;
        v9 = this->f0x10_16;
        local_50 = (uint64_t)v8;
        v7 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        if (v9 != 0) {
            memcpy(v7, v8, (uint32_t)v9 << 2);
        }
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        this->f0x12_16 = v1;
        this->f0x8_64 = (uint64_t)v7;
        v6 = v2->f0xc_32;
        this->f0x10_16 = v1;
    }
    v11 = (void *)a2->f0x18_64;
    v10 = v6 == 0 ? 0 : v6 - 1;
    v12 = 0;
    for (;;) {
        v13 = v12 << 2;
        v14 = *(uint32_u *)(((char *)(v11)) + v13);
        *(uint32_u *)(((char *)(v7)) + v13) = (v14 >= v10 ? v10 : v14) * v4 + v3;
        v12 = v12 + 1;
        if (v1 == v12) {
            v5 = v10;
            this->f0x18_64 = (uint64_t)v2;
            return v5;
        }
    }
}

void *sub_1412aa620(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17;
    void *v6, *v10, *v13;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_147127648;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_147127650;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != a1) goto continue_1412aa6d2;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v6)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
            continue_1412aa6d2:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return NULL;
}
