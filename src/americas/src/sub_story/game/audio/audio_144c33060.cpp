#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c33060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_140b478b0.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/audio/audio_144c23c10.h"
#include "americas/src/sub_story/game/audio/audio_144c32fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t class_14670a510::vf14()
{
    struct s_144c33060_32 *v1;
    uint32_t v2, v5, v7, v12, v19, v20, v21;
    struct s_144c33060_33 *v3;
    void *v4, *v8, *v9, *v15, *v16;
    struct s_144c33060_34 *v6;
    uint64_t v10, v11, v17, v18;
    struct s_144c33060_35 *v13;
    int32_t v14;

    v1 = (struct s_144c33060_32 *)this->f0x8_64;
    v2 = v1->f0x3c_32;
    if (v2 == 0) {
        return 2;
    }
    v3 = (struct s_144c33060_33 *)v1->f0x40_64;
    v4 = ((char *)((void *)v3)) + ((uint64_t)v2 << 3);
    do {
        v5 = v3->f0x0_32;
        if (v5 == 0) goto continue_b23;
        v6 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
        if (v6 == NULL) {
            return 5;
        }
        if (v6->f0x20_8 != 1 || v6->f0x21_8 == 1) {
            v7 = v6->f0x14_32;
            if (v7 == 0) {
                return 5;
            }
            v8 = (void *)v6->f0x18_64;
            v9 = *(ptr_u *)&g_14ab83ec0;
            v10 = (uint64_t)v7 << 2;
            v11 = 0;
            for (;;) {
                v12 = *(uint32_u *)(((char *)(v8)) + v11);
                v13 = ((struct s_140049890_34 *)(((char *)(v9)) + v12));
                if (*(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v5) break;
                v11 = v11 + 4;
                if (v10 == v11) {
                    return 5;
                }
            }
        } else {
            v14 = v6->f0x14_32 - 1;
            if (v14 < 0) {
                return 5;
            }
            v15 = (void *)v6->f0x18_64;
            v16 = *(ptr_u *)&g_14ab83ec0;
            v17 = 0;
            v18 = (uint32_t)v14;
            for (;;) {
                v19 = (uint32_t)(v17 + v18) >> 1;
                v20 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2));
                v13 = ((struct s_140049890_34 *)(((char *)(v16)) + v20));
                v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v13 : (uint64_t)v20) + 32);
                if (v21 == v5) break;
                if (v21 > v5) {
                    v18 = v19 - 1;
                } else {
                    v17 = v19 + 1;
                }
                if ((int32_t)v17 > (int32_t)v18) {
                    return 5;
                }
            }
        }
        if (v13 == NULL || v13->f0x19_8 != 1) {
            return 5;
        }
        if (v3->f0x4_8 == 0) {
            sub_144c33640(v5);
        }
    continue_b23:
        v3 = ((struct s_1400554e0_0 *)(((char *)((void *)v3)) + 8));
    } while (v3 != v4);
    return 2;
}

int32_t class_14670a510::vf15()
{
    struct s_144c33170_32 *v1;
    uint32_t v2, v7;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = (struct s_144c33170_32 *)this->f0x8_64;
    v2 = v1->f0x3c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x40_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        v7 = *(uint32_u *)v6;
        if (v7 == 0) goto continue_b5;
        if (*(uint8_t *)(((char *)(v6)) + 4) != 0) goto continue_b5;
        if ((uint8_t)sub_144c33480(v7) == 0) {
            return 2;
        }
    continue_b5:
        v5 = v5 + 8;
    } while (v4 != v5);
    return 0;
}

