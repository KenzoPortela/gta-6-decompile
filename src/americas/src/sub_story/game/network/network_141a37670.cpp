#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a37670.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"

uint64_t class_14663ea80::vf0(uint64_t a2, uint64_t a3)
{
    struct s_141a37670_32 *v1;
    void *v2, *v6, *v7, *v9, *v13, *v14, *v17, *v21, *v25, *v26, *v29;
    uint64_t v3, v4, v5, v10, v11, v12, v15, v16, v18, v20, v22, v23, v24, v27;
    struct s_141a37670_33 *v8;
    struct s_141a37670_34 *v19;
    int64_t v28;

    ((struct class_14663ea30 *)((struct class_14663ea30 *)this))->vf0(a2, ((fn_t)(a3)));
    v1 = (struct s_141a37670_32 *)this->f0xd0_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 16;
        v3 = 0;
        do {
            if (*(uint64_u *)v2 != -2) break;
            v3 = v3 + 1;
            v2 = ((char *)(v2)) + 24;
        } while (v3 <= v1->f0x8_64);
        v4 = v1->f0x8_64;
        while ((int64_t)v3 <= (int64_t)v4) {
            v5 = v3 * 24;
            v6 = ((char *)((void *)v1)) + v5 + 32;
            if (*(uint64_u *)v6 != 0) {
                ((fn_t)a3)(a2, v6);
                v1 = (struct s_141a37670_32 *)this->f0xd0_64;
                v4 = v1->f0x8_64;
            }
            if ((int64_t)v3 > (int64_t)v4) goto continue_b12;
            v3 = v3 + 1;
            v7 = ((char *)((void *)v1)) + v5 + 40;
            while (v3 <= v4) {
                if (*(uint64_u *)v7 != -2) break;
                v3 = v3 + 1;
                v7 = ((char *)(v7)) + 24;
            }
        continue_b12:
            if (v1 == NULL) break;
        }
    }
    v8 = (struct s_141a37670_33 *)this->f0xd8_64;
    if (v8 != NULL) {
        v9 = ((char *)((void *)v8)) + 16;
        v10 = 0;
        do {
            if (*(uint64_u *)v9 != -2) break;
            v10 = v10 + 1;
            v9 = ((char *)(v9)) + 24;
        } while (v10 <= v8->f0x8_64);
        v11 = v8->f0x8_64;
        while ((int64_t)v10 <= (int64_t)v11) {
            v12 = v10 * 24;
            v13 = ((char *)((void *)v8)) + v12 + 32;
            if (*(uint64_u *)v13 != 0) {
                ((fn_t)a3)(a2, v13);
                v8 = (struct s_141a37670_33 *)this->f0xd8_64;
                v11 = v8->f0x8_64;
            }
            if ((int64_t)v10 > (int64_t)v11) goto continue_b25;
            v10 = v10 + 1;
            v14 = ((char *)((void *)v8)) + v12 + 40;
            while (v10 <= v11) {
                if (*(uint64_u *)v14 != -2) break;
                v10 = v10 + 1;
                v14 = ((char *)(v14)) + 24;
            }
        continue_b25:
            if (v8 == NULL) break;
        }
    }
    v15 = this->f0xe8_64;
    if (v15 != 0) {
        v16 = 0;
        for (;;) {
            v17 = (void *)(this->f0xe0_64 + v16);
            if (*(uint64_u *)v17 != 0) {
                ((fn_t)a3)(a2, v17);
            }
            v16 = v16 + 8;
            v18 = v15 - 1;
            if (v15 == 1) break;
            v15 = v18;
        }
    }
    v19 = (struct s_141a37670_34 *)this->f0xf8_64;
    if (v19 != NULL) {
        v20 = v19->f0x8_64;
        v21 = ((char *)((void *)v19)) + 16;
        v22 = 0;
        for (;;) {
            if (*(uint64_u *)v21 != -2) break;
            v22 = v22 + 1;
            if (v22 > v20) break;
            v21 = ((char *)(v21)) + 32;
        }
        do {
            v23 = v19->f0x8_64;
            if ((int64_t)v22 > (int64_t)v23) goto L_b28;
            v24 = v22 << 5;
            v25 = ((char *)((void *)v19)) + v24 + 40;
            if (*(uint64_u *)v25 != 0) {
                ((fn_t)a3)(a2, v25);
                v19 = (struct s_141a37670_34 *)this->f0xf8_64;
                v23 = v19->f0x8_64;
            }
            if ((int64_t)v22 > (int64_t)v23) continue;
            v22 = v22 + 1;
            v26 = ((char *)((void *)v19)) + v24 + 48;
            while (v22 <= v23) {
                if (*(uint64_u *)v26 != -2) break;
                v22 = v22 + 1;
                v26 = ((char *)(v26)) + 32;
            }
        } while (v19 != NULL);
    }
