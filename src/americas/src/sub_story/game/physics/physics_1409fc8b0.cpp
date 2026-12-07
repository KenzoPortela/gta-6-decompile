#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409fc8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1404b2e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_1413ac620.h"
#include "americas/src/sub_story/game/stats/stats_1413d3700.h"
#include "americas/src/sub_story/game/renderer/renderer_143bb74e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc2a0.h"
#include "americas/src/sub_story/game/scene/scene_145449350.h"

void sub_1409fc8b0(struct s_1409fc8b0_0 *a1)
{
    struct s_140004b40_0 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    uint16_t v6;
    struct s_1409fc980_0 *v7;

    v1 = (struct s_140004b40_0 *)VCALL(a1, 11)(a1);
    sub_140004b40(v1);
    v2 = a1->f0x502c_32;
    if (v2 == 0) {
        a1->f0x502c_32 = 0;
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0x5030_64;
    v4 = (uint64_t)v2 << 1;
    v5 = 0;
    do {
        v6 = *(uint16_u *)(((char *)(v3)) + v5);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, v6)   != 0) {
            v7 = (struct s_1409fc980_0 *)VCALL(a1, 6)(a1, v6);
            sub_1409fc950(v7);
        }
        sub_145449350(a1, v6);
        v5 = v5 + 2;
    } while (v4 != v5);
    a1->f0x502c_32 = 0;
    sub_144d9dab0(v1); return;
}

void sub_1409fc950(struct s_1409fc980_0 *a1)
{
    sub_1409fc980(a1); return;
}

uint64_t class_146535210::vf6(uint16_t a2)
{
    return *(uint64_u *)(((char *)((void *)this)) + (uint64_t)a2 * 56 + 0x5050);
}

uint64_t class_146535270::vf6(uint16_t a2)
{
    return *(uint64_u *)(((char *)((void *)this)) + (uint64_t)a2 * 24 + 0x5050);
}

int8_t sub_1409fc980(struct s_1409fc980_0 *a1)
{
    struct s_1409fcfc0_0 *rax;
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v6;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;

    if ((a1->f0xec_8 & 1) != 0) {
        return 1;
    }
    v1 = a1->f0x80_32;
    v2 = a1->f0x84_32;
    local_48 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    rax = (struct s_1409fcfc0_0 *)sub_1409fca80(&local_48, &local_4c, &local_50);
    v3 = local_4c;
    v4 = local_50;
    if (__builtin_expect(!!(((v2 ^ v4) | (v1 ^ v3)) == 0), 1)) {
        return rax != NULL;
    }
    if (__builtin_expect(!!(v1 != -1), 0)) {
        if (v1 == v3) {
            if (rax == NULL) {
                v5 = 0xffffffff;
                v6 = 0xffffffff;
                sub_1409fca70(a1, v5, v6);
                return 1;
            }
            sub_1409fd2e0(rax, v2, a1);
            ((void (*)(FD_ANYARGS))sub_1409fcfc0)(rax, v4, a1,   &rax);
            v5 = v3;
            v6 = v4;
            sub_1409fca70(a1, v5, v6);
            return 1;
        }
        sub_1409fd260(a1, v1, v2);
    }
    if (rax == NULL) {
        v5 = 0xffffffff;
        v6 = 0xffffffff;
        sub_1409fca70(a1, v5, v6);
        return 1;
    }
    ((void (*)(FD_ANYARGS))sub_1409fcfc0)(rax, v4, a1,   &rax);
    v5 = v3;
    v6 = v4;
    sub_1409fca70(a1, v5, v6);
    return 1;
}

void sub_1409fca70(struct s_1409fca70_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x80_32 = a2;
    a1->f0x84_32 = a3;
    return;
}

void *sub_1409fca80(void *a1, void *a2, void *a3)
{
    uint64_t v1, v3;
    struct s_1409fccc0_0 *v2;
    uint128_t v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a1;
    sub_144dc3790(&local_58, &local_68);
    v1 = sub_145104650(&local_68);
    *(uint32_u *)a2 = v1;
    v2 = ((struct s_1409fccc0_0 *)(*(ptr_u *)(*(uint64_u *)&g_149975a58 + 8)));
    v3 = ((uint64_t)(sub_1409fccc0(v2, (uint32_t)v1, 0)));
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v3 = sub_1409fcb20(v2, *(uint32_u *)a2);
        if (v3 == 0) {
            return NULL;
        }
    }
    v4 = local_68;
    local_38 = *(uint128_t *)(v3 + 1728);
    local_48 = v4;
    *(uint32_u *)a3 = (uint32_t)sub_145104800(&local_48, &local_38);
    return (void *)v3;
}

