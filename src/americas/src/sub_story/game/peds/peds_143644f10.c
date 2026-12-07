#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143644f10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140c7d290.h"
#include "americas/src/sub_story/game/peds/peds_140c7d320.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/stats/stats_14112f200.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1436020a0.h"
#include "americas/src/sub_story/game/script/script_143644590.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/physics/physics_1453e93c0.h"

void sub_143644f10(struct s_143644f10_0 *a1)
{
    struct s_143644f10_33 *v1;
    struct s_143644f10_32 *v2, *v50;
    struct s_143644f10_34 *v3;
    struct s_143644f10_39 *v4;
    struct s_144e6e530_1 *v5;
    struct s_143644f10_41 *v6;
    uint32_t v7, v14, v17, v29, v31, v33, v35, v36, v39, v41, v42, v43, v44;
    struct s_143644f10_38 *v8;
    uint64_t v9, v15, v19, v20, v21, v25, v26, v27, v28;
    struct class_146600350 *v10, *v16;
    struct s_143644f10_35 *v11;
    struct s_144e6e530_1 *v12;
    struct s_143644f10_37 *v13;
    void *v18, *v32, *v37, *v40;
    struct s_143644f10_48 *v22;
    struct s_143644f10_49 *v23;
    struct s_140c05810_0 *v24;
    struct s_143644f10_50 *v30;
    uint128_t v34, v38;
    struct s_143644f10_51 *v45;
    struct s_143644f10_52 *v46, *v47;
    struct s_140c7cc90_0 *v48;
    struct s_1403823f0_1 *v49;
    uint8_t local_80[12];
    uint8_t local_70[24];
    uint8_t local_58[28];

    v1 = (struct s_143644f10_33 *)a1->f0x8_64;
    sub_140f7b380(a1->f0x0_64, 1);
    v2 = (struct s_143644f10_32 *)a1->f0x0_64;
    v3 = (struct s_143644f10_34 *)v2->f0x780_64;
    if (v3 != NULL) {
        v3->f0x20_64 = 0x3e8000003e800000;
        v3->f0x28_32 = 0x3e800000;
        v3->f0x34_32 = 0x3e800000;
        v3->f0x3c_32 = 0x3e800000;
        v3->f0x50_8 = v3->f0x50_8 | 7;
        VCALL(v3, 20)(v3);
        v2 = (struct s_143644f10_32 *)a1->f0x0_64;
    }
    sub_140c7d290(v2, sub_14523f890(v1->f0x10_64));
    if (v1->f0x30_32 != 2) {
        v4 = (struct s_143644f10_39 *)a1->f0x18_64;
        v5 = (struct s_144e6e530_1 *)sub_1453e93c0(*(uint64_u *)(v4->f0x0_64 + 16), *(uint64_u *)v4->f0x8_64);
        v6 = (struct s_143644f10_41 *)v4->f0x10_64;
        v7 = v6->f0x44_32;
        if (v7 == 0) {
            return;
        }
        v8 = (struct s_143644f10_38 *)v6->f0x48_64;
        v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
        for (;;) {
            v10 = (struct class_146600350 *)v8->f0x8_64;
            if (v10 == NULL) break;
            if ((uint8_t)sub_14519fae0(v10, v5) != 0) break;
            if (v9 == 24) {
                return;
            }
            v8 = (void *)v8 + 24;
            v9 = v9 - 24;
        }
    } else {
        v11 = (struct s_143644f10_35 *)a1->f0x10_64;
        v12 = (struct s_144e6e530_1 *)sub_1453e93c0(*(uint64_u *)(v11->f0x0_64 + 16), *(uint64_u *)v11->f0x8_64);
        v13 = (struct s_143644f10_37 *)v11->f0x10_64;
        v14 = v13->f0x34_32;
        if (v14 == 0) {
            return;
        }
        v8 = (struct s_143644f10_38 *)v13->f0x38_64;
        v15 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
        for (;;) {
            v16 = (struct class_146600350 *)v8->f0x8_64;
            if (v16 == NULL) break;
            if ((uint8_t)sub_14519fae0(v16, v12) != 0) break;
            if (v15 == 24) {
                return;
            }
            v8 = (void *)v8 + 24;
            v15 = v15 - 24;
        }
    }
    v17 = v8->f0x10_32;
    if (v17 == 0) {
        return;
    }
    v18 = (void *)v1->f0x10_64;
    if (*(uint8_t *)a1->f0x20_64 == 0) {
        if (*(uint32_u *)(sub_143644590(v18) + 4) == 0) goto L_b42;
        v19 = 0;
        v20 = 0;
        for (;;) {
            v21 = *(uint64_u *)(sub_143644590(v1->f0x10_64) + 8) + v19;
            if (*(uint32_u *)(v21 + 4) == v17) break;
            v20 = v20 + 1;
            if (v20 >= *(uint32_u *)(sub_143644590(v1->f0x10_64) + 4)) goto L_b42;
            v19 = v19 + 16;
        }
        v22 = (struct s_143644f10_48 *)a1->f0x30_64;
        v23 = (struct s_143644f10_49 *)v22->f0x8_64;
        *(ptr_u *)local_70 = (void *)&g_1466e1760;
        v24 = (struct s_140c05810_0 *)sub_140c05930(*(uint32_u *)v21);
        if (v24 == NULL) {
            v25 = 0;
        } else {
            v25 = sub_140c05810(v24, *(uint32_u *)(v21 + 8), 1);
        }
    } else {
        if (*(uint32_u *)(sub_14112f700(v18) + 4) == 0) goto L_b42;
        v26 = 0;
        v27 = 0;
        for (;;) {
            v28 = *(uint64_u *)(sub_14112f700(v1->f0x10_64) + 8) + v26;
            if (*(uint32_u *)(v28 + 4) == v17) break;
            v27 = v27 + 1;
            if (v27 >= *(uint32_u *)(sub_14112f700(v1->f0x10_64) + 4)) goto L_b42;
            v26 = v26 + 16;
        }
        v22 = (struct s_143644f10_48 *)a1->f0x28_64;
        v23 = (struct s_143644f10_49 *)v22->f0x8_64;
        *(ptr_u *)local_70 = (void *)&g_1466e1700;
        v29 = *(uint32_u *)v28;
        if (v29 == 0) {
            v25 = 0;
        } else {
            v30 = *(ptr_u *)&g_14ab73ae8;
            v31 = v30->f0x20_32;
            if (v31 == 0) {
                v25 = 0;
            } else {
                v32 = (void *)v30->f0x28_64;
                v33 = v31 - 1;
                v34 = (uint8_t)v29 & 0x7f;
                v35 = v29 >> 7;
                for (;;) {
                    v36 = v35 & v33;
                    v37 = v32 + (uint64_t)v36 * 272;
                    v38 = *(uint128_t *)v37;
                    v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v39 != 0) {
                        v40 = v37 + 16;
                        v41 = (uint16_t)v39;
                        do {
                            v42 = ctz32(v41);
                            if (*(uint32_u *)(v40 + (v42 << 4)) != v29) goto continue_143645171;
                            v43 = (v36 << 4) | v42;
                            if (v43 == -1) {
                                v25 = 0;
                                goto break_b41;
                            }
                            v25 = sub_1403854c0(v32 + (uint64_t)(v43 >> 4) * 272 + ((v42 & 0xf) << 4) + 20, v28 + 8);
                            goto break_b41;
                        continue_143645171:
                            v44 = (v41 - 1) & v41;
                            v41 = v44;
                        } while (v41 != 0);
                    }
                    if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) {
                        v25 = 0;
                        break;
                    }
                    v35 = v36 + 1;
                }
            }
        }
    }
