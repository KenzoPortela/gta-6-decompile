#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eef70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/task/ai_1404bf820.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bfe90.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/network/network_14120ddb0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9bb0.h"

int8_t sub_1432eef70(struct s_1432eef70_0 *a1, struct s_1432eef70_1 *a2, struct s_1432eef70_2 *a3, void *a4)
{
    uint32_t v1, v3, v8, v15, v16, v17, v18, v19, v22, v24, v26, v31, v38, v39, v40, v41, v42, v46, v65,
        v68, v73;
    struct s_1432eef70_33 *v2;
    void *v4, *v5, *v11, *v12, *v27, *v28, *v34, *v35, *v45, *v49, *v50, *v51, *v52, *v53, *v54, *v55,
        *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v66, *v69, *v74;
    uint64_t v6, v7, v13, v14, v20, v21, v23, v29, v30, v36, v37, v43, v44, v47, v48, v67, v70, v71, v72,
        v75, v76, v77;
    struct s_1432eef70_34 *v9;
    int32_t v10, v33;
    struct s_1432eef70_37 *v25;
    struct s_1432eef70_38 *v32;
    uint32_t local_204;
    uint8_t local_200[4];
    uint8_t local_1fc[4];
    uint8_t local_1f8[24];
    uint8_t local_1d8[32];
    uint8_t local_1b8[320];
    uint8_t local_78[32];
    uint8_t local_58[20];

    if (a2->f0x0_64 == 0) {
        v1 = a1->f0x8_32;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_14aae38b8;
            if (v2 != NULL) {
                if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
                    v3 = v2->f0x14_32;
                    if (v3 == 0) goto L_1432ef3ba;
                    v4 = (void *)v2->f0x18_64;
                    v5 = *(ptr_u *)&g_14ab83ec0;
                    v6 = (uint64_t)v3 << 2;
                    v7 = 0;
                    for (;;) {
                        v8 = *(uint32_u *)(v4 + v7);
                        v9 = v5 + v8;
                        if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v1) break;
                        v7 = v7 + 4;
                        if (v6 == v7) goto L_1432ef3ba;
                    }
                } else {
                    v10 = v2->f0x14_32 - 1;
                    if (v10 < 0) goto L_1432ef3ba;
                    v11 = (void *)v2->f0x18_64;
                    v12 = *(ptr_u *)&g_14ab83ec0;
                    v13 = 0;
                    v14 = (uint32_t)v10;
                    for (;;) {
                        v15 = (uint32_t)(v13 + v14) >> 1;
                        v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
                        v9 = v12 + v16;
                        v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                        if (v17 == v1) break;
                        if (v17 > v1) {
                            v14 = v15 - 1;
                        } else {
                            v13 = v15 + 1;
                        }
                        if ((int32_t)v13 > (int32_t)v14) goto L_1432ef3ba;
                    }
                }
                if (v9 != NULL && v9->f0x19_8 == 1) {
                    sub_1418999c0(local_1d8, v9);
                    a3->f0x10_64 = *(uint64_u *)&local_1d8[16];
                    *(uint128_u *)a3 = *(uint128_u *)local_1d8;
                    if ((void *)local_1d8 != a3) {
                        v18 = *(uint32_u *)&local_1d8[28];
                        v19 = *(uint32_u *)&local_1d8[24];
                        if (((v19 > 40) | (v18 == 0)) == 0) {
                            memcpy((void *)a3 + 32, local_1b8, (uint64_t)v18 << 3);
                        }
                        a3->f0x18_32 = v19;
                        a3->f0x1c_32 = v18;
                        *(uint64_u *)&local_1d8[24] = 40;
                    }
                    sub_140af4480((void *)a3 + 352, local_78);
                    a3->f0x170_64 = *(uint64_u *)&local_78[16];
                    a3->f0x178_16 = *(uint16_u *)&local_78[24];
                    a3->f0x17c_32 = *(uint32_u *)&local_78[28];
                    sub_1404bfe90((void *)a3 + 384, local_58);
                    a3->f0x190_32 = *(uint32_u *)&local_58[16];
                    *(uint32_u *)&local_58[4] = 0;
                    v20 = *(uint64_u *)&local_58[8];
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                    *(uint32_u *)local_58 = 0;
                    *(uint64_u *)&local_58[8] = 0;
                    *(uint32_u *)&local_78[4] = 0;
                    v21 = *(uint64_u *)&local_78[8];
                    if (v21 != 0) {
                        sub_144d9c130(v21);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v22 = a1->f0x34_32;
                    v23 = (uint64_t)local_200;
                    goto L_b31;
                }
            }
        }
    L_1432ef3ba:
        v24 = a1->f0x10_32;
        if (v24 == 0) {
            return 0;
        }
        v25 = *(ptr_u *)&g_14999f118;
        if (v25 == NULL) {
            return 0;
        }
        if (v25->f0x20_8 != 1 || v25->f0x21_8 == 1) {
            v26 = v25->f0x14_32;
            if (v26 == 0) {
                return 0;
            }
            v27 = (void *)v25->f0x18_64;
            v28 = *(ptr_u *)&g_14ab83ec0;
            v29 = (uint64_t)v26 << 2;
            v30 = 0;
            for (;;) {
                v31 = *(uint32_u *)(v27 + v30);
                v32 = v28 + v31;
                if (*(uint32_u *)((v31 != 0 ? (uint64_t)v32 : (uint64_t)v31) + 32) == v24) break;
                v30 = v30 + 4;
                if (v29 == v30) {
                    return 0;
                }
            }
        } else {
            v33 = v25->f0x14_32 - 1;
            if (v33 < 0) {
                return 0;
            }
            v34 = (void *)v25->f0x18_64;
            v35 = *(ptr_u *)&g_14ab83ec0;
            v36 = 0;
            v37 = (uint32_t)v33;
            for (;;) {
                v38 = (uint32_t)(v36 + v37) >> 1;
                v39 = *(uint32_u *)(v34 + ((uint64_t)v38 << 2));
                v32 = v35 + v39;
                v40 = *(uint32_u *)((v39 != 0 ? (uint64_t)v32 : (uint64_t)v39) + 32);
                if (v40 == v24) break;
                if (v40 > v24) {
                    v37 = v38 - 1;
                } else {
                    v36 = v38 + 1;
                }
                if ((int32_t)v36 > (int32_t)v37) {
                    return 0;
                }
            }
        }
        if (v32 == NULL || v32->f0x19_8 != 1) {
            return 0;
        }
        if (a1->f0x14_8 == 1) {
            sub_145ed9bb0(local_1f8, v32, a1->f0x18_32);
        } else {
            sub_1404bf820(local_1f8, v32);
        }
        sub_1404bfe40(local_1d8, local_1f8);
        a3->f0x10_64 = *(uint64_u *)&local_1d8[16];
        *(uint128_u *)a3 = *(uint128_u *)local_1d8;
        if ((void *)local_1d8 != a3) {
            v41 = *(uint32_u *)&local_1d8[28];
            v42 = *(uint32_u *)&local_1d8[24];
            if (((v42 > 40) | (v41 == 0)) == 0) {
                memcpy((void *)a3 + 32, local_1b8, (uint64_t)v41 << 3);
            }
            a3->f0x18_32 = v42;
            a3->f0x1c_32 = v41;
            *(uint64_u *)&local_1d8[24] = 40;
        }
        sub_140af4480((void *)a3 + 352, local_78);
        a3->f0x170_64 = *(uint64_u *)&local_78[16];
        a3->f0x178_16 = *(uint16_u *)&local_78[24];
        a3->f0x17c_32 = *(uint32_u *)&local_78[28];
        sub_1404bfe90((void *)a3 + 384, local_58);
        a3->f0x190_32 = *(uint32_u *)&local_58[16];
        *(uint32_u *)&local_58[4] = 0;
        v43 = *(uint64_u *)&local_58[8];
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
        *(uint32_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 0;
        *(uint32_u *)&local_78[4] = 0;
        v44 = *(uint64_u *)&local_78[8];
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_204 = a1->f0x34_32;
        sub_14120ddb0(a4, a3, &local_204);
        v45 = *(ptr_u *)&local_1f8[16];
        v46 = *(uint32_u *)&local_1f8[8];
        if (v46 == 0) {
            v47 = v46;
        } else {
            v47 = ((uint64_t)v46 << 4) + ((uint64_t)v46 << 6);
            v48 = 0;
            do {
                v49 = v45 + v48;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = v49 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = v49 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = v49 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = v49 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = v49 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = v49 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = v49 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = v49 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v58 = v49 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                }
                v59 = v49 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                    *(uint8_t *)v59 = 128;
                }
                v60 = v49 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                    *(uint8_t *)v60 = 128;
                }
                v61 = v49 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                    *(uint8_t *)v61 = 128;
                }
                v62 = v49 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                    *(uint8_t *)v62 = 128;
                }
                v63 = v49 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                    *(uint8_t *)v63 = 128;
                }
                v64 = v49 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                    *(uint8_t *)v64 = 128;
                }
                v48 = v48 + 80;
            } while (v47 != v48);
        }
        if (v45 == NULL) {
            return 1;
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v45,   &v47);
        return 1;
    }
    a3->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)a3 = *(uint128_u *)a2;
    if ((void *)a2 == a3) {
        a3->f0x178_16 = a2->f0x178_16;
        a3->f0x170_64 = a2->f0x170_64;
        a3->f0x17c_32 = a2->f0x17c_32;
    } else {
        a3->f0x1c_32 = 0;
        v65 = a2->f0x1c_32;
        if (v65 != 0) {
            v66 = (void *)a2 + 32;
            v67 = (uint64_t)v65 << 3;
            if (a3->f0x18_32 < v65) {
                a3->f0x18_32 = v65;
            }
            memcpy((void *)a3 + 32, v66, v67);
            a3->f0x1c_32 = v65;
        }
        a3->f0x164_32 = 0;
        v68 = a2->f0x164_32;
        if (v68 != 0) {
            v69 = (void *)a2->f0x168_64;
            v70 = (uint64_t)v68 << 3;
            if (a3->f0x160_32 < v68) {
                v71 = a3->f0x168_64;
                if (v71 != 0) {
                    sub_144d9c130(v71);
                }
                a3->f0x168_64 = 0;
                a3->f0x160_32 = 0;
                v72 = sub_144d9c140(8, v70);
                a3->f0x168_64 = v72;
                if (v72 == 0) {
                    __trap("bp");
                }
                a3->f0x160_32 = v68;
            }
            memcpy(a3->f0x168_64, v69, v70);
            a3->f0x164_32 = v68;
        }
        a3->f0x178_16 = a2->f0x178_16;
        a3->f0x170_64 = a2->f0x170_64;
        a3->f0x17c_32 = a2->f0x17c_32;
        a3->f0x184_32 = 0;
        v73 = a2->f0x184_32;
        if (v73 != 0) {
            v74 = (void *)a2->f0x188_64;
            v75 = (uint64_t)v73 << 5;
            if (a3->f0x180_32 < v73) {
                v76 = a3->f0x188_64;
                if (v76 != 0) {
                    sub_144d9c130(v76);
                }
                a3->f0x188_64 = 0;
                a3->f0x180_32 = 0;
                v77 = sub_144d9c140(16, v75);
                a3->f0x188_64 = v77;
                if (v77 == 0) {
                    __trap("bp");
                }
                a3->f0x180_32 = v73;
            }
            memcpy(a3->f0x188_64, v74, v75);
            a3->f0x184_32 = v73;
        }
    }
    a3->f0x190_32 = a2->f0x190_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = a1->f0x34_32;
    v23 = (uint64_t)local_1fc;
L_b31:
    *(uint32_u *)v23 = v22;
    ((void (*)(FD_ANYARGS))sub_14120ddb0)(a4, a3, v23,   &v47);
    return 1;
}