uint64_t sub_1409fcb20(struct s_1409fd500_0 *a1, uint32_t a2)
{
    return ((uint64_t)(sub_1409fd500(a1, a2)));
}

uint64_t class_146535210::vf5(uint16_t a2)
{
    void *v1;
    uint32_t v2, v5, v6, v7;
    uint64_t v3;
    struct s_1409fcb30_32 *v4;

    v1 = ((char *)((void *)this)) + (uint64_t)a2 * 56;
    if (*(uint64_u *)(((char *)(v1)) + 0x5050) != 0) {
        v2 = *(uint32_u *)(((char *)(v1)) + 0x5048);
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                v7 = ((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5);
                return ((uint64_t)v7 & 0xffffffffffffff00) | ((v4->f0x0_64 != 0) & (v7 == 0));
            }
        }
    }
    return 0;
}

int32_t class_146535270::vf10(uint16_t a2)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = ((char *)((void *)this)) + (uint64_t)a2 * 24;
    v2 = ((char *)(v1)) + 0x5040;
    v3 = *(uint32_u *)(((char *)(v1)) + 0x5048) & 0x1ffff;
    VCALL(v2, 1)(v2);
    return v3;
}

void sub_1409fcbe0(struct s_1409fcbe0_0 *a1)
{
    a1->f0x8_32 = a1->f0x8_32 | 0x1ffff;
    a1->f0x10_64 = 0;
    return;
}

int32_t class_146535210::vf10(uint16_t a2)
{
    void *v1, *v2, *v4;
    uint32_t v3;

    v1 = ((char *)((void *)this)) + (uint64_t)a2 * 56;
    v2 = ((char *)(v1)) + 0x5048;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 | 0x1ffff;
    *(uint64_u *)(((char *)(v1)) + 0x5050) = 0;
    *(uint32_u *)(((char *)(v1)) + 0x5070) = 0xffffffff;
    v4 = ((char *)(v1)) + 0x5074;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfc;
    return v3 & 0x1ffff;
}

uint64_t class_146535270::vf5(uint16_t a2)
{
    void *v1;
    uint32_t v2, v5, v6, v7;
    uint64_t v3;
    struct s_1409fcc40_32 *v4;

    v1 = ((char *)((void *)this)) + (uint64_t)a2 * 24;
    if (*(uint64_u *)(((char *)(v1)) + 0x5050) != 0) {
        v2 = *(uint32_u *)(((char *)(v1)) + 0x5048);
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                v7 = ((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5);
                return ((uint64_t)v7 & 0xffffffffffffff00) | ((v4->f0x0_64 != 0) & (v7 == 0));
            }
        }
    }
    return 0;
}