void class_14670a510::vf16()
{
    struct s_144c331c0_32 *v1;
    uint32_t v2, v7;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = (struct s_144c331c0_32 *)this->f0x8_64;
    v2 = v1->f0x3c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x40_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        v7 = *(uint32_u *)v6;
        if (v7 != 0 && *(uint8_t *)(((char *)(v6)) + 4) == 0) {
            sub_144c332d0(v7);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

void class_14670a510::vf40(uint64_t a2, uint32_t a3)
{
    void *v1, *v7, *v10;
    struct s_144c33210_32 *v2;
    struct s_144c33210_33 *v3;
    struct s_143d1e200_0 *v4;
    struct s_144c33210_34 *v5;
    uint32_t v6, v11;
    uint64_t v8, v9;
    uint64_t local_28;

    if (a3 != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
    v2 = (struct s_144c33210_32 *)local_28;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c33210_33 *)sub_140383930(v2->f0x110_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143d1e200_0 *)sub_144e68150(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_144c33210_34 *)this->f0x8_64;
    v6 = v5->f0x3c_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)v5->f0x40_64;
    v8 = (uint64_t)v6 << 3;
    v9 = 0;
    do {
        v10 = ((char *)(v7)) + v9;
        v11 = *(uint32_u *)v10;
        if (v11 == 0) goto continue_b11;
        if (*(uint8_t *)(((char *)(v10)) + 4) == 0) {
            sub_143d1e490(v4, v11);
        } else {
            sub_143d1e200(v4, v11, 0);
        }
    continue_b11:
        v9 = v9 + 8;
    } while (v8 != v9);
    return;
}

void sub_144c332d0(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v8, v9, v12, v14, v15, v16, v18, v19, v21, v23, v25;
    bool v3, v22, v27, v31;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    uint64_t v17, v20;
    int64_t v24, v26, v28, v29, v30;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14ab4e6f8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14ab4e6f8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14ab4e710;
            if (v4 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_14ab4e6f8))); return;
            }
            v5 = *(ptr_u *)&g_14ab4e718;
            v6 = v4 - 1;
            v7 = (uint8_t)a1 & 0x7f;
            v8 = a1 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = ((char *)(v5)) + (uint64_t)v9 * 208;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 12) != a1) goto continue_144c33428;
                        v16 = (v9 << 4) | v15;
                        if (v16 == -1) {
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14ab4e6f8))); return;
                        }
                        v17 = (uint64_t)v5 + (uint64_t)(v16 >> 4) * 208 + (uint64_t)(v15 & 0xf) * 12 + 20;
                        v18 = atomic_add32(v17, 0xffffffff);
                        sub_140323580(((struct s_14002cd70_36 *)(&g_14ab4e6f8))); return;
                    continue_144c33428:
                        v19 = (v14 - 1) & v14;
                        v14 = v19;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                v8 = v9 + 1;
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_14ab4e6f8))); return;
        }
        v20 = v1;
        v21 = atomic_cas32((uint64_t)&g_14ab4e6f8, v1, v1 + 256);
        v22 = v1 == v21;
        if (v1 != v21) {
            v1 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)*(uint64_u *)&g_14ab4e700 >> 7) & 0xffffff;
        if (v23 != 0) {
            v24 = *(uint64_u *)&g_14ab4e700;
            v25 = v23;
            for (;;) {
                if (v24 < 4294967296) {
                    pause();
                    v24 = *(uint64_u *)&g_14ab4e700;
                } else {
                    v26 = atomic_cas64((uint64_t)&g_14ab4e700, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v27 = v24 == v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b17;
                    v24 = v28;
                }
                if (v25 == 1) break;
                v25 = v25 - 1;
            }
        }
        v29 = *(uint64_u *)&g_14ab4e700;
        do {
            local_38 = v29;
            for (; v29 <= 4294967295; v29 = local_38) {
                if ((uint8_t)sub_140006180(&g_14ab4e700, 1, &local_38) != 0) goto L_b17;
            }
            v30 = atomic_cas64((uint64_t)&g_14ab4e700, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (local_38 != (uint64_t)v29);
    L_b17:
        v1 = v20;
    }
}

int32_t sub_144c33480(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v7, v9, v10, v13, v15, v16, v17, v18, v20, v22, v24;
    bool v3, v21, v26, v30;
    void *v6, *v11, *v14;
    uint128_t v8, v12;
    uint64_t v19;
    int64_t v23, v25, v27, v28, v29;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14ab4e6f8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14ab4e6f8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14ab4e710;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14ab4e6f8)));
                return v5;
            }
            v6 = *(ptr_u *)&g_14ab4e718;
            v7 = v4 - 1;
            v8 = (uint8_t)a1 & 0x7f;
            v9 = a1 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = ((char *)(v6)) + (uint64_t)v10 * 208;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 12) != a1) goto continue_144c335d8;
                        v17 = (v10 << 4) | v16;
                        if (v17 == -1) {
                            v5 = 0;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14ab4e6f8)));
                            return v5;
                        }
                        v5 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(v6)) + (uint64_t)(v17 >> 4) * 208 + (uint64_t)(v16 & 0xf) * 12 + 24) == 2);
                        sub_140323580(((struct s_14002cd70_36 *)(&g_14ab4e6f8)));
                        return v5;
                    continue_144c335d8:
                        v18 = (v15 - 1) & v15;
                        v15 = v18;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
            v5 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(&g_14ab4e6f8)));
            return v5;
        }
        v19 = v1;
        v20 = atomic_cas32((uint64_t)&g_14ab4e6f8, v1, v1 + 256);
        v21 = v1 == v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)*(uint64_u *)&g_14ab4e700 >> 7) & 0xffffff;
        if (v22 != 0) {
            v23 = *(uint64_u *)&g_14ab4e700;
            v24 = v22;
            for (;;) {
                if (v23 < 4294967296) {
                    pause();
                    v23 = *(uint64_u *)&g_14ab4e700;
                } else {
                    v25 = atomic_cas64((uint64_t)&g_14ab4e700, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                    v26 = v23 == v25;
                    v27 = v26 ? v23 : v25;
                    if (v23 == v27) goto L_b17;
                    v23 = v27;
                }
                if (v24 == 1) break;
                v24 = v24 - 1;
            }
        }
        v28 = *(uint64_u *)&g_14ab4e700;
        do {
            local_38 = v28;
            for (; v28 <= 4294967295; v28 = local_38) {
                if ((uint8_t)sub_140006180(&g_14ab4e700, 1, &local_38) != 0) goto L_b17;
            }
            v29 = atomic_cas64((uint64_t)&g_14ab4e700, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
            v30 = v28 == v29;
            v28 = v30 ? v28 : v29;
        } while (local_38 != (uint64_t)v28);
    L_b17:
        v1 = v19;
    }
}

