#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f89b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1428f89b0(struct s_1428f89b0_0 *a1, struct s_1428f89b0_1 *a2)
{
    struct s_1428f89b0_33 *v1, *v6;
    uint128_t v2, v3, v4;
    uint64_t v5, v7, v9, v10, v11, v14, v16, v17, v20, v22, v23, v26, v28, v29, v35, v38, v40, v42, v45,
        v47, v54, v58, v62, v65, v67, v74, v81;
    struct s_1428f89b0_39 *v8;
    struct s_1428f89b0_34 *v12;
    uint16_t v13, v19, v25, v32, v33, v36;
    struct s_1428f89b0_41 *v15, *v21, *v27, *v30, *v34, *v37, *v41, *v59, *v80;
    struct s_1428f89b0_36 *v18;
    struct s_1428f89b0_35 *v24;
    struct s_1428f89b0_45 *v31, *v79;
    struct s_1428f89b0_48 *v39;
    struct s_1428f89b0_50 *v43, *v44, *v63, *v64;
    void *v46, *v48, *v49, *v50, *v51, *v52, *v53, *v55, *v56, *v66, *v68, *v69, *v70, *v71, *v72, *v73,
        *v75, *v78;
    struct s_1428f89b0_52 *v57;
    uint32_t v60, v61, v76, v77;
    uint32_t local_158;
    uint16_t local_154;
    uint8_t local_150[6];
    uint8_t local_148[224];

    *(uint64_u *)&local_148[120] = 0x3f80000000000000;
    *(uint64_u *)&local_148[128] = 0x3f800000;
    *(uint32_u *)&local_148[136] = 0;
    *(uint64_u *)&local_148[160] = 0;
    *(uint128_t *)&local_148[208] = 0;
    v1 = (struct s_1428f89b0_33 *)a1->f0x8_64;
    v2 = v_umin16x8(v_umin16x8((uint128_t)v1->f0x38_32, (uint128_t)*(uint32_u *)(a1->f0x10_64 + 56)), v_umin16x8((uint128_t)*(uint32_u *)(a1->f0x18_64 + 56), (uint128_t)*(uint32_u *)(a1->f0x28_64 + 56)));
    v3 = v_sitof32x4(v_zext16to32x4((uint64_t)v2));
    *(uint128_t *)&local_148[32] = insert128(v3, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v3), 64, 64);
    *(uint128_t *)&local_148[48] = *(uint128_t *)((void *)a1 + 144);
    v4 = *(uint128_t *)((void *)a1 + 128);
    *(uint128_t *)&local_148[16] = *(uint128_t *)((void *)a1 + 112);
    *(uint128_t *)local_148 = v4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint16_u *)&g_1487675b0;
        v6 = (struct s_1428f89b0_33 *)a1->f0x8_64;
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v8 = *(ptr_u *)v7;
        if (v6 == NULL) {
            v9 = 0;
        } else {
            v9 = v6->f0x28_64;
        }
    } else {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v5 = *(uint16_u *)&g_1487675b0;
        v8 = *(ptr_u *)v7;
        v9 = v1->f0x28_64;
    }
    if ((uint16_t)v5 != 0) {
        v10 = (uint32_t)(uint16_t)v5 >> 2;
        v11 = (uint64_t)v8 + (v10 << 3) + 64;
        if (*(uint64_u *)v11 != v9) {
            *(uint64_u *)v11 = v9;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
            sub_144d9dcb0(v8, v5, 0);
            *(uint16_u *)((void *)v8 + (v10 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = (struct s_1428f89b0_34 *)a1->f0x10_64;
    v13 = *(uint16_u *)&g_1487675b2;
    if (v12 == NULL) {
        v14 = 0;
    } else {
        v14 = v12->f0x28_64;
    }
    if (v13 != 0) {
        v15 = *(ptr_u *)v7;
        v16 = (uint32_t)v13 >> 2;
        v17 = (uint64_t)v15 + (v16 << 3) + 64;
        if (*(uint64_u *)v17 != v14) {
            *(uint64_u *)v17 = v14;
            v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
            sub_144d9dcb0(v15, v13, 0);
            *(uint16_u *)((void *)v15 + (v16 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = (struct s_1428f89b0_36 *)a1->f0x18_64;
    v19 = *(uint16_u *)&g_1487675b4;
    if (v18 == NULL) {
        v20 = 0;
    } else {
        v20 = v18->f0x28_64;
    }
    if (v19 != 0) {
        v21 = *(ptr_u *)v7;
        v22 = (uint32_t)v19 >> 2;
        v23 = (uint64_t)v21 + (v22 << 3) + 64;
        if (*(uint64_u *)v23 != v20) {
            *(uint64_u *)v23 = v20;
            v21->f0x20_64 = v21->f0x20_64 | ((uint64_t)1 << ((uint8_t)v19 & 3));
            sub_144d9dcb0(v21, v19, 0);
            *(uint16_u *)((void *)v21 + (v22 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = (struct s_1428f89b0_35 *)a1->f0x28_64;
    v25 = *(uint16_u *)&g_1487675b6;
    if (v24 == NULL) {
        v26 = 0;
    } else {
        v26 = v24->f0x28_64;
    }
    if (v25 != 0) {
        v27 = *(ptr_u *)v7;
        v28 = (uint32_t)v25 >> 2;
        v29 = (uint64_t)v27 + (v28 << 3) + 64;
        if (*(uint64_u *)v29 != v26) {
            *(uint64_u *)v29 = v26;
            v27->f0x20_64 = v27->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 3));
            sub_144d9dcb0(v27, v25, 0);
            *(uint16_u *)((void *)v27 + (v28 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(ptr_u *)v7;
    local_154 = a2->f0x16_16;
    local_158 = a2->f0x12_32;
    v31 = (struct s_1428f89b0_45 *)a2->f0x8_64;
    if (v31 != NULL && (uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v30->f0x121a4_8 = 1;
        v32 = local_154;
        *(uint32_u *)local_150 = local_158;
        *(uint16_u *)&local_150[4] = v32;
        sub_144dbce00(v30, 1, v31, local_150, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = *(uint16_u *)&g_1487675aa;
    if (v33 != 0) {
        v34 = *(ptr_u *)v7;
        v35 = (uint64_t)v34 + ((uint64_t)((uint32_t)v33 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v35 != (uint64_t)a2) {
            *(ptr_u *)v35 = a2;
            v34->f0x20_64 = v34->f0x20_64 | ((uint64_t)16 << ((uint8_t)v33 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v36 = *(uint16_u *)&g_1487674f0;
    if (v36 != 0) {
        v37 = *(ptr_u *)v7;
        v38 = (uint32_t)v36 >> 2;
        sub_144da8e20(v37, v36, sub_144e3d460(v37, v36, local_148, 240));
        *(uint16_u *)((void *)v37 + (v38 << 1) + 0x70c0) = 0;
    }
    v39 = *(ptr_u *)&g_148767580;
    v40 = *(uint8_t *)&g_148767588;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = *(ptr_u *)v7;
    v42 = v39->f0xc70_64 + (uint64_t)((*(uint32_u *)(v39->f0xc68_64 + (v40 << 2)) >> 15) & 0x1ff) * 24;
    v41->f0x12298_64 = v42 + 144;
    v43 = *(ptr_u *)(v39->f0xc60_64 + ((uint64_t)*(uint8_t *)(v42 + 149) << 3));
    v44 = (struct s_1428f89b0_50 *)v41->f0x10_64;
    if (v44 != v43) {
        if (v43 == NULL || v44 == NULL) {
            v45 = 0x700002f0ff;
        } else {
            v46 = (void *)v44->f0xe8_64;
            if (v46 == NULL) {
                v47 = 4113;
            } else {
                v48 = (void *)v43->f0xe8_64;
                if (v48 == NULL) {
                    v47 = 4113;
                } else if (*(uint64_u *)v46 != *(uint64_u *)v48) {
                    v47 = 4113;
                } else if (v43->f0x108_8 != v44->f0x108_8) {
                    v47 = 4113;
                } else {
                    v47 = 0;
                }
            }
            v49 = (void *)v44->f0xf0_64;
            if (v49 == NULL) {
                v47 = v47 | 0x2022;
            } else {
                v50 = (void *)v43->f0xf0_64;
                if (v50 == NULL) {
                    v47 = v47 | 0x2022;
                } else if (*(uint64_u *)v49 != *(uint64_u *)v50) {
                    v47 = v47 | 0x2022;
                } else if (v43->f0x109_8 != v44->f0x109_8) {
                    v47 = v47 | 0x2022;
                }
            }
            v51 = (void *)v44->f0xf8_64;
            if (v51 == NULL) {
                v47 = v47 | 0x4044;
            } else {
                v52 = (void *)v43->f0xf8_64;
                if (v52 == NULL) {
                    v47 = v47 | 0x4044;
                } else if (*(uint64_u *)v51 != *(uint64_u *)v52) {
                    v47 = v47 | 0x4044;
                } else if (v43->f0x10a_8 != v44->f0x10a_8) {
                    v47 = v47 | 0x4044;
                }
            }
            v53 = (void *)v44->f0x100_64;
            if (v53 == NULL) {
                v54 = v47 | 0x8088;
                v45 = v54 | 0x20000;
            } else {
                v55 = (void *)v43->f0x100_64;
                if (v55 == NULL) {
                    v47 = v47 | 0x8088;
                } else if (*(uint64_u *)v53 != *(uint64_u *)v55) {
                    v47 = v47 | 0x8088;
                } else if (v43->f0x10b_8 != v44->f0x10b_8) {
                    v47 = v47 | 0x8088;
                }
                v45 = v47 | 0x20000;
            }
        }
        v41->f0x10_64 = (uint64_t)v43;
        v41->f0x20_64 = v41->f0x20_64 | v45;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v41 = *(ptr_u *)v7;
    }
    v41->f0x121a4_8 = 1;
    sub_140056a20(v41, 1, 1, 1);
    if ((*(uint32_u *)v41->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v41) != 0) {
            v56 = (void *)v41->f0x12198_64;
            while ((*(uint32_u *)v56 & 0xe000000) != 0x2000000) {
                sub_140037a50(v56, 0, 1);
            }
            sub_140056cb0(v41, __noarg, __noarg);
        }
    }
    v57 = *(ptr_u *)&g_148767580;
    v58 = *(uint8_t *)&g_148767588;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v59 = *(ptr_u *)v7;
    v60 = (uint32_t)(uint16_t)v2 + 15;
    v61 = (uint32_t)(uint16_t)(v2 >> 16) + 15;
    v62 = v57->f0xc70_64 + (uint64_t)((*(uint32_u *)(v57->f0xc68_64 + (v58 << 2)) >> 15) & 0x1ff) * 24;
    v59->f0x12298_64 = v62 + 120;
    v63 = *(ptr_u *)(v57->f0xc60_64 + ((uint64_t)*(uint8_t *)(v62 + 125) << 3));
    v64 = (struct s_1428f89b0_50 *)v59->f0x10_64;
    if (v64 != v63) {
        if (v63 == NULL || v64 == NULL) {
            v65 = 0x700002f0ff;
        } else {
            v66 = (void *)v64->f0xe8_64;
            if (v66 == NULL) {
                v67 = 4113;
            } else {
                v68 = (void *)v63->f0xe8_64;
                if (v68 == NULL) {
                    v67 = 4113;
                } else if (*(uint64_u *)v66 != *(uint64_u *)v68) {
                    v67 = 4113;
                } else if (v63->f0x108_8 != v64->f0x108_8) {
                    v67 = 4113;
                } else {
                    v67 = 0;
                }
            }
            v69 = (void *)v64->f0xf0_64;
            if (v69 == NULL) {
                v67 = v67 | 0x2022;
            } else {
                v70 = (void *)v63->f0xf0_64;
                if (v70 == NULL) {
                    v67 = v67 | 0x2022;
                } else if (*(uint64_u *)v69 != *(uint64_u *)v70) {
                    v67 = v67 | 0x2022;
                } else if (v63->f0x109_8 != v64->f0x109_8) {
                    v67 = v67 | 0x2022;
                }
            }
            v71 = (void *)v64->f0xf8_64;
            if (v71 == NULL) {
                v67 = v67 | 0x4044;
            } else {
                v72 = (void *)v63->f0xf8_64;
                if (v72 == NULL) {
                    v67 = v67 | 0x4044;
                } else if (*(uint64_u *)v71 != *(uint64_u *)v72) {
                    v67 = v67 | 0x4044;
                } else if (v63->f0x10a_8 != v64->f0x10a_8) {
                    v67 = v67 | 0x4044;
                }
            }
            v73 = (void *)v64->f0x100_64;
            if (v73 == NULL) {
                v74 = v67 | 0x8088;
                v65 = v74 | 0x20000;
            } else {
                v75 = (void *)v63->f0x100_64;
                if (v75 == NULL) {
                    v67 = v67 | 0x8088;
                } else if (*(uint64_u *)v73 != *(uint64_u *)v75) {
                    v67 = v67 | 0x8088;
                } else if (v63->f0x10b_8 != v64->f0x10b_8) {
                    v67 = v67 | 0x8088;
                }
                v65 = v67 | 0x20000;
            }
        }
        v59->f0x10_64 = (uint64_t)v63;
        v59->f0x20_64 = v59->f0x20_64 | v65;
    }
    v76 = v60 >> 4;
    v77 = v61 >> 4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v59 = *(ptr_u *)v7;
    }
    v59->f0x121a4_8 = 1;
    sub_140056a20(v59, v76, v77, 1);
    if ((*(uint32_u *)v59->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v59) != 0) {
            v78 = (void *)v59->f0x12198_64;
            while ((*(uint32_u *)v78 & 0xe000000) != 0x2000000) {
                sub_140037a50(v78, 0, 1);
            }
            sub_140056cb0(v59, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v79 = (struct s_1428f89b0_45 *)a2->f0x8_64;
    v80 = *(ptr_u *)v7;
    if ((v79->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)((uint32_t)v79->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v80->f0x121a4_8 = 1;
        *(uint32_u *)local_150 = 0xffffffff;
        *(uint16_u *)&local_150[4] = 0xffff;
        v81 = (uint64_t)local_150;
    } else {
        if ((uint16_t)((uint32_t)v79->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        *(uint16_u *)&local_150[4] = a2->f0x16_16;
        *(uint32_u *)local_150 = a2->f0x12_32;
        v80->f0x121a4_8 = 1;
        v81 = (uint64_t)local_150;
    }
    sub_144dbce00(v80, 0, v79, v81, 259);
    return;
}