void *sub_1409fccc0(struct s_1409fccc0_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v11, *v14;
    uint32_t v2, v3, v5, v6, v7, v8, v12, v15, v18, v20, v22, v23, v24, v25, v27, v28, v34, v42, v44,
        v46;
    bool v4, v13, v16, v26, v32, v35, v37, v40, v43, v48, v52;
    uint64_t v9, v10, v17, v19, v30, v33, v36, v41;
    uint16_t v21;
    int64_t v29, v31, v38, v39, v45, v47, v49, v50, v51;
    uint64_t local_48;

    if (__builtin_expect(!!(a2 == -1), 0)) {
        v1 = NULL;
    } else {
        v2 = a1->f0x78240_32;
        for (;;) {
        continue_b2:
            if (__builtin_expect(!!((v2 & 0x1ff0000) == 0), 1)) {
                v3 = atomic_cas32((uint64_t)&a1->f0x78240_32, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                v5 = a1->f0x77238_32;
                if (v5 == 0) {
                    v1 = NULL;
                } else {
                    v7 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                    v6 = v5 - 1;
                    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                    v10 = ((v8 >> 16) ^ v8) & v6;
                    v9 = (uint64_t)a1 + 0x77240;
                    v11 = ((char *)((void *)a1)) + (v10 << 3) + 0x77240;
                    v12 = *(uint32_u *)v11;
                    v13 = v12 == -1;
                    if (((v12 == a2) | v13) != 0) {
                        if (v13) {
                            v1 = NULL;
                            goto L_b34;
                        }
                    } else {
                        v14 = ((char *)((void *)a1)) + 0x77248;
                        do {
                            v10 = (uint32_t)(((uint64_t)v14 + (v10 << 3) - v9) >> 3) & v6;
                            v11 = (void *)(v9 + (v10 << 3));
                            v15 = *(uint32_u *)v11;
                            v16 = v15 == -1;
                        } while (!v16 && v15 != a2);
                        if (v16) {
                            v1 = NULL;
                            goto L_b34;
                        }
                    }
                    v17 = (uint64_t)v11 - v9;
                    v18 = v17 >> 3;
                    if (v5 == (uint32_t)(v17 >> 3)) {
                        v1 = NULL;
                    } else {
                        for (;;) {
                            v19 = (uint64_t)v18 << 3;
                            if (*(uint32_u *)(v9 + v19) != -1) break;
                            v20 = v18 + 1;
                            if (v5 == v20) {
                                v1 = NULL;
                                goto L_b34;
                            }
                            v18 = v20;
                        }
                        if (v18 != v5) {
                            v21 = *(uint16_u *)(((char *)((void *)a1)) + v19 + 0x77244);
                            v1 = ((char *)((void *)a1)) + (uint64_t)v21 * 1792 + 16;
                            if (a3 != NULL) {
                                *(uint16_u *)a3 = v21;
                            }
                        } else {
                            v1 = NULL;
                        }
                    }
                }
            L_b34:
                v22 = atomic_add32((uint64_t)&a1->f0x78240_32, 0xffffffff);
                v23 = v22 - 1;
                if ((uint8_t)v23 != 0) break;
                if ((v23 & 0xff0000) == 0) {
                    if ((v23 & 0xff00) == 0) break;
                    v24 = a1->f0x78240_32;
                    for (;;) {
                        v25 = atomic_cas32((uint64_t)&a1->f0x78240_32, v24, v24 & 0xffff00ff);
                        v26 = v24 == v25;
                        v27 = v26 ? (uint64_t)v24 : (uint64_t)v25;
                        if (v24 != v25) {
                            v24 = v27;
                        } else {
                            break;
                        }
                    }
                    v28 = (v27 >> 8) & 0xff;
                    if (v28 == 0) break;
                    v29 = a1->f0x78248_64;
                    v30 = (uint64_t)v28 << 32;
                    local_48 = v29;
                    for (;;) {
                        if (v29 < 0) {
                            if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 0x78248, v28, &local_48) != 0) {
                                return v1;
                            }
                            v29 = local_48;
                        } else {
                            v31 = atomic_cas64((uint64_t)&a1->f0x78248_64, (uint64_t)v29, v29 + v30);
                            v32 = v29 == v31;
                            v29 = v32 ? v29 : v31;
                            if (local_48 == (uint64_t)v29) {
                                return v1;
                            }
                            local_48 = v29;
                        }
                    }
                }
                v33 = v23;
                do {
                    if (((uint32_t)v33 & 0xff0000) == 0) {
                        return v1;
                    }
                    v34 = atomic_cas32((uint64_t)&a1->f0x78240_32, (uint32_t)v33, (uint32_t)(v33 - 0x10000));
                    v35 = (uint32_t)v33 == v34;
                    v36 = v35 ? (uint64_t)(uint32_t)v33 : (uint64_t)v34;
                    v37 = (uint32_t)v33 != v34;
                    if (v37) {
                        v33 = v36;
                    } else {
                        v38 = a1->f0x78250_64;
                        for (;;) {
                            local_48 = v38;
                            for (;;) {
                                if (v38 > -1) {
                                    v39 = atomic_cas64((uint64_t)&a1->f0x78250_64, (uint64_t)v38, (uint64_t)(v38 + 4294967296));
                                    v40 = v38 == v39;
                                    v38 = v40 ? v38 : v39;
                                    if (local_48 == (uint64_t)v38) goto break_b48;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 0x78250, 1, &local_48) != 0) goto break_b48;
                                v38 = local_48;
                            }
                        }
                    }
                break_b48:;
                } while (v37);
                break;
            }
            v41 = v2;
            v42 = atomic_cas32((uint64_t)&a1->f0x78240_32, v2, v2 + 256);
            v43 = v2 == v42;
            if (v2 != v42) {
                v2 = v43 ? v41 : (uint64_t)v42;
                continue;
            }
            v44 = ((uint32_t)a1->f0x78248_64 >> 7) & 0xffffff;
            v45 = a1->f0x78248_64;
            v46 = v44;
            while (v46 != 0) {
                if (__builtin_expect(!!(v45 < 4294967296), 0)) {
                    pause();
                    v45 = a1->f0x78248_64;
                } else {
                    v47 = atomic_cas64((uint64_t)&a1->f0x78248_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v48 = v45 == v47;
                    v49 = v48 ? v45 : v47;
                    if (v45 == v49) {
                        v2 = v41;
                        goto continue_b2;
                    }
                    v45 = v49;
                }
                v46 = v46 - 1;
            }
            v50 = a1->f0x78248_64;
            do {
                local_48 = v50;
                for (; v50 <= 4294967295; v50 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x78248, 1, &local_48) != 0) {
                        v2 = v41;
                        goto continue_b2;
                    }
                }
                v51 = atomic_cas64((uint64_t)&a1->f0x78248_64, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
                v52 = v50 == v51;
                v50 = v52 ? v50 : v51;
            } while (local_48 != (uint64_t)v50);
            v2 = v41;
        }
    }
    return v1;
}