void sub_144c33640(uint32_t a1)
{
    uint64_t v1, v21, v23, v38, v48, v50, v51, v52, v53, v54, v55, v56, v57, v59, v62, v65, v69, v73,
        v75;
    uint32_t v2, v3, v5, v8, v9, v11, v12, v13, v16, v18, v19, v20, v22, v25, v26, v27, v28, v31, v33,
        v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v60, v61, v68, v72, v76,
        v78, v80;
    bool v4, v24, v77, v82, v86;
    void *v6, *v14, *v17, *v29, *v32, *v58, *v63, *v64, *v66, *v67, *v70, *v74;
    uint8_t v7;
    uint128_t v10, v15, v30, v71;
    int64_t v79, v81, v83, v84, v85;
    uint8_t local_80[24];

    v1 = a1;
    v2 = *(uint32_u *)&g_14ab4e6f8;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_14ab4e6f8, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_14ab4e710;
            v6 = *(ptr_u *)&g_14ab4e718;
            v7 = (uint8_t)a1 & 0x7f;
            v8 = (v1 & 0xffffffffffffff00) | v7;
            v9 = a1 >> 7;
            if (v5 == 0) {
                v10 = v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            } else {
                v11 = v5 - 1;
                v10 = v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v12 = v9;
                for (;;) {
                    v13 = v12 & v11;
                    v14 = ((char *)(v6)) + (uint64_t)v13 * 208;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v10));
                    if (v16 != 0) {
                        v17 = ((char *)(v14)) + 16;
                        v18 = (uint16_t)v16;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(((char *)(v17)) + (uint64_t)v19 * 12) != a1) goto continue_144c337b0;
                            v20 = (v13 << 4) | v19;
                            if (v20 == -1) goto break_b26;
                            v21 = (uint64_t)v6 + (uint64_t)(v20 >> 4) * 208 + (uint64_t)(v19 & 0xf) * 12 + 20;
                            *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
                            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab4e6f8))); return;
                        continue_144c337b0:
                            v22 = (v18 - 1) & v18;
                            v18 = v22;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
        break_b26:
            *(uint32_u *)&local_80[16] = v9;
            *(uint32_u *)&local_80[12] = v8;
            *(uint32_u *)&local_80[20] = a1;
            v23 = v5;
            for (;;) {
                v24 = (uint32_t)v23 == 0;
                if (v24) {
                    v25 = 0;
                } else {
                    v26 = v23 - 1;
                    v27 = *(uint32_u *)&local_80[16];
                    for (;;) {
                        v28 = v27 & v26;
                        v29 = ((char *)(v6)) + (uint64_t)v28 * 208;
                        v30 = *(uint128_t *)v29;
                        v31 = movemask8x16(v_eq8x16(v30, v10));
                        if (v31 != 0) {
                            v32 = ((char *)(v29)) + 16;
                            v33 = (uint16_t)v31;
                            do {
                                v34 = ctz32(v33);
                                if (*(uint32_u *)(((char *)(v32)) + (uint64_t)v34 * 12) != (uint32_t)v1) goto continue_144c3383c;
                                v35 = (uint32_t)v23 << 4;
                                v36 = v34 | (v28 << 4);
                                if (v36 == v35) {
                                    sub_140465670(((struct s_14002cd70_36 *)(&g_14ab4e6f8))); return;
                                }
                                v37 = v35 - 1;
                                v38 = v36;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)((uint32_t)v38 >> 4) * 208 + ((uint32_t)v38 & 0xf)))) {
                                        sub_140465670(((struct s_14002cd70_36 *)(&g_14ab4e6f8))); return;
                                    }
                                    if (v37 != (uint32_t)v38) {
                                        v38 = (uint32_t)(v38 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                sub_140465670(((struct s_14002cd70_36 *)(&g_14ab4e6f8))); return;
                            continue_144c3383c:
                                v39 = (v33 - 1) & v33;
                                v33 = v39;
                            } while (v33 != 0);
                        }
                        v40 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        if (v40 != 0) break;
                        v27 = v28 + 1;
                    }
                    v41 = *(uint32_u *)&g_14ab4e714;
                    if (v41 != (uint32_t)v23 * 1392 / 100) {
                        v42 = ctz32(v40);
                        v43 = (uint32_t)v23 << 4;
                        v44 = (v28 << 4) | v42;
                        *(uint8_t *)(((char *)(v29)) + v42) = *(uint32_u *)&local_80[12];
                        *(uint32_u *)&g_14ab4e714 = v41 + 1;
                        if (v44 == v43) {
                            v45 = v43;
                        } else {
                            v46 = v44;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v46 >> 4) * 208 + (v46 & 0xf)))) {
                                    v45 = v46;
                                    goto L_b63;
                                }
                                v47 = v46 + 1;
                                v46 = v47;
                            } while (v43 != v46);
                            v45 = v43;
                        }
                    L_b63:
                        v48 = (uint64_t)v6 + (uint64_t)(v45 >> 4) * 208 + (uint64_t)(v45 & 0xf) * 12;
                        *(uint32_u *)(v48 + 16) = v1;
                        *(uint64_u *)(v48 + 20) = 1;
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14ab4e6f8))); return;
                    }
                    v25 = v41;
                }
                v49 = v25 << 1;
                v50 = mulhi_u64((uint64_t)(v49 < 17 ? 16 : v49) * 100 + 86, 0x2f149902f149903) - 1;
                v51 = (v50 >> 1) | v50;
                v52 = (v51 >> 2) | v51;
                v53 = (v52 >> 4) | v52;
                v54 = (v53 >> 8) | v53;
                v55 = ((v54 >> 16) | v54) + 1;
                v56 = v55 >> 4;
                v57 = v56 * 208;
                v58 = (void *)sub_144d9c140(16, v57);
                *(ptr_u *)&g_14ab4e718 = v58;
                *(uint32_u *)&g_14ab4e710 = (uint32_t)(v55 >> 4);
                v59 = 0;
                do {
                    *(uint64_u *)(((char *)(v58)) + v59) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v58)) + v59 + 8) = 0x8080808080808080;
                    v59 = v59 + 208;
                } while (v57 != v59);
                if (!v24) {
                    v60 = v56 + 0x1ffffff;
                    v61 = v56 - 1;
                    v62 = (uint64_t)(uint32_t)v23 * 208 + (uint64_t)v6;
                    v63 = v6;
                    do {
                        v64 = ((char *)(v63)) + 16;
                        v65 = 0;
                        do {
                            v66 = ((char *)(v63)) + v65;
                            if (sub_overflow_s8(0, *(uint8_t *)v66)) goto continue_b46;
                            v67 = ((char *)(v64)) + v65 * 12;
                            v68 = *(uint32_u *)v67;
                            v69 = (v68 >> 7) & v60;
                            for (;;) {
                                v70 = ((char *)(v58)) + v69 * 208;
                                v71 = *(uint128_t *)v70;
                                v72 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                                if (v72 != 0) break;
                                v69 = ((uint32_t)v69 + 1) & v61;
                            }
                            v73 = ctz32(v72);
                            *(uint8_t *)(((char *)(v70)) + v73) = (uint8_t)v68 & 0x7f;
                            v74 = ((char *)(v70)) + v73 * 12;
                            *(uint32_u *)(((char *)(v74)) + 24) = *(uint32_u *)(((char *)(v67)) + 8);
                            *(uint64_u *)(((char *)(v74)) + 16) = *(uint64_u *)v67;
                            *(uint8_t *)v66 = 128;
                        continue_b46:
                            v65 = v65 + 1;
                        } while (v65 != 16);
                        v63 = ((char *)(v63)) + 208;
                    } while ((uint64_t)v63 != v62);
                }
                v1 = *(uint32_u *)&local_80[20];
                if (v6 == NULL) {
                    v6 = v58;
                    v23 = (uint32_t)(v55 >> 4);
                } else {
                    sub_144d9c130(((uint64_t)(v6)));
                    v6 = *(ptr_u *)&g_14ab4e718;
                    v23 = *(uint32_u *)&g_14ab4e710;
                }
            }
        } else {
            v75 = v2;
            v76 = atomic_cas32((uint64_t)&g_14ab4e6f8, v2, v2 + 0x10000);
            v77 = v2 == v76;
            if (v2 != v76) {
                v2 = v77 ? v75 : (uint64_t)v76;
                continue;
            }
            v78 = ((uint32_t)*(uint64_u *)&g_14ab4e708 >> 7) & 0xffffff;
            if (v78 != 0) {
                v79 = *(uint64_u *)&g_14ab4e708;
                v80 = v78;
                for (;;) {
                    if (v79 < 4294967296) {
                        pause();
                        v79 = *(uint64_u *)&g_14ab4e708;
                    } else {
                        v81 = atomic_cas64((uint64_t)&g_14ab4e708, (uint64_t)v79, (uint64_t)(v79 + -4294967296));
                        v82 = v79 == v81;
                        v83 = v82 ? v79 : v81;
                        if (v79 == v83) goto L_b17;
                        v79 = v83;
                    }
                    if (v80 == 1) break;
                    v80 = v80 - 1;
                }
            }
            v84 = *(uint64_u *)&g_14ab4e708;
            do {
                *(uint64_u *)local_80 = v84;
                for (; v84 <= 4294967295; v84 = *(uint64_u *)local_80) {
                    if ((uint8_t)sub_140006180(&g_14ab4e708, 1, local_80) != 0) goto L_b17;
                }
                v85 = atomic_cas64((uint64_t)&g_14ab4e708, (uint64_t)v84, (uint64_t)(v84 + -4294967296));
                v86 = v84 == v85;
                v84 = v86 ? v84 : v85;
            } while (*(uint64_u *)local_80 != (uint64_t)v84);
        L_b17:
            v2 = v75;
        }
    }
}
