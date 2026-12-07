#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e327b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d40.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/audio/audio_140536f40.h"
#include "americas/src/sub_story/game/scene/scene_140536fd0.h"
#include "americas/src/sub_story/game/audio/audio_1409366b0.h"
#include "americas/src/sub_story/game/animation/animation_14147e780.h"
#include "americas/src/sub_story/game/network/network_141913ee0.h"
#include "americas/src/sub_story/game/audio/audio_14259c850.h"
#include "americas/src/sub_story/game/script/script_142893130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145292680.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144e327b0(struct s_144e327b0_0 *a1, uint64_t a2, void *a3, struct s_144e327b0_0 *a4)
{
    int16_t v1;
    bool v2;
    uint8_t v3, v4;
    struct s_144e327b0_32 *v5;

    v1 = a4->f0x0_16;
    if (__builtin_expect(!!((uint32_t)v1 == (uint32_t)a2), 1)) {
        return;
    }
    v2 = v1 != -1;
    v3 = v2;
    if (__builtin_expect(!!(v2), 0)) {
        sub_1400177b0((uint32_t)v1);
        a2 = (uint32_t)a2;
    }
    a4->f0x0_16 = a2;
    if ((uint32_t)a2 != -1) {
        if ((uint32_t)sub_140031d40((uint32_t)a2) == 0) {
            a4->f0x0_16 = 0xffff;
        } else {
            v4 = *(uint8_t *)(*(uint64_u *)&g_149e53410 + (int16_t)a4->f0x0_16);
            if (v4 <= 15) {
                v5 = *(ptr_u *)&g_149c60e30;
                if ((int32_t)v5->f0x18_32 > v4) {
                    if ((*(uint32_u *)v5->f0x40_64 >> ((uint32_t)v4 & 0x1f)) & 1 && v5->f0x10_64 != 0) {
                        *(uint8_t *)a3 = v4;
                        sub_140031d30((uint32_t)(int16_t)a4->f0x0_16);
                        v3 = 1;
                        goto L_b10;
                    }
                }
            }
            a4->f0x0_16 = 0xffff;
        }
    }
    *(uint8_t *)a3 = 255;
L_b10:
    if (((v3 ^ 1) | ((a1->f0x23b_8 & 4) == 0)) == 0) {
        a1->f0x14c_32 = 0;
        sub_144e328a0(a1, 0); return;
    }
    return;
}

void sub_144e328a0(struct s_144e329e0_0 *a1, uint8_t a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;
    uint8_t local_e8[32];
    uint8_t local_c8[80];
    uint8_t local_78[40];
    uint8_t local_50[16];
    uint8_t local_40[16];

    if (__builtin_expect(!!(a2 == 0 || *(uint16_u *)&g_149c60e40 != 0), 0)) {
        __chkstk();
        *(ptr_u *)&local_50[8] = local_c8;
        *(uint64_u *)local_50 = 17;
        sub_144e32a20(a1, local_50);
        __chkstk();
        *(ptr_u *)&local_40[8] = local_e8;
        *(uint64_u *)local_40 = 7;
        sub_144e330e0(a1, local_40);
        v1 = *(uint64_u *)&local_50[8];
        v2 = *(uint32_u *)&local_50[4];
        v3 = *(uint32_u *)&local_40[4];
        *(uint64_u *)&local_78[32] = 0xffffffff00000000;
        v4 = *(uint64_u *)&local_40[8];
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        sub_144e329e0(a1, local_78, v1, v2, v4, v3);
        sub_144e32ac0(a1, local_78, *(uint64_u *)&g_149c60e38, *(uint16_u *)&g_149c60e40);
        if (a2 == 0) {
            sub_144e32ac0(a1, local_78, *(uint64_u *)&g_149c60e48, *(uint16_u *)&g_149c60e50);
        }
    }
    return;
}

