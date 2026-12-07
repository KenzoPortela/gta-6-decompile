#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416eafc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/audio/audio_140323870.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2630.h"
#include "americas/src/sub_story/game/script/script_140810c50.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3110.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/weapons/weapons_1415097b0.h"
#include "americas/src/sub_story/game/scene/scene_1415836a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141907ef0.h"
#include "americas/src/sub_story/game/network/network_141a51120.h"
#include "americas/src/sub_story/game/script/script_141fbc9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/audio/audio_1429edae0.h"
#include "americas/src/sub_story/game/audio/audio_1429edc30.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/stats/stats_145ebf930.h"

void sub_1416eafc0(struct s_1416eb0f0_0 *a1)
{
    int32_t v1;
    uint16_t v2, v3, v7, v9, v11;
    uint64_t v4, v5, v6, v8;
    bool v10;

    sub_1416eb300(a1);
    v1 = *(uint16_u *)&g_147bc502e;
    if ((int32_t)(*(uint16_u *)&g_147bc502a - (uint32_t)*(uint16_u *)&g_147bc5028 + v1) % v1 != 0) {
        sub_141907ef0(&g_147bc5018);
    }
    v2 = *(uint16_u *)&g_147bc5046;
    if ((int32_t)(*(uint16_u *)&g_147bc5042 - (uint32_t)*(uint16_u *)&g_147bc5040 + v2) % v2 != 0) {
        v3 = *(uint16_u *)&g_147bc5040;
        if (v3 != *(uint16_u *)&g_147bc5044) {
            v4 = v3;
            v5 = v2;
            do {
                v6 = *(uint64_u *)&g_147bc5030 + (uint64_t)(uint16_t)v4 * 168;
                ((fn_t)*(uint64_u *)(v6 + 144))((v6 + 15) & 0xfffffffffffffff0, v4, v5);
                v5 = *(uint16_u *)&g_147bc5046;
                v7 = *(uint16_u *)&g_147bc5040;
                for (;;) {
                    v8 = v7;
                    v4 = (v8 + 1) % v5;
                    v9 = atomic_cas16((uint64_t)&g_147bc5040, v7, (uint16_t)v4);
                    v10 = v7 == v9;
                    v11 = v10 ? v8 : (uint64_t)v9;
                    if (v7 != v11) {
                        v7 = v11;
                    } else {
                        break;
                    }
                }
            } while (*(uint16_u *)&g_147bc5044 != (uint16_t)v4);
        }
    }
    sub_1416eb180(a1);
    sub_1416eb0f0(a1);
    sub_1416eb220((void *)a1 + 5616);
    sub_1416eb500(a1);
    sub_1416eb940(a1);
    sub_1416eb3e0(a1);
    sub_1416ebf90(a1);
    sub_1416eb680(a1); return;
}

void sub_1416eb0f0(struct s_1416eb0f0_0 *a1)
{
    uint32_t v1, v2, v3, v4;
    int32_t v5;
    void *v6;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13048_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v2 = v1;
    for (;;) {
        v3 = v2 - 1;
        a1->f0x13048_32 = v3;
        v4 = a1->f0x13044_32;
        v5 = v4 == 399 ? 0 : v4 + 1;
        a1->f0x13044_32 = v5;
        v6 = (void *)a1 + (((int64_t)v5 << 7) + ((int64_t)v5 << 3));
        if (*(uint8_t *)(v6 + 0x5c40) != 0) {
            v2 = v3;
        } else {
            ((fn_t)*(uint64_u *)(v6 + 0x5c28))(((uint64_t)v6 + 0x5bcf) & 0xfffffffffffffff0, 3);
            v2 = a1->f0x13048_32;
        }
        if (v2 == 0) break;
    }
    sub_144d9dab0(&g_149df78b0); return;
}

void sub_1416eb180(struct s_1416eb180_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = a1->f0x15e8_32;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)v1 != 0) {
        v2 = (uint8_t)v1 < 3 ? (uint32_t)(uint8_t)v1 : 3;
        do {
            sub_14546c500();
            *(ptr_u *)local_58 = &local_60;
            *(ptr_u *)&local_58[8] = (void *)sub_1429edc30;
            *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
            local_60 = (uint64_t)a1;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_141a51120(local_58, (__clobbered_rdx & 0xffffffffffffff00) | 16, 0);
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}

void sub_1416eb220(struct s_1416eb220_0 *a1)
{
    void *v1;
    struct s_1416eb220_32 *v2;
    uint32_t v3, v5, v6, v7, v8, v10;
    uint64_t v4, v9, v11;

    v1 = (void *)a1 + 9744;
    sub_140004b40(v1);
    if (a1->f0x4_32 == 0) {
        sub_144d9dab0(v1); return;
    }
    v2 = (struct s_1416eb220_32 *)a1->f0x8_64;
    do {
        if (v2->f0x90_8 != 1) {
            v3 = v2->f0x0_32;
            if (v3 == -1) {
                v4 = 2;
            } else {
                v5 = *(uint32_u *)&g_14abbef40;
                v6 = v2->f0x88_32;
                v7 = v2->f0x8c_32;
                v8 = v5 < v6 ? 0 : v5 - v6;
                if (v7 != 0) {
                    if (v8 > v7) {
                        v4 = 5;
                        goto L_b11;
                    }
                }
                v9 = v2->f0x30_64;
                if (v9 == 0) {
                    v4 = 3;
                } else {
                    v10 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v9))(((uint64_t)v2 + 23) & 0xfffffffffffffff0, v3);
                    if (v10 == 0) {
                        v2 = (void *)v2 + 152;
                        continue;
                    }
                    v4 = v10;
                }
            }
        L_b11:
            v11 = v2->f0x70_64;
            if (v11 != 0) {
                ((fn_t)v11)(((uint64_t)v2 + 87) & 0xfffffffffffffff0, v2->f0x0_32, v4);
            }
        }
        sub_1429edae0(a1, v2);
    } while ((uint64_t)v2 != (uint64_t)a1->f0x4_32 * 152 + a1->f0x8_64);
    sub_144d9dab0(v1); return;
}

