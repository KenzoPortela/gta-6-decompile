#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a536a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b151d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_145897670.h"

void sub_142a536a0(void *a1, uint16_t a2, uint32_t a3)
{
    if (a2 != 0) {
        *(uint32_u *)(a1 + (uint64_t)a2 * 24 - 24) = a3;
    }
    return;
}

void sub_142a536c0(void *a1, uint16_t a2)
{
    sub_142a536a0(a1, a2, 0); return;
}

void sub_142a536d0(struct s_142a536d0_0 *a1)
{
    a1->f0x10_16 = a1->f0x10_16 - 1;
    return;
}

void sub_142a536e0(struct s_142a536e0_0 *a1)
{
    uint32_t v1, v3, v8, v10;
    uint64_t v2, v6, v7, v9, v13;
    struct s_142a536e0_32 *v4, *v5;
    struct s_142a536e0_33 *v11, *v12;

    sub_142a537c0(a1);
    v1 = a1->f0x40_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x38_64 + (v2 << 3));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142a536e0_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x40_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x38_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x38_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x40_32 = 0;
    if (a1->f0x32_16 != 0) {
        v7 = a1->f0x28_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    v8 = a1->f0x8_32;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = *(ptr_u *)(a1->f0x0_64 + (v9 << 3));
            if (v11 == NULL) goto continue_b16;
            do {
                v12 = (struct s_142a536e0_33 *)v11->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 24);
                v11 = v12;
            } while (v11 != NULL);
            v10 = a1->f0x8_32;
        continue_b16:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v13 = a1->f0x0_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_142a537c0(struct s_142a537c0_0 *a1)
{
    int32_t v1, v7, v17, v23;
    uint32_t v2, v10, v12, v18, v26, v28;
    void *v3, *v8, *v13, *v19, *v24, *v29;
    uint64_t v4, v11, v14, v20, v27, v30, v33;
    struct s_142a537c0_32 *v5;
    struct s_145897670_0 *v6;
    int64_t v9, v25;
    struct s_142a537c0_34 *v15, *v16;
    struct s_142a537c0_33 *v21;
    struct s_145897670_0 *v22;
    struct s_142a537c0_35 *v31, *v32;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5 != NULL) {
                v2 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b14;
            }
        }
        do {
            v6 = (struct s_145897670_0 *)v5->f0x8_64;
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                sub_145897670(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 192);
                v2 = a1->f0x8_32;
            }
            v5 = (struct s_142a537c0_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v7 = v4 + 1;
            if (v7 >= (int32_t)v2) continue;
            v8 = (void *)a1->f0x0_64;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v5 = *(ptr_u *)(v8 + (v9 << 3) - 8);
                if (v5 != NULL) break;
                if (v9 < (int32_t)v2) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v4 = v9 - 1;
        } while (v5 != NULL);
    }
L_b14:
    v10 = a1->f0x10_32;
    if (__builtin_expect(!!(((v10 != 0) & (v2 != 0)) == 1), 0)) {
        v11 = 0;
        v12 = v10;
        for (;;) {
            v13 = (void *)a1->f0x0_64;
            v14 = v11 << 3;
            v15 = *(ptr_u *)(v13 + v14);
            if (v15 != NULL) {
                do {
                    v16 = (struct s_142a537c0_34 *)v15->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
                    v12 = v12 - 1;
                    v15 = v16;
                } while (v15 != NULL);
                v13 = (void *)a1->f0x0_64;
            }
            *(uint64_u *)(v13 + v14) = 0;
            v11 = v11 + 1;
            if (((v11 < v2) & (v12 != 0)) == 0) break;
        }
    }
    a1->f0x10_32 = 0;
    v17 = a1->f0x40_32;
    if (v17 < 1) {
        v18 = v17;
    } else {
        v19 = (void *)a1->f0x38_64;
        v20 = 0;
        for (;;) {
            v21 = *(ptr_u *)(v19 + (v20 << 3));
            if (v21 != NULL) {
                v18 = v17;
                break;
            }
            v20 = v20 + 1;
            if ((uint64_t)v17 == v20) {
                v18 = v17;
                goto L_b29;
            }
        }
        do {
            v22 = (struct s_145897670_0 *)v21->f0x8_64;
            if (__builtin_expect(!!(v22 != NULL), 0)) {
                sub_145897670(v22);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 192);
                v18 = a1->f0x40_32;
            }
            v21 = (struct s_142a537c0_33 *)v21->f0x10_64;
            if (v21 != NULL) continue;
            v23 = v20 + 1;
            if (v23 >= (int32_t)v18) continue;
            v24 = (void *)a1->f0x38_64;
            v25 = (int64_t)v23 + 1;
            for (;;) {
                v21 = *(ptr_u *)(v24 + (v25 << 3) - 8);
                if (v21 != NULL) break;
                if (v25 < (int32_t)v18) {
                    v25 = v25 + 1;
                } else {
                    break;
                }
            }
            v20 = v25 - 1;
        } while (v21 != NULL);
    }
