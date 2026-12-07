#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140225900.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t sub_1402254e0(struct s_1402254e0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v7;
    struct s_1402254e0_35 *v3;
    void *v4;
    uint32_t v5, v9;
    struct s_1402254e0_32 *v6;
    struct s_1402254e0_33 *v8;
    struct s_1402254e0_34 *v10;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    v2 = a3;
    if (v1 != 3) {
        if (v1 != 4) {
            return 0;
        }
        v3 = (struct s_1402254e0_35 *)sub_144eaa5a0(a1->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (void *)v3->f0x348_64;
        if (v4 == NULL) {
            return 0;
        }
        a1 = (struct s_1402254e0_0 *)VCALL(v4, 11)(v4);
        if (a1 == NULL) {
            return 0;
        }
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_1402254e0_32 *)sub_144dd7510(v5);
    if (v6 == NULL) {
        return 0;
    }
    if ((uint8_t)a3 == 0) {
        v7 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        if ((uint8_t)sub_1402258a0(a1) != 0) {
            return 0;
        }
        v8 = (struct s_1402254e0_33 *)v6->f0x20_64;
        if (v8 == NULL) {
            v7 = (v2 & 0xffffffffffffff00) | 1;
        } else {
            v9 = v8->f0x408_32 & 0x4000000;
            v7 = (v2 & 0xffffffffffffff00) | (uint8_t)(v9 == 0);
            if (v9 != 0) {
                return v7;
            }
        }
    }
    if (a2 == 0) {
        return v7;
    }
    v10 = (struct s_1402254e0_34 *)sub_144dd7540(v5);
    if (v10 != NULL) {
        if ((uint8_t)sub_145234ca0(v10, 0) != 0) {
            return 0;
        }
        if ((v10->f0x12_8 & 0x20) != 0) {
            return 0;
        }
        v7 = 0;
    }
    return (v7 & 0xffffffffffffff00) | 1;
}

