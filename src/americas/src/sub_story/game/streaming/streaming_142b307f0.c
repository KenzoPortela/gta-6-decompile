#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b307f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/game/script/script_14266bc20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142b307f0(uint32_t a1)
{
    struct s_142b307f0_33 *v1;
    uint64_t v2, v3, v4;
    void *v5;

    if (a1 == 1) {
        v1 = *(ptr_u *)&g_14a922f78;
        if (v1 == NULL) {
            *(uint64_u *)&g_14a922f78 = 0;
            return;
        }
        sub_14087d240((void *)v1 + 64);
        v2 = v1->f0x48_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x48_64 = 0;
        sub_142b308d0((void *)v1 + 16);
        v3 = v1->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x4_32 = 0;
        v4 = v1->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
        *(uint64_u *)&g_14a922f78 = 0;
    } else if (a1 == 8) {
        v5 = (void *)(*(uint64_u *)&g_14a922f78 + 32);
        sub_140004b40(v5);
        *(uint32_u *)(*(uint64_u *)&g_14a922f78 + 4) = 0;
        sub_144d9dab0(v5);
        sub_14266cd40(*(uint64_u *)&g_14a4bbff8, 1);
        sub_142b308d0(*(uint64_u *)&g_14a922f78 + 16); return;
    }
    return;
}

void sub_142b308d0(struct s_142b308d0_0 *a1)
{
    uint32_t v1, v11;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v27, *v28, *v29;
    uint64_t v3, v5, v12, v13;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 400 + (uint64_t)v2;
    do {
        v4 = v2 + 16;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b44;
            *(uint8_t *)v6 = 128;
            v7 = v4 + v5 * 24;
            v8 = v7 + 16;
            v9 = *(ptr_u *)v8;
            v10 = v7 + 8;
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = (uint64_t)v11 << 5;
                v13 = 0;
                for (;;) {
                    v14 = v9 + v13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = v14 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = v14 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = v14 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v14 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v14 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v14 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v14 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v14 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v14 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v14 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v14 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v14 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v14 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = v14 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = v14 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v13 = v13 + 32;
                    if (v12 == v13) break;
                }
                v9 = *(ptr_u *)v8;
            }
            *(uint32_u *)(v7 + 12) = 0;
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v8 = 0;
        continue_b44:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = v2 + 400;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return;
}
