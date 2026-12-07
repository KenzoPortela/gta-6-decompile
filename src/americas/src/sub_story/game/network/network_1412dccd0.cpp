#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412dccd0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bf860.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"

int8_t class_1463e6210::vf4(uint64_t x1)
{
    struct s_1412dccd0_32 *v1;
    uint32_t v2, v5, v10, v12, v13, v14, v20;
    struct s_1412dccd0_33 *v3;
    void *v4, *v6, *v11;
    uint64_t v7, v8, v15, v16, v17, v18;
    struct s_1412dce40_0 *v9;
    struct s_1412dce40_0 *v19;

    v1 = (struct s_1412dccd0_32 *)this->f0x10_64;
    v2 = v1->f0x34_32;
    if (v2 != 0) {
        v3 = (struct s_1412dccd0_33 *)v1->f0x38_64;
        v4 = ((char *)((void *)v3)) + (uint64_t)v2 * 24;
        do {
            v5 = v3->f0xc_32;
            if (v5 == 0) goto continue_b7;
            v6 = (void *)v3->f0x10_64;
            v7 = (uint64_t)v5 << 5;
            v8 = 0;
            do {
                v9 = ((struct s_140086830_43 *)(*(ptr_u *)(((char *)(v6)) + v8 + 8)));
                if (v9 != NULL) {
                    sub_1412dce40(v9);
                }
                v8 = v8 + 32;
            } while (v7 != v8);
        continue_b7:
            v3 = ((struct s_14004cb50_0 *)(((char *)((void *)v3)) + 24));
        } while (v3 != v4);
        v1 = (struct s_1412dccd0_32 *)this->f0x10_64;
    }
    v10 = v1->f0x20_32;
    v12 = v10 << 4;
    v11 = (void *)v1->f0x28_64;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) break;
            v14 = v13 + 1;
            if (v12 == v14) {
                v13 = v12;
                break;
            }
            v13 = v14;
        }
    } else {
        v13 = 0;
    }
    v15 = (uint64_t)(v10 & 0xfffffff) * 272;
    v16 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4);
    if (__builtin_expect(!!(v16 == v15), 1)) {
        sub_1412dcfa0(((char *)((void *)this)) + 40, v1->f0xc_32);
        return 1;
    }
    v17 = v15 + 16;
    v18 = v16 + 16;
    do {
        v19 = ((struct s_140086830_43 *)(*(ptr_u *)(((char *)(v11)) + v18 + 8)));
        if (v19 != NULL) {
            sub_1412dce40(v19);
        }
        if (v13 == v12) {
            v20 = v12;
            goto continue_b26;
        }
        v20 = v13 + 1;
        for (;;) {
            if (v20 >= v12) {
                if (__builtin_expect(!!(v20 == v12), 1)) {
                    v20 = v12;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) break;
            v20 = v20 + 1;
        }
    continue_b26:
        v18 = (uint64_t)(v20 >> 4) * 272 + (uint8_t)(v20 << 4) + 16;
        v13 = v20;
    } while (v18 != v17);
    v1 = (struct s_1412dccd0_32 *)this->f0x10_64;
    sub_1412dcfa0(((char *)((void *)this)) + 40, v1->f0xc_32);
    return 1;
}

uint64_t sub_1412dce40(struct s_1412dce40_0 *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 3)(a1);
    a1->f0x8_8 = v1;
    return v1;
}

int32_t sub_1412dce60(struct s_1412dce60_0 *a1)
{
    return ((int32_t (*)(FD_ANYARGS))sub_1412dcf40)(a1->f0x14_32, a1->f0x18_64, __noarg);
}

int8_t class_1463e91f0::vf3()
{
    struct s_1412dce80_32 *v1;
    uint32_t v2, v8, v9, v11, v12, v16;
    int32_t v3;
    void *v4, *v5, *v13, *v14;
    uint64_t v6, v7, v15;
    struct s_1412dce80_33 *v10;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = this->f0x10_32;
    if (v2 == 0) {
        return 0;
    }
    if (v1->f0x20_8 == 1 && v1->f0x21_8 != 1) {
        v3 = v1->f0x14_32 - 1;
        if (v3 < 0) {
            return 0;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        v7 = (uint32_t)v3;
        for (;;) {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2));
            v10 = ((struct s_140049890_34 *)(((char *)(v5)) + v9));
            v11 = *(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32);
            if (v11 == v2) {
                if (v10 == NULL) {
                    return 0;
                }
                return v10->f0x19_8;
            }
            if (v11 > v2) {
                v7 = v8 - 1;
            } else {
                v6 = v8 + 1;
            }
            if ((int32_t)v6 > (int32_t)v7) {
                return 0;
            }
        }
    }
    v12 = v1->f0x14_32;
    if (v12 != 0) {
        v13 = (void *)v1->f0x18_64;
        v14 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v12 << 2;
        v15 = 0;
        do {
            v16 = *(uint32_u *)(((char *)(v13)) + v15);
            v10 = ((struct s_140049890_34 *)(((char *)(v14)) + v16));
            if (*(uint32_u *)((v16 != 0 ? (uint64_t)v10 : (uint64_t)v16) + 32) != v2) goto continue_1412dced2;
            if (v10 == NULL) {
                return 0;
            }
            return v10->f0x19_8;
        continue_1412dced2:
            v15 = v15 + 4;
        } while (v6 != v15);
    }
    return 0;
}

int32_t sub_1412dcf40(uint32_t a1, void *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v3;
    struct s_1412dce40_0 *v4;

    if (a1 >= 2) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        v3 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = ((struct s_140086830_43 *)(*(ptr_u *)(((char *)(a2)) + v2)));
            if (v4 != NULL) {
                if ((uint8_t)sub_1412dce40(v4) != 0) goto continue_b4;
            }
            v3 = 0;
        continue_b4:
            v2 = v2 + 8;
            if (v1 == v2) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_1412dcfa0(void *a1, uint32_t a2)
{
    struct s_1412dcfa0_33 *v1, *v9;
    struct s_1412dcfa0_32 *v2;
    uint32_t v3, v8, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v7, v13, v14;
    uint32_t v10;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568328));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_140049890_34 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == a2) break;
            if (v17 > a2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v1 = v9->f0x19_8 != 0 ? v9 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}
