#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142f6da90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/peds/peds_141089da0.h"
#include "americas/src/sub_story/game/frontend/frontend_141998070.h"
#include "americas/src/sub_story/game/task/ai_141e28400.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/streaming/streaming_142eed590.h"
#include "americas/src/sub_story/game/task/ai_142ef4fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"

void sub_142f6da90(void)
{
    struct s_142f6da90_32 *v1;
    int32_t v2, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v3;
    void *v4;

    v1 = *(ptr_u *)&g_1499aaeb0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    for (;;) {
    continue_b6:
        if ((uint32_t)v3 == v2) {
            return;
        }
        sub_140157340(*(uint32_u *)((*(uint64_u *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3 + 8) & 0xfffffffffffffff0) + 156));
        v7 = v1->f0xc_32;
        v8 = v3 + 1;
        v9 = v7 > v8 ? v7 : v8;
        v10 = v9 - 1;
        for (;;) {
            if (v10 == (uint32_t)v3) break;
            v11 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v11;
                goto continue_b6;
            }
            v3 = v11;
        }
        v3 = v9;
    }
}

uint64_t sub_142f6db30(struct s_142f6db30_0 *a1, void *a2)
{
    uint128_t xmm7;
    struct s_142f6db30_32 *v1;
    uint64_t v2, v9, v16, v17, v22, v27, v31, v32, v35, v37, v38, v41, v46;
    uint128_t v3, v25, v33;
    uint32_t v4, v7, v8, v11, v12, v13, v14, v15, v18, v19, v20, v43, v45;
    struct s_142f6db30_33 *v5, *v21, *v42, *v44;
    bool v6;
    void *v10, *v28, *v48;
    v256_t v23, v24, v26, v29, v30, v34, v36, v39, v40;
    struct s_142f6db30_34 *v47;

    v1 = (struct s_142f6db30_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v4 = v1->f0x48_32;
        v5 = (struct s_142f6db30_33 *)v1->f0x50_64;
        v6 = v4 == 0;
        if (__builtin_expect(!!(!v6), 1)) {
            v7 = *(uint32_u *)a2;
            v8 = v4 - 1;
            v9 = v7 & v8;
            v10 = (void *)v5 + (v9 << 4);
            v11 = *(uint32_u *)v10;
            if (v11 != v7) {
                v12 = v11;
                while (v12 != 0) {
                    v9 = (uint32_t)(((uint64_t)v10 - (uint64_t)v5 + 16) >> 4) & v8;
                    v10 = (void *)v5 + (v9 << 4);
                    v13 = *(uint32_u *)v10;
                    if (v13 == v7) goto L_b40;
                    v12 = v13;
                }
                if (v1->f0x4c_32 == v4 * 75 / 100) goto L_b8;
                *(uint32_u *)v10 = v7;
                v1->f0x4c_32 = v1->f0x4c_32 + 1;
                v5 = (struct s_142f6db30_33 *)v1->f0x50_64;
                v14 = v1->f0x48_32;
                v15 = (uint32_t)(((uint64_t)v10 - (uint64_t)v5) >> 4);
                if (v14 == v15) {
                    v16 = v15;
                    break;
                }
                v16 = v15;
                do {
                    if (*(uint32_u *)((void *)v5 + ((uint64_t)(uint32_t)v16 << 4)) != 0) {
                        v17 = (uint64_t)(uint32_t)v16 << 4;
                        *(uint64_u *)((void *)v5 + v17 + 8) = v2;
                        return v17;
                    }
                    v18 = (uint32_t)v16 + 1;
                    v16 = v18;
                } while (v14 != v18);
                v16 = v14;
                break;
            }
            for (;;) {
            L_b40:
                if (v4 == (uint32_t)v9) break;
                v16 = (uint32_t)v9;
                if (*(uint32_u *)((void *)v5 + (v16 << 4)) != 0) {
                    v17 = (uint64_t)(uint32_t)v16 << 4;
                    *(uint64_u *)((void *)v5 + v17 + 8) = v2;
                    return v17;
                }
                v9 = (uint32_t)v9 + 1;
            }
            v16 = v4;
            break;
        }
    L_b8:
        v19 = v4 << 1;
        v20 = v19 < 33 ? 32 : v19;
        v21 = (struct s_142f6db30_33 *)sub_144d9c140(8, (uint64_t)v20 << 4);
        v1->f0x50_64 = (uint64_t)v21;
        v1->f0x48_32 = v20;
        v22 = ((uint64_t)v20 + 7) & 0xfffffffffffffff8;
        v23 = zext256_64((uint64_t)v20 - 1);
        v24 = v_shuffle64x4(v23, v23, 0, 0, 0, 0);
        v25 = trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000);
        v26 = xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v27 = 0;
        v28 = (void *)v21 + 112;
        do {
            v29 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
            v30 = or256(v29, v256(0x3, 0x2, 0x1, 0x0));
            v31 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v3);
            if (((uint8_t)v32 & 1) != 0) {
                *(uint32_u *)(v28 - 112) = 0;
            }
            if (((uint8_t)(v32 >> 16) & 1) != 0) {
                *(uint32_u *)(v28 - 96) = 0;
            }
            v33 = v_truncsats32to16x8(zext256_128(v25));
            v34 = concat256_128(v33, v_truncsats32to16x8(v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
            v35 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v3);
            if (((uint8_t)v35 & 1) != 0) {
                *(uint32_u *)(v28 - 80) = 0;
            }
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                *(uint32_u *)(v28 - 64) = 0;
            }
            v36 = or256(v29, v256(0x7, 0x6, 0x5, 0x4));
            v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v3);
            if (((uint8_t)(v38 >> 32) & 1) != 0) {
                *(uint32_u *)(v28 - 48) = 0;
            }
            if (((uint8_t)(v38 >> 48) & 1) != 0) {
                *(uint32_u *)(v28 - 32) = 0;
            }
            v39 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v40 = concat256_128(v_truncsats32to16x8(v39), v33);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
                *(uint32_u *)(v28 - 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
                *(uint32_u *)v28 = 0;
            }
            v27 = v27 + 8;
            v28 = v28 + 128;
        } while (v22 != v27);
        if (!v6) {
            v41 = ((uint64_t)v4 << 4) + (uint64_t)v5;
            v42 = v5;
            do {
                v43 = v42->f0x0_32;
                if (v43 == 0) goto continue_b35;
                v44 = (struct s_142f6db30_33 *)v1->f0x50_64;
                v45 = v1->f0x48_32 - 1;
                v46 = v45 & v43;
                v47 = (void *)v44 + (v46 << 4);
                if (__builtin_expect(!!(v47->f0x0_32 != 0), 0)) {
                    v48 = (void *)v44 + 16;
                    do {
                        v46 = (uint32_t)(((v46 << 4) + (uint64_t)v48 - (uint64_t)v44) >> 4) & v45;
                        v47 = (void *)v44 + (v46 << 4);
                    } while (v47->f0x0_32 != 0);
                }
                v47->f0x0_32 = v43;
                v47->f0x8_64 = v42->f0x8_64;
                v42->f0x0_32 = 0;
            continue_b35:
                v42 = (void *)v42 + 16;
            } while ((uint64_t)v42 != v41);
        }
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
    }
    v17 = (uint64_t)(uint32_t)v16 << 4;
    *(uint64_u *)((void *)v5 + v17 + 8) = v2;
    return v17;
}