void sub_1409fcfc0(struct s_1409fcfc0_0 *a1, uint32_t a2, struct s_1409fcfc0_2 *a3)
{
    uint32_t v1, v2, v4, v6, v7, v9, v10, v11, v13, v14, v20, v28, v30, v32;
    bool v3, v8, v12, v18, v21, v23, v26, v29, v34, v38;
    struct s_1409fcfc0_0 *v5;
    int64_t v15, v17, v24, v25, v31, v33, v35, v36, v37;
    uint64_t v16, v19, v22, v27;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x6e8_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x6e8_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a2 % 53;
            sub_1404b3200(&local_48, ((struct s_140003730_35 *)(((char *)((void *)a1)) + (v4 << 5) + 32)));
            v5 = (struct s_1409fcfc0_0 *)a3->f0xd8_64;
            if (v5 != NULL) {
                sub_143bb7850(v5, a3->f0xe0_32, a3);
            }
            sub_143bb7500(((struct s_143bb7500_0 *)(local_48)), ((struct s_143bb7500_1 *)(a3)));
            a1->f0x6dc_32 = a1->f0x6dc_32 + 1;
            sub_143bb74e0(((struct s_143bb74e0_0 *)(local_48)));
            a3->f0xd8_64 = (uint64_t)a1;
            a3->f0xe0_32 = v4;
            v6 = a1->f0x6e8_32;
            for (;;) {
                v7 = atomic_cas32((uint64_t)&a1->f0x6e8_32, v6, v6 & 0xfeffffff);
                v8 = v6 == v7;
                v9 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                if (v6 != v7) {
                    v6 = v9;
                } else {
                    break;
                }
            }
            if ((v9 & 0xff0000) == 0) {
                if ((v9 & 0xff00) == 0) {
                    sub_1452bc2a0(((struct s_140003730_35 *)(local_48)));
                    return;
                }
                v10 = a1->f0x6e8_32;
                for (;;) {
                    v11 = atomic_cas32((uint64_t)&a1->f0x6e8_32, v10, v10 & 0xffff00ff);
                    v12 = v10 == v11;
                    v13 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                    if (v10 != v11) {
                        v10 = v13;
                    } else {
                        break;
                    }
                }
                v14 = (v13 >> 8) & 0xff;
                if (v14 == 0) {
                    sub_1452bc2a0(((struct s_140003730_35 *)(local_48)));
                    return;
                }
                v15 = a1->f0x6f0_64;
                v16 = (uint64_t)v14 << 32;
                local_50 = v15;
                for (;;) {
                    if (v15 < 0) {
                        if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 1776, v14, &local_50) != 0) break;
                        v15 = local_50;
                    } else {
                        v17 = atomic_cas64((uint64_t)&a1->f0x6f0_64, (uint64_t)v15, v15 + v16);
                        v18 = v15 == v17;
                        v15 = v18 ? v15 : v17;
                        if (local_50 == (uint64_t)v15) break;
                        local_50 = v15;
                    }
                }
            } else {
                v19 = v9 & 0xfeffffff;
                do {
                    if (((uint32_t)v19 & 0xff0000) == 0) {
                        sub_1452bc2a0(((struct s_140003730_35 *)(local_48)));
                        return;
                    }
                    v20 = atomic_cas32((uint64_t)&a1->f0x6e8_32, (uint32_t)v19, (uint32_t)(v19 - 0x10000));
                    v21 = (uint32_t)v19 == v20;
                    v22 = v21 ? (uint64_t)(uint32_t)v19 : (uint64_t)v20;
                    v23 = (uint32_t)v19 != v20;
                    if (v23) {
                        v19 = v22;
                    } else {
                        v24 = a1->f0x6f8_64;
                        for (;;) {
                            local_50 = v24;
                            for (;;) {
                                if (v24 > -1) {
                                    v25 = atomic_cas64((uint64_t)&a1->f0x6f8_64, (uint64_t)v24, (uint64_t)(v24 + 4294967296));
                                    v26 = v24 == v25;
                                    v24 = v26 ? v24 : v25;
                                    if (local_50 == (uint64_t)v24) goto break_b33;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 1784, 1, &local_50) != 0) goto break_b33;
                                v24 = local_50;
                            }
                        }
                    }
                break_b33:;
                } while (v23);
            }
            sub_1452bc2a0(((struct s_140003730_35 *)(local_48)));
            return;
        }
        v27 = v1;
        v28 = atomic_cas32((uint64_t)&a1->f0x6e8_32, v1, v1 + 0x10000);
        v29 = v1 == v28;
        if (__builtin_expect(!!(v1 != v28), 1)) {
            v1 = v29 ? v27 : (uint64_t)v28;
            continue;
        }
        v30 = ((uint32_t)a1->f0x6f8_64 >> 7) & 0xffffff;
        if (v30 != 0) {
            v31 = a1->f0x6f8_64;
            v32 = v30;
            for (;;) {
                if (!(v31 < 4294967296)) {
                    v33 = atomic_cas64((uint64_t)&a1->f0x6f8_64, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                    v34 = v31 == v33;
                    v35 = v34 ? v31 : v33;
                    if (v31 == v35) goto L_b17;
                    v31 = v35;
                } else {
                    pause();
                    v31 = a1->f0x6f8_64;
                }
                if (v32 == 1) break;
                v32 = v32 - 1;
            }
        }
        v36 = a1->f0x6f8_64;
        do {
            local_50 = v36;
            for (; v36 <= 4294967295; v36 = local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 1784, 1, &local_50) != 0) goto L_b17;
            }
            v37 = atomic_cas64((uint64_t)&a1->f0x6f8_64, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
            v38 = v36 == v37;
            v36 = v38 ? v36 : v37;
        } while (local_50 != (uint64_t)v36);
    L_b17:
        v1 = v27;
    }
}

