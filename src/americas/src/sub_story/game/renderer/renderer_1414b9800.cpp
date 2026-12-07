#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b9800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/scene/scene_1400ea610.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_1401cca20.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/audio/audio_140770ab0.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14122f2f0.h"
#include "americas/src/sub_story/game/physics/physics_141fb57a0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/task/ai_145250410.h"
#include "americas/src/sub_story/game/control/control_145355850.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1463008d0::vf9()
{
    uint64_t v1, v7, v10;
    void *v2, *v8, *v9;
    v256_t v3, v4, v5;
    uint128_t v6;
    uint8_t local_848[64];
    uint8_t local_808[64];
    uint8_t local_7c8[96];
    uint8_t local_768[256];

    v1 = (int64_t)*(int32_u *)&g_14a210d14 * 1840;
    v2 = ((char *)((void *)g_14a94bbb0)) + v1;
    sub_1414baa30(((struct s_140ee3bf0_0 *)(((char *)((void *)this)) + 0x2ec8)));
    sub_14089d3b0();
    *(v256_u *)&local_7c8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_7c8 = v256(0, 0, 0, 0);
    memcpy(local_768, v2, 1840);
    sub_144fa0510(((struct s_140031a00_35 *)(local_768)), 0.0, 0.0);
    v3 = *(v256_u *)&local_768[128];
    v4 = *(v256_u *)&local_768[192];
    v5 = *(v256_u *)&local_768[224];
    *(v256_u *)&local_848[32] = *(v256_u *)&local_768[160];
    v6 = *(uint128_t *)(g_14a94bca0 + v1);
    *(v256_u *)local_848 = v3;
    *(v256_u *)local_808 = v4;
    *(v256_u *)&local_808[32] = v5;
    *(uint128_t *)local_768 = v6;
    sub_1414b9980(((struct s_140047530_0 *)(local_7c8)), local_848, local_808, local_768);
    v7 = sub_145250410();
    v8 = ((char *)((void *)this)) + 8;
    v9 = ((char *)((void *)this)) + 88;
    sub_1414ba0d0(((struct s_141fb57a0_0 *)(v8)), ((void *)(*(uint64_u *)(*(uint64_u *)&g_1492db3b0 + 0xc158))), ((struct s_1401cca20_0 *)(((char *)((void *)this)) + 72)), local_7c8, v7, ((uint64_t)(v9)), 1);
    v10 = sub_145250410();
    return sub_1414b9a70(((struct s_141fb57a0_0 *)(v8)), ((void *)(*(uint64_u *)(*(uint64_u *)&g_1492db3b0 + 0xc158))), local_7c8, v10, ((uint64_t)(v9)), ((uint64_t)(((char *)((void *)this)) + 168)), 1, 1);
}

void sub_1414b9980(struct s_140047530_0 *a1, void *a2, void *a3, void *a4)
{
    v256_t v1;
    uint8_t local_798[64];
    uint8_t local_758[1814];

    sub_1451d17a0(((struct s_140031a00_35 *)(local_758)));
    if (*(uint8_t *)&local_758[1813] == 0) {
        *(uint64_u *)local_798 = 0x3f800000;
        *(uint64_u *)&local_798[8] = 0;
        *(uint64_u *)&local_798[16] = 0x3f80000000000000;
        *(uint64_u *)&local_798[24] = 0;
        *(uint64_u *)&local_798[32] = 0;
        *(uint64_u *)&local_798[40] = 0x3f800000;
        *(uint128_t *)&local_798[48] = 0;
        sub_144e3d5c0(((struct s_140031a00_35 *)(local_758)), local_798, 0);
    }
    *(uint8_t *)&local_758[1813] = 1;
    sub_140770ab0(((struct s_140031a00_35 *)(local_758)), a2);
    v1 = *(v256_u *)a3;
    *(v256_u *)&local_798[16] = *(v256_u *)(((char *)(a3)) + 16);
    *(v256_u *)local_798 = v1;
    *(uint128_t *)&local_798[48] = v_fsub32x4(*(uint128_t *)(((char *)(a3)) + 48), v_shuffle32x4(0, *(uint128_u *)a4, 4, 5, 6, 3));
    sub_144fa32f0(((struct s_140031a00_35 *)(local_758)), ((struct s_1401ec2b0_35 *)(local_798)), 0);
    sub_140047530(a1, ((struct s_140047530_1 *)(local_758)));
    return;
}

