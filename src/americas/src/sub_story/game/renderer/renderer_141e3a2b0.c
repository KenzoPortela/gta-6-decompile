#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3a2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003b650.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_1404245d0.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/audio/audio_140557080.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97f90.h"
#include "americas/src/sub_story/game/system/system_140f3fa20.h"
#include "americas/src/sub_story/game/renderer/renderer_140f45470.h"
#include "americas/src/sub_story/game/audio/audio_140fdc9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fdddc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141070560.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/audio/audio_1411d93d0.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"
#include "americas/src/sub_story/game/renderer/renderer_14157b710.h"
#include "americas/src/sub_story/game/renderer/renderer_14180f200.h"
#include "americas/src/sub_story/game/system/system_141943380.h"
#include "americas/src/sub_story/game/network/network_141a57190.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3b650.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145743d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1457638f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145770190.h"
#include "americas/src/sub_story/game/renderer/renderer_1457b6fa0.h"
#include "americas/src/sub_story/game/peds/peds_1457b7ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457c6eb0.h"
#include "americas/src/sub_story/game/network/network_1458631e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e5150.h"
#include "americas/src/sub_story/game/renderer/renderer_14595f040.h"
#include "americas/src/sub_story/game/renderer/renderer_1459cb470.h"
#include "americas/src/sub_story/game/peds/peds_1459d9060.h"
#include "americas/src/sub_story/game/physics/physics_145a01980.h"
#include "americas/src/sub_story/game/animation/animation_145a06df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a284f0.h"
#include "americas/src/sub_story/game/peds/peds_145a76ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b11b90.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5eb70.h"
#include "americas/src/sub_story/game/animation/animation_145be6f40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d98ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dafe10.h"
#include "americas/src/sub_story/game/renderer/renderer_145db0440.h"
#include "americas/src/sub_story/game/renderer/renderer_145efd010.h"