L_b29:
    v26 = a1->f0x48_32;
    if (__builtin_expect(!!(((v26 != 0) & (v18 != 0)) == 1), 0)) {
        v27 = 0;
        v28 = v26;
        for (;;) {
            v29 = (void *)a1->f0x38_64;
            v30 = v27 << 3;
            v31 = *(ptr_u *)(v29 + v30);
            if (v31 != NULL) {
                do {
                    v32 = (struct s_142a537c0_35 *)v31->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 24);
                    v28 = v28 - 1;
                    v31 = v32;
                } while (v31 != NULL);
                v29 = (void *)a1->f0x38_64;
            }
            *(uint64_u *)(v29 + v30) = 0;
            v27 = v27 + 1;
            if (((v27 < v18) & (v28 != 0)) == 0) break;
        }
    }
    a1->f0x48_32 = 0;
    v33 = a1->f0x28_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

void sub_142a539d0(struct s_141b17f50_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142a539d0_32 *v1;

    v1 = (struct s_142a539d0_32 *)sub_141b17f50(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_142a536a0(v1->f0x8_64, v1->f0x10_16, a3); return;
}

void sub_142a53a00(struct s_141b17f50_0 *a1, uint32_t a2)
{
    struct s_142a53a00_32 *v1;

    v1 = (struct s_142a53a00_32 *)sub_141b17f50(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_142a536c0(v1->f0x8_64, v1->f0x10_16); return;
}

uint64_t sub_142a53a30(struct s_141b17f50_0 *a1, uint32_t a2)
{
    struct s_142a536d0_0 *v1;

    v1 = (struct s_142a536d0_0 *)sub_141b17f50(a1, a2);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_142a536d0)(v1);
}

uint64_t sub_142a53a50(struct s_142a53a50_0 *a1)
{
    uint64_t v1;

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x80_8);
    if ((uint8_t)v1 != 0) {
        v1 = VCALL(a1, 10)(a1);
        a1->f0x80_8 = 0;
    }
    return v1;
}

void sub_142a53a80(void *a1, uint32_t a2, void *a3)
{
    void *v1;

    v1 = a1 + 88;
    sub_140004b40(v1);
    sub_142a539d0(a1 + 8, a2, *(uint32_u *)a3);
    VCALL(a1, 4)(a1);
    sub_144d9dab0(v1); return;
}

void sub_142a53ad0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = a1 + 88;
    sub_140004b40(v1);
    sub_142a53a00(a1 + 8, a2);
    VCALL(a1, 5)(a1);
    sub_144d9dab0(v1); return;
}

uint64_t sub_142a53b10(void *a1, uint32_t a2)
{
    void *v1;

    v1 = a1 + 88;
    sub_140004b40(v1);
    sub_142a53a30(a1 + 8, a2);
    VCALL(a1, 6)(a1);
    return sub_144d9dab0(v1);
}

void sub_142a53b50(struct s_142a53b50_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_142a53b70(a1->f0x198_64, a1->f0x1ac_32, a2); return;
}

void sub_142a53b70(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_4;

    local_4 = a3;
    sub_142a53a80(a1, a2, &local_4);
    return;
}

void sub_142a53b90(struct s_142a53b90_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_142a53bb0(a1->f0x198_64, a1->f0x1ac_32); return;
}

void sub_142a53bb0(void *a1, uint32_t a2)
{
    sub_142a53ad0(a1, a2); return;
}

uint64_t sub_142a53bc0(void *a1)
{
    return VCALL(a1, 23)(a1);
}

void sub_142a53bd0(struct s_142a53bd0_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_142a53bf0(a1->f0x198_64, a1->f0x1ac_32); return;
}

uint64_t sub_142a53bf0(void *a1, uint32_t a2)
{
    return sub_142a53b10(a1, a2);
}