void sub_1416eb300(struct s_1416eb300_0 *a1)
{
    uint32_t v1, v4;
    struct s_1416eb300_32 *v2;
    uint64_t v3, v6, v7, v8;
    void *v5;
    int32_t v9, v11;
    bool v10;
    uint32_t local_44;

    sub_140004b40(&g_149df78b0);
    if (a1->f0x13110_16 == 0) {
        *(uint8_t *)&g_147bc4ffd = 0;
        sub_144d9dab0(&g_149df78b0); return;
    }
    v1 = 0;
    v2 = (void *)a1 + 0x13100;
    do {
        v3 = v2->f0x8_64 + (uint64_t)v1 * 112;
        if (*(uint32_u *)(v3 + 52) == 0) goto continue_b6;
        v4 = *(uint32_u *)(v3 + 68);
        if (v4 == 0) goto continue_b6;
        v5 = *(ptr_u *)(v3 + 72);
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = *(uint64_u *)(v5 + v7);
            sub_140019da0(*(uint32_u *)(v3 + 60), &local_44);
            sub_1415836a0(sub_144f61f30(local_44), v8);
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b6:
        v9 = v1 + 1;
        *(uint32_u *)(v3 + 68) = 0;
        v10 = v9 >= v2->f0x10_16;
        v11 = v10 ? 0 : v9;
        v2 = v10 ? NULL : v2;
        v1 = v11;
    } while (((v2 != NULL) | (v1 != 0)) != 0);
    *(uint8_t *)&g_147bc4ffd = 0;
    sub_144d9dab0(&g_149df78b0); return;
}

void sub_1416eb3e0(struct s_1416eb3e0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v9;
    uint64_t v6, v7, v8, v10;
    bool v12;

    sub_140004b40(&g_149df78b0);
    if (a1->f0x24afc_32 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v1 = a1->f0x130f0_32;
    v2 = (void *)a1->f0x130f8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 656;
    v7 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (v7 == v6) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v8 = v6 + 16;
    v9 = v2 + 8;
    v10 = v7 + 16;
    do {
        sub_142a10c00(v9 + v10);
        if (v4 == v3) {
            v11 = v3;
            goto continue_b17;
        }
        v11 = v4 + 1;
        for (;;) {
            v12 = v11 == v3;
            if (v11 >= v3) {
                if (v12) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 656 + (v11 & 0xf)))) goto continue_b17;
            v11 = v11 + 1;
        }
        v11 = v3;
    continue_b17:
        v10 = (uint64_t)(v11 >> 4) * 656 + (v11 & 0xf) * 40 + 16;
        v4 = v11;
    } while (v10 != v8);
    sub_144d9dab0(&g_149df78b0); return;
}

