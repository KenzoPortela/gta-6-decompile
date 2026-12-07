#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419b4e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409df7f0.h"
#include "americas/src/sub_story/game/scene/scene_141330560.h"
#include "americas/src/sub_story/game/audio/RawStreamer.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1419b4e50(void *a1, struct s_1419b4e50_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    uint8_t v5;

    do {
        v1 = sub_1419b50f0(a1, a2);
        sub_1419b4ec0(a2);
        v2 = a2->f0x9c008_32;
        if (a2->f0x9c004_32 - v2 + a2->f0x9c000_32 != 0) {
            v3 = v2;
            continue;
        }
        v4 = a2->f0xa0150_32;
        v5 = a2->f0xa014c_32 - v4 + a2->f0xa0148_32 != 0;
        if (__builtin_expect(!!(((uint8_t)v1 & v5) != 0), 0)) {
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        } else {
            v3 = sub_1401784d0(a2->f0xa41a0_64);
        }
    } while (a2->f0xa41a8_8 != 0);
    return v3;
}

void sub_1419b4ec0(struct s_1419b4ec0_0 *a1)
{
    void *v1, *v13, *v14, *v18, *v21, *v23, *v25, *v26;
    int32_t v2, v3, v4, v5, v6, v7, v8, v10, v24, v27, v28, v29, v30, v32, v33, v34, v35;
    bool v9, v36;
    uint64_t v11, v12, v16, v17, v19, v22, v31, v37;
    uint8_t v15;
    struct s_1419b4ec0_32 *v20;

    if (a1->f0x9c02c_32 == a1->f0x9c030_32) {
        return;
    }
    v1 = (void *)a1 + 56;
    v2 = 0;
    for (;;) {
        if (a1->f0x9c02c_32 != a1->f0x9c030_32) {
            v3 = a1->f0x9c028_32;
            v4 = v3 - 1;
            do {
                v5 = a1->f0x9c02c_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(a1->f0x9c038_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&a1->f0x9c02c_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = (uint64_t)(v10 & v4) << 2;
                    v2 = *(uint32_u *)(a1->f0x9c040_64 + v11);
                    *(uint32_u *)(a1->f0x9c038_64 + v11) = v5 + v3;
                    goto L_b9;
                }
            } while (v6 <= v7);
            continue;
        }
    L_b9:
        if (v2 == 0) break;
        v12 = (uint64_t)(uint16_t)v2 * 312;
        v13 = (void *)a1 + v12;
        v14 = v13 + 304;
        v15 = *(uint8_t *)v14;
        if (v15 == 0) {
            v16 = 0;
        } else {
            v17 = (uint32_t)v15 << 4;
            v18 = v1 + v12;
            v16 = 0;
            v19 = 0;
            do {
                v16 = v16 + *(uint64_u *)(v18 + v19);
                v19 = v19 + 16;
            } while (v17 != v19);
        }
        v20 = (struct s_1419b4ec0_32 *)a1->f0xa4190_64;
        sub_1413315f0(v20, *(uint64_u *)v13, *(uint32_u *)(v13 + 8));
        v21 = v13 + 40;
        v22 = *(uint64_u *)v21;
        v20->f0x8_64 = v22;
        v20->f0x0_64 = *(uint64_u *)(v13 + 32);
        *(v256_u *)&v20->f0x10_64 = v256(0, 0, 0, 0);
        if (v22 != 0) {
            v23 = v13 + 48;
            v24 = 0;
            while (v20->f0x28_64 != v16) {
                if (v20->f0x20_64 == 0) {
                    v25 = v23 + ((uint64_t)v24 << 4);
                    v20->f0x18_64 = *(uint64_u *)v25;
                    v20->f0x20_64 = *(uint64_u *)(v25 + 8);
                    v24 = v24 + 1;
                }
                v20->f0x31_8 = v24 == *(uint8_t *)v14;
                if ((uint8_t)sub_141330a50(v20) == 0) {
                    __trap("bp");
                }
                if (v20->f0x10_64 == *(uint64_u *)v21) break;
            }
        }
        sub_1409df7f0(v20);
        ((fn_t)*(uint64_u *)(v13 + 16))(*(uint64_u *)(v13 + 24), 0, 0, 0, 0);
        v26 = (void *)a1 + 0x9c000;
        v27 = a1->f0x9c008_32 - a1->f0x9c004_32;
        for (;;) {
            v28 = *(uint32_u *)v26;
            if (v27 < v28) {
                v29 = v28;
                v30 = v29 - 1;
                v31 = a1->f0x9c008_32;
                for (;;) {
                    v32 = *(uint32_u *)(a1->f0x9c010_64 + ((uint64_t)((uint32_t)v31 & v30) << 2));
                    if (v32 != (uint32_t)v31) {
                        v33 = a1->f0x9c008_32;
                        if (v32 < (uint32_t)v31) goto continue_1419b509e;
                        v31 = v33;
                    } else {
                        v34 = v31 + 1;
                        v35 = atomic_cas32((uint64_t)&a1->f0x9c008_32, (uint32_t)v31, v34);
                        v36 = (uint32_t)v31 == v35;
                        v31 = v36 ? v31 : (uint64_t)v35;
                        if (v36) {
                            v37 = (uint64_t)((uint32_t)v31 & v30) << 2;
                            *(uint32_u *)(a1->f0x9c018_64 + v37) = v2;
                            *(uint32_u *)(a1->f0x9c010_64 + v37) = v34;
                            break;
                        }
                    }
                }
            }
            if (a1->f0x9c02c_32 != a1->f0x9c030_32) break;
            return;
        continue_1419b509e:
            v27 = v33 - a1->f0x9c004_32;
        }
    }
    return;
}

