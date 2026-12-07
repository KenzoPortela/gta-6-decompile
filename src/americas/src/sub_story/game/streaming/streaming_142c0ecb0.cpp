#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ecb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006cfb0.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_14025c690.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/scene/scene_1403446e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/task/ai_1404c2ba0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/camera/camera_14089bf50.h"
#include "americas/src/sub_story/game/renderer/renderer_140982620.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/scene/scene_141025760.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/animation/animation_1418d9e50.h"
#include "americas/src/sub_story/game/peds/peds_141a7b710.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1a200.h"
#include "americas/src/sub_story/game/text/text_14225e270.h"
#include "americas/src/sub_story/game/streaming/streaming_14225e620.h"
#include "americas/src/sub_story/game/streaming/streaming_14225ecb0.h"
#include "americas/src/sub_story/game/text/text_14225eda0.h"
#include "americas/src/sub_story/game/physics/physics_1426eb9d0.h"
#include "americas/src/sub_story/game/animation/animation_142bed770.h"
#include "americas/src/sub_story/game/animation/animation_142bedf70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/physics/physics_144e4b980.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1450eb5a0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/animation/animation_145218c30.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3240.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/task/ai_14536ac40.h"
#include "americas/src/sub_story/game/task/ai_1453baf20.h"
#include "americas/src/sub_story/game/renderer/renderer_145520210.h"
#include "americas/src/sub_story/game/animation/animation_145536f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145549450.h"
#include "americas/src/sub_story/game/peds/peds_1455b60a0.h"
#include "americas/src/sub_story/game/peds/peds_1455b6c00.h"
#include "americas/src/sub_story/game/peds/peds_1455b6c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6510.h"
#include "americas/src/sub_story/game/animation/animation_145ec4ab0.h"
#include "americas/src/sub_story/game/animation/animation_145ec4fa0.h"

int8_t sub_142c0ecb0(void)
{
    sub_142c0f1c0();
    return 1;
}

int8_t sub_142c0ecc0(void)
{
    sub_144e4b980();
    return 1;
}

int8_t sub_142c0ecd0(void)
{
    return *(uint32_u *)&g_149eddd1c != 0;
}

int32_t sub_142c0ece0(struct s_142c0ece0_0 *a1)
{
    struct s_142c0ece0_32 *v1;
    uint64_t v2, v4, v6, v8, v10, v11;
    int32_t v3, v5, v7, v9;
    uint32_t v12, v14;
    bool v13;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_142c0ece0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x190_64;
    if ((v2 >> 9) & 1) {
        v3 = v1->f0x188_32;
        if (v3 >= 1) {
            v4 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v4 << 2) + 290) << 16 == 0x890000) {
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                v4 = v4 + 1;
            } while ((uint64_t)v3 != v4);
        }
    }
    if ((v2 >> 11) & 1) {
        v5 = v1->f0x188_32;
        if (v5 >= 1) {
            v6 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v6 << 2) + 290) << 16 == 0x8b0000) {
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                v6 = v6 + 1;
            } while ((uint64_t)v5 != v6);
        }
    }
    if (((uint8_t)v2 & 0x20) != 0) {
        v7 = v1->f0x188_32;
        if (v7 >= 1) {
            v8 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v8 << 2) + 290) << 16 == 0x850000) {
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                v8 = v8 + 1;
            } while ((uint64_t)v7 != v8);
        }
    }
    if (!((v2 >> 28) & 1)) {
        return 0;
    }
    v9 = v1->f0x188_32;
    if (v9 < 1) {
        return 0;
    }
    v10 = (int64_t)v9 - 1;
    v11 = 0;
    for (;;) {
        v12 = (uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v11 << 2) + 290) << 16;
        v13 = v12 == 0x11c0000;
        v14 = ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)v13;
        if (v13) {
            return v14;
        }
        if (v10 != v11) {
            v11 = v11 + 1;
        } else {
            break;
        }
    }
    return v14;
}

int32_t sub_142c0ee00(struct s_142c0ee00_0 *a1, struct s_142c0ee00_1 *a2, void *a3)
{
    struct s_142c0ee00_32 *v1;
    struct s_142c0f180_2 *v2;
    uint16_t v3;
    void *v4, *v8, *v9, *v10, *v16, *v25, *v26, *v31;
    uint32_t v5, v7, v12, v13, v14, v15, v17, v21;
    struct s_142c0ee00_33 *v6;
    uint64_t v11, v18, v19, v20, v22, v23, v24, v27, v28, v29, v30, v33;
    uint8_t v32;
    bool v34;
    uint64_t local_48;

    v1 = (struct s_142c0ee00_32 *)a1->f0x40_64;
    local_48 = (uint64_t)a3;
    v2 = (struct s_142c0f180_2 *)sub_141025760(v1->f0x0_32);
    v3 = v1->f0x70_16;
    if (v3 != 0) {
        v4 = ((char *)((void *)a2)) + 8;
        v5 = 0;
        do {
            if (a2->f0x4_32 == a2->f0x0_32) break;
            if ((uint8_t)sub_1450eb5a0(a1, v5, __noarg) != 0) {
                v6 = (struct s_142c0ee00_33 *)sub_145520210(((void *)(*(uint64_u *)(a1->f0x40_64 + 104))), v5);
                v7 = a2->f0x4_32;
                a2->f0x4_32 = v7 + 1;
                v8 = ((char *)(v4)) + ((uint64_t)v7 << 5);
                v9 = ((char *)(v8)) + 8;
                *(uint64_u *)v8 = 0xffffffff00000000;
                sub_1401bd1f0(((struct s_140008d40_0 *)(v9)), 0, 0);
                v10 = ((char *)(v8)) + 29;
                *(uint8_t *)v10 = 0;
                *(uint32_u *)(((char *)(v8)) + 4) = v5;
                *(float_u *)(((char *)(v8)) + 24) = (float)(int32_t)v5;
                *(uint32_u *)v8 = 0;
                *(uint8_t *)(((char *)(v8)) + 28) = (uint8_t)(v6->f0x34_32 >> 10) & 1;
                *(uint8_t *)v10 = (((a1->f0x8_32 & 0xfffffffe) ^ 4) | ((uint32_t)f32_to_i64_trunc(a1->f0xb8_f32) ^ v5)) == 0;
                v11 = sub_142c0f180(v6->f0x68_32, v5, v2);
                sub_14079e350(((struct s_140008d40_0 *)(v9)), sub_1455b6c00(a1->f0x54_32, ((void *)(a1->f0x58_64)), v5, (uint8_t)v11));
            }
            v12 = v5 + 1;
            v5 = v12;
        } while (v3 != v5);
    }
    qsort(((char *)((void *)a2)) + 8, a2->f0x4_32, 32, sub_142c0f150);
    *(uint32_u *)a3 = 0xffffffff;
    v13 = a2->f0x4_32;
    if (v13 == 0) {
        v14 = 0;
        return ((v14 >> 11) ^ v14) * 0x8001;
    }
    v15 = f32_to_i64_trunc(a1->f0xb8_f32);
    v16 = ((char *)((void *)a2)) + 36;
    v17 = 0xffffffff;
    v18 = 0;
    v19 = v13;
    for (;;) {
        if (*(uint32_u *)(((char *)(v16)) - 24) == v15) goto continue_b12;
        if (*(uint8_t *)v16 == 1) {
            *(uint32_u *)a3 = v18;
            v19 = a2->f0x4_32;
            v20 = v19;
            break;
        }
        if (v17 == -1) {
            *(uint32_u *)a3 = v18;
            v19 = a2->f0x4_32;
            v17 = v18;
        }
    continue_b12:
        v18 = v18 + 1;
        v20 = (uint32_t)v19;
        if (v18 >= v20) {
            if ((((uint32_t)v19 == 0) | (v17 != -1)) != 0) break;
            v21 = 0;
            *(uint32_u *)a3 = v21;
            v19 = a2->f0x4_32;
            v20 = v19;
            break;
        }
        v16 = ((char *)(v16)) + 32;
    }
    if ((uint32_t)v19 != 0) {
        v22 = v20 << 5;
        v23 = 0;
        v24 = 0;
        do {
            v25 = ((char *)((void *)a2)) + v23;
            v26 = ((char *)(v25)) + 8;
            v27 = sub_144dd1920(((char *)(v25)) + 12, 4, (uint32_t)v24);
            v28 = sub_144dd1920(v26, 4, (uint32_t)v27);
            v29 = sub_144dd1920(((char *)(v25)) + 32, 4, (uint32_t)v28);
            v30 = sub_144dd1920(((char *)(v25)) + 36, 1, (uint32_t)v29);
            v31 = ((char *)(v25)) + 16;
            v32 = *(uint8_t *)(((char *)(v25)) + 31);
            v33 = *(uint64_u *)v31;
            v34 = v32 < 0;
            v24 = sub_144dd1920(((void *)(v34 ? (uint64_t)v31 : (v33 == 0 ? (uint64_t)&g_14678d1bb : v33))), v34 ? (uint64_t)((uint32_t)(uint8_t)v32 & 0x7f) : (uint64_t)*(uint16_u *)(((char *)(v25)) + 24), (uint32_t)v30);
            v23 = v23 + 32;
        } while (v22 != v23);
        v14 = v24 * 9;
        return ((v14 >> 11) ^ v14) * 0x8001;
    }
    v14 = 0;
    return ((v14 >> 11) ^ v14) * 0x8001;
}