int8_t sub_1414b9a70(struct s_141fb57a0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    struct s_1414b9a70_33 *v1;
    struct s_1414b9a70_34 *v2;
    uint64_t v3, v18, v19, v20, v22, v23, v25, v26, v34, v35, v37, v38, v41, v42, v44, v47, v49, v56;
    struct s_145003f30_0 *v4;
    uint8_t v5, v39, v60;
    bool v6;
    struct s_1414b9a70_36 *v7;
    v256_t v8, v9;
    struct s_1414b9a70_37 *v10;
    struct s_1414b9a70_39 *v11;
    struct s_1414b9a70_40 *v12;
    struct s_1414b9a70_41 *v13;
    struct s_1414b9a70_42 *v14;
    struct s_1414b9a70_43 *v15;
    struct s_1414b9a70_44 *v16;
    uint16_t v17, v21, v24, v33, v36, v40;
    struct s_1414b9a70_46 *v27;
    struct s_1414b9a70_47 *v28;
    struct s_1414b9a70_48 *v29;
    struct s_1414b9a70_49 *v30;
    struct s_1414b9a70_50 *v31;
    struct s_1414b9a70_51 *v32;
    struct s_1414b9a70_52 *v43;
    struct s_1414b9a70_53 *v45, *v46;
    void *v48, *v50, *v51, *v52, *v53, *v54, *v55, *v57, *v59;
    struct s_14248ca90_1 *v58;
    uint8_t local_7f0[6];
    uint128_t local_7e8;
    uint8_t local_7d8[96];
    uint8_t local_778[1848];

    v1 = (struct s_1414b9a70_33 *)a6;
    v2 = (struct s_1414b9a70_34 *)a5;
    memcpy(local_778, g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840, 1840);
    v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_145355850(((struct s_140031a00_35 *)(local_778)), 1);
    v4 = (struct s_145003f30_0 *)sub_145003f30(((struct s_140031a00_35 *)(local_778)), v3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = a8;
    v6 = a4 != 0;
    v7 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_7e8 = 0;
    v8 = *(v256_u *)(((char *)(a3)) + 32);
    v9 = *(v256_u *)(((char *)(a3)) + 64);
    v10 = (struct s_1414b9a70_37 *)v7->f0x12a8_64;
    *(v256_u *)local_7d8 = *(v256_u *)a3;
    *(v256_u *)&local_7d8[32] = v8;
    *(v256_u *)&local_7d8[64] = v9;
    sub_14089d7a0(local_7d8, v6, 0, 0, ((uint64_t)(&local_7e8)), v5);
    sub_1429187f0(v1);
    sub_141fb57a0(a1, a2);
    v11 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v2->f0x8_64 + 40)));
    if (v11 != NULL) {
        v12 = (struct s_1414b9a70_40 *)v11->f0x8_64;
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7f0[4] = v11->f0x16_16;
            *(uint32_u *)local_7f0 = v11->f0x12_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 1, v12, ((struct s_140037f30_1 *)(local_7f0)), 259);
        }
    }
    v13 = (struct s_1414b9a70_41 *)v2->f0x30_64;
    if (v13 != NULL) {
        v14 = (struct s_1414b9a70_42 *)v13->f0x8_64;
        if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7f0[4] = v13->f0x16_16;
            *(uint32_u *)local_7f0 = v13->f0x12_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 1, v14, ((struct s_140037f30_1 *)(local_7f0)), 261);
        }
    }
    v15 = (struct s_1414b9a70_43 *)v2->f0x40_64;
    if (v15 != NULL) {
        v16 = (struct s_1414b9a70_44 *)v15->f0x8_64;
        if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7f0[4] = v15->f0x16_16;
            *(uint32_u *)local_7f0 = v15->f0x12_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 1, v16, ((struct s_140037f30_1 *)(local_7f0)), 262);
        }
    }
    v17 = *(uint16_u *)&g_147b9a2b2;
    if (v17 != 0) {
        v18 = (uint32_t)v17 >> 2;
        v19 = *(uint64_u *)(v2->f0x8_64 + 40);
        v20 = (uint64_t)v10 + (v18 << 3) + 64;
        if (*(uint64_u *)v20 != v19) {
            *(uint64_u *)v20 = v19;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
            sub_144d9dcb0(v10, v17, 0);
            *(uint16_u *)(((char *)((void *)v10)) + (v18 << 1) + 0x6200) = 0;
        }
    }
    v21 = *(uint16_u *)&g_147b9a2c2;
    if (v21 != 0) {
        v22 = v2->f0x30_64;
        v23 = (uint64_t)v10 + ((uint64_t)((uint32_t)v21 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v23 != v22) {
            *(uint64_u *)v23 = v22;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)16 << ((uint8_t)v21 & 3));
        }
    }
    if (!v6) {
        a4 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
    }
    v24 = *(uint16_u *)&g_147b9a2b6;
    if (v24 != 0) {
        v25 = (uint32_t)v24 >> 2;
        v26 = (uint64_t)v10 + (v25 << 3) + 64;
        if (*(uint64_u *)v26 != a4) {
            *(uint64_u *)v26 = a4;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)1 << ((uint8_t)v24 & 3));
            sub_144d9dcb0(v10, v24, 0);
            *(uint16_u *)(((char *)((void *)v10)) + (v25 << 1) + 0x6200) = 0;
        }
    }
    v27 = (struct s_1414b9a70_46 *)v1->f0x10_64;
    if (v27 != NULL) {
        v28 = (struct s_1414b9a70_47 *)v27->f0x8_64;
        if ((uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7f0[4] = v27->f0x16_16;
            *(uint32_u *)local_7f0 = v27->f0x12_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 1, v28, ((struct s_140037f30_1 *)(local_7f0)), 261);
        }
    }
    v29 = (struct s_1414b9a70_48 *)v1->f0x30_64;
    if (v29 != NULL) {
        v30 = (struct s_1414b9a70_49 *)v29->f0x8_64;
        if ((uint16_t)(v30->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7f0[4] = v29->f0x16_16;
            *(uint32_u *)local_7f0 = v29->f0x12_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 1, v30, ((struct s_140037f30_1 *)(local_7f0)), 261);
        }
    }
    v31 = (struct s_1414b9a70_50 *)v1->f0x40_64;
    if (v31 != NULL) {
        v32 = (struct s_1414b9a70_51 *)v31->f0x8_64;
        if ((uint16_t)(v32->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7f0[4] = v31->f0x16_16;
            *(uint32_u *)local_7f0 = v31->f0x12_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 1, v32, ((struct s_140037f30_1 *)(local_7f0)), 261);
        }
    }
    v33 = *(uint16_u *)&g_147b9a2ca;
    if (v33 != 0) {
        v34 = v1->f0x10_64;
        v35 = (uint64_t)v10 + ((uint64_t)((uint32_t)v33 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v35 != v34) {
            *(uint64_u *)v35 = v34;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)16 << ((uint8_t)v33 & 3));
        }
    }
    v36 = *(uint16_u *)&g_147b9a2c6;
    if (v36 != 0) {
        v37 = v1->f0x30_64;
        v38 = (uint64_t)v10 + ((uint64_t)((uint32_t)v36 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v38 != v37) {
            *(uint64_u *)v38 = v37;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)16 << ((uint8_t)v36 & 3));
        }
    }
    v39 = a7;
    v40 = *(uint16_u *)&g_147b9a2c8;
    if (v40 != 0) {
        v41 = v1->f0x40_64;
        v42 = (uint64_t)v10 + ((uint64_t)((uint32_t)v40 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v42 != v41) {
            *(uint64_u *)v42 = v41;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)16 << ((uint8_t)v40 & 3));
        }
    }
    v43 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a268));
    v44 = v43->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v43->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147b9a272 << 2)) >> 15) & 0x1ff) + v39) * 24;
    v10->f0x12298_64 = v44;
    v45 = ((struct s_140004430_0 *)(*(ptr_u *)(v43->f0xc60_64 + ((uint64_t)*(uint8_t *)(v44 + 5) << 3))));
    v46 = (struct s_1414b9a70_53 *)v10->f0x10_64;
    if (v46 != v45) {
        if (v45 == NULL || v46 == NULL) {
            v47 = 0x700002f0ff;
        } else {
            v48 = (void *)v46->f0xe8_64;
            if (v48 == NULL) {
                v49 = 4113;
            } else {
                v50 = (void *)v45->f0xe8_64;
                if (v50 == NULL) {
                    v49 = 4113;
                } else if (*(uint64_u *)v48 != *(uint64_u *)v50) {
                    v49 = 4113;
                } else if (v45->f0x108_8 != v46->f0x108_8) {
                    v49 = 4113;
                } else {
                    v49 = 0;
                }
            }
            v51 = (void *)v46->f0xf0_64;
            if (v51 == NULL) {
                v49 = v49 | 0x2022;
            } else {
                v52 = (void *)v45->f0xf0_64;
                if (v52 == NULL) {
                    v49 = v49 | 0x2022;
                } else if (*(uint64_u *)v51 != *(uint64_u *)v52) {
                    v49 = v49 | 0x2022;
                } else if (v45->f0x109_8 != v46->f0x109_8) {
                    v49 = v49 | 0x2022;
                }
            }
            v53 = (void *)v46->f0xf8_64;
            if (v53 == NULL) {
                v49 = v49 | 0x4044;
            } else {
                v54 = (void *)v45->f0xf8_64;
                if (v54 == NULL) {
                    v49 = v49 | 0x4044;
                } else if (*(uint64_u *)v53 != *(uint64_u *)v54) {
                    v49 = v49 | 0x4044;
                } else if (v45->f0x10a_8 != v46->f0x10a_8) {
                    v49 = v49 | 0x4044;
                }
            }
            v55 = (void *)v46->f0x100_64;
            if (v55 == NULL) {
                v56 = v49 | 0x8088;
                v47 = v56 | 0x20000;
            } else {
                v57 = (void *)v45->f0x100_64;
                if (v57 == NULL) {
                    v49 = v49 | 0x8088;
                } else if (*(uint64_u *)v55 != *(uint64_u *)v57) {
                    v49 = v49 | 0x8088;
                } else if (v45->f0x10b_8 != v46->f0x10b_8) {
                    v49 = v49 | 0x8088;
                }
                v47 = v49 | 0x20000;
            }
        }
        v10->f0x10_64 = (uint64_t)v45;
        v10->f0x20_64 = v10->f0x20_64 | v47;
    }
    v58 = (struct s_14248ca90_1 *)v2->f0x38_64;
    v10->f0x121a4_8 = 1;
    sub_14248ca90(v10, v58, 0);
    if ((*(uint32_u *)v10->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v10) != 0) {
            v59 = (void *)v10->f0x12198_64;
            while ((*(uint32_u *)v59 & 0xe000000) != 0x2000000) {
                sub_140037a50(v59, 0, 1);
            }
            sub_140056cb0(v10, __noarg, __noarg);
        }
    }
    sub_145003f30(v4, v3);
    sub_14089d3d0();
    v60 = v2->f0x48_8;
    v1->f0x48_8 = v60;
    return v60;
}

