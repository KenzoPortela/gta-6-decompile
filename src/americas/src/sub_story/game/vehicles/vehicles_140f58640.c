#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f58640.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140f58640(void)
{
    struct s_140f58640_32 *v1;
    uint64_t v2, v5, v8, v9, v12, v14, v15;
    struct s_140f58640_33 *v3;
    uint32_t v4, v7;
    void *v6, *v10, *v11, *v13;
    uint64_t local_48;

    v1 = (struct s_140f58640_32 *)&g_14a1e8028;
    v2 = 0x64018;
    do {
        v1->f0x0_32 = 0xffffffff;
        v3 = (struct s_140f58640_33 *)v1->f0x10_64;
        v4 = v1->f0xc_32;
        if (v4 != 0) {
            v5 = (uint64_t)v4 * 80 + (uint64_t)v3;
            do {
                v6 = (void *)v3->f0x10_64;
                v7 = v3->f0xc_32;
                if (v7 != 0) {
                    v8 = (uint64_t)v7 * 176;
                    local_48 = v8;
                    v9 = 0;
                    for (;;) {
                        v10 = v6 + v9;
                        *(uint32_u *)(v10 + 108) = 0;
                        v11 = v10 + 112;
                        v12 = *(uint64_u *)v11;
                        if (v12 != 0) {
                            sub_144d9c130(v12);
                        }
                        *(uint32_u *)(v10 + 104) = 0;
                        *(uint64_u *)v11 = 0;
                        *(uint32_u *)(v10 + 92) = 0;
                        v13 = v10 + 96;
                        v14 = *(uint64_u *)v13;
                        if (v14 != 0) {
                            sub_144d9c130(v14);
                        }
                        *(uint32_u *)(v10 + 88) = 0;
                        *(uint64_u *)v13 = 0;
                        v9 = v9 + 176;
                        if (v8 == v9) break;
                    }
                    v6 = (void *)v3->f0x10_64;
                }
                v3->f0xc_32 = 0;
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                v3->f0x8_32 = 0;
                v3->f0x10_64 = 0;
                v3 = (void *)v3 + 80;
            } while ((uint64_t)v3 != v5);
            v3 = (struct s_140f58640_33 *)v1->f0x10_64;
        }
        v1->f0xc_32 = 0;
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        v1->f0x10_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x1c_32 = 0;
        v15 = v1->f0x20_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        v1->f0x20_64 = 0;
        v1->f0x18_32 = 0;
        v1 = (struct s_140f58640_32 *)(v2 + 0x14a184068);
        v2 = v2 + 88;
    } while (v2 != 0x642d8);
    sub_140f587c0(); return;
}

void sub_140f587c0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_14a1e82f0;
    v2 = *(uint32_u *)&g_14a1e82e8;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_14a1e82f0;
    }
    *(uint32_u *)&g_14a1e82ec = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a1e82f0 = 0;
    *(uint32_u *)&g_14a1e82e8 = 0;
    return;
}