struct s_142c0f080_0 *sub_142c0f080(struct s_142c0f080_0 *a1, struct s_142c0f080_1 *a2)
{
    uint32_t v1, v4;
    struct s_1403c9020_0 *v2;
    uint64_t v3, v5, v6;
    struct s_142c0f080_32 *v7;
    struct s_142c0f080_33 *v8;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = ((struct s_140008d40_0 *)(((char *)((void *)a1)) + 16));
        v3 = (uint64_t)v1 << 5;
        do {
            sub_1403c9020(v2);
            v2 = ((struct s_140008d40_0 *)(((char *)((void *)v2)) + 32));
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    a1->f0x4_32 = 0;
    v4 = a2->f0x4_32;
    if (v4 == 0) {
        return a1;
    }
    v5 = (uint64_t)v4 << 5;
    if (a1->f0x0_32 < v4) {
        a1->f0x0_32 = v4;
    }
    v6 = (uint64_t)a2 + v5 + 8;
    v7 = ((struct s_142c0f080_32 *)(((char *)((void *)a2)) + 24));
    v8 = ((struct s_140008d40_0 *)(((char *)((void *)a1)) + 16));
    for (;;) {
        *(uint64_u *)(((char *)((void *)v8)) - 8) = *(uint64_u *)(((char *)((void *)v7)) - 16);
        if ((int8_t)v7->f0x7_8 < 0) {
            *(uint128_u *)v8 = *(uint128_u *)(((char *)((void *)v7)) - 8);
        } else {
            sub_1401bd1f0(v8, ((void *)(*(uint64_u *)(((char *)((void *)v7)) - 8))), v7->f0x0_16);
        }
        v8->f0x14_16 = v7->f0xc_16;
        v8->f0x10_32 = v7->f0x8_32;
        if ((uint64_t)v7 + 16 != v6) {
            v7 = ((struct s_142c0f080_32 *)(((char *)((void *)v7)) + 32));
            v8 = ((struct s_140008d40_0 *)(((char *)((void *)v8)) + 32));
        } else {
            break;
        }
    }
    a1->f0x4_32 = v4;
    return a1;
}

int32_t sub_142c0f150(struct s_142c0f150_0 *a1, struct s_142c0f150_1 *a2)
{
    float v1, v2;

    v1 = a1->f0x18_f32;
    v2 = a2->f0x18_f32;
    return !(v2 > v1) ? (int32_t)-(int32_t)(v1 > v2) : 1;
}

int8_t sub_142c0f180(uint32_t a1, uint32_t a2, struct s_142c0f180_2 *a3)
{
    uint64_t rax;
    uint64_t v1;

    if (a1 != 0) {
        v1 = sub_1400fce80(a1);
        rax = (v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 != 0) {
            return rax;
        }
    }
    if (a3 != NULL) {
        if (a3->f0x4_32 == a2) {
            rax = (rax & 0xffffffffffffff00) | 1;
            return rax;
        }
    }
    rax = 0;
    return rax;
}

void sub_142c0f1c0(void)
{
    struct s_142c0f1c0_32 *v1;
    uint64_t v2, v4, v5, v8, v17, v19, v27, v29, v38, v41, v42, v48, v51, v55, v56, v64, v65, v72, v75,
        v80, v82, v83, v84, v85, v87, v88, v95, v99, v103, v105, v107, v108, v110, v113, v115, v122, v123,
        v126, v128, v129;
    uint32_t v3, v15, v16, v18, v20, v23, v24, v25, v26, v28, v31, v34, v37, v39, v40, v43, v44, v45,
        v46, v50, v53, v54, v57, v58, v61, v62, v63, v66, v67, v68, v69, v70, v77, v78, v86, v89, v90,
        v91, v92, v93, v98, v101, v102, v104, v106, v118, v124, v125, v132, v133, v134, v136, v137, v139;
    struct s_142c0f1c0_33 *v6;
    uint128_t v7, v12;
    uint8_t v9, v21, v111, v135;
    void *v10, *v22, *v30, *v33, *v36, *v47, *v49, *v52, *v59, *v60, *v71, *v73, *v79, *v81, *v94, *v96,
        *v97, *v112, *v116, *v117, *v121, *v127, *v130;
    struct s_142c0f1c0_34 *v11;
    float v13, v14;
    bool v32, v35;
    struct s_142c0f1c0_35 *v74;
    struct s_142c0f1c0_36 *v76;
    struct s_142c0f1c0_37 *v100;
    struct s_142c0f1c0_38 *v109;
    int16_t v114, v120;
    struct s_142c0f1c0_39 *v119;
    struct s_142c0f1c0_40 *v131;
    struct s_142c0f1c0_42 *v138;
    uint8_t local_188[48];
    uint128_t local_158;
    uint8_t local_140[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e0[8];
    uint8_t local_d8[24];
    uint128_t local_88;

    sub_145549450();
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, &local_158);
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 75) & 4) == 0 && (*(uint8_t *)(v2 + 215) & 4) == 0) {
            *(uint64_u *)local_e0 = 10;
            sub_1455b6c40(&local_158, ((struct s_140005030_32 *)(local_e0)));
            v3 = *(uint32_u *)&local_e0[4];
            if (v3 != 0) {
                v4 = (uint64_t)local_188 + ((uint64_t)v3 << 3) + 168;
                *(uint64_u *)&local_188[40] = v4;
                v5 = (uint64_t)local_d8;
                for (;;) {
                    v6 = ((struct s_141531360_0 *)(*(ptr_u *)v5));
                    if ((uint8_t)sub_142c0fc80(v6->f0x0_32, (uint8_t)v6->f0x64_32) != 0) {
                        if (v6->f0x70_16 != 0) {
                            v7 = local_158;
                            v8 = 0;
                            v9 = 0;
                            do {
                                v10 = (void *)((v8 << 7) + v6->f0x68_64);
                                v11 = (struct s_142c0f1c0_34 *)sub_1418d9e50(v6->f0x18_32);
                                if (v11 == NULL) goto continue_b24;
                                v12 = *(uint128_t *)(((char *)((void *)v11)) + 112);
                                local_108 = *(uint128_t *)(((char *)((void *)v11)) + 128);
                                local_f8 = v12;
                                local_118 = v7;
                                if ((uint8_t)sub_142bf0b50(((struct s_140057960_0 *)(v10)), &local_f8, &local_108, &local_118) == 0) goto continue_b24;
                                v13 = *(float_u *)(((char *)(v10)) + 48);
                                if (v13 >= 0.0f) {
                                    v14 = v13;
                                } else {
                                    v14 = as_f32(v11->f0x68_32);
                                }
                                if (!(v14 > 0.0f)) {
                                    sub_142c0fcb0(v6, (uint32_t)v8);
                                } else {
                                    v15 = *(uint32_u *)&g_149eddd78;
                                    if (v15 != 0) {
                                        v16 = v6->f0x0_32;
                                        if (v16 != 0) {
                                            v17 = *(uint64_u *)&g_149eddd80;
                                            v18 = v15 - 1;
                                            v19 = v16 & v18;
                                            v20 = *(uint32_u *)(v17 + (v19 << 3));
                                            v21 = v20 != 0;
                                            if (__builtin_expect(!!(((v20 == v16) | (v20 == 0)) == 0), 1)) {
                                                v22 = (void *)(v17 + 8);
                                                do {
                                                    v19 = (uint32_t)(((uint64_t)v22 + (v19 << 3) - v17) >> 3) & v18;
                                                    v23 = *(uint32_u *)(v17 + (v19 << 3));
                                                    v21 = v23 != 0;
                                                } while (v23 != 0 && v23 != v16);
                                            }
                                            if (v21 != 0) {
                                                v9 = 1;
                                                if (f32_fma(v14, 1000.0f, (float)(int64_t)(uint64_t)*(uint32_u *)(v17 + (v19 << 3) + 4)) > (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a943788) goto continue_b24;
                                                sub_142c0fcb0(v6, (uint32_t)v8);
                                                goto continue_b24;
                                            }
                                        }
                                    }
                                    v24 = *(uint32_u *)&g_14a943788;
                                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149eddd78)), ((struct s_1400155c0_1 *)(local_140)), v6);
                                    *(uint32_u *)(*(uint64_u *)local_140 + ((uint64_t)*(uint32_u *)&local_140[12] << 3) + 4) = v24;
                                    v9 = 1;
                                }
                            continue_b24:
                                v8 = v8 + 1;
                            } while (v8 < v6->f0x70_16);
                            v4 = *(uint64_u *)&local_188[40];
                            if ((v9 & 1) != 0) goto continue_b42;
                        }
                    }
                    v25 = *(uint32_u *)&g_149eddd78;
                    if (v25 == 0) goto continue_b42;
                    v26 = v6->f0x0_32;
                    if (v26 == 0) goto continue_b42;
                    v27 = *(uint64_u *)&g_149eddd80;
                    v28 = v25 - 1;
                    v29 = v26 & v28;
                    v30 = (void *)(v27 + (v29 << 3));
                    v31 = *(uint32_u *)v30;
                    v32 = v31 == 0;
                    if (((v31 == v26) | v32) != 0) {
                        if (v32) goto continue_b42;
                    } else {
                        v33 = (void *)(v27 + 8);
                        do {
                            v29 = v28 & (uint32_t)(((uint64_t)v33 + (v29 << 3) - v27) >> 3);
                            v30 = (void *)(v27 + (v29 << 3));
                            v34 = *(uint32_u *)v30;
                            v35 = v34 == 0;
                        } while (!v35 && v34 != v26);
                        if (v35) goto continue_b42;
                    }
                    v36 = (void *)(v27 + ((uint64_t)(v28 & (uint32_t)(((uint64_t)v30 - v27 + 8) >> 3)) << 3));
                    v37 = *(uint32_u *)v36;
                    v38 = v25;
                    v39 = v37;
                    while (v39 != 0) {
                        v40 = v38 - 1;
                        v41 = (uint32_t)v38;
                        v42 = v27 + ((uint64_t)(v39 & v40) << 3);
                        if ((uint32_t)(((uint64_t)v30 + (((uint64_t)v30 < v42 ? v41 : 0) << 3) - v42) >> 3) >= (uint32_t)(((uint64_t)v36 + (((uint64_t)v36 >= v42 ? 0 : v41) << 3) - v42) >> 3)) {
                            v43 = v40;
                        } else {
                            *(uint64_u *)v30 = *(uint64_u *)v36;
                            v44 = *(uint32_u *)&g_149eddd78;
                            v27 = *(uint64_u *)&g_149eddd80;
                            v43 = v44 - 1;
                            v38 = v44;
                            v30 = v36;
                        }
                        v36 = (void *)(v27 + ((uint64_t)((uint32_t)(((uint64_t)v36 - v27 + 8) >> 3) & v43) << 3));
                        v45 = *(uint32_u *)v36;
                        v39 = v45;
                    }
                    *(uint32_u *)v30 = 0;
                    *(uint32_u *)&g_149eddd7c = *(uint32_u *)&g_149eddd7c - 1;
                continue_b42:
                    if (v5 != v4) {
                        v5 = v5 + 8;
                    } else {
                        break;
                    }
                }
            }
            v46 = *(uint32_u *)&g_149eddd78;
            v47 = *(ptr_u *)&g_149eddd80;
            if (v46 == 0) {
                v48 = 0;
            } else {
                v48 = 0;
                while (*(uint32_u *)(((char *)(v47)) + (v48 << 3)) == 0) {
                    v48 = v48 + 1;
                    if (v46 == v48) goto L_b76;
                }
            }
            if ((uint32_t)v48 != v46) {
                v49 = ((char *)(v47)) + ((uint64_t)(uint32_t)v48 << 3);
                v50 = v46;
                v51 = v46;
                v52 = v47;
                do {
                    v53 = *(uint32_u *)&local_e0[4];
                    if (v53 != 0) {
                        v54 = *(uint32_u *)v49;
                        v55 = (uint64_t)v53 << 3;
                        v56 = 0;
                        do {
                            if (v54 != *(uint32_u *)*(uint64_u *)(local_188 + v56 + 176)) goto continue_142c0f5d7;
                            if ((uint32_t)v48 == v50) {
                                v50 = v48;
                                goto continue_b75;
                            }
                            for (;;) {
                                v57 = (uint32_t)v48 + 1;
                                if (v57 >= v50) {
                                    if (v57 == v50) break;
                                    v48 = v57;
                                } else {
                                    if (*(uint32_u *)(((char *)(v47)) + ((uint64_t)v57 << 3)) != 0) {
                                        v48 = v57;
                                        goto continue_b75;
                                    }
                                    v48 = v57;
                                }
                            }
                            v48 = v50;
                            goto continue_b75;
                        continue_142c0f5d7:
                            v56 = v56 + 8;
                        } while (v55 != v56);
                    }
                    if ((uint32_t)v48 != v50) {
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v47)) + ((uint64_t)(uint32_t)v48 << 3)) != 0) break;
                            v58 = (uint32_t)v48 + 1;
                            if (v50 == v58) {
                                v48 = v50;
                                break;
                            }
                            v48 = v58;
                        }
                    }
                    v59 = ((char *)(v47)) + ((uint64_t)(uint32_t)v48 << 3);
                    v60 = ((char *)(v52)) + ((uint64_t)((uint32_t)(((uint64_t)v59 - (uint64_t)v52 + 8) >> 3) & (uint32_t)(v51 - 1)) << 3);
                    v61 = *(uint32_u *)v60;
                    v62 = v61;
                    while (v62 != 0) {
                        v63 = v51 - 1;
                        v64 = (uint32_t)v51;
                        v65 = (uint64_t)v52 + ((uint64_t)(v62 & v63) << 3);
                        if ((uint32_t)(((uint64_t)v59 + (((uint64_t)v59 < v65 ? v64 : 0) << 3) - v65) >> 3) >= (uint32_t)(((uint64_t)v60 + (((uint64_t)v60 >= v65 ? 0 : v64) << 3) - v65) >> 3)) {
                            v66 = v63;
                        } else {
                            *(uint64_u *)v59 = *(uint64_u *)v60;
                            v67 = *(uint32_u *)&g_149eddd78;
                            v52 = *(ptr_u *)&g_149eddd80;
                            v66 = v67 - 1;
                            v51 = v67;
                            v59 = v60;
                        }
                        v60 = ((char *)(v52)) + ((uint64_t)((uint32_t)(((uint64_t)v60 - (uint64_t)v52 + 8) >> 3) & v66) << 3);
                        v68 = *(uint32_u *)v60;
                        v62 = v68;
                    }
                    *(uint32_u *)v59 = 0;
                    *(uint32_u *)&g_149eddd7c = *(uint32_u *)&g_149eddd7c - 1;
                    if ((uint32_t)v48 != (uint32_t)v51) {
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v52)) + ((uint64_t)(uint32_t)v48 << 3)) != 0) break;
                            v69 = (uint32_t)v48 + 1;
                            if ((uint32_t)v51 == v69) {
                                v48 = (uint32_t)v51;
                                v47 = v52;
                                v50 = v48;
                                goto continue_b75;
                            }
                            v48 = v69;
                        }
                        v47 = v52;
                        v50 = v51;
                    } else {
                        v47 = v52;
                        v50 = v48;
                    }
                continue_b75:
                    v51 = *(uint32_u *)&g_149eddd78;
                    v52 = *(ptr_u *)&g_149eddd80;
                    v49 = ((char *)(v47)) + ((uint64_t)(uint32_t)v48 << 3);
                } while ((uint64_t)v49 != (uint64_t)v52 + (v51 << 3));
            }
        }
    }