break_b41:
    *(uint32_u *)&local_70[8] = 0;
    *(uint64_u *)&local_70[16] = v25;
    v45 = (struct s_143644f10_51 *)sub_1436452c0(v23->f0x10_64);
    *(uint64_u *)local_80 = v45->f0x0_64;
    *(uint32_u *)&local_80[8] = v45->f0x8_32;
    sub_140c7d270(local_58, local_70, local_80);
    v46 = (struct s_143644f10_52 *)v22->f0x0_64;
    v46->f0x0_64 = *(uint64_u *)local_58;
    v46->f0x8_64 = *(uint64_u *)&local_58[8];
    v46->f0x10_32 = *(uint32_u *)&local_58[16];
    v46->f0x18_32 = *(uint32_u *)&local_58[24];
    v47 = (struct s_143644f10_52 *)v22->f0x0_64;
    v47->f0x18_32 = 0x3dcccccd;
    v48 = (struct s_140c7cc90_0 *)v22->f0x10_64;
    v49 = (struct s_1403823f0_1 *)sub_143645310(v23->f0x10_64);
    sub_140c7cc80(v48, *(uint64_u *)v22->f0x18_64, v49, v47, 1);
L_b42:
    v50 = (struct s_143644f10_32 *)a1->f0x0_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v50, 3))(v50)   == 0) {
        return;
    }
    sub_140c7d320(a1->f0x0_64, -1.0f);
    sub_140821290(a1->f0x0_64);
    return;
}

void *sub_1436452c0(void *a1)
{
    struct s_1436452c0_32 *v1;
    void *v2;

    v1 = (struct s_1436452c0_32 *)sub_1406d1f40(a1);
    if (v1 == NULL) {
        v2 = (void *)&g_148efb6e0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xa2e57123)   == 0) {
        v2 = (void *)&g_148efb6e0;
    } else {
        v2 = (void *)(sub_1401bcff0(v1) + 864);
    }
    return v2;
}

void *sub_143645310(void *a1)
{
    struct s_143645310_32 *v1;
    void *v2;

    v1 = (struct s_143645310_32 *)sub_1406d1f40(a1);
    if (v1 == NULL) {
        v2 = (void *)&g_148efb690;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xa2e57123)   == 0) {
        v2 = (void *)&g_148efb690;
    } else {
        v2 = (void *)(sub_1401bcff0(v1) + 784);
    }
    return v2;
}