int32_t sub_144e329e0(struct s_144e329e0_0 *a1, struct s_144e329e0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = a5;
    v2 = a6;
    a2->f0x0_64 = a3;
    a2->f0x18_32 = a4;
    a2->f0x10_64 = (uint64_t)a1 + 388;
    a2->f0x1c_32 = a1->f0x194_32;
    a2->f0x8_64 = v1;
    a2->f0x20_32 = v2;
    v3 = a1->f0x208_32;
    a2->f0x24_32 = v3;
    return v3;
}

void sub_144e32a20(void *a1, struct s_144e32a20_1 *a2)
{
    void *v1, *v3, *v4, *v7, *v9, *v12;
    uint32_t v2, v6, v11;
    int64_t v5, v8, v10, v13;

    v1 = a1 + 408;
    if (*(uint32_u *)v1 != 0) {
        v3 = (void *)a2->f0x8_64;
        v2 = a2->f0x4_32;
        a2->f0x4_32 = v2 + 1;
        *(uint32_u *)(v3 + ((uint64_t)v2 << 2)) = *(uint32_u *)v1;
    }
    v4 = a1 + 452;
    if (*(int32_u *)v4 >= 1) {
        v5 = 0;
        do {
            v7 = (void *)a2->f0x8_64;
            v6 = a2->f0x4_32;
            a2->f0x4_32 = v6 + 1;
            v8 = v5 + 1;
            *(uint32_u *)(v7 + ((uint64_t)v6 << 2)) = *(uint32_u *)(a1 + (v5 << 2) + 412);
            v5 = v8;
        } while (v5 < *(int32_u *)v4);
    }
    v9 = a1 + 480;
    if (*(int32_u *)v9 >= 1) {
        v10 = 0;
        do {
            v12 = (void *)a2->f0x8_64;
            v11 = a2->f0x4_32;
            a2->f0x4_32 = v11 + 1;
            v13 = v10 + 1;
            *(uint32_u *)(v12 + ((uint64_t)v11 << 2)) = *(uint32_u *)(a1 + (v10 << 2) + 456);
            v10 = v13;
        } while (v10 < *(int32_u *)v9);
    }
    return;
}

void sub_144e32ac0(struct s_144e32ac0_0 *a1, struct s_144e32cc0_2 *a2, void *a3, uint16_t a4)
{
    void *v1, *v6, *v22, *v25;
    struct s_144e32ac0_32 *v2;
    uint64_t v3, v7, v9, v19, v23, v24;
    uint32_t v4, v8, v10, v11, v12, v13, v14, v17, v20, v21;
    struct s_144e32ac0_33 *v5;
    bool v15, v16;
    uint8_t v18;

    if (a4 == 0) {
        return;
    }
    v1 = a3 + ((uint64_t)a4 << 3);
    do {
        v2 = *(ptr_u *)a3;
        if ((uint8_t)sub_144e32cc0(v2->f0x4_32, v2->f0x8_64, a2) == 0) goto continue_b3;
        v3 = a1->f0x150_64;
        v4 = a1->f0x14c_32;
        v5 = *(ptr_u *)&g_149ce1da0;
        if (v4 != 0) {
            v6 = (void *)v3;
            v7 = (uint64_t)v4 << 2;
            do {
                v8 = *(uint32_u *)v6;
                if (v8 == 0x1ffff) {
                    v9 = 0;
                } else {
                    v10 = v8 & 0x1ffff;
                    v11 = (v8 << 7) & 0xff000000;
                    v12 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v10 << 2));
                    v13 = ~v12 & v5->f0x30_32;
                    v14 = v12 & 0x7f000000;
                    v15 = v14 == v11;
                    v16 = v13 == 0;
                    if ((v13 != 0 || v14 != v11) && (v16 & v15) != 1) {
                        v9 = 0;
                    } else {
                        v9 = v10 * v5->f0x8_32 + v5->f0x0_64;
                    }
                }
                if (__builtin_expect(!!(v9 == (uint64_t)v2), 0)) {
                    if ((uint32_t)(~((uint64_t)v6 - v3) >> 2) != 0) goto continue_b3;
                    break;
                }
                v6 = v6 + 4;
                v7 = v7 - 4;
            } while (v7 != 0);
        }
        v17 = ((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32;
        v18 = *(uint8_t *)(v5->f0x28_64 + ((uint64_t)(v17 & 0xffffff) << 2) + 3);
        if (v4 != a1->f0x148_32) {
            v19 = v4;
        } else {
            v20 = (v4 < 2 ? 1 : v4 >> 1) + v4;
            v3 = sub_144d9c140(4, (uint64_t)v20 << 2);
            v21 = a1->f0x14c_32;
            v22 = (void *)a1->f0x150_64;
            if (v21 != 0) {
                v23 = (uint64_t)v21 << 2;
                v24 = 0;
                do {
                    v25 = (void *)(v3 + v24);
                    if (v25 != NULL) {
                        *(uint32_u *)v25 = *(uint32_u *)(v22 + v24);
                    }
                    v24 = v24 + 4;
                } while (v23 != v24);
                v22 = (void *)a1->f0x150_64;
            }
            if (v22 != NULL) {
                sub_144d9c130(v22);
            }
            a1->f0x150_64 = v3;
            a1->f0x148_32 = v20;
            v19 = a1->f0x14c_32;
        }
        a1->f0x14c_32 = v19 + 1;
        if (v3 != 0) {
            *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v19 << 2)) = (v17 & 0x1ffff) | ((uint32_t)v18 << 17);
        }
    continue_b3:
        a3 = a3 + 8;
    } while (a3 != v1);
    return;
}