L_b76:
    v70 = *(uint32_u *)&g_149eddd18;
    v71 = *(ptr_u *)&g_149eddd20;
    if (v70 == 0) {
        v72 = 0;
    } else {
        v73 = v71;
        v72 = 0;
        while (*(uint64_u *)v73 == 0) {
            v72 = v72 + 1;
            if (v70 == v72) goto L_b111;
            v73 = ((char *)(v73)) + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v72 != v70), 1)) {
        v74 = ((struct s_142c0f1c0_35 *)(((char *)(v71)) + ((uint64_t)(uint32_t)v72 << 4)));
        v75 = v70;
        do {
            v76 = (struct s_142c0f1c0_36 *)v74->f0x8_64;
            if (v76 != NULL) {
                local_128 = local_158;
                if ((uint8_t)sub_1453baf20(((struct s_1453baf20_0 *)(v76)), &local_128) != 0 && v76->f0x94_8 == 1) {
                    *(ptr_u *)local_140 = v76;
                    *(ptr_u *)local_e0 = local_140;
                    *(ptr_u *)local_d8 = (void *)sub_1426eb9d0;
                    *(ptr_u *)&local_d8[8] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_d8[16] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_e0)));
                    if (__builtin_expect(!!((uint32_t)v72 != (uint32_t)v75), 1)) {
                        for (;;) {
                            if (*(uint64_u *)(((char *)(v71)) + ((uint64_t)(uint32_t)v72 << 4)) != 0) break;
                            v77 = (uint32_t)v72 + 1;
                            if ((uint32_t)v75 == v77) {
                                v72 = (uint32_t)v75;
                                break;
                            }
                            v72 = v77;
                        }
                    }
                    v78 = *(uint32_u *)&g_149eddd18;
                    v79 = ((char *)(v71)) + ((uint64_t)(uint32_t)v72 << 4);
                    v80 = *(uint64_u *)&g_149eddd20;
                    v81 = (void *)(v80 + ((uint64_t)((uint32_t)(((uint64_t)v79 - v80 + 16) >> 4) & (v78 - 1)) << 4));
                    v82 = *(uint64_u *)v81;
                    v75 = v78;
                    while (v82 != 0) {
                        v83 = (uint32_t)v75;
                        v84 = ((v82 >> 33) ^ v82) * 0xff51afd7ed558ccd;
                        v85 = ((v84 >> 33) ^ v84) * 0xc4ceb9fe1a85ec53;
                        v86 = v75 - 1;
                        v87 = ((uint64_t)(((uint32_t)(v85 >> 33) ^ (uint32_t)v85) & v86) << 4) + v80;
                        if ((uint64_t)v79 < v87) {
                            v88 = v83;
                        } else {
                            v88 = 0;
                        }
                        if ((uint64_t)v81 >= v87) {
                            v83 = 0;
                        }
                        if ((uint32_t)(((v88 << 4) + (uint64_t)v79 - v87) >> 4) >= (uint32_t)(((v83 << 4) + (uint64_t)v81 - v87) >> 4)) {
                            v89 = v86;
                        } else {
                            *(uint128_u *)v79 = *(uint128_u *)v81;
                            v90 = *(uint32_u *)&g_149eddd18;
                            v80 = *(uint64_u *)&g_149eddd20;
                            v89 = v90 - 1;
                            v75 = v90;
                            v79 = v81;
                        }
                        v81 = (void *)(v80 + ((uint64_t)(v89 & (uint32_t)(((uint64_t)v81 - v80 + 16) >> 4)) << 4));
                        v82 = *(uint64_u *)v81;
                    }
                    *(uint64_u *)v79 = 0;
                    *(uint32_u *)&g_149eddd1c = *(uint32_u *)&g_149eddd1c - 1;
                    v71 = *(ptr_u *)&g_149eddd20;
                    if ((uint32_t)v72 == (uint32_t)v75) {
                        v75 = (uint32_t)v72;
                        goto continue_b110;
                    }
                    for (;;) {
                        if (*(uint64_u *)(((char *)(v71)) + ((uint64_t)(uint32_t)v72 << 4)) != 0) goto continue_b110;
                        v91 = (uint32_t)v72 + 1;
                        if (__builtin_expect(!!((uint32_t)v75 == v91), 1)) {
                            v72 = (uint32_t)v75;
                            goto continue_b110;
                        }
                        v72 = v91;
                    }
                }
            }
            if ((uint32_t)v72 != (uint32_t)v75) {
                for (;;) {
                    v92 = (uint32_t)v72 + 1;
                    if (v92 >= (uint32_t)v75) {
                        if (v92 == (uint32_t)v75) break;
                        v72 = v92;
                    } else {
                        if (*(uint64_u *)(((char *)(v71)) + ((uint64_t)v92 << 4)) != 0) {
                            v72 = v92;
                            goto continue_b110;
                        }
                        v72 = v92;
                    }
                }
                v72 = (uint32_t)v75;
            } else {
                v75 = (uint32_t)v72;
            }
        continue_b110:
            v74 = ((struct s_142c0f1c0_35 *)(((char *)(v71)) + ((uint64_t)(uint32_t)v72 << 4)));
        } while ((uint32_t)v72 != *(uint32_u *)&g_149eddd18);
    }