int8_t sub_1419b50f0(void *a1, struct s_1419b50f0_1 *a2)
{
    void *v1, *v2, *v15, *v17, *v19, *v20, *v21, *v22, *v23, *v24, *v27, *v29, *v31, *v32, *v33, *v38;
    uint32_t v3, v5, v6, v7, v8, v9, v10, v12, v14, v28, v30, v34, v35, v36, v39, v40, v41, v42, v46,
        v47, v48, v49, v50, v52, v53, v54, v55, v59;
    uint16_t v4;
    bool v11, v43, v56;
    uint64_t v13, v18, v26, v37, v44, v45, v51, v57, v58;
    uint8_t v16;
    struct s_1419b50f0_34 *v25;

    v1 = (void *)a2 + 0xa0048;
    v2 = a1 + 8;
    for (;;) {
    continue_b1:
        if (__builtin_expect(!!(*(int32_u *)&g_147bc7f98 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_147bc7f98);
            if (*(uint32_u *)&g_147bc7f98 == -1) {
                *(uint32_u *)&g_147bc7f94 = 0;
                sub_1455db934(&g_147bc7f98);
            }
        }
        v3 = *(uint32_u *)&g_147bc7f94;
        if (v3 != 0) {
            v4 = v3;
        } else {
            for (;;) {
            continue_b8:
                if (a2->f0xa0174_32 != a2->f0xa0178_32) {
                    v5 = a2->f0xa0170_32;
                    v6 = v5 - 1;
                    for (;;) {
                        v7 = a2->f0xa0174_32;
                        v8 = v7 + 1;
                        v9 = *(uint32_u *)(a2->f0xa0180_64 + ((uint64_t)(v7 & v6) << 2));
                        if (v9 != v8) goto continue_1419b5180;
                        v10 = atomic_cas32((uint64_t)&a2->f0xa0174_32, v7, v8);
                        v11 = v7 == v10;
                        v12 = v11 ? (uint64_t)v7 : (uint64_t)v10;
                        if (v11) {
                            v13 = (uint64_t)(v12 & v6) << 2;
                            *(uint32_u *)&g_147bc7f94 = *(uint32_u *)(a2->f0xa0188_64 + v13);
                            *(uint32_u *)(a2->f0xa0180_64 + v13) = v7 + v5;
                            goto L_b11;
                        }
                    continue_1419b5180:
                        if (v8 > v9) goto continue_b8;
                    }
                }
            L_b11:
                v14 = *(uint32_u *)&g_147bc7f94;
                if (v14 != 0) {
                    v4 = v14;
                    break;
                }
                return 1;
            }
        }
        v15 = v1 + ((uint32_t)v4 << 5);
        if (*(uint8_t *)(v15 + 26) == 1) {
            v16 = 0;
            break;
        }
        v17 = v15 + 8;
        v18 = *(uint64_u *)(v15 + 16);
        v19 = v2 + (uint64_t)*(uint16_u *)v17 * 568;
        v20 = v19 + 88;
        v21 = *(ptr_u *)v20;
        v22 = v19 + 4;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 126))(v21, 0x286030a358a789fb, *(uint32_u *)v22)   != 0) {
            sub_142a8b740(v19, v15, v18);
        } else {
            v23 = *(ptr_u *)v20;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 126))(v23, 0xa096526ac706b66b, *(uint32_u *)v22)   != 0) {
                sub_142a8b740(v19, v15, v18);
            }
        }
        v24 = v19 + 388;
        v25 = (struct s_1419b50f0_34 *)a2->f0xa4198_64;
        if (*(uint32_u *)v24 == 0) {
            *(v256_u *)&v25->f0x18_64 = v256(0, 0, 0, 0);
            *(v256_u *)v25 = v256(0, 0, 0, 0);
            sub_1413315f0(v25, *(uint64_u *)v20, *(uint32_u *)v22);
        }
        v26 = *(uint64_u *)v15;
        v25->f0x8_64 = v26;
        v25->f0x0_64 = v18;
        if (v26 != 0) {
            v27 = v19 + 104;
            while (v25->f0x28_64 != *(uint32_u *)(v19 + 392)) {
                if (v25->f0x20_64 == 0) {
                    v28 = *(uint32_u *)v24;
                    v29 = v27 + ((uint64_t)v28 << 4);
                    v25->f0x18_64 = *(uint64_u *)v29;
                    v25->f0x20_64 = *(uint64_u *)(v29 + 8);
                    *(uint32_u *)v24 = v28 + 1;
                }
                if (*(uint8_t *)(v15 + 25) == 1 && *(uint32_u *)v24 == *(uint32_u *)(v19 + 96)) {
                    v25->f0x31_8 = 1;
                }
                if ((uint8_t)sub_141330a50(v25) == 0) {
                    __trap("bp");
                }
                if (v25->f0x8_64 == 0) break;
            }
        }
        if (*(uint8_t *)(v15 + 25) == 1) {
            sub_1409df7f0(v25);
            sub_142a8b7e0(v19);
            *(uint64_u *)(v19 + 40) = 0xffffffffffffffff;
            *(uint64_u *)(v19 + 32) = 0;
            v30 = *(uint32_u *)v17;
            if (v30 != 0) {
                v31 = (void *)((uint64_t)a1 + 0x11e310);
                v32 = (void *)((uint64_t)a1 + 0x11e30c);
                v33 = (void *)((uint64_t)a1 + 0x11e308);
                v34 = *(uint32_u *)v33;
                if (*(uint32_u *)v31 - *(uint32_u *)v32 < v34) {
                    v35 = v34;
                    do {
                        v36 = v35 - 1;
                        v37 = *(uint32_u *)v31;
                        for (;;) {
                            v38 = (void *)((uint64_t)a1 + 0x11e318);
                            v39 = *(uint32_u *)(*(uint64_u *)v38 + ((uint64_t)((uint32_t)v37 & v36) << 2));
                            if (v39 != (uint32_t)v37) {
                                v40 = *(uint32_u *)v31;
                                if (v39 < (uint32_t)v37) break;
                                v37 = v40;
                            } else {
                                v41 = v37 + 1;
                                v42 = atomic_cas32((uint64_t)v31, (uint32_t)v37, v41);
                                v43 = (uint32_t)v37 == v42;
                                v37 = v43 ? v37 : (uint64_t)v42;
                                if (v43) {
                                    v44 = (uint64_t)((uint32_t)v37 & v36) << 2;
                                    *(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x11e320) + v44) = v30;
                                    v45 = *(uint64_u *)v38 + v44;
                                    (void)(atomic_xchg32(v45, v41));
                                    goto L_b40;
                                }
                            }
                        }
                        v46 = *(uint32_u *)v33;
                        v35 = v46;
                    } while (v40 - *(uint32_u *)v32 < v35);
                }
            }
        }
    L_b40:
        v47 = *(uint32_u *)&g_147bc7f94;
        if (v47 == 0) {
            *(uint32_u *)&g_147bc7f94 = 0;
        } else {
            v48 = a2->f0xa0148_32;
            if (a2->f0xa0150_32 - a2->f0xa014c_32 >= v48) {
                *(uint32_u *)&g_147bc7f94 = 0;
            } else {
                v49 = v48;
                do {
                    v50 = v49 - 1;
                    v51 = a2->f0xa0150_32;
                    for (;;) {
                        v52 = *(uint32_u *)(a2->f0xa0158_64 + ((uint64_t)((uint32_t)v51 & v50) << 2));
                        if (v52 != (uint32_t)v51) {
                            v53 = a2->f0xa0150_32;
                            if (v52 < (uint32_t)v51) break;
                            v51 = v53;
                        } else {
                            v54 = v51 + 1;
                            v55 = atomic_cas32((uint64_t)&a2->f0xa0150_32, (uint32_t)v51, v54);
                            v56 = (uint32_t)v51 == v55;
                            v51 = v56 ? v51 : (uint64_t)v55;
                            if (v56) {
                                v57 = (uint64_t)((uint32_t)v51 & v50) << 2;
                                *(uint32_u *)(a2->f0xa0160_64 + v57) = v47;
                                v58 = a2->f0xa0158_64 + v57;
                                (void)(atomic_xchg32(v58, v54));
                                *(uint32_u *)&g_147bc7f94 = 0;
                                goto continue_b1;
                            }
                        }
                    }
                    v59 = a2->f0xa0148_32;
                    v49 = v59;
                } while (v53 - a2->f0xa014c_32 < v49);
                *(uint32_u *)&g_147bc7f94 = 0;
            }
        }
    }
    return v16;
}