void sub_1414ba0d0(struct s_141fb57a0_0 *a1, void *a2, struct s_1414ba0d0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_1414ba0d0_35 *v1;
    struct s_1414ba0d0_36 *v2;
    struct s_1414ba0d0_37 *v3;
    uint16_t v4, v25, v28, v31, v34, v37, v63, v66;
    uint64_t v5, v6, v7, v9, v10, v16, v26, v27, v29, v30, v32, v33, v35, v36, v38, v39, v41, v42, v45,
        v47, v54, v64, v65, v67, v68, v69, v71, v74, v76, v83;
    uint8_t v8;
    struct s_145003f30_0 *v11;
    bool v12;
    v256_t v13, v14;
    uint32_t v15, v56;
    struct s_1414ba0d0_38 *v17, *v58, *v87;
    struct s_1414ba0d0_39 *v18, *v59, *v88;
    struct s_1414ba0d0_40 *v19;
    struct s_1414ba0d0_41 *v20;
    struct s_1414ba0d0_42 *v21, *v61;
    struct s_1414ba0d0_43 *v22, *v62;
    struct s_1414ba0d0_44 *v23;
    struct s_1414ba0d0_45 *v24;
    struct s_1414ba0d0_47 *v40;
    struct s_1414ba0d0_48 *v43, *v44, *v72, *v73;
    void *v46, *v48, *v49, *v50, *v51, *v52, *v53, *v55, *v57, *v75, *v77, *v78, *v79, *v80, *v81, *v82,
        *v84, *v86;
    struct s_1414ba0d0_49 *v60;
    struct s_1414ba0d0_50 *v70;
    struct s_14248ca90_1 *v85;
    uint8_t local_7e0[6];
    uint128_t local_7d8;
    uint8_t local_7c8[96];
    uint8_t local_768[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_141fb57a0(a1, a2);
    v2 = (struct s_1414ba0d0_36 *)a3->f0x8_64;
    if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_768 = 0xffffffff;
        *(uint16_u *)&local_768[4] = 0xffff;
        sub_144dbce00(v1, 0, v2, ((struct s_140037f30_1 *)(local_768)), 259);
        v2 = (struct s_1414ba0d0_36 *)a3->f0x8_64;
    }
    v3 = (struct s_1414ba0d0_37 *)a6;
    v4 = *(uint16_u *)&g_147b9a2a8;
    if (v4 != 0) {
        v5 = v2->f0x28_64;
        v6 = (uint32_t)v4 >> 2;
        v7 = (uint64_t)v1 + (v6 << 3) + 64;
        if (*(uint64_u *)v7 != v5) {
            *(uint64_u *)v7 = v5;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
            sub_144d9dcb0(v1, v4, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v6 << 1) + 0x6200) = 0;
        }
    }
    sub_1429187f0(v3);
    if (a3->f0x4_32 == 0) {
        return;
    }
    v8 = a7;
    v9 = a5;
    memcpy(local_768, g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840, 1840);
    v10 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_145355850(((struct s_140031a00_35 *)(local_768)), 1);
    v11 = (struct s_145003f30_0 *)sub_145003f30(((struct s_140031a00_35 *)(local_768)), v10);
    local_7d8 = 0;
    v12 = v9 != 0;
    v13 = *(v256_u *)a4;
    v14 = *(v256_u *)(((char *)(a4)) + 32);
    v15 = v3->f0x0_32;
    v16 = v3->f0x4_32;
    *(v256_u *)&local_7c8[64] = *(v256_u *)(((char *)(a4)) + 64);
    *(v256_u *)&local_7c8[32] = v14;
    *(v256_u *)local_7c8 = v13;
    sub_14089d7a0(local_7c8, v12, v15, v16, ((uint64_t)(&local_7d8)), v8);
    v17 = (struct s_1414ba0d0_38 *)v3->f0x10_64;
    if (v17 != NULL) {
        v18 = (struct s_1414ba0d0_39 *)v17->f0x8_64;
        if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7e0[4] = v17->f0x16_16;
            *(uint32_u *)local_7e0 = v17->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v18, ((struct s_140037f30_1 *)(local_7e0)), 261);
        }
    }
    v19 = (struct s_1414ba0d0_40 *)v3->f0x20_64;
    if (v19 != NULL) {
        v20 = (struct s_1414ba0d0_41 *)v19->f0x8_64;
        if ((uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7e0[4] = v19->f0x16_16;
            *(uint32_u *)local_7e0 = v19->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v20, ((struct s_140037f30_1 *)(local_7e0)), 261);
        }
    }
    v21 = (struct s_1414ba0d0_42 *)v3->f0x30_64;
    if (v21 != NULL) {
        v22 = (struct s_1414ba0d0_43 *)v21->f0x8_64;
        if ((uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7e0[4] = v21->f0x16_16;
            *(uint32_u *)local_7e0 = v21->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v22, ((struct s_140037f30_1 *)(local_7e0)), 261);
        }
    }
    v23 = (struct s_1414ba0d0_44 *)v3->f0x40_64;
    if (v23 != NULL) {
        v24 = (struct s_1414ba0d0_45 *)v23->f0x8_64;
        if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7e0[4] = v23->f0x16_16;
            *(uint32_u *)local_7e0 = v23->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v24, ((struct s_140037f30_1 *)(local_7e0)), 261);
        }
    }
    v25 = *(uint16_u *)&g_147b9a2ca;
    if (v25 != 0) {
        v26 = v3->f0x10_64;
        v27 = (uint64_t)v1 + ((uint64_t)((uint32_t)v25 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v27 != v26) {
            *(uint64_u *)v27 = v26;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v25 & 3));
        }
    }
    v28 = *(uint16_u *)&g_147b9a2ce;
    if (v28 != 0) {
        v29 = v3->f0x20_64;
        v30 = (uint64_t)v1 + ((uint64_t)((uint32_t)v28 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v30 != v29) {
            *(uint64_u *)v30 = v29;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v28 & 3));
        }
    }
    v31 = *(uint16_u *)&g_147b9a2c2;
    if (v31 != 0) {
        v32 = v3->f0x30_64;
        v33 = (uint64_t)v1 + ((uint64_t)((uint32_t)v31 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v33 != v32) {
            *(uint64_u *)v33 = v32;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v31 & 3));
        }
    }
    v34 = *(uint16_u *)&g_147b9a2c4;
    if (v34 != 0) {
        v35 = v3->f0x40_64;
        v36 = (uint64_t)v1 + ((uint64_t)((uint32_t)v34 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v36 != v35) {
            *(uint64_u *)v36 = v35;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v34 & 3));
        }
    }
    if (!v12) {
        v9 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
    }
    v37 = *(uint16_u *)&g_147b9a2b6;
    if (v37 != 0) {
        v38 = (uint32_t)v37 >> 2;
        v39 = (uint64_t)v1 + (v38 << 3) + 64;
        if (*(uint64_u *)v39 != v9) {
            *(uint64_u *)v39 = v9;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v37 & 3));
            sub_144d9dcb0(v1, v37, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v38 << 1) + 0x6200) = 0;
        }
    }
    v40 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a268));
    v41 = v3->f0x48_8;
    v42 = v40->f0xc70_64 + (((*(uint32_u *)(v40->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147b9a271 << 2)) >> 15) & 0x1ff) + (v41 << 1) + 1) * 24;
    v1->f0x12298_64 = v42;
    v43 = ((struct s_140004430_0 *)(*(ptr_u *)(v40->f0xc60_64 + ((uint64_t)*(uint8_t *)(v42 + 5) << 3))));
    v44 = (struct s_1414ba0d0_48 *)v1->f0x10_64;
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
        v1->f0x10_64 = (uint64_t)v43;
        v1->f0x20_64 = v1->f0x20_64 | v45;
    }
    v56 = a3->f0x4_32;
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, v56, 1, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v57 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v57 & 0xe000000) != 0x2000000) {
                sub_140037a50(v57, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v58 = (struct s_1414ba0d0_38 *)v3->f0x10_64;
    if (v58 != NULL) {
        v59 = (struct s_1414ba0d0_39 *)v58->f0x8_64;
        if ((uint16_t)(v59->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7e0[4] = v58->f0x16_16;
            *(uint32_u *)local_7e0 = v58->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v59, ((struct s_140037f30_1 *)(local_7e0)), 261);
        }
    }
    v60 = (struct s_1414ba0d0_49 *)v3->f0x18_64;
    if (v60 != NULL && (uint16_t)(v60->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_7e0 = 0xffffffff;
        *(uint16_u *)&local_7e0[4] = 0xffff;
        sub_144dbce00(v1, 1, v60, ((struct s_140037f30_1 *)(local_7e0)), 259);
    }
    v61 = (struct s_1414ba0d0_42 *)v3->f0x30_64;
    if (v61 != NULL) {
        v62 = (struct s_1414ba0d0_43 *)v61->f0x8_64;
        if ((uint16_t)(v62->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7e0[4] = v61->f0x16_16;
            *(uint32_u *)local_7e0 = v61->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v62, ((struct s_140037f30_1 *)(local_7e0)), 262);
        }
    }
    v63 = *(uint16_u *)&g_147b9a2ca;
    if (v63 != 0) {
        v64 = v3->f0x10_64;
        v65 = (uint64_t)v1 + ((uint64_t)((uint32_t)v63 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v65 != v64) {
            *(uint64_u *)v65 = v64;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v63 & 3));
        }
    }
    v66 = *(uint16_u *)&g_147b9a2b4;
    if (v66 != 0) {
        v67 = (uint32_t)v66 >> 2;
        v68 = *(uint64_u *)(v3->f0x18_64 + 40);
        v69 = (uint64_t)v1 + (v67 << 3) + 64;
        if (*(uint64_u *)v69 != v68) {
            *(uint64_u *)v69 = v68;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v66 & 3));
            sub_144d9dcb0(v1, v66, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v67 << 1) + 0x6200) = 0;
        }
    }
    v70 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147b9a268));
    v71 = v70->f0xc70_64 + (((*(uint32_u *)(v70->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147b9a271 << 2)) >> 15) & 0x1ff) + v41 + 4) * 24;
    v1->f0x12298_64 = v71;
    v72 = ((struct s_140004430_0 *)(*(ptr_u *)(v70->f0xc60_64 + ((uint64_t)*(uint8_t *)(v71 + 5) << 3))));
    v73 = (struct s_1414ba0d0_48 *)v1->f0x10_64;
    if (v73 != v72) {
        if (v72 == NULL || v73 == NULL) {
            v74 = 0x700002f0ff;
        } else {
            v75 = (void *)v73->f0xe8_64;
            if (v75 == NULL) {
                v76 = 4113;
            } else {
                v77 = (void *)v72->f0xe8_64;
                if (v77 == NULL) {
                    v76 = 4113;
                } else if (*(uint64_u *)v75 != *(uint64_u *)v77) {
                    v76 = 4113;
                } else if (v72->f0x108_8 != v73->f0x108_8) {
                    v76 = 4113;
                } else {
                    v76 = 0;
                }
            }
            v78 = (void *)v73->f0xf0_64;
            if (v78 == NULL) {
                v76 = v76 | 0x2022;
            } else {
                v79 = (void *)v72->f0xf0_64;
                if (v79 == NULL) {
                    v76 = v76 | 0x2022;
                } else if (*(uint64_u *)v78 != *(uint64_u *)v79) {
                    v76 = v76 | 0x2022;
                } else if (v72->f0x109_8 != v73->f0x109_8) {
                    v76 = v76 | 0x2022;
                }
            }
            v80 = (void *)v73->f0xf8_64;
            if (v80 == NULL) {
                v76 = v76 | 0x4044;
            } else {
                v81 = (void *)v72->f0xf8_64;
                if (v81 == NULL) {
                    v76 = v76 | 0x4044;
                } else if (*(uint64_u *)v80 != *(uint64_u *)v81) {
                    v76 = v76 | 0x4044;
                } else if (v72->f0x10a_8 != v73->f0x10a_8) {
                    v76 = v76 | 0x4044;
                }
            }
            v82 = (void *)v73->f0x100_64;
            if (v82 == NULL) {
                v83 = v76 | 0x8088;
                v74 = v83 | 0x20000;
            } else {
                v84 = (void *)v72->f0x100_64;
                if (v84 == NULL) {
                    v76 = v76 | 0x8088;
                } else if (*(uint64_u *)v82 != *(uint64_u *)v84) {
                    v76 = v76 | 0x8088;
                } else if (v72->f0x10b_8 != v73->f0x10b_8) {
                    v76 = v76 | 0x8088;
                }
                v74 = v76 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v72;
        v1->f0x20_64 = v1->f0x20_64 | v74;
    }
    v85 = (struct s_14248ca90_1 *)v3->f0x28_64;
    v1->f0x121a4_8 = 1;
    sub_14248ca90(v1, v85, 32);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v86 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v86 & 0xe000000) != 0x2000000) {
                sub_140037a50(v86, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v87 = (struct s_1414ba0d0_38 *)v3->f0x10_64;
    if (v87 != NULL) {
        v88 = (struct s_1414ba0d0_39 *)v87->f0x8_64;
        if ((uint16_t)(v88->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7e0[4] = v87->f0x16_16;
            *(uint32_u *)local_7e0 = v87->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v88, ((struct s_140037f30_1 *)(local_7e0)), 259);
        }
    }
    sub_145003f30(v11, v10);
    sub_14089d3d0();
    return;
}

void sub_1414baa30(struct s_1414baa30_0 *a1)
{
    uint32_t v1, v30, v50, v108;
    uint64_t v2, v5, v12, v15, v16, v17, v19, v20, v22, v26, v52, v54, v58, v65, v67, v70, v72, v79, v81,
        v88, v90, v91, v92, v94, v97, v99, v106, v116, v117, v119, v120, v122, v125, v127, v134, v136,
        v144;
    struct s_1414baa30_35 *v3;
    void *v4, *v10, *v14, *v18, *v21, *v27, *v53, *v55, *v56, *v61, *v71, *v73, *v74, *v75, *v76, *v77,
        *v78, *v80, *v82, *v98, *v100, *v101, *v102, *v103, *v104, *v105, *v107, *v109, *v112, *v126,
        *v128, *v129, *v130, *v131, *v132, *v133, *v135, *v137, *v140;
    bool v6;
    uint128_t v7, v23, v24, v25, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v141, v143;
    uint16_t v8, v9, v57, v64, v87, v89, v115, v118;
    uint8_t v11;
    struct s_1414baa30_36 *v13;
    struct s_1414baa30_39 *v28;
    struct s_1414baa30_40 *v29;
    float v47, v142;
    struct s_1414baa30_41 *v48;
    struct s_1414baa30_42 *v49;
    struct s_1414baa30_43 *v51;
    struct s_1414baa30_46 *v59;
    struct s_1414baa30_47 *v60;
    struct s_1414baa30_48 *v62;
    struct s_1414baa30_49 *v63;
    struct s_1414baa30_50 *v66;
    struct s_1414baa30_51 *v68, *v69, *v95, *v96, *v123, *v124;
    struct s_1414baa30_52 *v83;
    struct s_1414baa30_53 *v84;
    struct s_1414baa30_54 *v85;
    struct s_1414baa30_55 *v86;
    struct s_1414baa30_58 *v93;
    struct s_1414baa30_59 *v110;
    struct s_1414baa30_60 *v111;
    struct s_1414baa30_61 *v113;
    struct s_1414baa30_62 *v114;
    struct s_1414baa30_63 *v121;
    struct s_1414baa30_64 *v138;
    struct s_1414baa30_65 *v139;
    uint8_t local_908[32];
    uint8_t local_8e8[128];
    uint128_t local_868;
    uint8_t local_858[64];
    uint8_t local_818[1814];

    v1 = a1->f0x220_32;
    *(ptr_u *)&local_908[8] = a1;
    if (v1 == 0) {
        *(uint32_u *)(*(uint64_u *)&local_908[8] + 544) = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v4 = ((char *)((void *)v3)) + 0x12350;
    *(uint128_t *)&local_8e8[80] = *(uint128_u *)v4;
    v5 = v3->f0x12370_64;
    v6 = f32_unordered(as_f32((uint32_t)v5), 0.0f);
    v7 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 1, 1, 3, 3);
    if (!f32_lessgreater(as_f32((uint32_t)v5), 0.0f) && !v6) {
        if (!f32_lessgreater(as_f32((uint32_t)v7), 1.0f) && !f32_unordered(as_f32((uint32_t)v7), 1.0f)) goto L_1414bab2f;
    }
    v3->f0x12370_64 = 0x3f80000000000000;
    v3->f0x12523_8 = v3->f0x12523_8 | 0x40;
L_1414bab2f:
    v8 = *(uint16_u *)&g_147bb4892;
    if (v3->f0x1236e_16 != v8) {
        v3->f0x1236e_16 = v8;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v8) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (v3->f0x12368_32 != 255) {
        v3->f0x12368_32 = 255;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 255) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    v9 = *(uint16_u *)&g_147bb4890;
    *(uint64_u *)&local_8e8[112] = v5;
    *(uint64_u *)&local_8e8[120] = 0;
    if (v3->f0x12378_16 != v9) {
        v3->f0x12378_16 = v9;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    v10 = ((char *)((void *)v3)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v10) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v10 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v10)) + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v3)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    v11 = *(uint8_t *)&g_147bb4894;
    if (v3->f0x1236c_8 != v11) {
        v3->f0x1236c_8 = v11;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v11) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v12 = v3->f0x12360_64;
    *(uint128_t *)&local_8e8[96] = v7;
    if (v12 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    v13 = ((struct s_14018d860_44 *)(*(ptr_u *)&local_908[8]));
    *(ptr_u *)&local_908[16] = v4;
    if (v13->f0x220_32 != 0) {
        v14 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_908[24] = *(uint64_u *)&local_908[8] + 32;
        *(uint64_u *)&local_8e8[64] = *(uint64_u *)v14 + 4792;
        v15 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v16 = v15 << 4;
            v17 = *(uint64_u *)&local_908[24] + v16;
            v18 = *(ptr_u *)(*(uint64_u *)&local_908[8] + 16);
            v19 = (uint64_t)*(uint32_u *)(v17 + 4) << 7;
            *(uint64_u *)&local_8e8[72] = *(uint64_u *)*(uint64_u *)&local_8e8[64];
            v20 = *(uint32_u *)v17;
            v21 = ((char *)(v18)) + v19;
            *(uint32_u *)(*(uint64_u *)(((char *)(v21)) + 64) + (v20 << 2)) = 1;
            v22 = *(uint64_u *)(((char *)(v21)) + 32) + (v20 << 5);
            v23 = *(uint128_t *)v22;
            v24 = *(uint128_t *)(v22 + 16);
            v25 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v24, v23), u128(0x3f800000, 0x0));
            sub_1451d17a0(((struct s_140031a00_35 *)(local_818)));
            v26 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_145003f30(((struct s_140031a00_35 *)(local_818)), v26);
            v27 = ((char *)(v21)) + 112;
            v28 = ((struct s_1414baa30_39 *)(*(ptr_u *)v27));
            v29 = (struct s_1414baa30_40 *)v28->f0x8_64;
            v30 = v28->f0x12_8;
            *(uint64_u *)local_8e8 = 0;
            *(uint128_u *)&local_8e8[8] = v_shuffle64x2(v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v29->f0x38_32, (uint64_t)((v30 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))), 0x3f80000000000000, 0, 2);
            sub_1451d1b40(((struct s_140031a00_35 *)(local_818)), ((struct s_140001830_35 *)(local_8e8)));
            v31 = v_fmul32x4(v25, u128(0x40000000, 0x0));
            v32 = v_fmul32x4(u128(0x3f800000, 0x0), v25);
            *(uint128_t *)&local_858[48] = v32;
            v33 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v31);
            v38 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
            *(uint128_t *)&local_858[32] = v37;
            v39 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
            v40 = v_fmuladd32x4(v_fneg32x4(v39), u128(0x3f800000, 0x0), v_fmul32x4(0x3f800000, v38));
            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
            *(uint128_t *)local_858 = v45;
            *(uint128_t *)&local_858[16] = v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v39));
            sub_144fa32f0(((struct s_140031a00_35 *)(local_818)), ((struct s_1401ec2b0_35 *)(local_858)), 0);
            v46 = v_shuffle32x4(v25, v25, 1, 1, 3, 3);
            v47 = as_f32((uint32_t)v_shuffle64x2(v32, v32, 1, 2));
            sub_145432060(((struct s_140031a00_35 *)(local_818)), v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25, v46 ^ u128(0x8000000080000000, 0x8000000080000000), (uint32_t)v46, 0, v47 + v47);
            if (*(uint8_t *)&local_818[1813] == 0) {
                *(uint64_u *)local_8e8 = 0x3f800000;
                *(uint64_u *)&local_8e8[8] = 0;
                *(uint64_u *)&local_8e8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_8e8[24] = 0;
                *(uint64_u *)&local_8e8[32] = 0;
                *(uint64_u *)&local_8e8[40] = 0x3f800000;
                *(uint128_t *)&local_8e8[48] = 0;
                sub_144e3d5c0(((struct s_140031a00_35 *)(local_818)), local_8e8, 0);
            }
            *(uint8_t *)&local_818[1813] = 1;
            v48 = ((struct s_140124760_0 *)(*(ptr_u *)v27));
            v49 = (struct s_1414baa30_42 *)v48->f0x8_64;
            v50 = v48->f0x12_8;
            *(uint64_u *)local_8e8 = 0;
            v51 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_908[16]));
            *(uint64_u *)&local_8e8[8] = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v49->f0x38_32, (uint64_t)((v50 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)));
            if (*(uint128_u *)local_8e8 != *(uint128_u *)v51) {
                v51->f0x0_64 = *(uint64_u *)local_8e8;
                v51->f0x8_64 = *(uint64_u *)&local_8e8[8];
                v3->f0x12520_64 = ((uint32_t)(*(uint128_u *)v4 != *(uint128_u *)(((char *)((void *)v3)) + 0x123d0)) << 28) | (v3->f0x12520_64 & 0xffffffffefffffff);
                v48 = ((struct s_140124760_0 *)(*(ptr_u *)v27));
                if (v48 == NULL) goto L_b29;
                v49 = (struct s_1414baa30_42 *)v48->f0x8_64;
            }
            if ((uint16_t)(v49->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_8e8[4] = v48->f0x1c_16;
                *(uint32_u *)local_8e8 = v48->f0x18_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 1, v49, ((struct s_140037f30_1 *)(local_8e8)), 270);
            }
        L_b29:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v52 = v16 + *(uint64_u *)&local_908[24];
            sub_1453b60f0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 1, v27, 0, 1, 0, 0);
            local_868 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v24, v23));
            v53 = *(ptr_u *)&local_908[8];
            VCALL(v53, 1)(v53, *(uint64_u *)(*(uint64_u *)v21 + ((uint64_t)*(uint32_u *)v52 << 3)), *(uint64_u *)(v52 + 8), &local_868);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v54 = *(uint64_u *)v2 + 0x1237c;
            if (*(uint8_t *)v54 == 1) {
                *(uint8_t *)v54 = 0;
            }
            v55 = ((char *)(v21)) + 16;
            *(uint32_u *)local_8e8 = *(uint32_u *)v55;
            v56 = ((char *)(v21)) + 24;
            *(uint32_u *)&local_8e8[4] = *(uint32_u *)v56;
            v57 = *(uint16_u *)&g_147bb488e;
            *(uint32_u *)&local_8e8[8] = *(uint32_u *)v52;
            if (v57 != 0) {
                v58 = (uint32_t)v57 >> 2;
                sub_144da8e20(v3, v57, sub_144e3d460(v3, v57, local_8e8, 16));
                *(uint16_u *)(((char *)((void *)v3)) + (v58 << 1) + 0x70c0) = 0;
            }
            v59 = ((struct s_14005a470_37 *)(*(ptr_u *)v27));
            if (v59 != NULL) {
                v60 = (struct s_1414baa30_47 *)v59->f0x8_64;
                if ((uint16_t)(v60->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_908[4] = v59->f0x1c_16;
                    *(uint32_u *)local_908 = v59->f0x18_32;
                    v3->f0x121a4_8 = 1;
                    sub_144dbce00(v3, 1, v60, ((struct s_140037f30_1 *)(local_908)), 259);
                }
            }
            v61 = ((char *)(v21)) + 104;
            v62 = ((struct s_1401218b0_32 *)(*(ptr_u *)v61));
            if (v62 != NULL) {
                v63 = (struct s_1414baa30_49 *)v62->f0x8_64;
                if ((uint16_t)(v63->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_908[4] = v62->f0x16_16;
                    *(uint32_u *)local_908 = v62->f0x12_32;
                    v3->f0x121a4_8 = 1;
                    sub_144dbce00(v3, 1, v63, ((struct s_140037f30_1 *)(local_908)), 261);
                    v62 = ((struct s_1401218b0_32 *)(*(ptr_u *)v61));
                }
            }
            v64 = *(uint16_u *)&g_147bb4888;
            if (v64 != 0) {
                v65 = (uint64_t)v3 + ((uint64_t)((uint32_t)v64 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v65 != (uint64_t)v62) {
                    *(ptr_u *)v65 = v62;
                    v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v64 & 3));
                }
            }
            v66 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147bb4880));
            v67 = v66->f0xc70_64 + (uint64_t)((*(uint32_u *)(v66->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1469483c4 << 2)) >> 15) & 0x1ff) * 24;
            v3->f0x12298_64 = v67;
            v68 = ((struct s_140004430_0 *)(*(ptr_u *)(v66->f0xc60_64 + ((uint64_t)*(uint8_t *)(v67 + 5) << 3))));
            v69 = (struct s_1414baa30_51 *)v3->f0x10_64;
            if (v69 != v68) {
                if (v68 == NULL || v69 == NULL) {
                    v70 = 0x700002f0ff;
                } else {
                    v71 = (void *)v69->f0xe8_64;
                    if (v71 == NULL) {
                        v72 = 4113;
                    } else {
                        v73 = (void *)v68->f0xe8_64;
                        if (v73 == NULL) {
                            v72 = 4113;
                        } else if (*(uint64_u *)v71 != *(uint64_u *)v73) {
                            v72 = 4113;
                        } else if (v68->f0x108_8 != v69->f0x108_8) {
                            v72 = 4113;
                        } else {
                            v72 = 0;
                        }
                    }
                    v74 = (void *)v69->f0xf0_64;
                    if (v74 == NULL) {
                        v72 = v72 | 0x2022;
                    } else {
                        v75 = (void *)v68->f0xf0_64;
                        if (v75 == NULL) {
                            v72 = v72 | 0x2022;
                        } else if (*(uint64_u *)v74 != *(uint64_u *)v75) {
                            v72 = v72 | 0x2022;
                        } else if (v68->f0x109_8 != v69->f0x109_8) {
                            v72 = v72 | 0x2022;
                        }
                    }
                    v76 = (void *)v69->f0xf8_64;
                    if (v76 == NULL) {
                        v72 = v72 | 0x4044;
                    } else {
                        v77 = (void *)v68->f0xf8_64;
                        if (v77 == NULL) {
                            v72 = v72 | 0x4044;
                        } else if (*(uint64_u *)v76 != *(uint64_u *)v77) {
                            v72 = v72 | 0x4044;
                        } else if (v68->f0x10a_8 != v69->f0x10a_8) {
                            v72 = v72 | 0x4044;
                        }
                    }
                    v78 = (void *)v69->f0x100_64;
                    if (v78 == NULL) {
                        v79 = v72 | 0x8088;
                        v70 = v79 | 0x20000;
                    } else {
                        v80 = (void *)v68->f0x100_64;
                        if (v80 == NULL) {
                            v72 = v72 | 0x8088;
                        } else if (*(uint64_u *)v78 != *(uint64_u *)v80) {
                            v72 = v72 | 0x8088;
                        } else if (v68->f0x10b_8 != v69->f0x10b_8) {
                            v72 = v72 | 0x8088;
                        }
                        v70 = v72 | 0x20000;
                    }
                }
                v3->f0x10_64 = (uint64_t)v68;
                v3->f0x20_64 = v3->f0x20_64 | v70;
            }
            v81 = *(uint32_u *)v55;
            v3->f0x121a4_8 = 1;
            sub_140056a20(v3, (uint32_t)((v81 << 2) + 63) >> 6, 1, 1);
            if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v3) != 0) {
                    v82 = (void *)v3->f0x12198_64;
                    while ((*(uint32_u *)v82 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v82, 0, 1);
                    }
                    sub_140056cb0(v3, __noarg, __noarg);
                }
            }
            v83 = ((struct s_14005a470_37 *)(*(ptr_u *)v27));
            if (v83 != NULL) {
                v84 = (struct s_1414baa30_53 *)v83->f0x8_64;
                if ((uint16_t)(v84->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_908[4] = v83->f0x1c_16;
                    *(uint32_u *)local_908 = v83->f0x18_32;
                    v3->f0x121a4_8 = 1;
                    sub_144dbce00(v3, 1, v84, ((struct s_140037f30_1 *)(local_908)), 259);
                }
            }
            v85 = ((struct s_1401218b0_32 *)(*(ptr_u *)v61));
            if (v85 != NULL) {
                v86 = (struct s_1414baa30_55 *)v85->f0x8_64;
                if ((uint16_t)(v86->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_908[4] = v85->f0x16_16;
                    *(uint32_u *)local_908 = v85->f0x12_32;
                    v3->f0x121a4_8 = 1;
                    sub_144dbce00(v3, 1, v86, ((struct s_140037f30_1 *)(local_908)), 261);
                    v85 = ((struct s_1401218b0_32 *)(*(ptr_u *)v61));
                }
            }
            v87 = *(uint16_u *)&g_147bb4888;
            if (v87 != 0) {
                v88 = (uint64_t)v3 + ((uint64_t)((uint32_t)v87 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v88 != (uint64_t)v85) {
                    *(ptr_u *)v88 = v85;
                    v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v87 & 3));
                }
            }
            v89 = *(uint16_u *)&g_147bb488c;
            if (v89 != 0) {
                v90 = (uint32_t)v89 >> 2;
                v91 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v27 + 8) + 40);
                v92 = (uint64_t)v3 + (v90 << 3) + 64;
                if (*(uint64_u *)v92 != v91) {
                    *(uint64_u *)v92 = v91;
                    v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v89 & 3));
                    sub_144d9dcb0(v3, v89, 0);
                    *(uint16_u *)(((char *)((void *)v3)) + (v90 << 1) + 0x6200) = 0;
                }
            }
            v93 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147bb4880));
            v94 = v93->f0xc70_64 + (uint64_t)((*(uint32_u *)(v93->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1469483c4 << 2)) >> 15) & 0x1ff) * 24;
            v3->f0x12298_64 = v94 + 24;
            v95 = ((struct s_140004430_0 *)(*(ptr_u *)(v93->f0xc60_64 + ((uint64_t)*(uint8_t *)(v94 + 29) << 3))));
            v96 = (struct s_1414baa30_51 *)v3->f0x10_64;
            if (v96 != v95) {
                if (v95 == NULL || v96 == NULL) {
                    v97 = 0x700002f0ff;
                } else {
                    v98 = (void *)v96->f0xe8_64;
                    if (v98 == NULL) {
                        v99 = 4113;
                    } else {
                        v100 = (void *)v95->f0xe8_64;
                        if (v100 == NULL) {
                            v99 = 4113;
                        } else if (*(uint64_u *)v98 != *(uint64_u *)v100) {
                            v99 = 4113;
                        } else if (v95->f0x108_8 != v96->f0x108_8) {
                            v99 = 4113;
                        } else {
                            v99 = 0;
                        }
                    }
                    v101 = (void *)v96->f0xf0_64;
                    if (v101 == NULL) {
                        v99 = v99 | 0x2022;
                    } else {
                        v102 = (void *)v95->f0xf0_64;
                        if (v102 == NULL) {
                            v99 = v99 | 0x2022;
                        } else if (*(uint64_u *)v101 != *(uint64_u *)v102) {
                            v99 = v99 | 0x2022;
                        } else if (v95->f0x109_8 != v96->f0x109_8) {
                            v99 = v99 | 0x2022;
                        }
                    }
                    v103 = (void *)v96->f0xf8_64;
                    if (v103 == NULL) {
                        v99 = v99 | 0x4044;
                    } else {
                        v104 = (void *)v95->f0xf8_64;
                        if (v104 == NULL) {
                            v99 = v99 | 0x4044;
                        } else if (*(uint64_u *)v103 != *(uint64_u *)v104) {
                            v99 = v99 | 0x4044;
                        } else if (v95->f0x10a_8 != v96->f0x10a_8) {
                            v99 = v99 | 0x4044;
                        }
                    }
                    v105 = (void *)v96->f0x100_64;
                    if (v105 == NULL) {
                        v106 = v99 | 0x8088;
                        v97 = v106 | 0x20000;
                    } else {
                        v107 = (void *)v95->f0x100_64;
                        if (v107 == NULL) {
                            v99 = v99 | 0x8088;
                        } else if (*(uint64_u *)v105 != *(uint64_u *)v107) {
                            v99 = v99 | 0x8088;
                        } else if (v95->f0x10b_8 != v96->f0x10b_8) {
                            v99 = v99 | 0x8088;
                        }
                        v97 = v99 | 0x20000;
                    }
                }
                v3->f0x10_64 = (uint64_t)v95;
                v3->f0x20_64 = v3->f0x20_64 | v97;
            }
            v108 = *(uint32_u *)v55 << (*(uint8_t *)v56 & 0x1f);
            v3->f0x121a4_8 = 1;
            sub_140056a20(v3, (v108 * v108 + 63) >> 6, 1, 1);
            if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v3) != 0) {
                    v109 = (void *)v3->f0x12198_64;
                    while ((*(uint32_u *)v109 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v109, 0, 1);
                    }
                    sub_140056cb0(v3, __noarg, __noarg);
                }
            }
            v110 = ((struct s_1401218b0_32 *)(*(ptr_u *)v61));
            if (v110 != NULL) {
                v111 = (struct s_1414baa30_60 *)v110->f0x8_64;
                if ((uint16_t)(v111->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_908[4] = v110->f0x16_16;
                    *(uint32_u *)local_908 = v110->f0x12_32;
                    v3->f0x121a4_8 = 1;
                    sub_144dbce00(v3, 1, v111, ((struct s_140037f30_1 *)(local_908)), 261);
                }
            }
            v112 = ((char *)(v21)) + 88;
            v113 = ((struct s_1401218b0_32 *)(*(ptr_u *)v112));
            if (v113 != NULL) {
                v114 = (struct s_1414baa30_62 *)v113->f0x8_64;
                if ((uint16_t)(v114->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_908[4] = v113->f0x16_16;
                    *(uint32_u *)local_908 = v113->f0x12_32;
                    v3->f0x121a4_8 = 1;
                    sub_144dbce00(v3, 1, v114, ((struct s_140037f30_1 *)(local_908)), 261);
                }
            }
            v115 = *(uint16_u *)&g_147bb4888;
            if (v115 != 0) {
                v116 = *(uint64_u *)v61;
                v117 = (uint64_t)v3 + ((uint64_t)((uint32_t)v115 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v117 != v116) {
                    *(uint64_u *)v117 = v116;
                    v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v115 & 3));
                }
            }
            v118 = *(uint16_u *)&g_147bb488a;
            if (v118 != 0) {
                v119 = *(uint64_u *)v112;
                v120 = (uint64_t)v3 + ((uint64_t)((uint32_t)v118 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v120 != v119) {
                    *(uint64_u *)v120 = v119;
                    v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v118 & 3));
                }
            }
            v121 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_147bb4880));
            v122 = v121->f0xc70_64 + (uint64_t)((*(uint32_u *)(v121->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1469483c4 << 2)) >> 15) & 0x1ff) * 24;
            v3->f0x12298_64 = v122 + 48;
            v123 = ((struct s_140004430_0 *)(*(ptr_u *)(v121->f0xc60_64 + ((uint64_t)*(uint8_t *)(v122 + 53) << 3))));
            v124 = (struct s_1414baa30_51 *)v3->f0x10_64;
            if (v124 != v123) {
                if (v123 == NULL || v124 == NULL) {
                    v125 = 0x700002f0ff;
                } else {
                    v126 = (void *)v124->f0xe8_64;
                    if (v126 == NULL) {
                        v127 = 4113;
                    } else {
                        v128 = (void *)v123->f0xe8_64;
                        if (v128 == NULL) {
                            v127 = 4113;
                        } else if (*(uint64_u *)v126 != *(uint64_u *)v128) {
                            v127 = 4113;
                        } else if (v123->f0x108_8 != v124->f0x108_8) {
                            v127 = 4113;
                        } else {
                            v127 = 0;
                        }
                    }
                    v129 = (void *)v124->f0xf0_64;
                    if (v129 == NULL) {
                        v127 = v127 | 0x2022;
                    } else {
                        v130 = (void *)v123->f0xf0_64;
                        if (v130 == NULL) {
                            v127 = v127 | 0x2022;
                        } else if (*(uint64_u *)v129 != *(uint64_u *)v130) {
                            v127 = v127 | 0x2022;
                        } else if (v123->f0x109_8 != v124->f0x109_8) {
                            v127 = v127 | 0x2022;
                        }
                    }
                    v131 = (void *)v124->f0xf8_64;
                    if (v131 == NULL) {
                        v127 = v127 | 0x4044;
                    } else {
                        v132 = (void *)v123->f0xf8_64;
                        if (v132 == NULL) {
                            v127 = v127 | 0x4044;
                        } else if (*(uint64_u *)v131 != *(uint64_u *)v132) {
                            v127 = v127 | 0x4044;
                        } else if (v123->f0x10a_8 != v124->f0x10a_8) {
                            v127 = v127 | 0x4044;
                        }
                    }
                    v133 = (void *)v124->f0x100_64;
                    if (v133 == NULL) {
                        v134 = v127 | 0x8088;
                        v125 = v134 | 0x20000;
                    } else {
                        v135 = (void *)v123->f0x100_64;
                        if (v135 == NULL) {
                            v127 = v127 | 0x8088;
                        } else if (*(uint64_u *)v133 != *(uint64_u *)v135) {
                            v127 = v127 | 0x8088;
                        } else if (v123->f0x10b_8 != v124->f0x10b_8) {
                            v127 = v127 | 0x8088;
                        }
                        v125 = v127 | 0x20000;
                    }
                }
                v3->f0x10_64 = (uint64_t)v123;
                v3->f0x20_64 = v3->f0x20_64 | v125;
            }
            v136 = *(uint32_u *)v55;
            v3->f0x121a4_8 = 1;
            sub_140056a20(v3, (uint32_t)((v136 << 2) + 63) >> 6, 1, 1);
            if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v3) != 0) {
                    v137 = (void *)v3->f0x12198_64;
                    while ((*(uint32_u *)v137 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v137, 0, 1);
                    }
                    sub_140056cb0(v3, __noarg, __noarg);
                }
            }
            v138 = ((struct s_14005a470_37 *)(*(ptr_u *)(((char *)(v21)) + 80)));
            if (v138 == NULL) goto continue_b159;
            v139 = (struct s_1414baa30_65 *)v138->f0x8_64;
            if ((uint16_t)(v139->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_908[4] = v138->f0x1c_16;
                *(uint32_u *)local_908 = v138->f0x18_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 1, v139, ((struct s_140037f30_1 *)(local_908)), 259);
            }
        continue_b159:
            sub_145003f30(((struct s_140031a00_35 *)(*(uint64_u *)&local_8e8[72])), v26);
            v15 = v15 + 1;
        } while (v15 < *(uint32_u *)(*(uint64_u *)&local_908[8] + 544));
    }
    v140 = *(ptr_u *)&local_908[16];
    if (*(uint128_t *)&local_8e8[80] != *(uint128_u *)v140) {
        *(uint128_u *)v140 = *(uint128_t *)&local_8e8[80];
        v3->f0x12520_64 = ((uint32_t)(*(uint128_u *)v4 != *(uint128_u *)(((char *)((void *)v3)) + 0x123d0)) << 28) | (v3->f0x12520_64 & 0xffffffffefffffff);
    }
    v141 = *(uint128_t *)&local_8e8[112];
    v142 = as_f32((uint32_t)*(uint128_t *)&local_8e8[96]);
    v143 = v_fcmp_une32x4((uint128_t)v3->f0x12370_64, v141);
    if ((v_shuffle32x4(v143, v143, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        *(uint32_u *)(*(uint64_u *)&local_908[8] + 544) = 0;
        return;
    }
    if (!(1.0f >= v142)) {
        v144 = 0x3f80000000000000;
    } else if (!(as_f32((uint32_t)v141) >= 0.0f)) {
        v144 = 0x3f80000000000000;
    } else if (!(v142 > as_f32((uint32_t)v141))) {
        v144 = 0x3f80000000000000;
    } else {
        v144 = v141;
    }
    v3->f0x12370_64 = v144;
    v3->f0x12523_8 = v3->f0x12523_8 | 0x40;
    *(uint32_u *)(*(uint64_u *)&local_908[8] + 544) = 0;
    return;
}