L_b111:
    v94 = *(ptr_u *)&g_149eddd40;
    v93 = *(uint32_u *)&g_149eddd38;
    if (__builtin_expect(!!(v93 == 0), 0)) {
        v95 = 0;
    } else {
        v96 = v94;
        v95 = 0;
        while (*(uint64_u *)v96 == 0) {
            v95 = v95 + 1;
            if (v93 == v95) {
                sub_145536f30();
                return;
            }
            v96 = ((char *)(v96)) + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v95 != v93), 1)) {
        for (;;) {
            v97 = ((char *)(v94)) + ((uint64_t)(uint32_t)v95 << 4);
            v98 = *(uint32_u *)(((char *)(v97)) + 8);
            v99 = (uint64_t)v98 & 0x1ffff;
            if (v99 != 0x1ffff) {
                v100 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v98 >> 17) & 0x1f) << 3))));
                if (__builtin_expect(!!(v100 != NULL), 1)) {
                    v101 = *(uint32_u *)(v100->f0x28_64 + (v99 << 2));
                    if (((v101 >> 17) & 0x3ff) == v98 >> 22) {
                        v102 = v100->f0x30_32;
                        if ((v101 & v102) == v102) {
                            v103 = v100->f0x0_64;
                            *(uint64_u *)&local_188[40] = v103;
                            if (v103 != 0) {
                                v104 = *(uint32_u *)&g_149eddcc0;
                                if (v104 != 0) {
                                    v105 = *(uint64_u *)v97;
                                    if (v105 != 0) {
                                        v106 = v104 - 1;
                                        v107 = *(uint64_u *)&g_149eddcc8;
                                        v108 = v106 & (uint32_t)v105;
                                        v109 = (struct s_142c0f1c0_38 *)(v107 + v108 * 24);
                                        v110 = *(uint64_u *)v109;
                                        v111 = v110 != 0;
                                        if (__builtin_expect(!!(v110 != 0 && v110 != v105), 1)) {
                                            v112 = (void *)(v107 + 24);
                                            do {
                                                v108 = ((uint32_t)(((uint64_t)v112 + v108 * 24 - v107) >> 3) * 0xaaaaaaab) & v106;
                                                v109 = (struct s_142c0f1c0_38 *)(v107 + v108 * 24);
                                                v113 = *(uint64_u *)v109;
                                                v111 = v113 != 0;
                                            } while (v113 != 0 && v113 != v105);
                                        }
                                        if (v111 != 0) {
                                            v114 = v109->f0x10_16;
                                            if (v114 != 0) {
                                                v115 = (uint32_t)v99 * v100->f0x8_32;
                                                v116 = (void *)v109->f0x8_64;
                                                *(uint32_u *)&local_188[32] = 0;
                                                *(uint32_u *)&local_188[36] = 0;
                                                v117 = ((char *)(v116)) + ((uint64_t)v114 << 3);
                                                *(uint64_u *)&local_188[40] = *(uint64_u *)&local_188[40] + v115;
                                                v118 = 0;
                                                do {
                                                    v119 = ((struct s_141a7b720_33 *)(*(ptr_u *)v116));
                                                    if (v119 == NULL || (v119->f0x65_8 & 4) != 0) goto continue_b152;
                                                    v120 = v119->f0x70_16;
                                                    if (v120 == 0) goto continue_b152;
                                                    v121 = (void *)v119->f0x68_64;
                                                    v122 = (uint32_t)v120 << 7;
                                                    v123 = 0;
                                                    v124 = 0;
                                                    do {
                                                        v125 = v124 + ((*(uint8_t *)(((char *)(v121)) + v123 + 52) & 2) == 0);
                                                        v123 = v123 + 128;
                                                        v124 = v125;
                                                    } while (v122 != v123);
                                                    if (v125 < 2) goto continue_b152;
                                                    v126 = *(uint64_u *)v97;
                                                    v127 = v121;
                                                    while (*(uint64_u *)(((char *)(v127)) + 72) != v126 && *(uint64_u *)(((char *)(v127)) + 80) != v126) {
                                                        if (v122 == 128) goto continue_b152;
                                                        v127 = ((char *)(v127)) + 128;
                                                        v122 = v122 - 128;
                                                    }
                                                    v128 = (uint64_t)v127 - (uint64_t)v121;
                                                    v129 = v128 >> 7;
                                                    if ((uint32_t)(v128 >> 7) >= v120) goto continue_b152;
                                                    v130 = ((char *)(v121)) + ((uint64_t)(uint32_t)(v128 >> 7) << 7);
                                                    v131 = ((struct s_1403cf390_35 *)(*(ptr_u *)(((char *)(v130)) + 112)));
                                                    if (v131 == NULL) goto continue_b152;
                                                    if ((*(uint8_t *)(((char *)(v130)) + 52) & 2) != 0) goto continue_b152;
                                                    v132 = v131->f0x2c_32;
                                                    v133 = v131->f0x30_32;
                                                    if (v132 != 0) {
                                                        v134 = v132;
                                                    } else {
                                                        if (v133 == 0) goto continue_b152;
                                                        v134 = v118;
                                                    }
                                                    v135 = *(uint8_t *)&local_188[32] & 1;
                                                    *(uint32_u *)&local_188[36] = v133 != 0 ? v133 : *(uint32_u *)&local_188[36];
                                                    if (v135 != 0) {
                                                        v118 = v134;
                                                    } else {
                                                        *(uint32_u *)&local_188[32] = (uint32_t)sub_142c0fd10(v119, v129);
                                                        v118 = v134;
                                                    }
                                                continue_b152:
                                                    v116 = ((char *)(v116)) + 8;
                                                } while (v116 != v117);
                                                v136 = *(uint32_u *)&local_188[36];
                                                if (v118 != 0 && v136 != 0) {
                                                    v137 = (*(uint8_t *)&local_188[32] & 1) != 0 ? v136 : v118;
                                                    v138 = (struct s_142c0f1c0_42 *)sub_145162130(*(uint32_u *)(*(uint64_u *)&local_188[40] + 156));
                                                    if (v138 != NULL && v138->f0x4c_32 != v137) {
                                                        sub_14006cfb0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_188[40])), v137, 0);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            for (;;) {
                v139 = (uint32_t)v95 + 1;
                if (v139 >= v93) {
                    if (v139 == v93) {
                        sub_145536f30();
                        return;
                    }
                    v95 = v139;
                } else {
                    if (*(uint64_u *)(((char *)(v94)) + ((uint64_t)v139 << 4)) != 0) break;
                    v95 = v139;
                }
            }
            v95 = v139;
        }
    }
    sub_145536f30();
    return;
}

int8_t sub_142c0fc80(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((a2 & 8) == 0), 1)) {
        return 0;
    }
    v1 = ((uint64_t)(sub_1403446e0(a1)));
    if (__builtin_expect(!!(v1 == 0 || (*(uint8_t *)(v1 + 1) == 0 && *(uint8_t *)(v1 + 2) == 0)), 0)) {
        return 1;
    }
    return 0;
}

void sub_142c0fcb0(struct s_141531360_0 *a1, uint32_t a2)
{
    struct s_142c0fe50_0 *v1;

    v1 = (struct s_142c0fe50_0 *)sub_14152fd10(*(uint32_u *)&g_149eddd18, ((void *)(*(uint64_u *)&g_149eddd20)), ((uint64_t)(a1)));
    if (v1 != NULL) {
        if ((uint8_t)sub_142c0fe50(v1, a2) == 0) {
            return;
        }
    }
    sub_142c0ff60(a1, a2, 0, ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), 1);
    return;
}

int32_t sub_142c0fd10(struct s_142c0fd10_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v10;
    uint32_t v6, v7, v9;
    void *v8;
    uint8_t local_148[258];

    v1 = a1->f0x70_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 100;
    v4 = v1;
    do {
        if (a2 == v2) goto continue_b11;
        v5 = a1->f0x68_64 + v3;
        if ((*(uint8_t *)(v5 - 48) & 6) != 0) goto continue_b11;
        v6 = *(uint32_u *)v5;
        if (v6 != 0) {
            if ((uint8_t)sub_1400fce80(v6) == 0) goto continue_b11;
        }
        v7 = *(uint32_u *)(v5 - 4);
        if (v7 != 0) {
            if ((uint8_t)sub_1400fce80(v7) != 0) goto continue_b11;
        }
        v8 = (void *)(v5 - 12);
        v9 = (v4 & 0xffffffffffffff00) | 1;
        if (*(uint64_u *)v8 == 0) {
            return v9;
        }
        v10 = *(uint64_u *)&g_14ab56e38;
        *(uint16_u *)local_148 = 0;
        *(uint8_t *)&local_148[2] = 1;
        *(uint16_u *)&local_148[72] = 0;
        *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[112] = 0;
        *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
        sub_144ed0120(local_148, 0, ((void *)(v10)));
        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)v8)), ((struct s_1400704c0_1 *)(local_148))) == 0) {
            return v9;
        }
        v4 = a1->f0x70_16;
    continue_b11:
        v2 = v2 + 1;
        v3 = v3 + 128;
    } while (v2 < (uint16_t)v4);
    return 0;
}