int8_t sub_144e32cc0(uint32_t a1, void *a2, struct s_144e32cc0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    if (a1 == 0) {
        return (a1 != 0) & 0;
    }
    v1 = a3->f0x24_32;
    v2 = (uint64_t)a1 << 6;
    v3 = 0;
    do {
        v4 = a2 + v3;
        if ((uint8_t)sub_144e32d70(*(uint32_u *)(v4 + 36), *(uint64_u *)(v4 + 40), v1) == 0) goto continue_b3;
        if ((uint8_t)sub_144e32e30(*(uint32_u *)(v4 + 4), *(uint64_u *)(v4 + 8), a3->f0x0_64, a3->f0x18_32) == 0) goto continue_b3;
        if ((uint8_t)sub_144e32f10(*(uint32_u *)(v4 + 20), *(uint64_u *)(v4 + 24), a3->f0x10_64, a3->f0x1c_32) == 0) goto continue_b3;
        if ((uint8_t)sub_144e33000(*(uint32_u *)(v4 + 52), *(uint64_u *)(v4 + 56), a3->f0x8_64, a3->f0x20_32) != 0) {
            return (a1 != 0) & 1;
        }
    continue_b3:
        v3 = v3 + 64;
    } while (v2 != v3);
    return (a1 != 0) & 0;
}

