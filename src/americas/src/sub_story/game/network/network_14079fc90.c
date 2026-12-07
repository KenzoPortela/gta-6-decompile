#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14079fc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_141fc8ad0.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14079fc90(void *a1, void *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t v1;
    uint8_t local_48[32];
    uint8_t local_28[16];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    *(uint32_u *)&local_28[4] = 0;
    v1 = (*(uint32_u *)a2 * 1392 / 100) << 4;
    __chkstk();
    *(ptr_u *)&local_28[8] = (void *)local_48 - v1;
    *(ptr_u *)local_48 = local_28;
    *(uint64_u *)&local_48[8] = a3;
    *(ptr_u *)&local_48[16] = a2;
    *(uint32_u *)local_28 = __clobbered_r10;
    *(ptr_u *)&local_48[24] = a1;
    sub_14079fd30(local_48, a1 + 360, a1 + 48);
    sub_14079fd30(local_48, a1 + 296, a1 + 16);
    return;
}

void sub_14079fd30(uint64_t a1, struct s_140004b40_0 *a2, struct s_14079fd30_2 *a3)
{
    uint32_t v1, v3, v4, v5, v11, v14, v15, v20, v21, v22, v27, v29, v30, v38, v41;
    void *v2, *v10, *v16, *v17, *v19, *v28, *v32;
    uint64_t v6, v7, v8, v9, v12, v23, v24, v25, v26, v31, v33;
    struct s_14079fd30_32 *v13;
    struct s_14079fd30_33 *v18;
    uint8_t v34;
    struct s_14079fd30_35 *v35;
    struct s_144efd710_0 *v36;
    struct s_14079fd30_36 *v37;
    bool v39, v42;
    struct s_14079fd30_37 *v40;
    uint32_t local_ec;
    uint8_t local_e8[4];
    uint8_t local_e4[28];
    uint8_t local_c8[48];
    uint8_t local_98[48];

    *(uint64_u *)&local_e4[12] = a1;
    sub_140004b40(a2);
    v1 = a3->f0x0_32;
    v2 = (void *)a3->f0x8_64;
    *(ptr_u *)&local_c8[32] = a2;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == v6) {
        sub_144d9dab0(*(uint64_u *)&local_c8[32]);
        return;
    }
    v8 = v6 + 16;
    *(uint64_u *)&local_c8[24] = v8;
    v9 = v7 + 16;
    do {
        v10 = v2 + v9;
        v11 = *(uint32_u *)v10;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
            if (v13 != NULL) {
                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
                    v15 = v13->f0x30_32;
                    if ((v14 & v15) == v15) {
                        v16 = (void *)v13->f0x0_64;
                        if (v16 != NULL) {
                            v17 = v16 + (uint32_t)v12 * v13->f0x8_32;
                            if ((*(uint8_t *)(v17 + 52) & 1) != 0) {
                                v18 = *(ptr_u *)&local_e4[12];
                                *(ptr_u *)&local_e4[20] = v17;
                                *(uint32_u *)(v18->f0x0_64 + 4) = 0;
                                sub_141fc92d0(local_98, v17, v18->f0x8_64);
                                *(uint128_t *)local_c8 = 0;
                                *(uint32_u *)local_e4 = 0;
                                v19 = *(ptr_u *)(v10 + 16);
                                v20 = *(uint32_u *)(v10 + 8) << 4;
                                if (v20 == 0) {
                                    v21 = 0;
                                } else {
                                    v21 = 0;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 144 + (v21 & 0xf)))) break;
                                        v22 = v21 + 1;
                                        if (v20 == v22) {
                                            v21 = v20;
                                            break;
                                        }
                                        v21 = v22;
                                    }
                                }
                                v23 = v21 & 0xf;
                                v24 = (uint64_t)v20 * 9;
                                v25 = (uint64_t)(v21 >> 4) * 144 + (v23 << 3);
                                if (v25 != v24) {
                                    *(uint32_u *)local_e8 = 0;
                                    *(uint64_u *)&local_c8[40] = v24 + 16;
                                    v26 = v25 + 16;
                                    v27 = 0;
                                    do {
                                        v28 = v19 + v26;
                                        v29 = *(uint32_u *)(v28 + 4);
                                        v30 = *(uint32_u *)v28;
                                        if ((((v29 != 10) | *(uint8_t *)local_e8) & 1) != 0) {
                                            v31 = v30;
                                        } else {
                                            v32 = *(ptr_u *)&local_e4[20];
                                            local_ec = v30;
                                            v33 = VCALL(v32, 36)(v32, v23, v24, v30);
                                            *(uint32_u *)local_e8 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                            if (v33 != 0) {
                                                v34 = *(uint8_t *)(v33 + *(uint8_t *)&g_14abc3ac0 + 192);
                                                if (v34 != 255) {
                                                    v35 = *(ptr_u *)(v33 + ((uint64_t)v34 << 3) + 16);
                                                    if (v35 != NULL) {
                                                        v36 = (struct s_144efd710_0 *)v35->f0x20_64;
                                                        *(ptr_u *)&local_e4[4] = v36;
                                                        sub_144efd710(v36, 0x2deefadd2472d38a, local_c8);
                                                        sub_144efd710(*(uint64_u *)&local_e4[4], 0x2deefadd4da01f08, &local_c8[4]);
                                                        sub_144efd710(*(uint64_u *)&local_e4[4], 0x2deefadd1f7449a5, &local_c8[8]);
                                                        sub_144efd710(*(uint64_u *)&local_e4[4], 0x2deefadda0c24547, &local_c8[12]);
                                                        sub_144efd710(*(uint64_u *)&local_e4[4], 0x2deefadd7baae0ac, local_e4);
                                                        v27 = *(uint32_u *)local_e4;
                                                    }
                                                }
                                            }
                                            v31 = local_ec;
                                        }
                                        v37 = *(ptr_u *)&local_e4[12];
                                        sub_142ba1c40(v37->f0x10_64, v37->f0x0_64, *(uint64_u *)&local_e4[20], v31, local_98, v29, 0, v27, local_c8);
                                        if (v21 == v20) {
                                            v38 = v20;
                                            goto continue_b35;
                                        }
                                        v38 = v21 + 1;
                                        for (;;) {
                                            v39 = v38 == v20;
                                            if (v38 >= v20) {
                                                if (v39) break;
                                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v38 >> 4) * 144 + (v38 & 0xf)))) goto continue_b35;
                                            v38 = v38 + 1;
                                        }
                                        v38 = v20;
                                    continue_b35:
                                        v23 = v38 & 0xf;
                                        v26 = (uint64_t)(v38 >> 4) * 144 + (v23 << 3) + 16;
                                        v24 = __clobbered_r8;
                                        v21 = v38;
                                    } while (v26 != *(uint64_u *)&local_c8[40]);
                                }
                                v40 = *(ptr_u *)*(uint64_u *)&local_e4[12];
                                if (v40->f0x4_32 != 0) {
                                    sub_142ba2030(v40, *(uint64_u *)&local_e4[20]);
                                }
                                v8 = *(uint64_u *)&local_c8[24];
                            }
                        }
                    }
                }
            }
        }
        if (v4 == v3) {
            v41 = v3;
            goto continue_b47;
        }
        v41 = v4 + 1;
        for (;;) {
            v42 = v41 == v3;
            if (v41 >= v3) {
                if (v42) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v41 >> 4) * 400 + (v41 & 0xf)))) goto continue_b47;
            v41 = v41 + 1;
        }
        v41 = v3;
    continue_b47:
        v9 = (uint64_t)(v41 >> 4) * 400 + (v41 & 0xf) * 24 + 16;
        v4 = v41;
    } while (v9 != v8);
    sub_144d9dab0(*(uint64_u *)&local_c8[32]);
    return;
}