int32_t sub_142c0fe50(struct s_142c0fe50_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v7, v10, v11;
    void *v4, *v12;
    uint64_t v5, v6, v8;
    struct s_142c0fe50_32 *v9;

    if (__builtin_expect(!!((uint8_t)sub_142bedb00(a1, a2, 0) == 0 || a1->f0x120_64 != 0 || a1->f0x38_16 != 0), 1)) {
        return 0;
    }
    v1 = a1->f0x8_32;
    if (v1 <= 8 && ((uint32_t)391 >> (v1 & 0x1f)) & 1) {
        return 0;
    }
    if ((uint8_t)sub_142c10020(((void *)(a1->f0x70_64)), a1->f0x78_16) != 0 || (v1 == 5 && a1->f0xa0_32 == a2)) {
        return 0;
    }
    v2 = a1->f0x114_32;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    v4 = (void *)a1->f0x118_64;
    v5 = (uint64_t)v2 << 2;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(((char *)(v4)) + v6);
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_142c0ff4c;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) goto continue_142c0ff4c;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_142c0ff4c;
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11) goto continue_142c0ff4c;
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL && *(uint8_t *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32 + 48) == 3) {
            return 0;
        }
    continue_142c0ff4c:
        v6 = v6 + 4;
    } while (v5 != v6);
    return v3;
}

void sub_142c0ff60(struct s_141531360_0 *a1, uint32_t a2, uint32_t a3, struct s_1450caf90_0 *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_142bed820_0 *v2;
    uint32_t local_24;

    v1 = a5;
    v2 = (struct s_142bed820_0 *)sub_142c0ffc0(a1, 1, a2, v1);
    if (v2 != NULL) {
        local_24 = 0;
        sub_142bed820(v2, a2, a3, a4, ((uint64_t)(&local_24)), 0, v1);
    }
    return;
}

void *sub_142c0ffc0(struct s_141531360_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1;
    void *v2;

    v1 = a2 ^ 1;
    v2 = (void *)sub_14152fd10(*(uint32_u *)&g_149eddd18, ((void *)(*(uint64_u *)&g_149eddd20)), ((uint64_t)(a1)));
    if (((v2 != NULL) | v1) != 0) {
        return v2;
    }
    return ((void *)(sub_141531360(a1, 0, a3, a4)));
}

int8_t sub_142c10020(void *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (uint64_t)((uint32_t)a2 << 2) * 5;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(a1)) + v3;
        if (*(uint32_u *)(((char *)(v4)) + 4) <= 2 && v1 < *(uint32_u *)(((char *)(v4)) + 8)) break;
        v3 = v3 + 20;
        if (v2 == v3) {
            return 0;
        }
    }
    return 1;
}

void sub_142c10060(struct s_142c10060_0 *a1, struct s_142c10060_1 *a2)
{
    struct s_142c10060_32 *v1;
    uint16_t v2;
    void *v3, *v12, *v15;
    uint64_t v4, v5, v6, v7, v13;
    struct s_142c10060_34 *v8;
    uint32_t v9, v14;
    bool v10;
    struct s_142c10060_35 *v11;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a2))->vf15(((struct s_1402452f0_33 *)(&local_48)));
    local_58 = local_48;
    sub_145335670(&local_58, &local_60);
    v1 = (struct s_142c10060_32 *)a1->f0x40_64;
    v2 = v1->f0x70_16;
    if (v2 == 0) {
        sub_141531f10(((struct s_140004850_16 *)(v1)), a1->f0x90_32, a2); return;
    }
    v3 = (void *)v1->f0x68_64;
    v5 = (uint32_t)v2 << 7;
    v4 = local_60;
    v6 = 0;
    while (*(uint64_u *)(((char *)(v3)) + v6 + 64) != v4) {
        v6 = v6 + 128;
        if (v5 == v6) {
            sub_141531f10(((struct s_140004850_16 *)(v1)), a1->f0x90_32, a2); return;
        }
    }
    if ((uint32_t)(v6 >> 7) >= v2) {
        sub_141531f10(((struct s_140004850_16 *)(v1)), a1->f0x90_32, a2); return;
    }
    v7 = ((uint64_t)(((char *)(sub_145520210(v3, (uint32_t)(v6 >> 7)))) + 112));
    v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)v7));
    if (v8 == NULL) {
        sub_141531f10(((struct s_140004850_16 *)(v1)), a1->f0x90_32, a2); return;
    }
    v9 = v8->f0x4_32;
    if (v9 != 0) {
        v10 = ((a1->f0xa0_32 ^ (uint32_t)(v6 >> 7)) | (a1->f0xf8_32 ^ 2)) == 0;
        v11 = (struct s_142c10060_35 *)sub_144dd11e0(a2->f0x9c_32);
        if (v11 == NULL) {
            v12 = (void *)v8->f0x8_64;
            v13 = (uint64_t)v9 * 3;
        } else {
            v11->f0x304_32 = v11->f0x304_32 | 0x40100c;
            sub_145218c30(a2);
            v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)v7));
            v14 = v8->f0x4_32;
            if (v14 == 0) goto L_b15;
            v12 = (void *)v8->f0x8_64;
            v13 = (uint64_t)v14 * 3;
        }
        v15 = ((char *)(v12)) + (v13 << 2);
        do {
            sub_142bf06b0(a2, v10, 1, v12, 0);
            v12 = ((char *)(v12)) + 12;
        } while (v12 != v15);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)v7));
    }
L_b15:
    sub_141532300(a1, a2, ((struct s_140005a50_0 *)(((char *)((void *)v8)) + 16)), ((char *)((void *)a1)) + 264, (uint32_t)(v6 >> 7), 1);
    v1 = (struct s_142c10060_32 *)a1->f0x40_64;
    sub_141531f10(((struct s_140004850_16 *)(v1)), a1->f0x90_32, a2); return;
}

