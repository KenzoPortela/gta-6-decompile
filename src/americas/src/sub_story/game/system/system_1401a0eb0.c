#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_1401a0a40.h"
#include "americas/src/sub_story/game/peds/peds_1401a1390.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/system/system_140f235b0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144fb8970.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/stats/stats_1450652c0.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"

void sub_1401a0eb0(struct s_1401a0eb0_0 *a1)
{
    uint32_t v1, v2, v18, v31;
    uint64_t v3, v8, v17, v19, v20, v21, v22, v24, v28, v40, v41;
    struct s_1401a0eb0_32 *v4;
    void *v5, *v9, *v23, *v34;
    uint16_t v6, v30, v39;
    uint128_t v7, v12, v13, v14, v15, v16, v27, v32, v35, v36, v37, v38;
    struct s_145238e00_0 *v10;
    struct s_1401a0eb0_33 *v11;
    struct s_1401a0eb0_34 *v25;
    struct s_1401a0eb0_35 *v26;
    struct s_1401a0eb0_36 *v29;
    struct s_1401a0eb0_37 *v33;
    uint8_t local_3f8[48];
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint8_t local_3a0[8];
    uint8_t local_194[284];

    if ((uint32_t)sub_144dc06c0(a1->f0xd30_32) <= 2999) {
        return;
    }
    a1->f0xd30_32 = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)local_3a0 = 64;
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        sub_1450654c0(a1);
        return;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        if (v2 != 64) {
            v4 = *(ptr_u *)((void *)a1 + (v3 << 3) + 32);
            v5 = (void *)v4->f0x8_64;
            if (v5 != NULL) {
                if (*(uint8_t *)(v5 + 20) == 1 && *(uint8_t *)(v5 + 26) == 1) {
                    v6 = v4->f0x18_16;
                    *(uint64_u *)&local_3f8[32] = v6;
                    if (v6 >= 2) {
                        v7 = *(uint128_t *)((void *)v4 + 48);
                        *(uint64_u *)&local_3f8[40] = v2;
                        v8 = 0;
                        while (*(uint32_u *)&local_3f8[40] != 64) {
                            v9 = *(ptr_u *)(v4->f0x10_64 + (v8 << 3));
                            v10 = *(ptr_u *)v9;
                            v11 = (struct s_1401a0eb0_33 *)sub_145238e00(v10);
                            if (v11 == NULL) goto continue_b15;
                            memcpy(local_194, v11->f0x340_64, 284);
                            local_3c8 = *(uint128_t *)((void *)v10 + 112);
                            sub_144dc3790(&local_3c8, &local_3b8);
                            ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_194, 21,   &v12);
                            v13 = (uint128_t)as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v12));
                            v14 = v_fsub32x4(local_3b8, v7);
                            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v17 = *(uint64_u *)&local_3f8[40];
                                v18 = v17 + 1;
                                *(uint32_u *)&local_3a0[4] = v18;
                                *(ptr_u *)(local_3f8 + ((uint64_t)(uint32_t)v17 << 3) + 96) = v9;
                                *(uint64_u *)&local_3f8[40] = v18;
                                v2 = v18;
                            }
                        continue_b15:
                            v8 = v8 + 1;
                            if (*(uint64_u *)&local_3f8[32] == v8) break;
                        }
                    }
                }
            }
            v3 = v3 + 1;
            if (v3 < v1) continue;
            if (v2 == 0) {
                v19 = v1;
                break;
            }
        }
        v20 = (uint64_t)v2 << 3;
        v21 = 0;
        do {
            sub_140f234c0(a1, *(uint64_u *)(local_3f8 + v21 + 96));
            v21 = v21 + 8;
        } while (v20 != v21);
        v19 = a1->f0x1c_32;
        break;
    }
    if ((uint32_t)v19 == 0) {
        sub_1450654c0(a1);
        return;
    }
    v22 = 0;
    v23 = (void *)a1 + 40;
    v24 = 1;
    for (;;) {
        v25 = *(ptr_u *)((void *)a1 + (v22 << 3) + 32);
        v26 = (struct s_1401a0eb0_35 *)v25->f0x8_64;
        if (v26 != NULL) {
            if (v25->f0x18_16 != 0) {
                if (v26->f0x14_8 == 1 && v26->f0x1a_8 == 1 && v22 + 1 < (uint32_t)v19) {
                    if (v26->f0x26_8 == 0) {
                        v27 = *(uint128_t *)((void *)v25 + 48);
                        v28 = v24;
                        for (;;) {
                            v29 = *(ptr_u *)((void *)a1 + (v28 << 3) + 32);
                            if ((uint8_t)sub_140f234a0(v29, *(uint64_u *)v25->f0x10_64) != 0) {
                                v30 = v29->f0x18_16;
                                if (v30 != 0) {
                                    v31 = v26->f0x1f8_32;
                                    if ((int32_t)v31 > 0) {
                                        if (v25->f0x18_16 + (uint32_t)v30 > v31) goto L_b34;
                                    }
                                    v32 = v_fsub32x4(v27, *(uint128_u *)((void *)v29 + 48));
                                    v33 = (struct s_1401a0eb0_37 *)sub_1401a1370(v25);
                                    v34 = (void *)sub_14122b490(v33->f0x8_64, v33->f0x10_16, 2);
                                    *(ptr_u *)&local_3f8[32] = v29;
                                    memcpy(local_3a0, v34, 284);
                                    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_3a0, 24,   &v35);
                                    v36 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                                    v37 = (uint128_t)as_u32(as_f32((uint32_t)v35) * as_f32((uint32_t)v35));
                                    v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), v_shuffle32x4(v37, v37, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                        for (;;) {
                                            v39 = *(uint16_u *)(*(uint64_u *)&local_3f8[32] + 24);
                                            if (v39 == 0) break;
                                            if ((uint8_t)sub_140f235b0(v25, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3f8[32] + 16) + ((uint64_t)((uint32_t)v39 - 1) << 3))) == 0) break;
                                        }
                                    }
                                }
                            }
                        L_b34:
                            v19 = a1->f0x1c_32;
                            v28 = v28 + 1;
                            if (v28 >= v19) break;
                        }
                    } else {
                        v40 = 0;
                        for (;;) {
                            sub_140f234a0(*(uint64_u *)(v23 + (v40 << 3)), *(uint64_u *)v25->f0x10_64);
                            v19 = a1->f0x1c_32;
                            v41 = v40 + 1;
                            if (v24 + v40 + 1 >= v19) break;
                            v40 = v41;
                        }
                    }
                }
            }
        }
        v22 = v22 + 1;
        v24 = v24 + 1;
        v23 = v23 + 8;
        if (v22 >= (uint32_t)v19) break;
    }
    sub_1450654c0(a1);
    return;
}

void sub_1401a1250(struct s_1401a1250_0 *a1)
{
    uint64_t v1;

    sub_1401a1280(a1);
    if (a1->f0x1a_16 != 0) {
        v1 = a1->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1401a1280(struct s_1401a1280_0 *a1)
{
    struct s_1401a1390_0 *v1;
    struct s_1401a1280_32 *v2;
    uint32_t v3, v5, v6, v7, v9;
    uint64_t v4, v8, v10;
    bool v11;

    v1 = (struct s_1401a1390_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    sub_1401a1390(v1);
    v2 = *(ptr_u *)&g_1490900a8;
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v6 & 0xffffff;
    v9 = v6 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    a1->f0x20_64 = 0;
    return;
}

uint64_t sub_1401a1370(struct s_1401a1370_0 *a1)
{
    struct s_144fb8980_0 *v1;

    v1 = (struct s_144fb8980_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_144fb8970(v1, a1->f0x28_32, a1->f0x2c_32);
}