void sub_1416eb500(struct s_1416eb500_0 *a1)
{
    void *v1, *v3, *v12, *v16, *v18, *v20, *v21;
    int32_t v2, v8, v13;
    struct s_1416eb500_33 *v4;
    uint32_t v5, v6, v7, v10, v22;
    uint8_t v9;
    uint64_t v11, v17;
    struct s_1416eb500_34 *v14;
    uint16_t v15;
    int64_t v19;

    v1 = (void *)a1 + 0x13158;
    sub_140004b40(v1);
    v2 = a1->f0x24ac0_32;
    if (v2 < 1) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1 + 0x13178;
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v5 = 0;
    do {
        v6 = a1->f0x24ac0_32;
        if (v6 == 0) {
            sub_144d9dab0(v1); return;
        }
        a1->f0x24ac0_32 = v6 - 1;
        v7 = a1->f0x24abc_32;
        v8 = v7 == 499 ? 0 : v7 + 1;
        a1->f0x24abc_32 = v8;
        v9 = v4->f0x11b0_8;
        v10 = v4->f0x11b4_32;
        v11 = v4->f0x11b8_64;
        v12 = v3 + (int64_t)v8 * 144;
        v13 = *(uint32_u *)(v12 + 8);
        v14 = (struct s_1416eb500_34 *)((void * (*)(FD_ANYARGS))sub_14546c500)(v9);
        sub_140004b40(&g_149df78b0);
        v15 = v14->f0x13110_16;
        if (v15 != 0) {
            v16 = (void *)v14->f0x13108_64;
            v17 = v15;
            v18 = v16;
            v19 = v15;
            do {
                v17 = v17 >> 1;
                v20 = v18 + v17 * 112;
                if (*(int32_u *)v20 < v13) {
                    v17 = ~v17 + v19;
                    v18 = v20 + 112;
                }
                v19 = v17;
            } while (v19 > 0);
            if ((uint64_t)v18 != (uint64_t)v16 + (uint64_t)v15 * 112 && *(uint32_u *)v18 == (uint32_t)v13) {
                v21 = v18 + 8;
                goto continue_b11;
            }
        }
        v21 = NULL;
    continue_b11:
        sub_144d9dab0(&g_149df78b0);
        v4->f0x11b0_8 = 3;
        v4->f0x11b4_32 = v13;
        v4->f0x11b8_64 = (uint64_t)v21;
        sub_1415097b0(a1, v12);
        v22 = v5 + 1;
        v4->f0x11b0_8 = v9;
        v4->f0x11b4_32 = v10;
        v4->f0x11b8_64 = v11;
        v5 = v22;
    } while (v5 != (uint32_t)v2);
    sub_144d9dab0(v1); return;
}

void sub_1416eb680(struct s_1416eb680_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v12, v13, v23, v24, v25, v26;
    void *v2, *v17, *v18, *v20, *v22;
    uint64_t v6, v10, v19, v27;
    struct s_1416eb680_34 *v7;
    uint8_t v8;
    struct s_1416eb680_33 *v11;
    int32_t v14;
    struct s_1416eb680_35 *v15;
    uint16_t v16;
    int64_t v21;

    sub_140004b40(&g_149df78b0);
    if (a1->f0x24acc_32 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v1 = a1->f0x24ac8_32;
    v2 = (void *)a1->f0x24ad0_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 336 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 336 + (v4 & 0xf) * 20;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 336) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v8 = v7->f0x11b0_8;
    v9 = v7->f0x11b4_32;
    v10 = v7->f0x11b8_64;
    v11 = v2 + (v6 + 16);
    v12 = v3;
    do {
        v13 = v11->f0x0_32;
        v14 = v11->f0x10_32;
        v15 = (struct s_1416eb680_35 *)sub_14546c500();
        sub_140004b40(&g_149df78b0);
        v16 = v15->f0x13110_16;
        if (v16 == 0) {
            v17 = NULL;
        } else {
            v18 = (void *)v15->f0x13108_64;
            v19 = v16;
            v20 = v18;
            v21 = v16;
            do {
                v19 = v19 >> 1;
                v22 = v20 + v19 * 112;
                if (*(int32_u *)v22 < v14) {
                    v19 = ~v19 + v21;
                    v20 = v22 + 112;
                }
                v21 = v19;
            } while (v21 > 0);
            if ((uint64_t)v20 == (uint64_t)v18 + (uint64_t)v16 * 112) {
                v17 = NULL;
            } else if (*(uint32_u *)v20 != (uint32_t)v14) {
                v17 = NULL;
            } else {
                v17 = v20 + 8;
            }
        }
        sub_144d9dab0(&g_149df78b0);
        v7->f0x11b0_8 = 3;
        v7->f0x11b4_32 = v14;
        v7->f0x11b8_64 = (uint64_t)v17;
        if ((uint32_t)sub_142a06e00(a1, v13, v11->f0x10_32, v11->f0x8_32, v11->f0xc_32) < 4) {
            if (v4 != v12) {
                for (;;) {
                    v23 = v4 + 1;
                    if (v23 >= v12) {
                        if (v23 == v12) break;
                        v4 = v23;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v23 >> 4) * 336 + (v23 & 0xf)))) {
                            v4 = v23;
                            goto continue_b34;
                        }
                        v4 = v23;
                    }
                }
                v4 = v12;
            } else {
                v12 = v4;
            }
        } else {
            if (v4 != v12) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 336 + (v4 & 0xf)))) break;
                    v24 = v4 + 1;
                    if (v12 == v24) {
                        v4 = v12;
                        break;
                    }
                    v4 = v24;
                }
            }
            sub_14299d880((void *)a1 + 0x24ac8, v4);
            v2 = (void *)a1->f0x24ad0_64;
            v25 = a1->f0x24ac8_32 << 4;
            if (v4 == v25) {
                v12 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 336 + (v4 & 0xf)))) {
                        v12 = v25;
                        break;
                    }
                    v26 = v4 + 1;
                    if (v25 == v26) {
                        v12 = v25;
                        v4 = v12;
                        break;
                    }
                    v4 = v26;
                }
            }
        }
    continue_b34:
        v7->f0x11b0_8 = v8;
        v27 = (uint64_t)(v4 >> 4) * 336 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 20;
        v7->f0x11b4_32 = v9;
        v7->f0x11b8_64 = v10;
        v11 = (struct s_1416eb680_33 *)(v27 + 16);
    } while (v27 != (uint64_t)(a1->f0x24ac8_32 & 0xfffffff) * 336 + a1->f0x24ad0_64);
    sub_144d9dab0(&g_149df78b0); return;
}