void *sub_142c101e0(uint64_t a1)
{
    uint32_t v1, v2, v10, v13, v14;
    uint64_t v3, v4, v5, v8, v9, v11;
    uint8_t v6;
    void *v7;
    struct s_142c101e0_32 *v12;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149eddd38;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_149eddd40;
    v4 = v2 & (uint32_t)a1;
    v5 = *(uint64_u *)(v3 + (v4 << 4));
    if (__builtin_expect(!!(((v5 == a1) | (v5 == 0)) != 0), 0)) {
        v6 = v5 != 0;
    } else {
        v7 = (void *)(v3 + 16);
        do {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v7 - v3) >> 4) & v2;
            v8 = v4 << 4;
            v9 = *(uint64_u *)(v3 + v8);
            v6 = v9 != 0;
        } while (v9 != 0 && v9 != a1);
    }
    if (v6 != 0) {
        v10 = *(uint32_u *)(v3 + (v4 << 4) + 8);
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 != 0x1ffff) {
            v12 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v12 != NULL) {
                v13 = v12->f0x30_32;
                v14 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                return (void *)((((v10 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void *sub_142c102d0(void *a1)
{
    struct s_142c102d0_32 *v1;
    void *v2;

    v1 = (struct s_142c102d0_32 *)sub_145ec4fa0(((uint64_t)(a1)));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x8_64;
    }
    return v2;
}

int8_t sub_142c102f0(struct s_142c102f0_0 *a1)
{
    struct s_142c102f0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_142c102f0_33 *v6;
    struct s_142c102f0_34 *v7;
    struct s_142c102f0_35 *v8;
    struct s_142c102f0_36 *v9;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    VCALL(a1, 15)(a1, &local_28);
    local_38 = local_28;
    sub_145335670(&local_38, &local_40);
    v1 = (struct s_142c102f0_32 *)sub_141c1a320(local_40);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x0_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v6 = (struct s_142c102f0_33 *)sub_1403446e0(*(uint32_u *)*(uint64_u *)(((char *)(v3)) + v5));
            if (v6 != NULL && v6->f0x1_8 != 0) break;
            v5 = v5 + 8;
            if (v4 == v5) {
                return 0;
            }
        }
        return 1;
    }
    v7 = (struct s_142c102f0_34 *)sub_145112f90(a1->f0x9c_32);
    if (v7 != NULL) {
        v8 = (struct s_142c102f0_35 *)v7->f0x10_64;
        if (v8 != NULL) {
            v9 = (struct s_142c102f0_36 *)sub_141025760(*(uint32_u *)v8->f0x40_64);
            if (v9 != NULL) {
                return v9->f0x1_8;
            }
        }
    }
    return 0;
}

int8_t sub_142c103a0(struct s_142c103a0_0 *a1)
{
    struct s_142c103a0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_142c103a0_33 *v6;
    struct s_142c103a0_34 *v7;
    struct s_142c103a0_35 *v8;
    struct s_142c103a0_36 *v9;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    VCALL(a1, 15)(a1, &local_28);
    local_38 = local_28;
    sub_145335670(&local_38, &local_40);
    v1 = (struct s_142c103a0_32 *)sub_141c1a320(local_40);
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x0_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v6 = (struct s_142c103a0_33 *)sub_1403446e0(*(uint32_u *)*(uint64_u *)(((char *)(v3)) + v5));
            if (v6 != NULL && v6->f0x2_8 != 0) break;
            v5 = v5 + 8;
            if (v4 == v5) {
                return 0;
            }
        }
        return 1;
    }
    v7 = (struct s_142c103a0_34 *)sub_145112f90(a1->f0x9c_32);
    if (v7 != NULL) {
        v8 = (struct s_142c103a0_35 *)v7->f0x10_64;
        if (v8 != NULL) {
            v9 = (struct s_142c103a0_36 *)sub_141025760(*(uint32_u *)v8->f0x40_64);
            if (v9 != NULL) {
                return v9->f0x2_8;
            }
        }
    }
    return 0;
}

int8_t sub_142c10450(void *a1)
{
    uint64_t v1, v8, v11;
    struct s_142c10450_32 *v2;
    uint16_t v3, v7;
    void *v4, *v5, *v9, *v10;
    struct s_142c10450_33 *v6;
    struct s_142c10450_34 *v12;
    uint8_t v13;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    VCALL(a1, 15)(a1, &local_38);
    local_48 = local_38;
    sub_145335670(&local_48, &local_50);
    v1 = local_50;
    v2 = (struct s_142c10450_32 *)sub_141c1a320(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x8_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x0_64;
    v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
    do {
        v6 = ((struct s_142c10450_33 *)(*(ptr_u *)v4));
        v7 = v6->f0x70_16;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = (void *)v6->f0x68_64;
            v10 = v9;
            v11 = (uint32_t)v7 << 7;
            while (*(uint64_u *)(((char *)(v10)) + 72) != v1 && *(uint64_u *)(((char *)(v10)) + 80) != v1) {
                if (v11 == 128) {
                    v8 = v7;
                    goto L_b11;
                }
                v10 = ((char *)(v10)) + 128;
                v11 = v11 - 128;
            }
            v8 = (uint32_t)(((uint64_t)v10 - (uint64_t)v9) >> 7);
        }
    L_b11:
        if ((uint8_t)sub_14536ac40(v6, v8) == 0) goto continue_142c1050c;
        v12 = (struct s_142c10450_34 *)sub_142c102d0(v6);
        v13 = 1;
        if (v12 == NULL || v12->f0x8_32 - 4 > 2) {
            return v13;
        }
    continue_142c1050c:
        v4 = ((char *)(v4)) + 8;
    } while (v4 != v5);
    return 0;
}

int8_t sub_142c10530(void *a1, struct s_142c10550_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_142c10550(a1, a2, 1) == 1;
    return v1;
}

int32_t sub_142c10550(void *a1, struct s_142c10550_1 *a2, uint8_t a3)
{
    uint64_t v1, v5, v6, v7;
    struct s_142c10550_32 *v2;
    uint16_t v3;
    void *v4;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 != NULL) {
        v1 = sub_144ef6280(a2->f0x9c_32);
        if (v1 != 0) {
            if ((*(uint8_t *)(v1 + 78) & 4) != 0 || (*(uint8_t *)(v1 + 218) & 4) != 0) {
                return 536;
            }
        }
    }
    VCALL(a1, 15)(a1, &local_48);
    local_58 = local_48;
    sub_145335670(&local_58, &local_60);
    v2 = (struct s_142c10550_32 *)sub_141c1a320(local_60);
    if (v2 == NULL) {
        return 533;
    }
    v3 = v2->f0x8_16;
    if (v3 == 0) {
        return 533;
    }
    v4 = (void *)v2->f0x0_64;
    v5 = (uint32_t)v3 << 3;
    v6 = 0;
    for (;;) {
        v7 = sub_142c10620(((struct s_14025c690_32 *)(*(uint64_u *)(((char *)(v4)) + v6))), a1, a2, a3);
        if ((uint32_t)v7 == 1) break;
        v6 = v6 + 8;
        if (v5 == v6) {
            return v7;
        }
    }
    return 1;
}

int32_t sub_142c10620(struct s_142c10620_0 *a1, void *a2, struct s_142c10620_2 *a3, uint8_t a4)
{
    int16_t v1, v8, v16, v21;
    void *v2, *v9, *v12;
    uint64_t v3, v4, v7, v11, v13, v14, v18;
    uint32_t v5, v6, v10, v17, v19, v20, v22;
    struct s_142bedf20_0 *v15;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    if ((a1->f0x65_8 & 4) != 0) {
        return 531;
    }
    v1 = a1->f0x70_16;
    if (v1 == 0) {
        return 531;
    }
    v2 = (void *)a1->f0x68_64;
    v3 = (uint32_t)v1 << 7;
    v4 = 0;
    v5 = 0;
    do {
        v6 = v5 + ((*(uint8_t *)(((char *)(v2)) + v4 + 52) & 2) == 0);
        v4 = v4 + 128;
        v5 = v6;
    } while (v3 != v4);
    if (v6 < 2) {
        return 531;
    }
    v7 = ((uint64_t)(sub_1403446e0(a1->f0x0_32)));
    if (v7 != 0) {
        if (*(uint8_t *)(v7 + 1) != 0) {
            return 529;
        }
        if (a3 != NULL && *(uint8_t *)(v7 + 2) != 0) {
            if ((uint8_t)sub_144e238f0(a3->f0x9c_32) != 0) {
                return 528;
            }
        }
    }
    VCALL(a2, 15)(a2, &local_38);
    local_48 = local_38;
    sub_145335670(&local_48, &local_50);
    v8 = a1->f0x70_16;
    v9 = (void *)a1->f0x68_64;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v10 = 0;
    } else {
        v11 = local_50;
        v12 = v9;
        v13 = (uint32_t)v8 << 7;
        while (*(uint64_u *)(((char *)(v12)) + 72) != v11 && *(uint64_u *)(((char *)(v12)) + 80) != v11) {
            if (__builtin_expect(!!(v13 == 128), 0)) {
                v10 = v8;
                goto L_b18;
            }
            v12 = ((char *)(v12)) + 128;
            v13 = v13 - 128;
        }
        v10 = ((uint64_t)v12 - (uint64_t)v9) >> 7;
    }
