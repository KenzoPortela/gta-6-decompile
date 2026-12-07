#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14173fb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

void sub_14173fb60(struct s_14173fb60_0 *a1)
{
    uint32_t v1, v11, v28;
    void *v2, *v5, *v6, *v8, *v12, *v15, *v16, *v18, *v27, *v31, *v32, *v34;
    uint64_t v3, v4, v7, v9, v10, v13, v14, v17, v19, v20, v21, v22, v29, v30, v33, v35;
    struct s_1452e2b10_0 *v23;
    struct s_1452e2b10_0 *v24;
    struct s_1452e2b10_0 *v25;
    struct s_1450cb0e0_0 *v26;

    sub_1417e3e70(a1);
    sub_14173ff30(a1);
    a1->f0xbc_32 = 0;
    a1->f0xdc_32 = 0;
    a1->f0xcc_32 = 0;
    v1 = a1->f0xec_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xf0_64;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
        v4 = 0;
        do {
            v5 = v2 + v4;
            v6 = v5 + 272;
            v7 = *(uint64_u *)v6;
            *(uint32_u *)(v5 + 268) = 0;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 264) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 236) = 0;
            v8 = v5 + 240;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v5 + 232) = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 288;
        } while (v3 != v4);
    }
    a1->f0xec_32 = 0;
    a1->f0x5d0_64 = 48;
    a1->f0x19c_32 = 0;
    v10 = a1->f0x1a0_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
        v11 = a1->f0xec_32;
        a1->f0x198_32 = 0;
        a1->f0x1a0_64 = 0;
        v12 = (void *)a1->f0xf0_64;
        if (v11 != 0) {
            v13 = ((uint64_t)v11 << 5) + ((uint64_t)v11 << 8);
            v14 = 0;
            for (;;) {
                v15 = v12 + v14;
                v16 = v15 + 272;
                v17 = *(uint64_u *)v16;
                *(uint32_u *)(v15 + 268) = 0;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                *(uint32_u *)(v15 + 264) = 0;
                *(uint64_u *)v16 = 0;
                *(uint32_u *)(v15 + 236) = 0;
                v18 = v15 + 240;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(v15 + 232) = 0;
                *(uint64_u *)v18 = 0;
                v14 = v14 + 288;
                if (v13 == v14) break;
            }
            v12 = (void *)a1->f0xf0_64;
        }
    } else {
        a1->f0x198_32 = 0;
        v12 = (void *)a1->f0xf0_64;
    }
    a1->f0xec_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(v12);
    }
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xdc_32 = 0;
    v20 = a1->f0xe0_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xcc_32 = 0;
    v21 = a1->f0xd0_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xbc_32 = 0;
    v22 = a1->f0xc0_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    v23 = (struct s_1452e2b10_0 *)a1->f0xa8_64;
    if (v23 != NULL) {
        sub_1452e2b10(v23, a1->f0xa0_16);
    }
    a1->f0xa8_64 = 0;
    v24 = (struct s_1452e2b10_0 *)a1->f0x90_64;
    if (v24 != NULL) {
        sub_1452e2b10(v24, a1->f0x88_16);
    }
    a1->f0x90_64 = 0;
    v25 = (struct s_1452e2b10_0 *)a1->f0x80_64;
    if (v25 != NULL) {
        sub_1452e2b10(v25, a1->f0x78_16);
    }
    a1->f0x80_64 = 0;
    v26 = (struct s_1450cb0e0_0 *)a1->f0x40_64;
    if (v26 != NULL) {
        sub_1450cb0e0(v26, (void *)a1 + 64);
    }
    a1->f0x40_64 = 0;
    v27 = (void *)a1->f0x8_64;
    v28 = a1->f0x4_32;
    if (v28 != 0) {
        v29 = ((uint64_t)v28 << 5) + ((uint64_t)v28 << 8);
        v30 = 0;
        do {
            v31 = v27 + v30;
            v32 = v31 + 272;
            v33 = *(uint64_u *)v32;
            *(uint32_u *)(v31 + 268) = 0;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint32_u *)(v31 + 264) = 0;
            *(uint64_u *)v32 = 0;
            *(uint32_u *)(v31 + 236) = 0;
            v34 = v31 + 240;
            v35 = *(uint64_u *)v34;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            *(uint32_u *)(v31 + 232) = 0;
            *(uint64_u *)v34 = 0;
            v30 = v30 + 288;
        } while (v29 != v30);
        v27 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v27 != NULL) {
        sub_144d9c130(v27);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_14173ff30(struct s_14173ff30_0 *a1)
{
    uint64_t v1;
    struct s_14173ff30_32 *v2;

    v1 = a1->f0x8f0_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a951408;
        sub_14551cc70(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
        a1->f0x8f0_64 = 0;
    }
    return;
}
