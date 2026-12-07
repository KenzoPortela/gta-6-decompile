#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f3c150.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/system/system_140ecef00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465e5e30::dtor()
{
    uint32_t v1, v24;
    uint64_t v2, v4, v21, v22, v25, v26, v29, v31, v33, v35, v37;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v23, *v27, *v28, *v30, *v32, *v34, *v36;

    this->vt = ((struct class_1465e5e30_vtbl *)((void *)&g_1465e5e30));
    v1 = this->f0x2e0_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 1424;
        v3 = ((char *)((void *)this)) + 752;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint64_u *)(((char *)(v5)) + 20) = 19;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint64_u *)(((char *)(v5)) + 108) = 19;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint64_u *)(((char *)(v5)) + 196) = 19;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint64_u *)(((char *)(v5)) + 284) = 19;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint64_u *)(((char *)(v5)) + 372) = 19;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint64_u *)(((char *)(v5)) + 460) = 19;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint64_u *)(((char *)(v5)) + 548) = 19;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint64_u *)(((char *)(v5)) + 636) = 19;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint64_u *)(((char *)(v5)) + 724) = 19;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint64_u *)(((char *)(v5)) + 812) = 19;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint64_u *)(((char *)(v5)) + 900) = 19;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint64_u *)(((char *)(v5)) + 988) = 19;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint64_u *)(((char *)(v5)) + 1076) = 19;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint64_u *)(((char *)(v5)) + 1164) = 19;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint64_u *)(((char *)(v5)) + 1252) = 19;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint64_u *)(((char *)(v5)) + 1340) = 19;
            }
            v4 = v4 + 1424;
        } while (v2 != v4);
    }
    this->f0x2e0_64 = 1;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 720)));
    v21 = this->f0x2d8_64;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        sub_144d9c130(v21);
    }
    this->f0x2d8_64 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 704)));
    v22 = this->f0x2c8_64;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        sub_144d9c130(v22);
    }
    this->f0x2c8_64 = 0;
    v23 = (void *)this->f0x2b8_64;
    v24 = this->f0x2b4_32;
    if (__builtin_expect(!!(v24 != 0), 0)) {
        v25 = (uint64_t)v24 * 88;
        v26 = 0;
        do {
            v27 = ((char *)(v23)) + v26;
            *(uint32_u *)(((char *)(v27)) + 76) = 0;
            v28 = ((char *)(v27)) + 80;
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            *(uint32_u *)(((char *)(v27)) + 72) = 0;
            *(uint64_u *)v28 = 0;
            *(uint32_u *)(((char *)(v27)) + 60) = 0;
            v30 = ((char *)(v27)) + 64;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint32_u *)(((char *)(v27)) + 56) = 0;
            *(uint64_u *)v30 = 0;
            *(uint32_u *)(((char *)(v27)) + 44) = 0;
            v32 = ((char *)(v27)) + 48;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint32_u *)(((char *)(v27)) + 40) = 0;
            *(uint64_u *)v32 = 0;
            *(uint32_u *)(((char *)(v27)) + 28) = 0;
            v34 = ((char *)(v27)) + 32;
            v35 = *(uint64_u *)v34;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            *(uint32_u *)(((char *)(v27)) + 24) = 0;
            *(uint64_u *)v34 = 0;
            *(uint32_u *)(((char *)(v27)) + 12) = 0;
            v36 = ((char *)(v27)) + 16;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint32_u *)(((char *)(v27)) + 8) = 0;
            *(uint64_u *)v36 = 0;
            v26 = v26 + 88;
        } while (v25 != v26);
        v23 = (void *)this->f0x2b8_64;
    }
    this->f0x2b4_32 = 0;
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    this->f0x2b0_32 = 0;
    this->f0x2b8_64 = 0;
    ((struct class_14669afe8 *)((struct class_14669afe8 *)((uint64_t)this + 16)))->dtor(); return;
}