void *sub_142f6df00(struct s_142f6df00_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_28[16];

    v1 = a1->f0x8_64;
    sub_141998070(a1->f0x0_64 + 56, local_28, a2);
    v2 = *(ptr_u *)local_28;
    *(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&local_28[12] << 4) + 8) = v1;
    return v2;
}

uint64_t sub_142f6df40(uint32_t a1)
{
    uint64_t rbx;
    uint32_t v1, v5, v6, v9, v11;
    void *v2, *v3, *v10;
    struct s_142f6df40_32 *v4;
    uint64_t v7, v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a95165c;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a951660;
    v3 = v2 + ((uint64_t)v1 << 3);
    do {
        v4 = *(ptr_u *)v2;
        v5 = v4->f0x0_32;
        if (v5 == 0) goto continue_b9;
        v6 = v5 - 1;
        v7 = v4->f0x8_64;
        v8 = v6 & a1;
        v9 = *(uint32_u *)(v7 + (v8 << 8));
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v9 != 0);
        if (((v9 == a1) | (v9 == 0)) == 0) {
            v10 = (void *)(v7 + 256);
            do {
                v8 = (uint32_t)(((v8 << 8) + (uint64_t)v10 - v7) >> 8) & v6;
                v11 = *(uint32_u *)(v7 + (v8 << 8));
                rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v11 != 0);
            } while (v11 != 0 && v11 != a1);
        }
        if ((uint8_t)rbx != 0) {
            return v7 + (v8 << 8) + 8;
        }
    continue_b9:
        v2 = v2 + 8;
    } while (v2 != v3);
    return 0;
}

