#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a7e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/audio/audio_1440c8bc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/vfx/vfx_14574cb80.h"

void sub_1412a7e50(struct s_1412a7e50_0 *a1)
{
    struct s_1412a7e50_32 *v1;

    a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_1499a8118;
    v1 = (struct s_1412a7e50_32 *)a1->f0xb10_64;
    if (v1 != NULL && v1->f0x48_32 != 0) {
        if ((uint8_t)sub_14574cb80(v1) == 0) {
            sub_140f97fe0(a1, 0, 0, 0);
        }
    }
    sub_1412a7eb0(a1); return;
}

void sub_1412a7eb0(struct s_1412a7eb0_0 *a1)
{
    void *v1, *v3, *v4, *v21, *v23, *v26, *v30, *v34, *v39;
    int32_t v2, v19, v20, v24, v25, v28, v29, v32, v33, v37, v38;
    struct s_1412a7eb0_32 *v5;
    uint64_t v6, v12, v16, v17, v22, v27, v31, v35, v40, v41;
    uint32_t v7, v9, v14, v15, v18, v36;
    struct s_1412a7eb0_33 *v8;
    struct s_1412a7eb0_34 *v10;
    uint8_t v11;
    uint16_t v13;
    uint8_t local_1a8[64];
    uint8_t local_148[258];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(v1 + 48) != 3) {
        return;
    }
    if ((int32_t)a1->f0x590_32 <= 0) {
        return;
    }
    *(uint32_u *)&local_1a8[56] = 8;
    v2 = a1->f0x588_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)a1->f0x580_64;
    v4 = NULL;
    for (;;) {
        v5 = *(ptr_u *)(v3 + ((uint64_t)v4 << 3));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if ((uint64_t)v2 == (uint64_t)v4) {
            return;
        }
    }
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = (struct s_1412a7eb0_33 *)v5->f0x8_64;
        if (v5->f0x14_8 == 0 && v8 != NULL) {
            if ((a1->f0x10_8 & 8) != 0) {
                *(uint64_u *)&local_1a8[48] = v6;
                v9 = v8->f0x30_32;
                if ((v9 & 0x1600) == 0) {
                    v6 = *(uint64_u *)&local_1a8[48];
                } else {
                    v10 = (struct s_1412a7eb0_34 *)sub_144f661b0(v1, 1);
                    if (v10 == NULL) {
                        v6 = *(uint64_u *)&local_1a8[48];
                    } else if ((uint8_t)sub_1412a82e0(v10, v8->f0x8_32) == 0) {
                        v6 = *(uint64_u *)&local_1a8[48];
                    } else {
                        if ((v9 >> 9) & 1) {
                            v6 = *(uint64_u *)&local_1a8[48];
                            v5->f0x10_32 = *(uint32_u *)&g_14abbef40;
                            v11 = 1;
                            goto L_b14;
                        }
                        if ((v9 >> 10) & 1) {
                            v12 = sub_14134c740(v10, 0, 0, 0, 0);
                            v8 = (struct s_1412a7eb0_33 *)v5->f0x8_64;
                            if ((uint8_t)v12 == 0) {
                                v6 = *(uint64_u *)&local_1a8[48];
                                v5->f0x10_32 = *(uint32_u *)&g_14abbef40;
                                v11 = 1;
                                goto L_b14;
                            }
                            v13 = v8->f0x30_32;
                        } else {
                            v13 = v9;
                        }
                        if ((v13 >> 12) & 1) {
                            if ((v10->f0x150_8 & 0x40) == 0) {
                                v6 = *(uint64_u *)&local_1a8[48];
                                v5->f0x10_32 = *(uint32_u *)&g_14abbef40;
                                v11 = 1;
                                goto L_b14;
                            }
                            v6 = *(uint64_u *)&local_1a8[48];
                        } else {
                            v6 = *(uint64_u *)&local_1a8[48];
                        }
                    }
                }
                v11 = 0;
            } else {
                v11 = 0;
            }
        L_b14:
            if (v8->f0x28_64 != 0) {
                v14 = v5->f0x10_32;
                v15 = *(uint32_u *)&g_14abbef40;
                *(uint64_u *)&local_1a8[48] = v6;
                v16 = sub_144dc06d0(v14, v15);
                if ((uint32_t)v16 > v8->f0x20_32) {
                    if ((a1->f0x10_8 & 8) != 0) {
                        v6 = *(uint64_u *)&local_1a8[48];
                        goto L_b15;
                    }
                    *(uint16_u *)local_148 = 0;
                    *(uint8_t *)&local_148[2] = 1;
                    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                    *(uint16_u *)&local_148[72] = 0;
                    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_148[112] = 0;
                    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                    sub_144ed0120(local_148, 0, v1);
                    if ((uint8_t)sub_14519fae0(*(uint64_u *)(v5->f0x8_64 + 40), local_148) != 0) {
                        v17 = *(uint64_u *)&local_1a8[48];
                        v18 = v17 + 1;
                        *(uint32_u *)&local_1a8[60] = v18;
                        *(uint32_u *)(local_1a8 + ((uint64_t)(uint32_t)v17 << 2) + 64) = v5->f0x0_32;
                        v5 = (struct s_1412a7eb0_32 *)v5->f0x18_64;
                        if (v5 != NULL) {
                            v7 = v18;
                            goto L_b72;
                        }
                        v19 = a1->f0x588_32;
                        v20 = (uint64_t)v4 + 1;
                        if (v20 >= v19) {
                            v7 = v18;
                            goto L_b72;
                        }
                        v21 = (void *)a1->f0x580_64;
                        v22 = (int64_t)v20 + 1;
                        for (;;) {
                            v5 = *(ptr_u *)(v21 + (v22 << 3) - 8);
                            if (v5 != NULL) {
                                v7 = v18;
                                v4 = (void *)(v22 - 1);
                                goto L_b72;
                            }
                            if ((int64_t)v22 < v19) {
                                v22 = v22 + 1;
                            } else {
                                break;
                            }
                        }
                        v7 = v18;
                        v4 = (void *)(v22 - 1);
                        goto L_b72;
                    }
                    v8 = (struct s_1412a7eb0_33 *)v5->f0x8_64;
                }
                v6 = *(uint64_u *)&local_1a8[48];
            }
        L_b15:
            v23 = (void *)v8->f0x0_64;
            if (v11 != 0) {
                VTCALL(v23, 4)(v8, v1, 0);
                v5 = (struct s_1412a7eb0_32 *)v5->f0x18_64;
                if (v5 != NULL) goto L_b73;
                v24 = a1->f0x588_32;
                v25 = (uint64_t)v4 + 1;
                if (v25 >= v24) goto L_b25;
                v26 = (void *)a1->f0x580_64;
                v27 = (int64_t)v25 + 1;
                for (;;) {
                    v5 = *(ptr_u *)(v26 + (v27 << 3) - 8);
                    if (v5 != NULL) {
                        v4 = (void *)(v27 - 1);
                        goto L_b25;
                    }
                    if ((int64_t)v27 < v24) {
                        v27 = v27 + 1;
                    } else {
                        break;
                    }
                }
                v4 = (void *)(v27 - 1);
                goto L_b25;
            }
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v23, 6))(v8, v1)   != 0) {
                if ((v5->f0x15_8 & 1) == 0) {
                    v8 = (struct s_1412a7eb0_33 *)v5->f0x8_64;
                    if (((uint32_t)v8->f0x30_16 & 0x180) == 0) goto L_b18;
                }
                v5 = (struct s_1412a7eb0_32 *)v5->f0x18_64;
                if (v5 != NULL) goto L_b73;
                v28 = a1->f0x588_32;
                v29 = (uint64_t)v4 + 1;
                if (v29 >= v28) goto L_b73;
                v30 = (void *)a1->f0x580_64;
                v31 = (int64_t)v29 + 1;
                for (;;) {
                    v5 = *(ptr_u *)(v30 + (v31 << 3) - 8);
                    if (v5 != NULL) break;
                    if ((int64_t)v31 < v28) {
                        v31 = v31 + 1;
                    } else {
                        break;
                    }
                }
                v4 = (void *)(v31 - 1);
                goto L_b73;
            }
            v8 = (struct s_1412a7eb0_33 *)v5->f0x8_64;
        }
    L_b18:
        if (v8->f0x1c_32 != 0) {
            v5 = (struct s_1412a7eb0_32 *)v5->f0x18_64;
            if (v5 != NULL) goto L_b25;
            v32 = a1->f0x588_32;
            v33 = (uint64_t)v4 + 1;
            if (v33 >= v32) goto L_b25;
            v34 = (void *)a1->f0x580_64;
            v35 = (int64_t)v33 + 1;
            for (;;) {
                v5 = *(ptr_u *)(v34 + (v35 << 3) - 8);
                if (v5 != NULL) break;
                if ((int64_t)v35 >= v32) {
                    v4 = (void *)(v35 - 1);
                    goto L_b25;
                }
                v35 = v35 + 1;
            }
            v4 = (void *)(v35 - 1);
            goto L_b25;
        }
        v36 = v6 + 1;
        *(uint32_u *)&local_1a8[60] = v36;
        *(uint32_u *)(local_1a8 + ((uint64_t)(uint32_t)v6 << 2) + 64) = v5->f0x0_32;
        v5 = (struct s_1412a7eb0_32 *)v5->f0x18_64;
        if (v5 != NULL) {
            v7 = v36;
        } else {
            v37 = a1->f0x588_32;
            v38 = (uint64_t)v4 + 1;
            if (v38 >= v37) {
                v7 = v36;
            } else {
                v39 = (void *)a1->f0x580_64;
                v40 = (int64_t)v38 + 1;
                for (;;) {
                    v5 = *(ptr_u *)(v39 + (v40 << 3) - 8);
                    if (v5 != NULL) {
                        v7 = v36;
                        break;
                    }
                    if ((int64_t)v40 >= v37) {
                        v7 = v36;
                        v4 = (void *)(v40 - 1);
                        goto L_b72;
                    }
                    v40 = v40 + 1;
                }
                v4 = (void *)(v40 - 1);
            }
        }
    L_b72:
        v6 = v7;
    L_b73:
    L_b25:
        if (v5 != NULL) continue;
        if (v7 == 0) break;
        v41 = 0;
        for (;;) {
            sub_1440c8bc0(a1, *(uint32_u *)(local_1a8 + (v41 << 2) + 64));
            v41 = v41 + 1;
            if (v7 == v41) {
                return;
            }
        }
    }
    return;
}

int8_t sub_1412a82e0(void *a1, uint32_t a2)
{
    return sub_1404deaa0(a1 + 2024, a2);
}