int8_t sub_144e32d70(uint32_t a1, struct s_144e32d70_1 *a2, uint32_t a3)
{
    uint8_t v1;
    void *v2, *v5;
    uint16_t v3;
    uint32_t v4, v8, v11;
    uint64_t v6, v7, v9, v10;

    v1 = 1;
    if (a1 == 0) {
        return v1;
    }
    v2 = (void *)a2 + (uint64_t)a1 * 24;
    for (;;) {
        v3 = a2->f0x8_16;
        v4 = a2->f0x10_32 & 0x7f;
        if (v3 == 0) {
            if (v4 != 0) goto L_144e32dc4;
        } else {
            v5 = (void *)a2->f0x0_64;
            if (__builtin_expect(!!(v4 == 1), 0)) {
                v6 = (uint32_t)v3 << 2;
                v7 = 0;
                for (;;) {
                    v8 = *(uint32_u *)(v5 + v7);
                    if (((v8 != a3) | (v8 == -1)) == 0) {
                        if ((a2->f0x14_8 & 1) == 0) goto continue_144e32dd6;
                        return 0;
                    }
                    v7 = v7 + 4;
                    if (v6 == v7) goto L_144e32dc4;
                }
            }
            if (v4 != 0) goto L_144e32dc4;
            v9 = (uint64_t)v3 << 2;
            v10 = 0;
            do {
                v11 = *(uint32_u *)(v5 + v10);
                if (((v11 != a3) | (v11 == -1)) != 0) goto L_144e32dc4;
                v10 = v10 + 4;
            } while (v9 != v10);
        }
        if ((uint8_t)(v3 != 0) == (a2->f0x14_8 & 1)) break;
        goto continue_144e32dd6;
    L_144e32dc4:
        if ((a2->f0x14_8 & 1) == 0) break;
    continue_144e32dd6:
        a2 = (void *)a2 + 24;
        if (a2 == v2) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_144e32e30(uint32_t a1, struct s_144e32e30_1 *a2, void *a3, uint32_t a4)
{
    uint8_t v1, v5;
    uint64_t v2, v3, v4, v6, v8, v14, v16;
    void *v7, *v10, *v11;
    uint16_t v9;
    uint32_t v12, v13, v15;

    v1 = 1;
    if (a1 == 0) {
        return v1 & 1;
    }
    v2 = a1;
    if (a4 == 0) {
        v3 = v2 * 24 - 24;
        v4 = 0;
        for (;;) {
            v5 = *(uint8_t *)((void *)a2 + v4 + 20);
            v1 = v5;
            if ((v5 & 1) == 0) {
                return v1 & 1;
            }
            v6 = v4 + 24;
            if (v3 == v4) {
                return v1 & 1;
            }
            v4 = v6;
        }
    }
    v7 = (void *)a2 + v2 * 24;
    v8 = a4;
    for (;;) {
        v9 = a2->f0x8_16;
        if (v9 != 0) {
            v10 = (void *)a2->f0x0_64;
            v11 = v10 + ((uint64_t)v9 << 2);
            v12 = a2->f0x10_32 & 0x7f;
            if (__builtin_expect(!!(v12 == 1), 0)) {
                do {
                    v13 = *(uint32_u *)v10;
                    if (v13 == 0) goto continue_144e32eb7;
                    v14 = 0;
                    do {
                        if (*(uint32_u *)(a3 + (v14 << 2)) == v13) {
                            if ((a2->f0x14_8 & 1) == 0) goto continue_144e32e94;
                            return 0 & 1;
                        }
                        v14 = v14 + 1;
                    } while (v8 != v14);
                continue_144e32eb7:
                    v10 = v10 + 4;
                } while (v10 != v11);
            } else if (v12 == 0) {
                do {
                    v15 = *(uint32_u *)v10;
                    if (v15 == 0) goto L_144e32e8e;
                    v16 = 0;
                    while (*(uint32_u *)(a3 + (v16 << 2)) != v15) {
                        v16 = v16 + 1;
                        if (v8 == v16) goto L_144e32e8e;
                    }
                    v10 = v10 + 4;
                } while (v10 != v11);
            }
            if ((uint8_t)(v12 == 0) != (a2->f0x14_8 & 1)) goto continue_144e32e94;
            break;
        }
    L_144e32e8e:
        if ((a2->f0x14_8 & 1) == 0) break;
    continue_144e32e94:
        a2 = (void *)a2 + 24;
        if (a2 == v7) {
            return v1 & 1;
        }
    }
    return 0 & 1;
}

int8_t sub_144e32f10(uint32_t a1, struct s_144e32f10_1 *a2, void *a3, uint32_t a4)
{
    uint8_t v1, v6, v17;
    uint64_t v2, v4, v9, v10, v11, v13, v14, v15, v18, v19, v21;
    void *v3, *v7;
    uint16_t v5, v12, v16;
    uint32_t v8;
    bool v20;

    if (a1 == 0) {
        v1 = 1;
    } else {
        v2 = a1;
        v1 = v2 * 3;
        if (__builtin_expect(!!(a4 != 0), 1)) {
            v3 = (void *)a2 + v2 * 24;
            v4 = a4;
            for (;;) {
                v5 = a2->f0x8_16;
                if (v5 == 0) {
                    v6 = 0;
                } else {
                    v7 = (void *)a2->f0x0_64;
                    v8 = a2->f0x10_32 & 0x7f;
                    if (__builtin_expect(!!(v8 != 1), 0)) {
                        if (v8 != 0) {
                            v6 = 0;
                        } else {
                            v9 = (uint32_t)v5 << 1;
                            v10 = 0;
                            for (;;) {
                                v11 = 0;
                                for (;;) {
                                    v12 = *(uint16_u *)(v7 + v11);
                                    if (v12 == 0xffff || *(uint16_u *)(a3 + (v10 << 1)) != v12) break;
                                    v11 = v11 + 2;
                                    if (v9 == v11) {
                                        v6 = 1;
                                        goto L_b12;
                                    }
                                }
                                v10 = v10 + 1;
                                if (v10 == v4) {
                                    v6 = 0;
                                    break;
                                }
                            }
                        }
                    } else {
                        v13 = (uint32_t)v5 << 1;
                        v14 = 0;
                        do {
                            v15 = 0;
                            do {
                                v16 = *(uint16_u *)(v7 + v15);
                                if (__builtin_expect(!!(v16 != 0xffff && *(uint16_u *)(a3 + (v14 << 1)) == v16), 0)) {
                                    v6 = 1;
                                    goto L_b12;
                                }
                                v15 = v15 + 2;
                            } while (v13 != v15);
                            v14 = v14 + 1;
                        } while (v14 != v4);
                        v6 = 0;
                    }
                }
            L_b12:
                v17 = v6 ^ a2->f0x14_8;
                a2 = (void *)a2 + 24;
                if (__builtin_expect(!!((v17 & (a2 != v3)) == 0), 1)) {
                    return v17 & 1;
                }
            }
        }
        if ((a2->f0x14_8 & 1) != 0) {
            v18 = v2 * 24 - 24;
            v19 = 0;
            for (;;) {
                v20 = v18 == v19;
                v1 = v20;
                if (v20) {
                    return v1 & 1;
                }
                v21 = v19 + 24;
                if ((*(uint8_t *)((void *)a2 + v19 + 44) & 1) == 0) {
                    return v1 & 1;
                }
                v19 = v21;
            }
        }
        v1 = 0;
    }
    return v1 & 1;
}

int8_t sub_144e33000(uint32_t a1, struct s_144e33000_1 *a2, void *a3, uint32_t a4)
{
    uint8_t v1, v5;
    uint64_t v2, v3, v4, v6, v8, v14, v16;
    void *v7, *v10, *v11;
    uint16_t v9;
    uint32_t v12, v13, v15;

    v1 = 1;
    if (a1 == 0) {
        return v1 & 1;
    }
    v2 = a1;
    if (a4 == 0) {
        v3 = v2 * 24 - 24;
        v4 = 0;
        for (;;) {
            v5 = *(uint8_t *)((void *)a2 + v4 + 20);
            v1 = v5;
            if ((v5 & 1) == 0) {
                return v1 & 1;
            }
            v6 = v4 + 24;
            if (v3 == v4) {
                return v1 & 1;
            }
            v4 = v6;
        }
    }
    v7 = (void *)a2 + v2 * 24;
    v8 = a4;
    for (;;) {
        v9 = a2->f0x8_16;
        if (v9 != 0) {
            v10 = (void *)a2->f0x0_64;
            v11 = v10 + ((uint64_t)v9 << 2);
            v12 = a2->f0x10_32 & 0x7f;
            if (__builtin_expect(!!(v12 == 1), 0)) {
                do {
                    v13 = *(uint32_u *)v10;
                    if (v13 == 0) goto continue_144e33086;
                    v14 = 0;
                    do {
                        if (*(uint32_u *)(a3 + (v14 << 2)) == v13) {
                            if ((a2->f0x14_8 & 1) == 0) goto L_144e33064;
                            return 0 & 1;
                        }
                        v14 = v14 + 1;
                    } while (v8 != v14);
                continue_144e33086:
                    v10 = v10 + 4;
                } while (v10 != v11);
            } else if (v12 == 0) {
                do {
                    v15 = *(uint32_u *)v10;
                    if (v15 == 0) goto L_144e3305e;
                    v16 = 0;
                    while (*(uint32_u *)(a3 + (v16 << 2)) != v15) {
                        v16 = v16 + 1;
                        if (v8 == v16) goto L_144e3305e;
                    }
                    v10 = v10 + 4;
                } while (v10 != v11);
            }
            if ((uint8_t)(v12 == 0) != (a2->f0x14_8 & 1)) goto L_144e33064;
            break;
        }
    L_144e3305e:
        if ((a2->f0x14_8 & 1) == 0) break;
    L_144e33064:
        a2 = (void *)a2 + 24;
        if (a2 == v7) {
            return v1 & 1;
        }
    }
    return 0 & 1;
}

void sub_144e330e0(struct s_144e330e0_0 *a1, struct s_144e330e0_1 *a2)
{
    int16_t v1, v5, v9, v13, v17, v21, v25;
    uint64_t v2, v6, v10, v14, v18, v22, v26;
    uint32_t v3, v7, v11, v15, v19, v23, v27;
    void *v4, *v8, *v12, *v16, *v20, *v24, *v28;

    v1 = a1->f0x166_16;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        v2 = sub_145292680((uint32_t)v1);
        v4 = (void *)a2->f0x8_64;
        v3 = a2->f0x4_32;
        a2->f0x4_32 = v3 + 1;
        *(uint32_u *)(v4 + ((uint64_t)v3 << 2)) = v2;
    }
    v5 = a1->f0x168_16;
    if (v5 != -1) {
        v6 = sub_145292680((uint32_t)v5);
        v7 = a2->f0x4_32;
        v8 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v7 + 1;
        *(uint32_u *)(v8 + ((uint64_t)v7 << 2)) = v6;
    }
    v9 = a1->f0x16a_16;
    if (v9 != -1) {
        v10 = sub_145292680((uint32_t)v9);
        v11 = a2->f0x4_32;
        v12 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v11 + 1;
        *(uint32_u *)(v12 + ((uint64_t)v11 << 2)) = v10;
    }
    v13 = a1->f0x16c_16;
    if (v13 != -1) {
        v14 = sub_145292680((uint32_t)v13);
        v15 = a2->f0x4_32;
        v16 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v15 + 1;
        *(uint32_u *)(v16 + ((uint64_t)v15 << 2)) = v14;
    }
    v17 = a1->f0x16e_16;
    if (v17 != -1) {
        v18 = sub_145292680((uint32_t)v17);
        v19 = a2->f0x4_32;
        v20 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v19 + 1;
        *(uint32_u *)(v20 + ((uint64_t)v19 << 2)) = v18;
    }
    v21 = a1->f0x170_16;
    if (v21 != -1) {
        v22 = sub_145292680((uint32_t)v21);
        v23 = a2->f0x4_32;
        v24 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v23 + 1;
        *(uint32_u *)(v24 + ((uint64_t)v23 << 2)) = v22;
    }
    v25 = a1->f0x172_16;
    if (v25 != -1) {
        v26 = sub_145292680((uint32_t)v25);
        v27 = a2->f0x4_32;
        v28 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v27 + 1;
        *(uint32_u *)(v28 + ((uint64_t)v27 << 2)) = v26;
    }
    return;
}