void sub_1416eb940(struct s_1416eb940_0 *a1)
{
    struct s_1416eb940_33 *v1, *v59, *v61, *v62, *v76, *v78, *v79, *v85, *v86;
    struct s_1416eb940_34 *v2;
    void *v3, *v13, *v18, *v27, *v30, *v33, *v38, *v47, *v50, *v53, *v69, *v70, *v72, *v74, *v81, *v88;
    uint32_t v4, v5, v15, v17, v19, v23, v25, v26, v29, v31, v32, v34, v36, v37, v39, v40, v43, v45, v46,
        v49, v51, v52, v54, v56, v65, v80, v87;
    uint64_t v6, v10, v20, v21, v22, v41, v42, v58, v60, v66, v71, v75, v77, v82, v83, v84, v89, v90;
    struct s_1416eb940_35 *v7;
    uint16_t v8, v68;
    struct s_1416eb940_36 *v9, *v11;
    int64_t v12, v73;
    struct s_1416eb940_37 *v14;
    int32_t v16, v63;
    uint128_t v24, v28, v44, v48;
    struct s_1416eb940_40 *v35;
    bool v55;
    struct s_1416eb940_38 *v57;
    uint8_t v64;
    struct s_1416eb940_39 *v67;

    sub_140004b40(&g_149df78b0);
    if (a1->f0x24adc_32 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v1 = (struct s_1416eb940_33 *)a1->f0x24ae0_64;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = (void *)v1 + 144;
    do {
        v4 = v1->f0x0_32;
        v5 = v1->f0x8_32;
        sub_140004b40(&g_149df78b0);
        if (v5 != 0) {
            v6 = v5;
        } else {
            v6 = v2->f0x11b4_32;
        }
        v7 = (struct s_1416eb940_35 *)sub_14546c500();
        sub_140004b40(&g_149df78b0);
        v8 = v7->f0x13110_16;
        if (v8 == 0) {
            sub_144d9dab0(&g_149df78b0);
            v6 = 0;
            v4 = 0;
        } else {
            v9 = (struct s_1416eb940_36 *)v7->f0x13108_64;
            v10 = v8;
            v11 = v9;
            v12 = v8;
            do {
                v10 = v10 >> 1;
                v13 = (void *)v11 + v10 * 112;
                if (*(int32_u *)v13 < (int32_t)v6) {
                    v10 = ~v10 + v12;
                    v11 = v13 + 112;
                }
                v12 = v10;
            } while (v12 > 0);
            if ((uint64_t)v11 == (uint64_t)v9 + (uint64_t)v8 * 112) {
                sub_144d9dab0(&g_149df78b0);
                v6 = 0;
                v4 = 0;
            } else if (v11->f0x0_32 != (uint32_t)v6) {
                sub_144d9dab0(&g_149df78b0);
                v6 = 0;
                v4 = 0;
            } else {
                sub_144d9dab0(&g_149df78b0);
                v14 = (struct s_1416eb940_37 *)sub_14546c500();
                sub_140004b40(&g_149df78b0);
                v15 = v14->f0x130f0_32;
                if (v15 == 0) {
                    sub_144d9dab0(&g_149df78b0);
                    v6 = 0;
                } else {
                    v16 = v11->f0xc_32;
                    v17 = v11->f0x8_32;
                    v18 = (void *)v14->f0x130f8_64;
                    v19 = v15 - 1;
                    v20 = (int64_t)v16 << 32;
                    v21 = ((v20 >> 33) ^ (v20 + v17)) * 0xff51afd7ed558ccd;
                    v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
                    v23 = (v22 >> 33) ^ v22;
                    v24 = (uint8_t)v23 & 0x7f;
                    v25 = v23 >> 7;
                    for (;;) {
                        v26 = v25 & v19;
                        v27 = v18 + (uint64_t)v26 * 656;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v29 != 0) {
                            v30 = v27 + 16;
                            v31 = (uint16_t)v29;
                            do {
                                v32 = ctz32(v31);
                                v33 = v30 + (uint64_t)v32 * 40;
                                if (*(uint32_u *)v33 != v17 || *(uint32_u *)(v33 + 4) != (uint32_t)v16) goto continue_1416ebaf8;
                                v34 = (v26 << 4) | v32;
                                sub_144d9dab0(&g_149df78b0);
                                if (v34 == -1) {
                                    v6 = 0;
                                    goto L_b21;
                                }
                                v35 = *(ptr_u *)(v18 + (uint64_t)(v34 >> 4) * 656 + (uint64_t)(v32 & 0xf) * 40 + 24);
                                if (v35 == NULL) {
                                    v6 = 0;
                                    goto L_b21;
                                }
                                if (v35->f0x15_8 != 0) goto L_b21;
                                v6 = 0;
                                goto L_b21;
                            continue_1416ebaf8:
                                v36 = (v31 - 1) & v31;
                                v31 = v36;
                            } while (v31 != 0);
                        }
                        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                        v25 = v26 + 1;
                    }
                    sub_144d9dab0(&g_149df78b0);
                    v6 = 0;
                }
            }
        }
    L_b21:
        v37 = a1->f0x13050_32;
        v38 = (void *)a1->f0x13058_64;
        if (v37 == 0) {
            v39 = 0xffffffff;
        } else {
            v40 = v37 - 1;
            v41 = (((uint32_t)v6 >> 1) ^ (v4 | (v6 << 32))) * 0xff51afd7ed558ccd;
            v42 = ((v41 >> 33) ^ v41) * 0xc4ceb9fe1a85ec53;
            v43 = (v42 >> 33) ^ v42;
            v44 = (uint8_t)v43 & 0x7f;
            v45 = v43 >> 7;
            for (;;) {
                v46 = v45 & v40;
                v47 = v38 + (uint64_t)v46 * 208;
                v48 = *(uint128_t *)v47;
                v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v49 != 0) {
                    v50 = v47 + 16;
                    v51 = (uint16_t)v49;
                    do {
                        v52 = ctz32(v51);
                        v53 = v50 + (uint64_t)v52 * 12;
                        if (*(uint32_u *)v53 == v4 && *(uint32_u *)(v53 + 4) == (uint32_t)v6) {
                            v39 = v52 | (v46 << 4);
                            goto break_b31;
                        }
                        v54 = (v51 - 1) & v51;
                        v51 = v54;
                    } while (v51 != 0);
                }
                if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) {
                    v39 = 0xffffffff;
                    break;
                }
                v45 = v46 + 1;
            }
        }
    break_b31:
        v55 = v39 == -1;
        v56 = *(uint32_u *)(v55 ? (uint64_t)&g_147bc51c8 : (v55 ? 0 : (uint64_t)v38 + (uint64_t)(v39 >> 4) * 208 + (uint64_t)(v39 & 0xf) * 12 + 16) + 8);
        sub_144d9dab0(&g_149df78b0);
        v57 = (struct s_1416eb940_38 *)sub_140ee3110(a1, v56);
        if (v57 == NULL) {
            v58 = a1->f0x24adc_32;
            v59 = (struct s_1416eb940_33 *)a1->f0x24ae0_64;
            v60 = v58 * 144 + (uint64_t)v59;
            if ((uint64_t)v3 != v60) {
                v61 = v1;
                for (;;) {
                    v62 = (void *)v61 + 144;
                    sub_145ebf930(v61, v62);
                    if ((uint64_t)v61 + 288 == v60) break;
                    v61 = v62;
                }
                v58 = a1->f0x24adc_32;
                v59 = (struct s_1416eb940_33 *)a1->f0x24ae0_64;
            }
        } else {
            if ((uint8_t)sub_140810c50(v57->f0x38_32) != 0 && v57->f0x44_32 == 3) {
                v63 = v1->f0x8_32;
                v64 = v2->f0x11b0_8;
                v65 = v2->f0x11b4_32;
                v66 = v2->f0x11b8_64;
                v67 = (struct s_1416eb940_39 *)((void * (*)(FD_ANYARGS))sub_14546c500)((uint8_t)v65);
                sub_140004b40(&g_149df78b0);
                v68 = v67->f0x13110_16;
                if (v68 == 0) {
                    v69 = NULL;
                } else {
                    v70 = (void *)v67->f0x13108_64;
                    v71 = v68;
                    v72 = v70;
                    v73 = v68;
                    do {
                        v71 = v71 >> 1;
                        v74 = v72 + v71 * 112;
                        if (*(int32_u *)v74 < v63) {
                            v71 = ~v71 + v73;
                            v72 = v74 + 112;
                        }
                        v73 = v71;
                    } while (v73 > 0);
                    if ((uint64_t)v72 == (uint64_t)v70 + (uint64_t)v68 * 112) {
                        v69 = NULL;
                    } else if (*(uint32_u *)v72 != (uint32_t)v63) {
                        v69 = NULL;
                    } else {
                        v69 = v72 + 8;
                    }
                }
                sub_144d9dab0(&g_149df78b0);
                v2->f0x11b0_8 = 3;
                v2->f0x11b4_32 = v63;
                v2->f0x11b8_64 = (uint64_t)v69;
                sub_142a11c30(a1, v57);
                v75 = a1->f0x24adc_32;
                v76 = (struct s_1416eb940_33 *)a1->f0x24ae0_64;
                v77 = v75 * 144 + (uint64_t)v76;
                if ((uint64_t)v3 != v77) {
                    v78 = v1;
                    for (;;) {
                        v79 = (void *)v78 + 144;
                        sub_145ebf930(v78, v79);
                        if ((uint64_t)v78 + 288 != v77) {
                            v78 = v79;
                        } else {
                            break;
                        }
                    }
                    v75 = a1->f0x24adc_32;
                    v76 = (struct s_1416eb940_33 *)a1->f0x24ae0_64;
                }
                v80 = (uint32_t)v75 - 1;
                a1->f0x24adc_32 = v80;
                v81 = (void *)v76 + (uint64_t)v80 * 144;
                v82 = *(uint64_u *)(v81 + 136);
                if (v82 != 0) {
                    ((fn_t)v82)(((uint64_t)v81 + 103) & 0xfffffffffffffff0);
                }
                v83 = *(uint64_u *)(v81 + 80);
                if (v83 != 0) {
                    ((fn_t)v83)(((uint64_t)v81 + 31) & 0xfffffffffffffff0);
                }
                v2->f0x11b0_8 = v64;
                v2->f0x11b4_32 = v65;
                v2->f0x11b8_64 = v66;
                continue;
            }
            v58 = a1->f0x24adc_32;
            v59 = (struct s_1416eb940_33 *)a1->f0x24ae0_64;
            v84 = v58 * 144 + (uint64_t)v59;
            if ((uint64_t)v3 != v84) {
                v85 = v1;
                for (;;) {
                    v86 = (void *)v85 + 144;
                    sub_145ebf930(v85, v86);
                    if ((uint64_t)v85 + 288 != v84) {
                        v85 = v86;
                    } else {
                        break;
                    }
                }
                v58 = a1->f0x24adc_32;
                v59 = (struct s_1416eb940_33 *)a1->f0x24ae0_64;
            }
        }
        v87 = (uint32_t)v58 - 1;
        a1->f0x24adc_32 = v87;
        v88 = (void *)v59 + (uint64_t)v87 * 144;
        v89 = *(uint64_u *)(v88 + 136);
        if (v89 != 0) {
            ((fn_t)v89)(((uint64_t)v88 + 103) & 0xfffffffffffffff0);
        }
        v90 = *(uint64_u *)(v88 + 80);
        if (v90 != 0) {
            ((fn_t)v90)(((uint64_t)v88 + 31) & 0xfffffffffffffff0);
        }
    } while ((uint64_t)v1 != (uint64_t)a1->f0x24adc_32 * 144 + a1->f0x24ae0_64);
    sub_144d9dab0(&g_149df78b0); return;
}