void sub_1409fd260(struct s_143bb7850_2 *a1, uint32_t a2, uint32_t a3)
{
    sub_1409fd280(((struct s_1409fccc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_149975a58 + 8))), a2, a3, a1); return;
}

void sub_1409fd280(struct s_1409fccc0_0 *a1, uint32_t a2, uint32_t a3, struct s_143bb7850_2 *a4)
{
    struct s_1409fd280_32 *v1;
    uint16_t local_1a;

    local_1a = 0xffff;
    v1 = (struct s_1409fd280_32 *)sub_1409fccc0(a1, a2, &local_1a);
    if (v1 != NULL && v1->f0x6d8_32 != -1) {
        sub_1409fd2e0(((struct s_1409fcfc0_0 *)(v1)), a3, a4);
        sub_143bb7a20(a1, local_1a, v1);
    }
    return;
}

void sub_1409fd2e0(struct s_1409fd2e0_0 *a1, uint32_t a2, struct s_143bb7850_2 *a3)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v11, v12, v18, v26, v28, v30;
    bool v3, v6, v10, v16, v19, v21, v24, v27, v32, v36;
    int64_t v13, v15, v22, v23, v29, v31, v33, v34, v35;
    uint64_t v14, v17, v20, v25;
    uint64_t local_48;

    v1 = a1->f0x6e8_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x6e8_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_143bb7850(a1, a2, a3);
            v4 = a1->f0x6e8_32;
            for (;;) {
                v5 = atomic_cas32((uint64_t)&a1->f0x6e8_32, v4, v4 & 0xfeffffff);
                v6 = v4 == v5;
                v7 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                if (v4 != v5) {
                    v4 = v7;
                } else {
                    break;
                }
            }
            if ((v7 & 0xff0000) == 0) {
                if ((v7 & 0xff00) == 0) {
                    return;
                }
                v8 = a1->f0x6e8_32;
                for (;;) {
                    v9 = atomic_cas32((uint64_t)&a1->f0x6e8_32, v8, v8 & 0xffff00ff);
                    v10 = v8 == v9;
                    v11 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                    if (v8 != v9) {
                        v8 = v11;
                    } else {
                        break;
                    }
                }
                v12 = (v11 >> 8) & 0xff;
                if (v12 == 0) {
                    return;
                }
                v13 = a1->f0x6f0_64;
                v14 = (uint64_t)v12 << 32;
                local_48 = v13;
                for (;;) {
                    if (v13 < 0) {
                        if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 1776, v12, &local_48) != 0) break;
                        v13 = local_48;
                    } else {
                        v15 = atomic_cas64((uint64_t)&a1->f0x6f0_64, (uint64_t)v13, v13 + v14);
                        v16 = v13 == v15;
                        v13 = v16 ? v13 : v15;
                        if (local_48 == (uint64_t)v13) break;
                        local_48 = v13;
                    }
                }
            } else {
                v17 = v7 & 0xfeffffff;
                do {
                    if (((uint32_t)v17 & 0xff0000) == 0) {
                        return;
                    }
                    v18 = atomic_cas32((uint64_t)&a1->f0x6e8_32, (uint32_t)v17, (uint32_t)(v17 - 0x10000));
                    v19 = (uint32_t)v17 == v18;
                    v20 = v19 ? (uint64_t)(uint32_t)v17 : (uint64_t)v18;
                    v21 = (uint32_t)v17 != v18;
                    if (v21) {
                        v17 = v20;
                    } else {
                        v22 = a1->f0x6f8_64;
                        for (;;) {
                            local_48 = v22;
                            for (;;) {
                                if (v22 > -1) {
                                    v23 = atomic_cas64((uint64_t)&a1->f0x6f8_64, (uint64_t)v22, (uint64_t)(v22 + 4294967296));
                                    v24 = v22 == v23;
                                    v22 = v24 ? v22 : v23;
                                    if (local_48 == (uint64_t)v22) goto break_b30;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 1784, 1, &local_48) != 0) goto break_b30;
                                v22 = local_48;
                            }
                        }
                    }
                break_b30:;
                } while (v21);
            }
            return;
        }
        v25 = v1;
        v26 = atomic_cas32((uint64_t)&a1->f0x6e8_32, v1, v1 + 0x10000);
        v27 = v1 == v26;
        if (__builtin_expect(!!(v1 != v26), 1)) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)a1->f0x6f8_64 >> 7) & 0xffffff;
        v29 = a1->f0x6f8_64;
        v30 = v28;
        while (v30 != 0) {
            if (!(v29 < 4294967296)) {
                v31 = atomic_cas64((uint64_t)&a1->f0x6f8_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                v32 = v29 == v31;
                v33 = v32 ? v29 : v31;
                if (v29 == v33) goto L_b16;
                v29 = v33;
            } else {
                pause();
                v29 = a1->f0x6f8_64;
            }
            v30 = v30 - 1;
        }
        v34 = a1->f0x6f8_64;
        do {
            local_48 = v34;
            for (; v34 <= 4294967295; v34 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 1784, 1, &local_48) != 0) goto L_b16;
            }
            v35 = atomic_cas64((uint64_t)&a1->f0x6f8_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (local_48 != (uint64_t)v34);
    L_b16:
        v1 = v25;
    }
}

