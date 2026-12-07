#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433a1470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/system/system_1401f17e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_140d3bee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a8b30.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/task/ai_1453bbad0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1433a1470(float a1)
{
    uint64_t v1, v17, v30, v33, v38, v40, v45, v48, v64, v66, v67, v70, v71, v74, v75, v78, v79, v82,
        v83, v85, v87, v90, v92, v99;
    struct s_1433a1470_35 *v2, *v6, *v9, *v12, *v47, *v50, *v59, *v69, *v73, *v77, *v81, *v86, *v101;
    struct s_1433a1470_36 *v3;
    struct s_1433a1470_38 *v4;
    struct s_1433a1470_39 *v5;
    struct s_1433a1470_41 *v7;
    struct s_1433a1470_42 *v8;
    struct s_1433a1470_44 *v10;
    struct s_1433a1470_45 *v11;
    uint32_t v13, v18, v19, v21, v44, v52, v53, v54, v61, v62, v63;
    float v14, v26, v27, v31;
    void *v15, *v22, *v25, *v32, *v35, *v37, *v39, *v42, *v91, *v93, *v94, *v95, *v96, *v97, *v98, *v100,
        *v102;
    uint8_t v16;
    struct s_1433a1470_46 *v20;
    struct s_1433a1470_47 *v23;
    uint16_t v24, v36, v46, v57, v65, v68, v72, v76, v80;
    uint128_t v28, v29, v34, v41;
    int32_t v43, v51, v60;
    struct s_1433a1470_50 *v49;
    struct s_1433a1470_51 *v55;
    struct s_1433a1470_52 *v56;
    struct s_1433a1470_54 *v58;
    struct s_1433a1470_59 *v84;
    struct s_1433a1470_61 *v88, *v89;
    uint8_t local_388[54];
    uint8_t local_350[8];
    uint8_t local_348[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    v3 = (struct s_1433a1470_36 *)sub_1453bbad0();
    if (v3 != NULL) {
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_348 = 0xffffffff;
            *(uint16_u *)&local_348[4] = 0xffff;
            sub_144dbce00(v2, 1, v3, local_348, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)&g_149e6f060;
    if (v4 != NULL) {
        v5 = (struct s_1433a1470_39 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v6 = *(ptr_u *)v1;
            *(uint16_u *)&local_348[4] = v4->f0x16_16;
            *(uint32_u *)local_348 = v4->f0x12_32;
            v6->f0x121a4_8 = 1;
            sub_144dbce00(v6, 1, v5, local_348, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)&g_149e6f070;
    if (v7 != NULL) {
        v8 = (struct s_1433a1470_42 *)v7->f0x8_64;
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v9 = *(ptr_u *)v1;
            *(uint16_u *)&local_348[4] = v7->f0x16_16;
            *(uint32_u *)local_348 = v7->f0x12_32;
            v9->f0x121a4_8 = 1;
            sub_144dbce00(v9, 1, v8, local_348, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)&g_149e6f080;
    if (v10 != NULL) {
        v11 = (struct s_1433a1470_45 *)v10->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v12 = *(ptr_u *)v1;
            *(uint16_u *)&local_348[4] = v10->f0x16_16;
            *(uint32_u *)local_348 = v10->f0x12_32;
            v12->f0x121a4_8 = 1;
            sub_144dbce00(v12, 1, v11, local_348, 261);
        }
    }
    v13 = *(uint32_u *)&g_149e6fdb0;
    if (v13 == 0) {
        return;
    }
    v14 = a1 * 1000.0f;
    *(uint8_t *)&g_149e6fc40 = 1;
    v15 = *(ptr_u *)&g_149e6fc60;
    v16 = *(uint8_t *)&g_149e6fe59;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    do {
        v20 = *(ptr_u *)(g_149e6fcb0 + (v17 << 3));
        v21 = v20->f0x2c_32;
        if (((uint8_t)v21 & 1) != 0) {
            v22 = v15 + (uint64_t)v20->f0x10_32 * 576;
            v23 = v22 + 152;
            v24 = *(uint16_u *)(v22 + 160);
            if (v24 == 0) goto L_b35;
            v25 = *(ptr_u *)v23;
            v26 = as_f32((uint32_t)*(uint128_t *)(v25 + ((uint64_t)(uint32_t)((uint64_t)v24 + 0xffffffff) << 5) + 16));
            if (v24 == 1) goto L_b38;
            v27 = v20->f0x8_f32;
            v28 = *(uint128_t *)(v25 + 32);
            v29 = *(uint128_t *)(v25 + 48);
            if (!(as_f32((uint32_t)v28) > v27)) {
                v30 = (uint64_t)v24 - 1;
                v31 = as_f32((uint32_t)v28);
                v32 = v25 + 80;
                for (;;) {
                    v33 = v30 - 1;
                    if (v30 == 1) goto L_b38;
                    v28 = *(uint128_t *)(v32 - 16);
                    v34 = *(uint128_t *)v32;
                    if (as_f32((uint32_t)v28) > v27) break;
                    v30 = v33;
                    v31 = as_f32((uint32_t)v28);
                    v32 = v32 + 32;
                    v29 = v34;
                }
            } else {
                v31 = as_f32((uint32_t)*(uint128_t *)v25);
                v34 = v29;
                v29 = *(uint128_t *)(v25 + 16);
            }
        } else {
            v35 = v15 + (uint64_t)v20->f0x0_32 * 576;
            v23 = v35 + 152;
            v36 = *(uint16_u *)(v35 + 160);
            if (v36 == 0) goto L_b35;
            v37 = *(ptr_u *)v23;
            v26 = as_f32((uint32_t)*(uint128_t *)(v37 + ((uint64_t)(uint32_t)((uint64_t)v36 + 0xffffffff) << 5) + 16));
            if (v36 == 1) goto L_b38;
            v27 = v20->f0x8_f32;
            v28 = *(uint128_t *)(v37 + 32);
            v29 = *(uint128_t *)(v37 + 48);
            if (as_f32((uint32_t)v28) > v27) {
                v31 = as_f32((uint32_t)*(uint128_t *)v37);
                v34 = v29;
                v29 = *(uint128_t *)(v37 + 16);
            } else {
                v38 = (uint64_t)v36 - 1;
                v31 = as_f32((uint32_t)v28);
                v39 = v37 + 80;
                for (;;) {
                    v40 = v38 - 1;
                    if (v38 == 1) goto L_b38;
                    v28 = *(uint128_t *)(v39 - 16);
                    v34 = *(uint128_t *)v39;
                    if (as_f32((uint32_t)v28) > v27) break;
                    v38 = v40;
                    v31 = as_f32((uint32_t)v28);
                    v39 = v39 + 32;
                    v29 = v34;
                }
            }
        }
        v41 = (uint128_t)as_u32(v27 - v31);
        v26 = as_f32((uint32_t)v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle32x4(v41, v41, 0, 0, 0, 0)), v_fsub32x4(v34, v29), v29));
        goto L_b38;
    L_b35:
        v42 = (void *)v23->f0x18_64;
        if (v42 == NULL) {
            v26 = 0.0f;
        } else {
            v26 = as_f32((uint32_t)*(uint128_t *)v42);
        }
    L_b38:
        v43 = f32_to_i32_trunc(v14 * v26 * v20->f0x4_f32);
        if (v43 == 0) goto continue_b41;
        if (v43 > 4096) {
            v44 = 4096;
        } else {
            v44 = v43;
        }
        v45 = (uint64_t)local_388 + (uint64_t)v18 * 24;
        *(uint32_u *)(v45 + 64) = v20->f0x0_32;
        *(uint32_u *)(v45 + 68) = v44;
        *(uint32_u *)(v45 + 72) = v20->f0xc_32;
        *(uint32_u *)(v45 + 76) = v20->f0x24_32;
        *(uint32_u *)(v45 + 80) = v20->f0x10_32;
        *(uint32_u *)(v45 + 84) = (v21 & 3) + ((uint64_t)((uint8_t)((v21 & 2) >> 1) & v16) << 2);
        v18 = v18 + 1;
        v19 = v19 + v44;
    continue_b41:
        v17 = v17 + 1;
    } while (v17 != v13);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v46 = *(uint16_u *)&g_149e6f15a;
    if (v46 != 0) {
        v47 = *(ptr_u *)v1;
        v48 = (uint32_t)v46 >> 2;
        sub_144da8e30(v47, v46, *(uint64_u *)&g_149e6fdc0, 16);
        sub_144da8e20(v47, v46, 0);
        *(uint16_u *)((void *)v47 + (v48 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v49 = *(ptr_u *)&g_149e6eff8;
    v50 = *(ptr_u *)v1;
    v51 = v49->f0x50_32;
    if (v51 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v51) & 0x7ffffff0) != 0) {
        v52 = (uint32_t)sub_144f244b0((uint8_t)v49->f0x54_32, (uint32_t)(v51 + 1) & 0xf);
        v53 = atomic_cas32((uint64_t)&v49->f0x50_32, (uint32_t)v51, v52);
        v54 = v52;
    } else {
        v54 = v51;
    }
    v55 = *(ptr_u *)((void *)v49 + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v49->f0x54_32, v54 & 0xf) << 3) + 88);
    *(uint16_u *)&local_388[52] = v55->f0x16_16;
    *(uint32_u *)&local_388[48] = v55->f0x12_32;
    v56 = (struct s_1433a1470_52 *)v55->f0x8_64;
    if (v56 != NULL && (uint16_t)(v56->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v50->f0x121a4_8 = 1;
        v57 = *(uint16_u *)&local_388[52];
        *(uint32_u *)local_350 = *(uint32_u *)&local_388[48];
        *(uint16_u *)&local_350[4] = v57;
        sub_144dbce00(v50, 1, v56, local_350, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v58 = *(ptr_u *)&g_149e6eff8;
    v59 = *(ptr_u *)v1;
    v60 = v58->f0x50_32;
    if (v60 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v60) & 0x7ffffff0) != 0) {
        v61 = (uint32_t)sub_144f244b0((uint8_t)v58->f0x54_32, (uint32_t)(v60 + 1) & 0xf);
        v62 = atomic_cas32((uint64_t)&v58->f0x50_32, (uint32_t)v60, v61);
        v63 = v61;
    } else {
        v63 = v60;
    }
    v64 = sub_144f244b0((uint8_t)v58->f0x54_32, v63 & 0xf);
    v65 = *(uint16_u *)&g_149e6f000;
    if (v65 != 0) {
        v66 = *(uint64_u *)((void *)v58 + ((uint64_t)(uint32_t)v64 << 3) + 88);
        v67 = (uint64_t)v59 + ((uint64_t)((uint32_t)v65 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v67 != v66) {
            *(uint64_u *)v67 = v66;
            v59->f0x20_64 = v59->f0x20_64 | ((uint64_t)16 << ((uint8_t)v65 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v68 = *(uint16_u *)&g_149e6f0f0;
    if (v68 != 0) {
        v69 = *(ptr_u *)v1;
        v70 = v18;
        v71 = (uint32_t)v68 >> 2;
        sub_144d9dcb0(v69, v68, sub_144e51990(v69, v68, local_348, (v70 << 3) + (v70 << 4), 24, 0));
        *(uint16_u *)((void *)v69 + (v71 << 1) + 0x6200) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v72 = *(uint16_u *)&g_149e6f106;
    if (v72 != 0) {
        v73 = *(ptr_u *)v1;
        v74 = *(uint64_u *)&g_149e6f060;
        v75 = (uint64_t)v73 + ((uint64_t)((uint32_t)v72 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v75 != v74) {
            *(uint64_u *)v75 = v74;
            v73->f0x20_64 = v73->f0x20_64 | ((uint64_t)16 << ((uint8_t)v72 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v76 = *(uint16_u *)&g_149e6f10a;
    if (v76 != 0) {
        v77 = *(ptr_u *)v1;
        v78 = *(uint64_u *)&g_149e6f070;
        v79 = (uint64_t)v77 + ((uint64_t)((uint32_t)v76 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v79 != v78) {
            *(uint64_u *)v79 = v78;
            v77->f0x20_64 = v77->f0x20_64 | ((uint64_t)16 << ((uint8_t)v76 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v80 = *(uint16_u *)&g_149e6f10c;
    if (v80 != 0) {
        v81 = *(ptr_u *)v1;
        v82 = *(uint64_u *)&g_149e6f080;
        v83 = (uint64_t)v81 + ((uint64_t)((uint32_t)v80 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v83 != v82) {
            *(uint64_u *)v83 = v82;
            v81->f0x20_64 = v81->f0x20_64 | ((uint64_t)16 << ((uint8_t)v80 & 3));
        }
    }
    v84 = *(ptr_u *)&g_149e6efd0;
    v85 = *(uint8_t *)&g_149e6efd8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v86 = *(ptr_u *)v1;
    v87 = v84->f0xc70_64 + (uint64_t)((*(uint32_u *)(v84->f0xc68_64 + (v85 << 2)) >> 15) & 0x1ff) * 24;
    v86->f0x12298_64 = v87;
    v88 = *(ptr_u *)(v84->f0xc60_64 + ((uint64_t)*(uint8_t *)(v87 + 5) << 3));
    v89 = (struct s_1433a1470_61 *)v86->f0x10_64;
    if (v89 != v88) {
        if (v88 == NULL || v89 == NULL) {
            v90 = 0x700002f0ff;
        } else {
            v91 = (void *)v89->f0xe8_64;
            if (v91 == NULL) {
                v92 = 4113;
            } else {
                v93 = (void *)v88->f0xe8_64;
                if (v93 == NULL) {
                    v92 = 4113;
                } else if (*(uint64_u *)v91 != *(uint64_u *)v93) {
                    v92 = 4113;
                } else if (v88->f0x108_8 != v89->f0x108_8) {
                    v92 = 4113;
                } else {
                    v92 = 0;
                }
            }
            v94 = (void *)v89->f0xf0_64;
            if (v94 == NULL) {
                v92 = v92 | 0x2022;
            } else {
                v95 = (void *)v88->f0xf0_64;
                if (v95 == NULL) {
                    v92 = v92 | 0x2022;
                } else if (*(uint64_u *)v94 != *(uint64_u *)v95) {
                    v92 = v92 | 0x2022;
                } else if (v88->f0x109_8 != v89->f0x109_8) {
                    v92 = v92 | 0x2022;
                }
            }
            v96 = (void *)v89->f0xf8_64;
            if (v96 == NULL) {
                v92 = v92 | 0x4044;
            } else {
                v97 = (void *)v88->f0xf8_64;
                if (v97 == NULL) {
                    v92 = v92 | 0x4044;
                } else if (*(uint64_u *)v96 != *(uint64_u *)v97) {
                    v92 = v92 | 0x4044;
                } else if (v88->f0x10a_8 != v89->f0x10a_8) {
                    v92 = v92 | 0x4044;
                }
            }
            v98 = (void *)v89->f0x100_64;
            if (v98 == NULL) {
                v99 = v92 | 0x8088;
                v90 = v99 | 0x20000;
            } else {
                v100 = (void *)v88->f0x100_64;
                if (v100 == NULL) {
                    v92 = v92 | 0x8088;
                } else if (*(uint64_u *)v98 != *(uint64_u *)v100) {
                    v92 = v92 | 0x8088;
                } else if (v88->f0x10b_8 != v89->f0x10b_8) {
                    v92 = v92 | 0x8088;
                }
                v90 = v92 | 0x20000;
            }
        }
        v86->f0x10_64 = (uint64_t)v88;
        v86->f0x20_64 = v86->f0x20_64 | v90;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v86 = *(ptr_u *)v1;
    }
    *(uint32_u *)local_350 = v18;
    *(uint32_u *)&local_350[4] = v19;
    sub_144e89080(v86, local_350, 2, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v101 = *(ptr_u *)v1;
    v101->f0x121a4_8 = 1;
    sub_140056a20(v101, 1, 1, 1);
    if ((*(uint32_u *)v101->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v101) == 0) {
        return;
    }
    v102 = (void *)v101->f0x12198_64;
    while ((*(uint32_u *)v102 & 0xe000000) != 0x2000000) {
        sub_140037a50(v102, 0, 1);
    }
    sub_140056cb0(v101, __noarg, __noarg);
    return;
}