void sub_1416ebf90(struct s_1416ebf90_0 *a1)
{
    void *v1, *v12, *v17, *v26, *v29, *v32, *v37, *v46, *v49, *v52, *v57, *v65, *v68, *v73, *v81, *v82,
        *v84, *v86, *v91, *v97;
    uint32_t v2, v3, v7, v14, v16, v18, v22, v24, v25, v28, v30, v31, v33, v35, v36, v38, v39, v42, v44,
        v45, v48, v50, v51, v53, v55, v56, v58, v59, v60, v61, v63, v64, v67, v69, v70, v71, v77, v88,
        v90, v92, v94, v96, v98;
    uint64_t v4, v9, v19, v20, v21, v40, v41, v78, v83, v89, v95;
    struct s_1416ebf90_34 *v5;
    uint16_t v6, v80;
    struct s_1416ebf90_35 *v8, *v10;
    int64_t v11, v85;
    struct s_1416ebf90_36 *v13;
    int32_t v15, v76;
    uint128_t v23, v27, v43, v47, v62, v66;
    struct s_1416ebf90_37 *v34;
    bool v54, v72;
    struct s_1416ebf90_38 *v74;
    struct s_1416ebf90_39 *v75;
    struct s_1416ebf90_40 *v79;
    struct s_1416ebf90_41 *v87;
    struct s_1416ebf90_44 *v93;
    uint8_t local_6d;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_54[12];
    uint64_t local_48;

    sub_140004b40(&g_149df78b0);
    if (a1->f0x24aec_32 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    v1 = (void *)a1->f0x24af0_64;
    local_68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528;
    do {
        v2 = *(uint32_u *)v1;
        v3 = *(uint32_u *)(v1 + 8);
        sub_140004b40(&g_149df78b0);
        if (v3 != 0) {
            v4 = v3;
        } else {
            v4 = *(uint32_u *)(local_68 + 4);
        }
        v5 = (struct s_1416ebf90_34 *)sub_14546c500();
        sub_140004b40(&g_149df78b0);
        v6 = v5->f0x13110_16;
        if (v6 == 0) {
            sub_144d9dab0(&g_149df78b0);
            v4 = 0;
            v7 = 0;
        } else {
            v8 = (struct s_1416ebf90_35 *)v5->f0x13108_64;
            v9 = v6;
            v10 = v8;
            v11 = v6;
            do {
                v9 = v9 >> 1;
                v12 = (void *)v10 + v9 * 112;
                if (*(int32_u *)v12 < (int32_t)v4) {
                    v9 = ~v9 + v11;
                    v10 = v12 + 112;
                }
                v11 = v9;
            } while (v11 > 0);
            if ((uint64_t)v10 == (uint64_t)v8 + (uint64_t)v6 * 112) {
                sub_144d9dab0(&g_149df78b0);
                v4 = 0;
                v7 = 0;
            } else if (v10->f0x0_32 != (uint32_t)v4) {
                sub_144d9dab0(&g_149df78b0);
                v4 = 0;
                v7 = 0;
            } else {
                sub_144d9dab0(&g_149df78b0);
                v13 = (struct s_1416ebf90_36 *)sub_14546c500();
                sub_140004b40(&g_149df78b0);
                v14 = v13->f0x130f0_32;
                if (v14 == 0) {
                    sub_144d9dab0(&g_149df78b0);
                } else {
                    v15 = v10->f0xc_32;
                    v16 = v10->f0x8_32;
                    v17 = (void *)v13->f0x130f8_64;
                    v18 = v14 - 1;
                    v19 = (int64_t)v15 << 32;
                    v20 = ((v19 >> 33) ^ (v19 + v16)) * 0xff51afd7ed558ccd;
                    v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
                    v22 = (v21 >> 33) ^ v21;
                    v23 = (uint8_t)v22 & 0x7f;
                    v24 = v22 >> 7;
                    for (;;) {
                        v25 = v24 & v18;
                        v26 = v17 + (uint64_t)v25 * 656;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v28 != 0) {
                            v29 = v26 + 16;
                            v30 = (uint16_t)v28;
                            do {
                                v31 = ctz32(v30);
                                v32 = v29 + (uint64_t)v31 * 40;
                                if (*(uint32_u *)v32 != v16 || *(uint32_u *)(v32 + 4) != (uint32_t)v15) goto continue_1416ec13d;
                                v33 = (v25 << 4) | v31;
                                sub_144d9dab0(&g_149df78b0);
                                if (v33 == -1) {
                                    v4 = 0;
                                    v7 = v2;
                                    goto L_b21;
                                }
                                v34 = *(ptr_u *)(v17 + (uint64_t)(v33 >> 4) * 656 + (uint64_t)(v31 & 0xf) * 40 + 24);
                                if (v34 == NULL) {
                                    v4 = 0;
                                    v7 = v2;
                                    goto L_b21;
                                }
                                if (v34->f0x15_8 != 0) {
                                    v7 = v2;
                                    goto L_b21;
                                }
                                v4 = 0;
                                v7 = v2;
                                goto L_b21;
                            continue_1416ec13d:
                                v35 = (v30 - 1) & v30;
                                v30 = v35;
                            } while (v30 != 0);
                        }
                        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                        v24 = v25 + 1;
                    }
                    sub_144d9dab0(&g_149df78b0);
                }
                v4 = 0;
                v7 = v2;
            }
        }
    L_b21:
        v36 = a1->f0x13050_32;
        v37 = (void *)a1->f0x13058_64;
        if (v36 == 0) {
            v38 = 0xffffffff;
        } else {
            v39 = v36 - 1;
            v40 = (((uint32_t)v4 >> 1) ^ (v7 | (v4 << 32))) * 0xff51afd7ed558ccd;
            v41 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
            v42 = (v41 >> 33) ^ v41;
            v43 = (uint8_t)v42 & 0x7f;
            v44 = v42 >> 7;
            for (;;) {
                v45 = v44 & v39;
                v46 = v37 + (uint64_t)v45 * 208;
                v47 = *(uint128_t *)v46;
                v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v48 != 0) {
                    v49 = v46 + 16;
                    v50 = (uint16_t)v48;
                    do {
                        v51 = ctz32(v50);
                        v52 = v49 + (uint64_t)v51 * 12;
                        if (*(uint32_u *)v52 == v7 && *(uint32_u *)(v52 + 4) == (uint32_t)v4) {
                            v38 = v51 | (v45 << 4);
                            goto break_b31;
                        }
                        v53 = (v50 - 1) & v50;
                        v50 = v53;
                    } while (v50 != 0);
                }
                if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) {
                    v38 = 0xffffffff;
                    break;
                }
                v44 = v45 + 1;
            }
        }
    break_b31:
        v54 = v38 == -1;
        v55 = *(uint32_u *)(v54 ? (uint64_t)&g_147bc51c8 : (v54 ? 0 : (uint64_t)v37 + (uint64_t)(v38 >> 4) * 208 + (uint64_t)(v38 & 0xf) * 12 + 16) + 8);
        sub_144d9dab0(&g_149df78b0);
        local_48 = 0;
        if ((uint32_t)sub_141fbc9e0(a1, v55, &local_48) == 2) {
            v56 = a1->f0x130b0_32;
            if (v56 != 0) {
                v57 = (void *)a1->f0x130b8_64;
                v58 = v56 - 1;
                v59 = ((v55 >> 16) ^ v55) * 0x85ebca6b;
                v60 = ((v59 >> 13) ^ v59) * 0xc2b2ae35;
                v61 = (v60 >> 16) ^ v60;
                v62 = (uint8_t)v61 & 0x7f;
                v63 = v61 >> 7;
                for (;;) {
                    v64 = v63 & v58;
                    v65 = v57 + (uint64_t)v64 * 272;
                    v66 = *(uint128_t *)v65;
                    v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v67 != 0) {
                        v68 = v65 + 16;
                        v69 = (uint16_t)v67;
                        do {
                            v70 = ctz32(v69);
                            if (*(uint32_u *)(v68 + (v70 << 4)) != v55) goto continue_1416ec33b;
                            v71 = (v64 << 4) | v70;
                            v72 = v71 == -1;
                            v73 = (void *)(v72 ? 0 : (v72 ? 0 : ((v70 & 0xf) << 4) + ((uint64_t)v57 + (uint64_t)(v71 >> 4) * 272) + 16) + 4);
                            if (v72) goto break_1416ec4cb;
                            v74 = (struct s_1416ebf90_38 *)local_48;
                            v75 = (struct s_1416ebf90_39 *)local_68;
                            v76 = v74->f0x40_32;
                            *(ptr_u *)&local_54[4] = v74;
                            v77 = v75->f0x4_32;
                            v78 = v75->f0x8_64;
                            local_6d = v75->f0x0_8;
                            local_6c = v77;
                            local_60 = v78;
                            v79 = (struct s_1416ebf90_40 *)((void * (*)(FD_ANYARGS))sub_14546c500)(__noarg, (uint8_t)v77);
                            sub_140004b40(&g_149df78b0);
                            v80 = v79->f0x13110_16;
                            if (v80 == 0) {
                                v81 = NULL;
                            } else {
                                v82 = (void *)v79->f0x13108_64;
                                v83 = v80;
                                v84 = v82;
                                v85 = v80;
                                do {
                                    v83 = v83 >> 1;
                                    v86 = v84 + v83 * 112;
                                    if (*(int32_u *)v86 < v76) {
                                        v83 = ~v83 + v85;
                                        v84 = v86 + 112;
                                    }
                                    v85 = v83;
                                } while (v85 > 0);
                                if ((uint64_t)v84 == (uint64_t)v82 + (uint64_t)v80 * 112) {
                                    v81 = NULL;
                                } else if (*(uint32_u *)v84 != (uint32_t)v76) {
                                    v81 = NULL;
                                } else {
                                    v81 = v84 + 8;
                                }
                            }
                            sub_144d9dab0(&g_149df78b0);
                            v87 = (struct s_1416ebf90_41 *)local_68;
                            v87->f0x0_8 = 3;
                            v87->f0x4_32 = v76;
                            v87->f0x8_64 = (uint64_t)v81;
                            v88 = (uint32_t)sub_142a10b10(v73, v2);
                            if (v88 > 2) {
                                if (v88 == 4) {
                                    sub_1429ef5c0(a1, v55, 0, 0);
                                    if (*(uint32_u *)(*(uint64_u *)&local_54[4] + 68) != 4) goto L_1416ec558;
                                    goto L_1416ec541;
                                }
                                v89 = sub_144e4ba80();
                                if ((uint32_t)v89 - *(uint32_u *)(v1 + 4) > 0x4e1f) {
                                    sub_1429f6110(a1, v55);
                                }
                            } else {
                                sub_1429f6110(a1, v55);
                            }
                            if (*(uint32_u *)(*(uint64_u *)&local_54[4] + 68) != 4) {
                                v90 = a1->f0x24aec_32;
                                v1 = v1 + 12;
                                goto L_b64;
                            }
                        L_1416ec541:
                            *(uint32_u *)local_54 = v2;
                            sub_141120480(local_54, v73, 1, 0);
                        L_1416ec558:
                            v91 = v1 + 12;
                            memmove(v1, v91, (uint64_t)a1->f0x24aec_32 * 12 + a1->f0x24af0_64 - (uint64_t)v91);
                            v92 = a1->f0x24aec_32 - 1;
                            a1->f0x24aec_32 = v92;
                            v90 = v92;
                        L_b64:
                            v93 = (struct s_1416ebf90_44 *)local_68;
                            v94 = local_6c;
                            v95 = local_60;
                            v93->f0x0_8 = local_6d;
                            v93->f0x4_32 = v94;
                            v93->f0x8_64 = v95;
                            goto continue_b58;
                        continue_1416ec33b:
                            v96 = (v69 - 1) & v69;
                            v69 = v96;
                        } while (v69 != 0);
                    }
                    if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) break;
                    v63 = v64 + 1;
                }
            }
        }
    break_1416ec4cb:
        v97 = v1 + 12;
        memmove(v1, v97, (uint64_t)a1->f0x24aec_32 * 12 + a1->f0x24af0_64 - (uint64_t)v97);
        v98 = a1->f0x24aec_32 - 1;
        a1->f0x24aec_32 = v98;
        v90 = v98;
    continue_b58:;
    } while ((uint64_t)v1 != (uint64_t)v90 * 12 + a1->f0x24af0_64);
    sub_144d9dab0(&g_149df78b0);
    return;
}