void sub_141e3a2b0(struct s_141e3a2b0_0 *a1, uint32_t a2)
{
    struct s_141e3a2b0_32 *rdi;
    struct s_141e3a2b0_35 *v1;
    struct s_141e3a2b0_36 *v2;
    uint32_t v3, v6, v8, v9, v14, v17, v19, v23, v25, v28, v29, v30, v31, v32, v33, v36, v37, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v52, v53, v56, v57, v58, v59, v62, v64, v66;
    struct s_141e3a2b0_32 *v4;
    struct s_141e3a2b0_37 *v5;
    uint64_t v7, v10, v11, v13, v15, v24, v71;
    void *v12, *v16, *v27, *v34, *v38, *v50, *v54;
    struct s_141e3a2b0_40 *v18;
    struct s_141e3a2b0_41 *v20;
    struct s_141e3a2b0_42 *v21;
    struct s_140fdddc0_0 *v22;
    struct s_141e3a2b0_43 *v26;
    uint128_t v35, v39, v51, v55;
    struct s_141e3a2b0_46 *v60;
    struct s_1403dd960_0 *v61;
    struct s_14099b5d0_0 *v63;
    struct s_141070560_0 *v65;
    struct s_14180f200_0 *v67;
    struct s_141e3a2b0_47 *v68;
    struct s_141e3a2b0_48 *v69;
    struct s_141e3a2b0_49 *v70;
    uint64_t local_90;
    uint8_t local_88[12];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x13a4_16 = v1->f0x13a4_16 + 1;
    local_90 = (uint64_t)v1;
    v2 = (struct s_141e3a2b0_36 *)sub_144db6340(a1->f0x9c_32);
    sub_145efd010(v2);
    v3 = a1->f0x9c_32;
    v4 = (struct s_141e3a2b0_32 *)sub_144e68150(v3);
    if (v4 != NULL) {
        *(uint64_u *)local_88 = 16;
        sub_140f3fa20(v2->f0x5f0_8, (void *)v4 + 768, local_88, (void *)v2 + 1712);
        v5 = (struct s_141e3a2b0_37 *)sub_141943a10(a1->f0x9c_32);
        v6 = v4->f0x350_32;
        if (v6 != 0) {
            v7 = v6;
        } else {
            v7 = (uint32_t)*(int16_u *)(a1->f0x20_64 + 968);
        }
        v8 = v4->f0x3a8_32;
        v9 = v4->f0x35c_32;
        v10 = v5->f0x58_64;
        v11 = ((uint64_t)v3 & 0xffffffffffffff00) | v5->f0x60_8;
        *(uint64_u *)local_88 = v4->f0x360_64;
        *(uint32_u *)&local_88[8] = v9;
        sub_140a981d0(v5, v7, v8 == 0 ? (uint32_t)v7 : v8, local_88);
        rdi = v4;
        v12 = (void *)v5 + 96;
    } else {
        v5 = (struct s_141e3a2b0_37 *)sub_141943a10(v3);
        v10 = v5->f0x58_64;
        v11 = ((uint64_t)v3 & 0xffffffffffffff00) | v5->f0x60_8;
        sub_143d3b650(v5);
        v12 = (void *)v5 + 96;
    }
    if (v5->f0x58_64 != v10) {
        v13 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    } else {
        v13 = (uint32_t)((v11 & 0xffffffffffffff00) | ((uint8_t)v11 | *(uint8_t *)v12));
    }
    v14 = *(uint32_u *)(VCALL(a1, 21)(a1)   + 20);
    v15 = VCALL(a1, 21)(a1);
    v16 = (void *)v5 + 16;
    sub_1410f3750(v2, v16, v15 + 24, v14);
    v17 = a1->f0x9c_32;
    v18 = (struct s_141e3a2b0_40 *)sub_144e25990(v17);
    if (v18 == NULL) {
        v19 = v17;
    } else {
        sub_145dafe10(v18->f0x18_64, v16, (uint8_t)a2);
        v19 = a1->f0x9c_32;
    }
    v20 = (struct s_141e3a2b0_41 *)sub_141a578a0(v19);
    if (v20 != NULL) {
        v20->f0x4c8_8 = 1;
    }
    if ((uint8_t)a2 != 0) {
        sub_145046e60(sub_14095f3b0(a1), a1);
    }
    v21 = (struct s_141e3a2b0_42 *)sub_144db7a10(a1->f0x9c_32);
    if (v21 != NULL) {
        sub_145be6f40(v21, v5);
        v22 = (struct s_140fdddc0_0 *)sub_145406060(a1->f0x9c_32);
        if (v22 != NULL) {
            sub_140fdddc0(v22);
        } else if ((uint8_t)sub_140fdcf90(a1) != 0) {
            if ((uint8_t)sub_1404245d0(a1->f0x9c_32) == 0) {
                sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 0x3000b, 0, 1, 5);
            }
        }
        if ((uint8_t)sub_1411d93d0(v21->f0x8_64) != 0) {
            v2->f0x6b2_8 = v2->f0x6b2_8 | 0x40;
            sub_145db0440(*(uint64_u *)&g_14ab56e30, local_88, a1);
        }
    }
    v23 = a1->f0x9c_32;
    v24 = sub_14502b780(v23);
    if (v24 == 0) {
        v25 = v23;
    } else {
        sub_140f45470(v24 + 560);
        v25 = a1->f0x9c_32;
    }
    v26 = (struct s_141e3a2b0_43 *)sub_144e98ba0(v25);
    if (v26 != NULL) {
        v27 = (void *)v26->f0xa0_64;
        if (v27 != NULL && (*(uint8_t *)v27 & 1) != 0) {
            v28 = v5->f0x30_32;
            if (v28 != 0) {
                v29 = v28 - 1;
                v30 = *(uint32_u *)(*(uint64_u *)&g_146c45718 + 104);
                v31 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
                v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
                v33 = (v32 >> 16) ^ v32;
                v34 = (void *)v5->f0x38_64;
                v35 = (uint8_t)v33 & 0x7f;
                v36 = v33 >> 7;
                for (;;) {
                    v37 = v36 & v29;
                    v38 = v34 + (uint64_t)v37 * 144;
                    v39 = *(uint128_t *)v38;
                    v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v40 != 0) {
                        v41 = (uint16_t)v40;
                        do {
                            v42 = ctz32(v41);
                            if (*(uint32_u *)(v38 + ((uint64_t)v42 << 3) + 16) != v30) goto continue_141e3a5e9;
                            if ((v42 | (v37 << 4)) == -1) goto break_b38;
                            sub_142e772b0(a1);
                            goto break_b38;
                        continue_141e3a5e9:
                            v43 = (v41 - 1) & v41;
                            v41 = v43;
                        } while (v41 != 0);
                    }
                    if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                    v36 = v37 + 1;
                }
            }
        }
    }
