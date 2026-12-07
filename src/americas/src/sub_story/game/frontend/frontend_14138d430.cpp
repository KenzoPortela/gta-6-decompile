#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14138d430.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d1d400.h"
#include "americas/src/sub_story/game/frontend/frontend_14138cd20.h"
#include "americas/src/sub_story/game/frontend/frontend_14138d070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463d2ef0::sub_14138d430()
{
    uint16_t v1, v2, v3, v4, v11, v14, v21;
    uint64_t v5, v6, v8, v9, v13, v17, v18, v19, v22;
    void *v7, *v12, *v15, *v20;
    struct s_14138d430_32 *v10;
    uint32_t v16;

    v1 = this->f0x1a0_16;
    v2 = this->f0x1e0_16;
    if (__builtin_expect(!!(v2 == v1 || this->f0x1e2_16 == 0), 1)) {
        v3 = v2;
        v4 = v1;
    } else {
        v5 = this->f0x1d8_64;
        if (v5 == 0) {
            v3 = v2;
            v4 = v1;
        } else {
            sub_144d9c130(v5);
            v3 = this->f0x1e0_16;
            v4 = this->f0x1a0_16;
        }
    }
    if (__builtin_expect(!!(v3 != v4), 0)) {
        this->f0x1e0_16 = v4;
        this->f0x1e2_16 = v4;
        if (v4 == 0) {
            this->f0x1d8_64 = 0;
            goto L_b5;
        }
        v6 = ((uint64_t)(sub_14138da30(v4)));
        this->f0x1d8_64 = v6;
        v4 = this->f0x1e0_16;
    } else {
        v6 = this->f0x1d8_64;
    }
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v8 = (uint32_t)v4 << 4;
        v7 = (void *)this->f0x198_64;
        v9 = 0;
        for (;;) {
            *(uint128_u *)(v6 + v9) = *(uint128_u *)(((char *)(v7)) + v9);
            v9 = v9 + 16;
            if (v8 == v9) break;
        }
    }
L_b5:
    v10 = (struct s_14138d430_32 *)this->f0x20_64;
    if (__builtin_expect(!!(v10 == NULL), 1)) {
        return;
    }
    v11 = v10->f0x1e0_16;
    if (v11 != 0) {
        v12 = (void *)v10->f0x1d8_64;
        v13 = ((uint32_t)v11 << 4) + (uint64_t)v12;
        for (;;) {
            v14 = this->f0x1e0_16;
            if (v14 != 0) {
                v15 = (void *)this->f0x1d8_64;
                v16 = *(uint32_u *)v12;
                v17 = (uint32_t)v14 << 4;
                v18 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v15)) + v18) == v16) goto L_b16;
                    v18 = v18 + 16;
                } while (v17 != v18);
            }
            if (v14 == this->f0x1e2_16) {
                sub_14138d970(((struct s_140145b90_0 *)(((char *)((void *)this)) + 472)), (uint64_t)v14 + 16, v14);
                v19 = this->f0x1e0_16;
            } else {
                v19 = v14;
            }
            v20 = (void *)this->f0x1d8_64;
            this->f0x1e0_16 = v19 + 1;
            *(uint128_u *)(((char *)(v20)) + ((uint32_t)(uint16_t)v19 << 4)) = *(uint128_u *)v12;
        L_b16:
            v12 = ((char *)(v12)) + 16;
            if ((uint64_t)v12 == v13) break;
        }
    }
    v21 = this->f0x1e0_16;
    if (this->f0x1e2_16 <= v21) {
        return;
    }
    if (v21 != 0) {
        sub_14138d970(((struct s_140145b90_0 *)(((char *)((void *)this)) + 472)), v21, v21); return;
    }
    v22 = this->f0x1d8_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0x1d8_64 = 0;
    this->f0x1e0_32 = 0;
    return;
}

void class_1463d2ef0::sub_14138d620()
{
    uint16_t v1, v2, v3, v4, v14, v17, v27;
    uint64_t v5, v6, v7, v8, v11, v12, v16, v20, v21, v22, v25, v29;
    void *v9, *v10, *v15, *v18, *v24, *v26, *v28, *v30;
    struct s_14138d620_32 *v13;
    uint32_t v19, v23;

    v1 = this->f0x1c0_16;
    v2 = this->f0x200_16;
    if (__builtin_expect(!!(v2 == v1 || this->f0x202_16 == 0), 1)) {
        v3 = v2;
        v4 = v1;
    } else {
        v5 = this->f0x1f8_64;
        if (v5 == 0) {
            v3 = v2;
            v4 = v1;
        } else {
            sub_144d9c130(v5);
            v3 = this->f0x200_16;
            v4 = this->f0x1c0_16;
        }
    }
    if (__builtin_expect(!!(v3 != v4), 0)) {
        this->f0x200_16 = v4;
        this->f0x202_16 = v4;
        if (v4 == 0) {
            this->f0x1f8_64 = 0;
            goto L_b5;
        }
        v6 = (uint32_t)v4 << 4;
        v7 = sub_144d9c140(4, v6);
        v8 = 0;
        do {
            v9 = (void *)(v7 + v8);
            if (v9 != NULL) {
                sub_14138d950(((struct s_140d1daf0_35 *)(v9)));
            }
            v8 = v8 + 16;
        } while (v6 != v8);
        this->f0x1f8_64 = v7;
        v4 = this->f0x200_16;
    } else {
        v7 = this->f0x1f8_64;
    }
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v10 = (void *)this->f0x1b8_64;
        v11 = (uint32_t)v4 << 4;
        v12 = 0;
        for (;;) {
            *(uint128_u *)(v7 + v12) = *(uint128_u *)(((char *)(v10)) + v12);
            v12 = v12 + 16;
            if (v11 == v12) break;
        }
    }
