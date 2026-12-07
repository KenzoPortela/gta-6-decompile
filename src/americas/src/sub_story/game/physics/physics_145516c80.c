#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145516c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/physics/physics_14082c960.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f5000.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f50f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f53e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f5860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/audio/audio_14558dd90.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145516c80(struct s_145516c80_0 *a1, struct s_145516c80_1 *a2, struct s_1413f53e0_1 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14558dd90_0 *v1;
    uint32_t v2;
    void *v3, *v6, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17;
    uint64_t v4, v5, v7, v8, v9;
    uint8_t local_170e8[82560];
    uint8_t local_68[40];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    sub_1413f50f0(a1->f0x10_64, a1->f0x51_8, a1->f0x50_8, a1->f0x52_8, a3);
    if (a2 != NULL) {
        __chkstk();
        *(ptr_u *)&local_68[8] = local_170e8;
        *(uint64_u *)local_68 = 8;
        *(uint64_u *)local_170e8 = 0x8080808080808080;
        *(uint64_u *)&local_170e8[8] = 0x8080808080808080;
        *(uint64_u *)&local_170e8[11792] = 0x8080808080808080;
        *(uint64_u *)&local_170e8[11800] = 0x8080808080808080;
        *(uint64_u *)&local_170e8[23584] = 0x8080808080808080;
        *(uint64_u *)&local_170e8[23592] = 0x8080808080808080;
        *(uint64_u *)&local_170e8[35376] = 0x8080808080808080;
        *(uint64_u *)&local_170e8[35384] = 0x8080808080808080;
        *(uint64_u *)&local_170e8[47168] = 0x8080808080808080;
        *(uint64_u *)&local_170e8[47176] = 0x8080808080808080;
        *(uint64_u *)&local_170e8[58960] = 0x8080808080808080;
        *(uint64_u *)&local_170e8[58968] = 0x8080808080808080;
        *(uint64_u *)&local_170e8[70752] = 0x8080808080808080;
        *(uint64_u *)&local_170e8[70760] = 0x8080808080808080;
        *(uint64_u *)&local_170e8[82544] = 0x8080808080808080;
        *(uint64_u *)&local_170e8[82552] = 0x8080808080808080;
        v1 = (struct s_14558dd90_0 *)sub_144e681d0(a2->f0x9c_32);
        *(ptr_u *)&local_68[24] = a1;
        *(ptr_u *)&local_68[16] = a3;
        sub_1413f5860(a1, v1, a3, local_68);
        v2 = *(uint32_u *)local_68;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = *(ptr_u *)&local_68[8];
            v4 = 0;
            v5 = (uint64_t)v2 * 0x2e10 + (uint64_t)v3;
            v6 = v3;
            do {
                v7 = v4;
                v8 = v4;
                v9 = 16;
                do {
                    v10 = v3 + v7;
                    if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b4;
                    v11 = v3 + v8;
                    *(uint8_t *)v10 = 128;
                    *(uint32_u *)(v11 + 700) = 0;
                    v12 = v11 + 704;
                    v13 = *(ptr_u *)v12;
                    if ((uint64_t)v11 + 712 != (uint64_t)v13 && v13 != NULL) {
                        *(uint64_u *)&local_68[32] = v5;
                        sub_144d9c130(v13);
                        v5 = *(uint64_u *)&local_68[32];
                    }
                    *(uint32_u *)(v11 + 696) = 40;
                    *(uint64_u *)v12 = 0;
                    *(uint32_u *)(v11 + 364) = 0;
                    v14 = v11 + 368;
                    v15 = *(ptr_u *)v14;
                    if ((uint64_t)v11 + 376 != (uint64_t)v15 && v15 != NULL) {
                        *(uint64_u *)&local_68[32] = v5;
                        sub_144d9c130(v15);
                        v5 = *(uint64_u *)&local_68[32];
                    }
                    *(uint32_u *)(v11 + 360) = 40;
                    *(uint64_u *)v14 = 0;
                    *(uint32_u *)(v11 + 28) = 0;
                    v16 = v11 + 32;
                    v17 = *(ptr_u *)v16;
                    if ((uint64_t)v11 + 40 != (uint64_t)v17 && v17 != NULL) {
                        *(uint64_u *)&local_68[32] = v5;
                        sub_144d9c130(v17);
                        v5 = *(uint64_u *)&local_68[32];
                    }
                    *(uint32_u *)(v11 + 24) = 40;
                    *(uint64_u *)v16 = 0;
                continue_b4:
                    v7 = v7 + 1;
                    v8 = v8 + 736;
                    v9 = v9 - 1;
                } while (v9 != 0);
                v6 = v6 + 0x2e10;
                v4 = v4 + 0x2e10;
            } while ((uint64_t)v6 != v5);
        }
        a1 = *(ptr_u *)&local_68[24];
        a3 = *(ptr_u *)&local_68[16];
    }
    sub_1413f53e0(a1, a3);
    sub_1413f5000(a1);
    sub_145516f10(a3);
    return;
}