L_b28:
    v27 = this->f0x108_64;
    if (v27 == 0) {
        return (uint64_t)v19;
    }
    v28 = 0;
    v19 = (struct s_141a37670_34 *)v27;
    for (;;) {
        v29 = (void *)(this->f0x100_64 + v28 * 24 + 16);
        if (*(uint64_u *)v29 != 0) {
            ((fn_t)a3)(a2, v29);
            v19 = (struct s_141a37670_34 *)this->f0x108_64;
        }
        v28 = v28 + (uint64_t)(v28 < (int32_t)(uint64_t)v19);
        if ((uint64_t)v28 == v27) break;
    }
    return (uint64_t)v19;
}

uint64_t class_14663ea30::vf0(uint64_t a2, fn_t a3)
{
    struct s_141a378a0_32 *v1;
    uint64_t v2, v4, v5, v8, v9, v12, v14, v15, v16, v19, v20;
    void *v3, *v6, *v7, *v10, *v13, *v17, *v18, *v21;
    struct s_141a378a0_33 *v11;

    v1 = (struct s_141a378a0_32 *)this->f0x38_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = ((char *)((void *)v1)) + 16;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)v3 != -2) break;
            v4 = v4 + 1;
            if (v4 > v2) break;
            v3 = ((char *)(v3)) + 40;
        }
        while ((int64_t)v4 <= (int64_t)v2) {
            v5 = v4 * 40;
            v6 = ((char *)((void *)v1)) + v5 + 48;
            if (*(uint64_u *)v6 != 0) {
                a3(a2, v6);
                v1 = (struct s_141a378a0_32 *)this->f0x38_64;
                v2 = v1->f0x8_64;
            }
            if ((int64_t)v4 > (int64_t)v2) goto continue_b11;
            v4 = v4 + 1;
            v7 = ((char *)((void *)v1)) + v5 + 56;
            while (v4 <= v2) {
                if (*(uint64_u *)v7 != -2) break;
                v4 = v4 + 1;
                v7 = ((char *)(v7)) + 40;
            }
        continue_b11:
            if (v1 == NULL) break;
        }
    }
    v8 = this->f0x48_64;
    v9 = 0;
    while (v8 != 0) {
        v10 = (void *)(this->f0x40_64 + v9);
        if (*(uint64_u *)v10 != 0) {
            a3(a2, v10);
        }
        v9 = v9 + 8;
        v8 = v8 - 1;
    }
    v11 = (struct s_141a378a0_33 *)this->f0x70_64;
    if (v11 != NULL) {
        v12 = v11->f0x8_64;
        v13 = ((char *)((void *)v11)) + 16;
        v14 = 0;
        for (;;) {
            if (*(uint64_u *)v13 != -2) break;
            v14 = v14 + 1;
            if (v14 > v12) break;
            v13 = ((char *)(v13)) + 32;
        }
        do {
            v15 = v11->f0x8_64;
            if ((int64_t)v14 > (int64_t)v15) goto L_b19;
            v16 = v14 << 5;
            v17 = ((char *)((void *)v11)) + v16 + 40;
            if (__builtin_expect(!!(*(uint64_u *)v17 != 0), 0)) {
                a3(a2, v17);
                v11 = (struct s_141a378a0_33 *)this->f0x70_64;
                v15 = v11->f0x8_64;
            }
            if ((int64_t)v14 > (int64_t)v15) continue;
            v14 = v14 + 1;
            v18 = ((char *)((void *)v11)) + v16 + 48;
            while (v14 <= v15) {
                if (*(uint64_u *)v18 != -2) break;
                v14 = v14 + 1;
                v18 = ((char *)(v18)) + 32;
            }
        } while (v11 != NULL);
    }
L_b19:
    v19 = this->f0x80_64;
    if (v19 == 0) {
        if (this->f0x30_64 == 0) {
            return (uint64_t)v11;
        }
        return a3(a2, ((char *)((void *)this)) + 48);
    }
    v20 = 0;
    do {
        v21 = (void *)(this->f0x78_64 + v20);
        if (*(uint64_u *)v21 != 0) {
            v11 = (struct s_141a378a0_33 *)a3(a2, v21);
        }
        v20 = v20 + 8;
        v19 = v19 - 1;
    } while (v19 != 0);
    if (this->f0x30_64 == 0) {
        return (uint64_t)v11;
    }
    return a3(a2, ((char *)((void *)this)) + 48);
}