break_b38:
    v44 = v5->f0x30_32;
    if (v44 != 0) {
        v45 = v44 - 1;
        v46 = *(uint32_u *)(*(uint64_u *)&g_146c40ed8 + 104);
        v47 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
        v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
        v49 = (v48 >> 16) ^ v48;
        v50 = (void *)v5->f0x38_64;
        v51 = (uint8_t)v49 & 0x7f;
        v52 = v49 >> 7;
        for (;;) {
            v53 = v52 & v45;
            v54 = v50 + (uint64_t)v53 * 144;
            v55 = *(uint128_t *)v54;
            v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v56 != 0) {
                v57 = (uint16_t)v56;
                do {
                    v58 = ctz32(v57);
                    if (*(uint32_u *)(v54 + ((uint64_t)v58 << 3) + 16) != v46) goto continue_141e3a69d;
                    v59 = (v53 << 4) | v58;
                    if (v59 == -1) goto break_b50;
                    v60 = *(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(v50 + (uint64_t)(v59 >> 4) * 144 + ((uint64_t)(v58 & 0xf) << 3) + 20) << 3));
                    if (v60 == NULL || (v60->f0x20_8 & 1) == 0) goto break_b50;
                    v61 = (struct s_1403dd960_0 *)sub_14157b710(a1);
                    sub_1403dd960(v61, 0, 1);
                    sub_1403dd960(v61, 1, 1);
                    sub_1403dd960(v61, 3, 1);
                    sub_1403dd960(v61, 2, 1);
                    sub_1403dd960(v61, 4, 1);
                    goto break_b50;
                continue_141e3a69d:
                    v62 = (v57 - 1) & v57;
                    v57 = v62;
                } while (v57 != 0);
            }
            if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) break;
            v52 = v53 + 1;
        }
    }
break_b50:
    v63 = (struct s_14099b5d0_0 *)sub_144f1bf10(a1->f0x9c_32);
    if (v63 != NULL) {
        sub_14099b5d0(v63, 0);
    }
    sub_145a76ac0(a1);
    sub_145b5eb70(a1);
    sub_145b11b90(a1);
    sub_145743d80(a1);
    sub_1457c6eb0(a1);
    sub_14595f040(a1);
    sub_145a06df0(a1);
    sub_1458e5150(a1, (uint32_t)((v13 & 0xffffffffffffff00) | (((uint8_t)v13 | (uint8_t)a2) & 1)));
    sub_1459d9060(a1);
    sub_1457b6fa0(a1);
    sub_1457638f0(a1);
    sub_145770190(a1);
    sub_1457b7ac0(a1);
    sub_1459cb470(a1);
    sub_145a284f0(a1);
    sub_1458631e0(a1);
    sub_145a01980(a1);
    v64 = a1->f0x9c_32;
    v65 = (struct s_141070560_0 *)sub_1450572a0(v64);
    if (v65 == NULL) {
        v66 = v64;
    } else {
        sub_141070560(v65);
        v66 = a1->f0x9c_32;
    }
    v67 = (struct s_14180f200_0 *)sub_144e4f2e0(v66);
    if (v67 != NULL) {
        sub_14180f200(v67);
    }
    sub_1414af520(a1);
    v68 = *(ptr_u *)&g_14ab56e38;
    if (v68 != NULL) {
        v69 = (struct s_141e3a2b0_48 *)sub_144da6540(v68->f0x9c_32);
        if (v69 != NULL) {
            v70 = (struct s_141e3a2b0_49 *)v69->f0x10a0_64;
            if (v70 != NULL && v70->f0x2b48_64 == (uint64_t)a1) {
                v70->f0x3578_8 = 1;
            }
        }
    }
    v71 = local_90 + 5028;
    sub_145d98ad0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint16_u *)v71 = *(uint16_u *)v71 - 1;
    return;
}