L_b5:
    v13 = (struct s_14138d620_32 *)this->f0x20_64;
    if (v13 == NULL) {
        return;
    }
    v14 = v13->f0x200_16;
    if (v14 != 0) {
        v15 = (void *)v13->f0x1f8_64;
        v16 = ((uint32_t)v14 << 4) + (uint64_t)v15;
        do {
            v17 = this->f0x200_16;
            v18 = (void *)this->f0x1f8_64;
            if (v17 != 0) {
                v19 = *(uint32_u *)v15;
                v20 = (uint32_t)v17 << 4;
                v21 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v18)) + v21) == v19) goto continue_b19;
                    v21 = v21 + 16;
                } while (v20 != v21);
            }
            if (v17 != this->f0x202_16) {
                v22 = v17;
            } else {
                v23 = (uint64_t)v17 + 16;
                v24 = (void *)sub_144d9c140(4, v23 << 4);
                v25 = (uint32_t)v17 << 4;
                memcpy(v24, v18, v25);
                v26 = ((char *)(v24)) + v25;
                if (v24 != NULL) {
                    sub_14138d950(((struct s_140d1daf0_35 *)(v26)));
                }
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v26)) + 16)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v26)) + 32)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v26)) + 48)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v26)) + 64)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v26)) + 80)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v26)) + 96)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v26)) + 112)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v26)) + 128)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v26)) + 144)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v26)) + 160)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v26)) + 176)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v26)) + 192)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v26)) + 208)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v26)) + 224)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v26)) + 240)));
                if (v18 != NULL) {
                    sub_144d9c130(((uint64_t)(v18)));
                }
                this->f0x202_16 = v23;
                this->f0x1f8_64 = (uint64_t)v24;
                v22 = this->f0x200_16;
                v18 = v24;
            }
            this->f0x200_16 = v22 + 1;
            *(uint128_u *)(((char *)(v18)) + ((uint32_t)(uint16_t)v22 << 4)) = *(uint128_u *)v15;
        continue_b19:
            v15 = ((char *)(v15)) + 16;
        } while ((uint64_t)v15 != v16);
    }
    v27 = this->f0x200_16;
    if (__builtin_expect(!!(this->f0x202_16 <= v27), 1)) {
        return;
    }
    v28 = (void *)this->f0x1f8_64;
    if (v27 == 0) {
        if (v28 != NULL) {
            sub_144d9c130(((uint64_t)(v28)));
        }
        this->f0x1f8_64 = 0;
        this->f0x200_32 = 0;
    } else {
        v29 = (uint32_t)v27 << 4;
        v30 = (void *)sub_144d9c140(4, v29);
        memcpy(v30, v28, v29);
        if (v28 != NULL) {
            sub_144d9c130(((uint64_t)(v28)));
        }
        this->f0x202_16 = v27;
        this->f0x1f8_64 = (uint64_t)v30;
    }
    return;
}

struct s_14138d950_0 *sub_14138d950(struct s_14138d950_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    a1->f0x8_32 = 0xffffffff;
    a1->f0xc_8 = 0;
    return a1;
}

void sub_14138d970(struct s_14138d970_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3, v4, v6;
    struct s_14138da10_0 *v5;

    v1 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = NULL;
        v3 = 0;
    } else {
        v3 = a2;
        v2 = (void *)sub_144d9c140(4, v3 << 4);
    }
    v4 = (uint64_t)a3 << 4;
    memcpy(v2, v1, v4);
    if (a3 != a2) {
        v5 = ((struct s_140268300_33 *)(((char *)(v2)) + v4));
        v6 = (v3 << 4) - v4;
        do {
            if (v5 != NULL) {
                sub_14138da10(v5);
            }
            v5 = ((struct s_140268300_33 *)(((char *)((void *)v5)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

struct s_14138da10_0 *sub_14138da10(struct s_14138da10_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xffffffff;
    a1->f0xc_8 = 0;
    return a1;
}

void *sub_14138da30(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = (uint64_t)a1 << 4;
        v2 = (void *)sub_144d9c140(4, v1);
        v3 = 0;
        for (;;) {
            v4 = ((char *)(v2)) + v3;
            if (v4 != NULL) {
                sub_14138da10(((struct s_140268300_33 *)(v4)));
            }
            v3 = v3 + 16;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}