int32_t sub_1402255d0(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v5, v6, v8, v11, v13, v14, v16, v17, v19, v21, v23, v31, v33, v34;
    bool v4, v15, v20, v25, v29, v32, v37, v41;
    uint64_t v7, v18, v30;
    uint8_t v9, v10;
    struct s_1402255d0_32 *v12;
    int64_t v22, v24, v26, v27, v28, v35, v36, v38, v39, v40;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a1;
    v1 = *(uint32_u *)&g_1490982b8;
    v2 = a2;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_1490982b8, v1, v1 + 1);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? (uint64_t)v1 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_1490972ac;
            if ((((uint32_t)a2 == 0) | (v5 == 0)) == 0) {
                v6 = v5 - 1;
                v7 = v6 & (uint32_t)a2;
                v8 = *(uint32_u *)(g_1490972b4 + (v7 << 3));
                v9 = v8 != 0;
                v10 = v9;
                if (((v8 != (uint32_t)a2) & v9) == 1) {
                    do {
                        v7 = (uint32_t)(((v7 << 3) + 8) >> 3) & v6;
                        v11 = *(uint32_u *)(g_1490972b4 + (v7 << 3));
                        v10 = v11 != 0;
                    } while (v11 != 0 && v11 != (uint32_t)a2);
                }
                if (v10 != 0) {
                    sub_140323580(&g_1490982b8);
                    v12 = *(ptr_u *)&local_50[8];
                    v13 = v12->f0xb0_32;
                    for (;;) {
                        if ((v13 & 0x1ff0000) == 0) {
                            v14 = atomic_cas32((uint64_t)&v12->f0xb0_32, v13, v13 + 1);
                            v15 = v13 == v14;
                            if (v13 == v14) {
                                v16 = *(uint32_u *)(g_1490972b8 + (v7 << 3));
                                v17 = ((uint64_t)&g_1490972ac & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(*(uint64_u *)&local_50[8] + ((uint64_t)(v16 >> 5) << 2) + 144) >> (v16 & 0x1f)) & 1);
                                sub_140323580((void *)v12 + 176);
                                return v17;
                            }
                            v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                        } else {
                            v18 = v13;
                            v19 = atomic_cas32((uint64_t)&v12->f0xb0_32, v13, v13 + 256);
                            v20 = v13 == v19;
                            if (v13 != v19) {
                                v13 = v20 ? v18 : (uint64_t)v19;
                                continue;
                            }
                            v21 = ((uint32_t)v12->f0xb8_64 >> 7) & 0xffffff;
                            if (v21 != 0) {
                                v22 = v12->f0xb8_64;
                                v23 = v21;
                                for (;;) {
                                    if (v22 < 4294967296) {
                                        pause();
                                        v22 = v12->f0xb8_64;
                                    } else {
                                        v24 = atomic_cas64((uint64_t)&v12->f0xb8_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                                        v25 = v22 == v24;
                                        v26 = v25 ? v22 : v24;
                                        if (v22 == v26) goto L_b40;
                                        v22 = v26;
                                    }
                                    if (v23 == 1) break;
                                    v23 = v23 - 1;
                                }
                            }
                            v27 = v12->f0xb8_64;
                            do {
                                *(uint64_u *)local_50 = v27;
                                for (; v27 <= 4294967295; v27 = *(uint64_u *)local_50) {
                                    if ((uint8_t)sub_140006180((void *)v12 + 184, 1, local_50) != 0) goto L_b40;
                                }
                                v28 = atomic_cas64((uint64_t)&v12->f0xb8_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                                v29 = v27 == v28;
                                v27 = v29 ? v27 : v28;
                            } while (*(uint64_u *)local_50 != (uint64_t)v27);
                        L_b40:
                            v13 = v18;
                        }
                    }
                }
            }
            sub_140323580(&g_1490982b8);
            if (*(uint32_u *)&g_1490972b0 != *(uint32_u *)&g_1490972ac * 75 / 100) {
                return 0;
            }
            return sub_1427a8b60(*(uint64_u *)&local_50[8] + 200, 0x2f77d9, 3, (uint32_t)a2);
        }
        v30 = v1;
        v31 = atomic_cas32((uint64_t)&g_1490982b8, v1, v1 + 256);
        v32 = v1 == v31;
        if (v1 != v31) {
            v1 = v32 ? v30 : (uint64_t)v31;
            continue;
        }
        v33 = ((uint32_t)*(uint64_u *)&g_1490982c0 >> 7) & 0xffffff;
        if (v33 == 0) {
            v34 = v33;
        } else {
            v35 = *(uint64_u *)&g_1490982c0;
            v2 = v33;
            for (;;) {
                if (v35 < 4294967296) {
                    pause();
                    v35 = *(uint64_u *)&g_1490982c0;
                } else {
                    v36 = atomic_cas64((uint64_t)&g_1490982c0, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                    v37 = v35 == v36;
                    v38 = v37 ? v35 : v36;
                    if (v35 == v38) goto L_b17;
                    v35 = v38;
                }
                v34 = v2 - 1;
                if (v2 == 1) break;
                v2 = v34;
            }
        }
        v39 = *(uint64_u *)&g_1490982c0;
        for (;;) {
            *(uint64_u *)local_50 = v39;
            for (; v39 <= 4294967295; v39 = *(uint64_u *)local_50, v34 = __clobbered_rdx) {
                if ((uint8_t)sub_140006180(&g_1490982c0, 1, local_50) != 0) {
                    v2 = __clobbered_rdx;
                    goto L_b17;
                }
            }
            v40 = atomic_cas64((uint64_t)&g_1490982c0, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
            v41 = v39 == v40;
            v39 = v41 ? v39 : v40;
            if (*(uint64_u *)local_50 == (uint64_t)v39) {
                v2 = v34;
                break;
            }
        }
    L_b17:
        v1 = v30;
    }
}

int32_t sub_1402258a0(struct s_1402258a0_0 *a1)
{
    struct s_1402258a0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1402258a0_32 *)sub_144e58980(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_144eb3780(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = sub_1450e1d80(v2 + 64, a1);
            return sub_140225900(v1, (uint32_t)v3);
        }
    }
    return 0;
}