void sub_142f6dff0(uint32_t a1)
{
    struct s_142f6dff0_32 *v1;
    uint32_t v2;
    struct s_142f6dff0_33 *v3;
    uint16_t v4, v9;
    void *v5, *v6;
    uint64_t v7, v8;

    if (__builtin_expect(!!(a1 != 4), 1)) {
        return;
    }
    sub_142f6e0f0();
    sub_142bfff90(&g_147efddc0, &g_14a9516c8);
    sub_142bfff90(&g_149a9f760, &g_14a9516f0);
    sub_14576b6b0(&g_14ab620f0, &g_14a951718);
    v1 = *(ptr_u *)&g_14ab7f658;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xa18_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)(v1->f0xa10_64 + ((291 % (uint64_t)v2) << 3));
    for (; v3 != NULL; v3 = v3->f0x18_64) {
        if (v3->f0x0_32 != 291) continue;
        v4 = v3->f0x10_16;
        if (v4 == 0) break;
        v5 = (void *)v3->f0x8_64;
        v6 = v5;
        v7 = (uint64_t)v4 << 3;
        while (*(uint64_u *)v6 != (uint64_t)&g_14a951650) {
            if (v7 == 8) {
                return;
            }
            v6 = v6 + 8;
            v7 = v7 - 8;
        }
        v8 = (uint64_t)v6 - (uint64_t)v5;
        if ((uint32_t)(~v8 >> 3) == 0) break;
        v9 = v4 - 1;
        v3->f0x10_16 = v9;
        *(uint64_u *)(v5 + ((uint32_t)v8 & 0x7fff8)) = *(uint64_u *)(v5 + ((uint64_t)v9 << 3));
        break;
    }
    return;
}

void sub_142f6e0f0(void)
{
    uint32_t v1, v6, v9, v11, v13;
    void *v2, *v3, *v8, *v12;
    struct s_142f6e0f0_32 *v4;
    struct s_142ef5600_0 *v5;
    uint64_t v7;
    struct s_142ef4fc0_0 *v10;

    sub_142f6da90();
    v1 = *(uint32_u *)&g_14a95165c;
    if (v1 == 0) {
        *(uint32_u *)&g_14a95165c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14a951660;
    v3 = v2 + ((uint64_t)v1 << 3);
    do {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) goto continue_b18;
        v5 = (struct s_142ef5600_0 *)v4->f0x18_64;
        v6 = v4->f0x14_32;
        if (v6 != 0) {
            v7 = (uint64_t)v6 * 112;
            do {
                sub_142ef5600(v5);
                v5 = (void *)v5 + 112;
                v7 = v7 - 112;
            } while (v7 != 0);
            v5 = (struct s_142ef5600_0 *)v4->f0x18_64;
        }
        v4->f0x14_32 = 0;
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
        v4->f0x10_32 = 0;
        v4->f0x18_64 = 0;
        v8 = (void *)v4->f0x8_64;
        v9 = v4->f0x4_32;
        if (v9 != 0) {
            v10 = v8 + 8;
            v11 = v9;
            do {
                v12 = (void *)v10 - 8;
                if (*(uint32_u *)v12 != 0) {
                    *(uint32_u *)v12 = 0;
                    sub_142ef4fc0(v10);
                    v13 = v4->f0x4_32 - 1;
                    v4->f0x4_32 = v13;
                    v11 = v13;
                }
                v10 = (void *)v10 + 256;
            } while (v11 != 0);
            v8 = (void *)v4->f0x8_64;
        }
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
    continue_b18:
        v2 = v2 + 8;
    } while (v2 != v3);
    *(uint32_u *)&g_14a95165c = 0;
    return;
}