L_b18:
    v14 = sub_1450eb610(v9, v8, v10, 0);
    if (__builtin_expect(!!((uint32_t)v14 != 1), 0)) {
        return v14;
    }
    v15 = (struct s_142bedf20_0 *)sub_142c102d0(a1);
    v16 = a1->f0x70_16;
    if (v16 == 0) {
        return 534;
    }
    if (v15 == NULL) {
        v17 = 0;
        v18 = v16;
        do {
            if (v10 == v17) goto continue_b31;
            if ((uint32_t)sub_1450eb610(((void *)(a1->f0x68_64)), v18, v17, 1) == 1) {
                return 1;
            }
            v18 = a1->f0x70_16;
        continue_b31:
            v19 = v17 + 1;
            v17 = v19;
        } while (v17 < (uint16_t)v18);
        v14 = 534;
    } else {
        v20 = 0;
        v21 = v16;
        do {
            if (v10 == v20) goto continue_b25;
            if ((uint32_t)sub_142bedf20(v15, v20, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 1) {
                v14 = sub_142bedf20(v15, v10, 0);
                if (((a4 ^ 1) | ((uint32_t)v14 != 1)) != 0) {
                    return v14;
                }
                v14 = (uint8_t)sub_142c10810(v15, v10) != 0 ? (uint32_t)532 : 1;
                return v14;
            }
            v21 = a1->f0x70_16;
        continue_b25:
            v22 = v20 + 1;
            v20 = v22;
        } while (v20 < v21);
        v14 = 534;
    }
    return v14;
}

int8_t sub_142c10810(struct s_142c10810_0 *a1, uint32_t a2)
{
    uint32_t v1, v8;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    uint8_t v6;
    bool v7;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 - 7 < 2), 0)) {
        v2 = a1->f0x38_16;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)a1->f0x30_64;
        v4 = (uint64_t)((uint32_t)v2 << 5) - 32;
        v5 = 0;
        v6 = v1;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v3)) + v5) == a2;
            v6 = v7;
            if (v7) {
                return v6;
            }
            if (v4 != v5) {
                v5 = v5 + 32;
            } else {
                break;
            }
        }
    } else {
        v8 = v1 - 4;
        if (v8 > 1) {
            return 0;
        }
        if (__builtin_expect(!!(a1->f0xa0_32 != a2), 1)) {
            return 0;
        }
        if (a1->f0x38_16 == 0) {
            return (uint32_t)f32_to_i64_trunc(a1->f0xb8_f32) == a2;
        }
        v6 = 1;
    }
    return v6;
}

void sub_142c10880(uint64_t a1)
{
    uint64_t v1, v4, v6, v7, v8, v9, v10, v12, v13;
    uint32_t v2, v11, v14, v15;
    void *v3, *v5;

    v1 = *(uint64_u *)&g_149eddd20;
    v2 = *(uint32_u *)&g_149eddd18;
    v3 = (void *)sub_14152fd10(v2, ((void *)(v1)), a1);
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_145ec4fa0(a1)));
    if (v4 == 0) {
        VCALL(v3, 0)(v3, 1); return;
    }
    v5 = (void *)(v1 + ((uint64_t)((uint32_t)((v4 - v1 + 16) >> 4) & (v2 - 1)) << 4));
    v6 = *(uint64_u *)v5;
    v7 = v2;
    while (v6 != 0) {
        v8 = (uint32_t)v7;
        v9 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
        v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
        v11 = v7 - 1;
        v12 = ((uint64_t)(((uint32_t)(v10 >> 33) ^ (uint32_t)v10) & v11) << 4) + v1;
        if (v4 < v12) {
            v13 = v8;
        } else {
            v13 = 0;
        }
        if ((uint64_t)v5 >= v12) {
            v8 = 0;
        }
        if ((uint32_t)(((v13 << 4) + v4 - v12) >> 4) >= (uint32_t)(((v8 << 4) + (uint64_t)v5 - v12) >> 4)) {
            v14 = v11;
        } else {
            *(uint128_u *)v4 = *(uint128_u *)v5;
            v1 = *(uint64_u *)&g_149eddd20;
            v15 = *(uint32_u *)&g_149eddd18;
            v14 = v15 - 1;
            v7 = v15;
            v4 = (uint64_t)v5;
        }
        v5 = (void *)(v1 + ((uint64_t)(v14 & (uint32_t)(((uint64_t)v5 - v1 + 16) >> 4)) << 4));
        v6 = *(uint64_u *)v5;
    }
    *(uint64_u *)v4 = 0;
    *(uint32_u *)&g_149eddd1c = *(uint32_u *)&g_149eddd1c - 1;
    VCALL(v3, 0)(v3, 1); return;
}

void sub_142c109e0(void *a1, float a2, struct s_142c109e0_2 *a3)
{
    uint16_t v1, v8;
    void *v2, *v9, *v12;
    uint32_t v3, v16;
    float v4;
    uint64_t v5, v6, v10, v11;
    struct s_142c109e0_32 *v7;
    uint128_t v13, v14, v15;

    a3->f0x4_32 = 0;
    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149eddcb0;
    v3 = a3->f0x0_32;
    v4 = a2 * a2;
    v5 = ((uint32_t)v1 << 4) + (uint64_t)v2;
    v6 = 0;
    do {
        v7 = ((struct s_140085e10_32 *)(*(ptr_u *)v2));
        v8 = v7->f0x48_16;
        if (v8 == 0) goto continue_b8;
        v9 = (void *)v7->f0x40_64;
        v10 = (uint32_t)v8 << 3;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(((char *)(v9)) + v11);
            v13 = *(uint128_t *)(((char *)(v12)) + 128);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) != 0 && (v14 = v_fsub32x4(v13, *(uint128_u *)a1), v15 = v_fmul32x4(v14, v14), v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))))) {
                v16 = v6 + 1;
                a3->f0x4_32 = v16;
                *(ptr_u *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)v6 << 3) + 8) = v12;
                if (v16 == v3) {
                    return;
                }
                v6 = v16;
            }
            v11 = v11 + 8;
        } while (v10 != v11);
    continue_b8:
        v2 = ((char *)(v2)) + 16;
    } while ((uint64_t)v2 != v5);
    return;
}

int8_t sub_142c10a90(void *a1, float a2)
{
    uint16_t v1, v7;
    uint128_t v2, v11, v12, v13;
    void *v3, *v8;
    float v4;
    uint64_t v5, v9, v10;
    struct s_142c10a90_32 *v6;

    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint128_t *)a1;
    v3 = *(ptr_u *)&g_149eddcb0;
    v4 = a2 * a2;
    v5 = ((uint32_t)v1 << 4) + (uint64_t)v3;
    do {
        v6 = ((struct s_140085e10_32 *)(*(ptr_u *)v3));
        v7 = v6->f0x48_16;
        if (v7 == 0) goto continue_142c10b05;
        v8 = (void *)v6->f0x40_64;
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        do {
            v11 = *(uint128_t *)(*(uint64_u *)(((char *)(v8)) + v10) + 128);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0 && (v12 = v_fsub32x4(v11, v2), v13 = v_fmul32x4(v12, v12), v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) {
                return 1;
            }
            v10 = v10 + 8;
        } while (v9 != v10);
    continue_142c10b05:
        v3 = ((char *)(v3)) + 16;
    } while ((uint64_t)v3 != v5);
    return 0;
}

int32_t sub_142c10b20(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    uint32_t v5, v7;

    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149eddcb0;
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    v5 = 0;
    do {
        v6 = v4 + 16;
        v7 = v5 + *(uint16_u *)(*(uint64_u *)(((char *)(v2)) + v4) + 72);
        v4 = v6;
        v5 = v7;
    } while (v3 != v4);
    return v7;
}

void *sub_142c10b60(uint64_t a1)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5;
    uint32_t v6, v8, v9;
    struct s_142c10b60_32 *v7;

    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_149eddcb0;
        v4 = (uint32_t)v1 << 4;
        v5 = 0;
        v6 = a1;
        for (;;) {
            v7 = ((struct s_140085e10_32 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            v8 = v7->f0x48_16;
            v9 = v6 - v8;
            if (v6 < v8) break;
            v5 = v5 + 16;
            if (v4 == v5) {
                return NULL;
            }
            v6 = v9;
            a1 = v9;
        }
        v2 = *(ptr_u *)(v7->f0x40_64 + ((uint64_t)(uint32_t)a1 << 3));
    }
    return v2;
}