void *sub_1409fd500(struct s_1409fd500_0 *a1, uint32_t a2)
{
    void *v1, *v31, *v32, *v42;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v12, v14, v15, v21, v28, v29, v30, v33, v34, v35, v36,
        v37, v39, v40, v41, v45, v46, v47, v48, v50, v51, v52, v54, v55, v61, v69, v71, v73;
    bool v4, v9, v13, v19, v22, v24, v27, v49, v53, v59, v62, v64, v67, v70, v75, v79;
    uint64_t v16, v18, v25, v26, v56, v58, v65, v66, v72, v74, v76, v77, v78;
    uint64_t v17, v20, v23, v38, v44, v57, v60, v63, v68;
    uint16_t v43;
    uint32_t local_79c;
    uint64_t local_798;

    if (a2 == -1) {
        return NULL;
    }
    v1 = (void *)sub_1409fccc0(a1, a2, 0);
    if (v1 != NULL) {
        return v1;
    }
    v2 = a1->f0x78240_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x78240_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = a1->f0x77014_32;
            if (v5 == 0) {
                v6 = a1->f0x4_32;
                if (v6 >= a1->f0x0_32) {
                    v7 = a1->f0x78240_32;
                    for (;;) {
                        v8 = atomic_cas32((uint64_t)&a1->f0x78240_32, v7, v7 & 0xfeffffff);
                        v9 = v7 == v8;
                        v10 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                        if (v7 != v8) {
                            v7 = v10;
                        } else {
                            break;
                        }
                    }
                    if ((v10 & 0xff0000) == 0) {
                        if ((v10 & 0xff00) == 0) break;
                        v11 = a1->f0x78240_32;
                        for (;;) {
                            v12 = atomic_cas32((uint64_t)&a1->f0x78240_32, v11, v11 & 0xffff00ff);
                            v13 = v11 == v12;
                            v14 = v13 ? (uint64_t)v11 : (uint64_t)v12;
                            if (v11 != v12) {
                                v11 = v14;
                            } else {
                                break;
                            }
                        }
                        v15 = (v14 >> 8) & 0xff;
                        if (v15 == 0) break;
                        v16 = a1->f0x78248_64;
                        v17 = (uint64_t)v15 << 32;
                        local_798 = v16;
                        for (;;) {
                            if (v16 < 0) {
                                if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 0x78248, v15, &local_798) != 0) {
                                    return NULL;
                                }
                                v16 = local_798;
                            } else {
                                v18 = atomic_cas64((uint64_t)&a1->f0x78248_64, (uint64_t)v16, v16 + v17);
                                v19 = v16 == v18;
                                v16 = v19 ? v16 : v18;
                                if (local_798 == (uint64_t)v16) {
                                    return NULL;
                                }
                                local_798 = v16;
                            }
                        }
                    }
                    v20 = v10 & 0xfeffffff;
                    do {
                        if (((uint32_t)v20 & 0xff0000) == 0) {
                            return NULL;
                        }
                        v21 = atomic_cas32((uint64_t)&a1->f0x78240_32, (uint32_t)v20, (uint32_t)(v20 - 0x10000));
                        v22 = (uint32_t)v20 == v21;
                        v23 = v22 ? (uint64_t)(uint32_t)v20 : (uint64_t)v21;
                        v24 = (uint32_t)v20 != v21;
                        if (v24) {
                            v20 = v23;
                        } else {
                            v25 = a1->f0x78250_64;
                            for (;;) {
                                local_798 = v25;
                                for (;;) {
                                    if (v25 > -1) {
                                        v26 = atomic_cas64((uint64_t)&a1->f0x78250_64, (uint64_t)v25, (uint64_t)(v25 + 4294967296));
                                        v27 = v25 == v26;
                                        v25 = v27 ? v25 : v26;
                                        if (local_798 == (uint64_t)v25) goto break_b74;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 0x78250, 1, &local_798) != 0) goto break_b74;
                                    v25 = local_798;
                                }
                            }
                        }
                    break_b74:;
                    } while (v24);
                    return NULL;
                }
                sub_1413d3700(((struct s_1413d3700_0 *)(&local_798)));
                v28 = a1->f0x4_32;
                a1->f0x4_32 = v28 + 1;
                sub_143bb75c0(((struct s_1413d3700_0 *)(((char *)((void *)a1)) + (uint64_t)v28 * 1792 + 16)));
                sub_1413ac620(((struct s_1413ac620_0 *)(&local_798)));
                v29 = v6;
            } else {
                v30 = v5 - 1;
                v29 = *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v30 << 1) + 0x77018);
                a1->f0x77014_32 = v30;
            }
            local_79c = v29;
            v1 = ((char *)((void *)a1)) + (uint64_t)(uint16_t)v29 * 1792 + 16;
            sub_143bb75d0(((struct s_143bb75d0_0 *)(v1)), a2);
            v31 = ((char *)((void *)a1)) + 0x77240;
            v32 = ((char *)((void *)a1)) + 0x77248;
            v33 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
            v35 = (v34 >> 16) ^ v34;
            v36 = a1->f0x77238_32;
            if (__builtin_expect(!!(v36 == 0), 1)) {
                __trap("bp");
            }
            v37 = v36 - 1;
            v38 = v35 & v37;
            v39 = *(uint32_u *)(((char *)(v31)) + (v38 << 3));
            if (v39 != a2) {
                if (v39 != -1) {
                    do {
                        v38 = v37 & (uint32_t)(((uint64_t)v32 + (v38 << 3) - (uint64_t)v31) >> 3);
                        v40 = *(uint32_u *)(((char *)(v31)) + (v38 << 3));
                        if (v40 == a2) goto L_b31;
                    } while (v40 != -1);
                }
                v41 = a1->f0x7723c_32;
                v42 = ((char *)(v31)) + (v38 << 3);
                if (v41 == v36 * 75 / 100) {
                    __trap("bp");
                }
                *(uint32_u *)v42 = a2;
                a1->f0x7723c_32 = v41 + 1;
                if (v36 != (uint32_t)v38) {
                    v43 = local_79c;
                    for (;;) {
                        v44 = (uint32_t)v38;
                        if (*(uint32_u *)(((char *)(v31)) + (v44 << 3)) != -1) break;
                        v45 = (uint32_t)v38 + 1;
                        if (v36 == v45) {
                            v44 = v36;
                            goto L_b95;
                        }
                        v38 = v45;
                    }
                } else {
                    v44 = v36;
                    v43 = local_79c;
                }
            L_b95:
                *(uint16_u *)(((char *)(v31)) + ((uint64_t)(uint32_t)v44 << 3) + 4) = v43;
                goto L_1409fda11;
            }
        L_b31:
            v46 = v38;
            for (; v36 != v46; v36 = v37, v46 = v38, v38 = (uint32_t)(v38 + 1)) {
                if (*(uint32_u *)(((char *)(v31)) + ((uint64_t)(uint32_t)v38 << 3)) != -1) break;
            }
        L_1409fda11:
            v47 = a1->f0x78240_32;
            for (;;) {
                v48 = atomic_cas32((uint64_t)&a1->f0x78240_32, v47, v47 & 0xfeffffff);
                v49 = v47 == v48;
                v50 = v49 ? (uint64_t)v47 : (uint64_t)v48;
                if (v47 != v48) {
                    v47 = v50;
                } else {
                    break;
                }
            }
            if ((v50 & 0xff0000) == 0) {
                if ((v50 & 0xff00) == 0) {
                    return v1;
                }
                v51 = a1->f0x78240_32;
                for (;;) {
                    v52 = atomic_cas32((uint64_t)&a1->f0x78240_32, v51, v51 & 0xffff00ff);
                    v53 = v51 == v52;
                    v54 = v53 ? (uint64_t)v51 : (uint64_t)v52;
                    if (v51 != v52) {
                        v51 = v54;
                    } else {
                        break;
                    }
                }
                v55 = (v54 >> 8) & 0xff;
                if (v55 == 0) {
                    return v1;
                }
                v56 = a1->f0x78248_64;
                v57 = (uint64_t)v55 << 32;
                local_798 = v56;
                for (;;) {
                    if (v56 < 0) {
                        if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 0x78248, v55, &local_798) != 0) {
                            return v1;
                        }
                        v56 = local_798;
                    } else {
                        v58 = atomic_cas64((uint64_t)&a1->f0x78248_64, (uint64_t)v56, v56 + v57);
                        v59 = v56 == v58;
                        v56 = v59 ? v56 : v58;
                        if (local_798 == (uint64_t)v56) {
                            return v1;
                        }
                        local_798 = v56;
                    }
                }
            }
            v60 = v50 & 0xfeffffff;
            do {
                if (((uint32_t)v60 & 0xff0000) == 0) {
                    return v1;
                }
                v61 = atomic_cas32((uint64_t)&a1->f0x78240_32, (uint32_t)v60, (uint32_t)(v60 - 0x10000));
                v62 = (uint32_t)v60 == v61;
                v63 = v62 ? (uint64_t)(uint32_t)v60 : (uint64_t)v61;
                v64 = (uint32_t)v60 != v61;
                if (v64) {
                    v60 = v63;
                } else {
                    v65 = a1->f0x78250_64;
                    for (;;) {
                        local_798 = v65;
                        for (;;) {
                            if (v65 > -1) {
                                v66 = atomic_cas64((uint64_t)&a1->f0x78250_64, (uint64_t)v65, (uint64_t)(v65 + 4294967296));
                                v67 = v65 == v66;
                                v65 = v67 ? v65 : v66;
                                if (local_798 == (uint64_t)v65) goto break_b48;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 0x78250, 1, &local_798) != 0) goto break_b48;
                            v65 = local_798;
                        }
                    }
                }
            break_b48:;
            } while (v64);
            return v1;
        }
        v68 = v2;
        v69 = atomic_cas32((uint64_t)&a1->f0x78240_32, v2, v2 + 0x10000);
        v70 = v2 == v69;
        if (v2 != v69) {
            v2 = v70 ? v68 : (uint64_t)v69;
            continue;
        }
        v71 = ((uint32_t)a1->f0x78250_64 >> 7) & 0xffffff;
        if (v71 != 0) {
            v72 = a1->f0x78250_64;
            v73 = v71;
            for (;;) {
                if (__builtin_expect(!!(v72 < 4294967296), 0)) {
                    pause();
                    v72 = a1->f0x78250_64;
                } else {
                    v74 = atomic_cas64((uint64_t)&a1->f0x78250_64, (uint64_t)v72, (uint64_t)(v72 + -4294967296));
                    v75 = v72 == v74;
                    v76 = v75 ? v72 : v74;
                    if (v72 == v76) goto L_b19;
                    v72 = v76;
                }
                if (v73 == 1) break;
                v73 = v73 - 1;
            }
        }
        v77 = a1->f0x78250_64;
        do {
            local_798 = v77;
            for (; v77 <= 4294967295; v77 = local_798) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x78250, 1, &local_798) != 0) goto L_b19;
            }
            v78 = atomic_cas64((uint64_t)&a1->f0x78250_64, (uint64_t)v77, (uint64_t)(v77 + -4294967296));
            v79 = v77 == v78;
            v77 = v79 ? v77 : v78;
        } while (local_798 != (uint64_t)v77);
    L_b19:
        v2 = v68;
    }
    return NULL;
}