void class_14669afe8::dtor()
{
    struct s_140f3c610_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    void *v5, *v6;

    this->vt = ((struct class_14669afe8_vtbl *)((void *)&g_14669afe8));
    v1 = (struct s_140f3c610_0 *)this->f0x190_64;
    v2 = this->f0x18c_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            sub_140f3c600(v1);
            v1 = ((struct s_14002dec0_2 *)(((char *)((void *)v1)) + 40));
            v3 = v3 - 40;
        } while (v3 != 0);
        v1 = (struct s_140f3c610_0 *)this->f0x190_64;
    }
    this->f0x18c_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 408 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x188_32 = 6;
    this->f0x190_64 = 0;
    this->f0x17c_32 = 0;
    v4 = this->f0x180_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x178_32 = 0;
    this->f0x180_64 = 0;
    this->f0x154_32 = 0;
    v5 = (void *)this->f0x158_64;
    if (((v5 == NULL) | ((uint64_t)this + 352 == (uint64_t)v5)) == 0) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x150_32 = 6;
    this->f0x158_64 = 0;
    sub_140f3c640(((struct s_1400056a0_0 *)(((char *)((void *)this)) + 32)));
    v6 = (void *)this->f0x30_64;
    if (((v6 == NULL) | ((uint64_t)this + 64 == (uint64_t)v6)) == 0) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x20_32 = 1;
    this->f0x30_64 = 0;
    return;
}

void sub_140f3c600(struct s_140f3c610_0 *a1)
{
    sub_140f3c610(a1); return;
}

void sub_140f3c610(struct s_140f3c610_0 *a1)
{
    int8_t v1;
    uint64_t local_8;

    v1 = a1->f0x20_8;
    if (v1 != 255) {
        local_8 = (uint64_t)a1;
        ((fn_t)*(uint64_u *)(g_1465e9000 + ((uint64_t)v1 << 3)))(&local_8, v1, g_1465e9000);
    }
    return;
}

void sub_140f3c640(struct s_140f3c640_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 272;
    v4 = 0;
    for (;;) {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            sub_14019c270(((struct s_14019c270_0 *)(*(uint64_u *)(((char *)(v5)) + 24))));
        }
        v6 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            sub_14019c270(((struct s_14019c270_0 *)(*(uint64_u *)(((char *)(v5)) + 40))));
        }
        v7 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            sub_14019c270(((struct s_14019c270_0 *)(*(uint64_u *)(((char *)(v5)) + 56))));
        }
        v8 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            sub_14019c270(((struct s_14019c270_0 *)(*(uint64_u *)(((char *)(v5)) + 72))));
        }
        v9 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            sub_14019c270(((struct s_14019c270_0 *)(*(uint64_u *)(((char *)(v5)) + 88))));
        }
        v10 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            sub_14019c270(((struct s_14019c270_0 *)(*(uint64_u *)(((char *)(v5)) + 104))));
        }
        v11 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            sub_14019c270(((struct s_14019c270_0 *)(*(uint64_u *)(((char *)(v5)) + 120))));
        }
        v12 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            sub_14019c270(((struct s_14019c270_0 *)(*(uint64_u *)(((char *)(v5)) + 136))));
        }
        v13 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            sub_14019c270(((struct s_14019c270_0 *)(*(uint64_u *)(((char *)(v5)) + 152))));
        }
        v14 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            sub_14019c270(((struct s_14019c270_0 *)(*(uint64_u *)(((char *)(v5)) + 168))));
        }
        v15 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            sub_14019c270(((struct s_14019c270_0 *)(*(uint64_u *)(((char *)(v5)) + 184))));
        }
        v16 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            sub_14019c270(((struct s_14019c270_0 *)(*(uint64_u *)(((char *)(v5)) + 200))));
        }
        v17 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            sub_14019c270(((struct s_14019c270_0 *)(*(uint64_u *)(((char *)(v5)) + 216))));
        }
        v18 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            sub_14019c270(((struct s_14019c270_0 *)(*(uint64_u *)(((char *)(v5)) + 232))));
        }
        v19 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            sub_14019c270(((struct s_14019c270_0 *)(*(uint64_u *)(((char *)(v5)) + 248))));
        }
        v20 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            sub_14019c270(((struct s_14019c270_0 *)(*(uint64_u *)(((char *)(v5)) + 264))));
        }
        v4 = v4 + 272;
        if (v3 == v4) break;
    }
    a1->f0x4_32 = 0;
    return;
}