void sub_142c10bb0(void *a1, uint32_t a2, int8_t a3)
{
    uint32_t v1, v4, v8, v10, v11, v12, v15, v16, v17, v18, v19;
    uint16_t v2;
    void *v3, *v9, *v13;
    uint64_t v5;
    uint128_t v6, v14;
    struct s_142c10bb0_32 *v7;

    if (((a2 == 0) | (a3 < 0)) != 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = *(uint16_u *)&g_149eddcb8;
    if (v2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v3 = *(ptr_u *)&g_149eddcb0;
    v5 = ((uint32_t)v2 << 4) + (uint64_t)v3;
    v4 = a2 >> 7;
    v6 = (uint8_t)a2 & 0x7f;
    do {
        v7 = ((struct s_140106fd0_42 *)(*(ptr_u *)v3));
        v8 = v7->f0x30_32;
        if (v8 == 0) goto L_142c10c6a;
        v9 = (void *)v7->f0x38_64;
        v10 = v8 - 1;
        v11 = v4;
        for (;;) {
            v12 = v11 & v10;
            v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != a2) goto continue_142c10c47;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) goto L_142c10c6a;
                    v1 = *(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20);
                    *(uint32_u *)a1 = v1;
                    return;
                continue_142c10c47:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    L_142c10c6a:
        v3 = ((char *)(v3)) + 16;
    } while ((uint64_t)v3 != v5);
    v1 = 0;
    *(uint32_u *)a1 = v1;
    return;
}

void sub_142c10ca0(struct s_142c10cb0_0 *a1, struct s_142c10cb0_1 *a2)
{
    sub_142c10cb0(a1, a2); return;
}

void sub_142c10cb0(struct s_142c10cb0_0 *a1, struct s_142c10cb0_1 *a2)
{
    uint64_t v1, v15, v16, v21, v30, v33;
    struct s_142c10cb0_32 *v2;
    struct s_142c10cb0_34 *v3;
    struct s_142bed770_0 *v4;
    int16_t v5, v13, v29;
    void *v6, *v8, *v9, *v14, *v20, *v23, *v31, *v32;
    uint32_t v7, v17, v18;
    float v10;
    struct s_142c10cb0_33 *v11, *v12;
    struct s_142c10fd0_0 *v19;
    uint128_t v22, v24, v25, v26, v27;
    struct s_1450caf90_0 *v28;
    uint32_t local_164;
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_110;
    uint128_t local_108;
    uint8_t local_f8[64];

    VCALL(a2, 15)(a2, local_f8);
    local_108 = *(uint128_t *)local_f8;
    sub_145335670(&local_108, &local_110);
    v1 = local_110;
    v2 = (struct s_142c10cb0_32 *)sub_141c1a320(v1);
    if (v2 == NULL) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            v3 = (struct s_142c10cb0_34 *)sub_1455b60a0(a2->f0x9c_32);
            if (v3 != NULL) {
                v4 = (struct s_142bed770_0 *)v3->f0x10_64;
                if (v4 != NULL) {
                    sub_142c11070(v4);
                }
            }
        }
    } else {
        v5 = v2->f0x8_16;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            return;
        }
        v6 = (void *)v2->f0x0_64;
        v7 = *(uint32_u *)&g_149eddd18;
        v8 = *(ptr_u *)&g_149eddd20;
        local_160 = (uint64_t)a1;
        v9 = ((char *)(v6)) + ((uint64_t)v5 << 3);
        local_164 = v7;
        v10 = 3.4028235e38f;
        v11 = NULL;
        do {
            v12 = ((struct s_141531360_0 *)(*(ptr_u *)v6));
            if ((v12->f0x65_8 & 4) != 0) goto continue_b19;
            v13 = v12->f0x70_16;
            if (v13 == 0) goto continue_b19;
            v14 = (void *)v12->f0x68_64;
            v15 = (uint32_t)v13 << 7;
            v16 = 0;
            v17 = 0;
            do {
                v18 = v17 + ((*(uint8_t *)(((char *)(v14)) + v16 + 52) & 2) == 0);
                v16 = v16 + 128;
                v17 = v18;
            } while (v15 != v16);
            if (v18 < 2) goto continue_b19;
            v19 = (struct s_142c10fd0_0 *)sub_14152fd10(local_164, v8, ((uint64_t)(v12)));
            v20 = v14;
            for (;;) {
                if (*(uint64_u *)(((char *)(v20)) + 72) == v1 || *(uint64_u *)(((char *)(v20)) + 80) == v1) {
                    v21 = ((uint64_t)v20 - (uint64_t)v14) >> 7;
                    break;
                }
                if (v15 == 128) {
                    v21 = v13;
                    break;
                }
                v20 = ((char *)(v20)) + 128;
                v15 = v15 - 128;
            }
            if (v19 == NULL) {
                if ((uint32_t)v21 >= v13) {
                    v22 = 0x41200000;
                } else {
                    v23 = ((char *)(v14)) + ((uint64_t)(uint32_t)v21 << 7);
                    v24 = *(uint128_t *)v23;
                    local_148 = *(uint128_t *)(((char *)(v23)) + 16);
                    local_138 = v24;
                    sub_145ec4ab0(&local_138, &local_148, local_f8);
                    local_158 = *(uint128_t *)(local_160 + 112);
                    sub_144dc3790(&local_158, &local_128);
                    v25 = v_fsub32x4(*(uint128_t *)&local_f8[48], local_128);
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v22 = insert128(0x3c23d70a, as_u32(f32_fma(0.5f, f32_min_x86(f32_max_x86(0.01f * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))), 0.0f), 1.0f), 0.5f)), 0, 32);
                }
            } else {
                v22 = sub_142c10fd0(v19, v21);
            }
            v11 = v10 > as_f32((uint32_t)v22) ? v12 : v11;
            v10 = f32_min_x86(as_f32((uint32_t)v22), v10);
        continue_b19:
            v6 = ((char *)(v6)) + 8;
        } while (v6 != v9);
        v28 = (struct s_1450caf90_0 *)local_160;
        if (v11 == NULL) {
            return;
        }
        v29 = v11->f0x70_16;
        if (v29 == 0) {
            v30 = 0;
        } else {
            v31 = (void *)v11->f0x68_64;
            v32 = v31;
            v33 = (uint32_t)v29 << 7;
            while (*(uint64_u *)(((char *)(v32)) + 72) != v1 && *(uint64_u *)(((char *)(v32)) + 80) != v1) {
                if (v33 == 128) {
                    v30 = v29;
                    goto L_b33;
                }
                v32 = ((char *)(v32)) + 128;
                v33 = v33 - 128;
            }
            v30 = (uint32_t)(((uint64_t)v32 - (uint64_t)v31) >> 7);
        }
    L_b33:
        sub_142c0ff60(v11, v30, 2, v28, 1);
    }
    return;
}

float sub_142c10fd0(struct s_142c10fd0_0 *a1, uint32_t a2)
{
    float v1, v4, v6, v7, v8;
    uint16_t v2;
    uint32_t v3, v5;

    v1 = a1->f0xb8_f32;
    v2 = a1->f0x38_16;
    v3 = a1->f0x8_32;
    if (v3 > 8) {
        v4 = 0.0f;
    } else {
        v4 = *(float_u *)(g_146340998 + ((uint64_t)v3 << 2));
    }
    v5 = a1->f0xa0_32;
    v6 = v1 - (float)(int64_t)(uint64_t)a2;
    if (v2 == 0) {
        v7 = 0.0f;
    } else {
        v7 = f32_fma((float)(int32_t)(uint32_t)v2, 5.0f, 10.0f);
    }
    if (v5 == (uint32_t)f32_to_i64_trunc(v1)) {
        v8 = 0.0f;
    } else {
        v8 = 10.0f;
    }
    return v8 + v7 + v4 + as_f32(as_u32(v6) & 0x7fffffff);
}

void sub_142c11070(struct s_142bed770_0 *a1)
{
    sub_142bed770(a1); return;
}

void sub_142c11080(struct s_142c11080_0 *a1, struct s_142c11080_1 *a2)
{
    void *v1;
    uint32_t v2, v4;
    struct s_14225e270_0 *v3;
    struct s_142c11080_32 *v5, *v7;
    uint64_t v6;
    uint8_t local_48[12];
    uint128_t local_38;

    v1 = (void *)a1->f0x120_64;
    if (((v1 != NULL) & (v1 != a2)) != 0) {
        return;
    }
    sub_1452f3710(a1);
    sub_145302dc0(((char *)((void *)a1)) + 288, a2);
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        return;
    }
    v2 = (uint32_t)sub_142c0ee00(a1, ((struct s_140005030_32 *)(((char *)((void *)a1)) + 296)), ((char *)((void *)a1)) + 2356);
    a1->f0x930_32 = v2;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    sub_144ec8b40();
    v3 = (struct s_14225e270_0 *)sub_1404c2ba0();
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[8] = 0;
    local_38 = *(uint64_u *)&local_48[4];
    sub_14225e270(v3, 0.0, &local_38, 0.0, 0, 0);
    sub_14225ecb0(v3);
    v4 = a1->f0x12c_32;
    if (v4 != 0) {
        v5 = ((struct s_142c11080_32 *)(((char *)((void *)a1)) + 312));
        v6 = (uint64_t)v4 << 5;
        do {
            v7 = (struct s_142c11080_32 *)v5->f0x0_64;
            sub_14225e620(v3, ((void *)((int8_t)v5->f0xf_8 < 0 ? (uint64_t)v5 : (v7 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v7))), 1, v5->f0x15_8 ^ 1, 1, 0xffffffff);
            v5 = ((struct s_142c11080_32 *)(((char *)((void *)v5)) + 32));
            v6 = v6 - 32;
        } while (v6 != 0);
    }
    sub_14225eda0(v3, a1->f0x934_32);
    sub_144ec8b40();
    sub_1458a6510(sub_1458a6500(), 34, ((struct s_1458a6510_2 *)(((char *)((void *)a1)) + 2360))); return;
}