void sub_145516f10(struct s_145516f10_0 *a1)
{
    uint32_t v1, v17;
    uint16_t v2, v6, v8;
    uint8_t v3;
    uint64_t v4, v5, v9;
    void *v7, *v10, *v11, *v12, *v13, *v14, *v15, *v16;

    if ((int32_t)a1->f0xf00_32 < 1) {
        a1->f0xf00_32 = 0;
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v4 = v2;
            v5 = v3;
            if (v3 == 0) {
                v6 = *(uint16_u *)((void *)a1 + (v4 << 1));
            } else {
                v7 = (void *)a1 + (v4 << 1);
                v8 = *(uint16_u *)v7;
                v9 = 0;
                do {
                    v10 = (void *)a1 + (v9 << 1);
                    if (*(uint16_u *)v10 != v8 || *(uint16_u *)(v10 + 512) != *(uint16_u *)(v7 + 512) || *(uint16_u *)(v10 + 1024) != *(uint16_u *)(v7 + 1024) || *(uint16_u *)(v10 + 1536) != *(uint16_u *)(v7 + 1536) || *(uint16_u *)(v10 + 2048) != *(uint16_u *)(v7 + 2048)) goto continue_145516f40;
                    v11 = (void *)a1 + v9;
                    v12 = (void *)a1 + v4;
                    if (__builtin_expect(!!(*(uint8_t *)(v11 + 2560) == *(uint8_t *)(v12 + 2560) && *(uint8_t *)(v11 + 3072) == *(uint8_t *)(v12 + 3072) && *(uint8_t *)(v11 + 3328) == *(uint8_t *)(v12 + 3328)), 1)) {
                        *(uint8_t *)(v12 + 3584) = v9;
                        goto continue_b16;
                    }
                continue_145516f40:
                    v9 = v9 + 1;
                } while (v5 != v9);
                if (v3 == 255) goto continue_b16;
                v6 = v8;
            }
            v13 = (void *)a1 + (v5 << 1);
            *(uint16_u *)v13 = v6;
            v14 = (void *)a1 + (v4 << 1);
            *(uint16_u *)(v13 + 512) = *(uint16_u *)(v14 + 512);
            *(uint16_u *)(v13 + 1024) = *(uint16_u *)(v14 + 1024);
            *(uint16_u *)(v13 + 1536) = *(uint16_u *)(v14 + 1536);
            *(uint16_u *)(v13 + 2048) = *(uint16_u *)(v14 + 2048);
            v15 = (void *)a1 + v4;
            v16 = (void *)a1 + v5;
            *(uint8_t *)(v16 + 2560) = *(uint8_t *)(v15 + 2560);
            *(uint8_t *)(v16 + 3072) = *(uint8_t *)(v15 + 3072);
            *(uint8_t *)(v16 + 3328) = *(uint8_t *)(v15 + 3328);
            *(uint8_t *)(v15 + 3584) = v3;
            v3 = v3 + 1;
        continue_b16:
            v17 = (uint32_t)v2 + 1;
            v2 = v17;
        } while ((int32_t)a1->f0xf00_32 > (uint16_t)v17);
        a1->f0xf00_32 = v3;
        if ((uint16_t)v17 > 255) {
            return;
        }
        v1 = v17;
    }
    memset((void *)a1 + ((v1 | 0xe00) & 0xffff), 0, (256 - v1) & 0xffff); return;
}
