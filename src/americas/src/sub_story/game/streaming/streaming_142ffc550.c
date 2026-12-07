#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6aa90.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/network/network_14255a5d0.h"
#include "americas/src/sub_story/game/peds/peds_14302ec70.h"

int32_t sub_142ffc550(struct s_14302ec70_1 *a1, uint8_t a2, uint8_t a3)
{
    struct s_142ffc550_32 *v1;
    uint32_t v2, v5, v6, v8, v9, v10;
    uint64_t v3;
    struct s_142ffc550_33 *v4;
    void *v7;

    v1 = (struct s_142ffc550_32 *)sub_140b6aa90(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x30_32;
    v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    v7 = (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) != 0 ? 0 : v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64);
    if (((v7 == NULL) | (uint8_t)sub_14255a5d0(v7)) != 0) {
        return 0;
    }
    v8 = v1->f0x34_32;
    v9 = -v8;
    if (v8 != 0 && (v9 & v8 & 0xffffffe0) == 32) {
        return 0;
    }
    if (a3 != 0) {
        if ((uint8_t)sub_14302ec70(v7, a1) != 0) {
            return 0;
        }
    }
    if ((*(uint8_t *)(v7 + 237) & 1) != 0) {
        return 1;
    }
    v10 = v1->f0x34_32;
    if (((uint8_t)v10 & 2) != 0) {
        return 1;
    }
    return ((uint64_t)v10 & 0xffffffffffffff00) | (((uint8_t)v10 >> 3) & a2);
}
