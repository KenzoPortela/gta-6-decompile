#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_1402eb290.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/stats_14080cbd0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"
#include "americas/src/sub_story/game/stats/stats_1413c9d70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/peds/peds_1451acc30.h"
#include "americas/src/sub_story/game/audio/audio_1451ad320.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573e160.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_14113f620(uint32_t a1, struct s_14113f620_1 *a2, struct s_1411400b0_2 *a3)
{
    uint64_t v1, v8, v9, v21, v23, v27, v28, v31, v32, v35, v37, v39, v40, v42, v45, v47, v48, v58, v59,
        v60, v61, v62, v66, v67, v71, v75, v78, v79;
    bool v2, v44;
    struct s_14113f620_33 *v3;
    uint32_t v4, v6, v12, v15, v17, v18, v19, v20, v22, v25, v30, v34, v41, v43, v46, v51, v53, v55, v56,
        v57, v63, v65, v70, v73, v77, v80, v81, v83;
    struct s_14113f620_34 *v5;
    struct s_14113f620_35 *v7;
    struct s_14113f620_43 *v10;
    struct s_14113f620_44 *v11;
    void *v13, *v14, *v26, *v54, *v68;
    struct s_14113f620_45 *v16;
    struct s_14113f620_46 *v24;
    struct s_14113f620_47 *v29;
    struct s_14113f620_48 *v33;
    int32_t v36, v38, v74, v76;
    struct s_14113f620_36 *v49;
    struct s_14113f620_37 *v50;
    struct s_14113f620_38 *v52;
    struct s_14113f620_39 *v64;
    struct s_14113f620_40 *v69;
    struct s_14113f620_41 *v72;
    struct s_14113f620_42 *v82;
    uint8_t v84, v85;
    uint8_t local_318[8];
    uint8_t local_310[8];
    uint8_t local_308[8];
    uint8_t local_300[8];
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint32_t local_2bc;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[128];
    uint8_t local_1c8[20];
    uint8_t local_1b4[328];

    ((struct class_1463973c0 *)((struct class_1463973c0 *)local_298))->ctor();
    *(ptr_u *)local_298 = (void *)&g_146203dd0;
    *(uint64_u *)&local_298[120] = 0;
    *(uint128_t *)&local_298[64] = 0;
    memset(local_1c8, 0, 356);
    *(uint32_u *)&local_298[64] = a1;
    v1 = sub_141140100(a1);
    v2 = a2 == NULL;
    if ((v2 | (((uint8_t)v1 & 1) == 0)) == 0) {
        sub_141140180(((struct s_141140180_0 *)(local_298)), ((struct s_141140180_1 *)(a2)));
    }
    if (__builtin_expect(!!(!v2 && ((uint32_t)v1 & 7) != 0), 1)) {
        sub_1411400b0(((struct s_1411400b0_0 *)(local_298)), *(uint32_u *)(a2->f0x150_64 + 8), a3);
    }
    if (((uint8_t)v1 & 0x38) != 0) {
        sub_14573e160(((struct s_14573e160_0 *)(local_298)));
    }
    v3 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    *(uint32_u *)&local_298[72] = 0;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = 0;
    } else {
        v5 = (struct s_14113f620_34 *)sub_144f68b80(v3->f0x9c_32);
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v4 = 0;
        } else {
            v6 = v5->f0x5f2c_32;
            v7 = ((struct s_1401af390_1 *)(*(ptr_u *)&g_14ab760c8));
            local_2e0 = (uint64_t)v5;
            *(uint32_u *)&local_1c8[16] = v6;
            *(uint32_u *)&local_298[76] = (uint32_t)v5->f0x1450_8 + 1;
            if (__builtin_expect(!!(v7 == NULL), 1)) {
                v8 = 0;
            } else {
                *(uint32_u *)&local_1c8[4] = (uint32_t)sub_140d8bf10(((struct class_1463e5de0 *)(v7->f0x20_64)), v7->f0x9c_32);
                v9 = ((uint64_t)(sub_144fc04a0(v7->f0x9c_32)));
                if (v9 != 0) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
                    v10 = (struct s_14113f620_43 *)sub_144e28f80(((void *)(v9)));
                    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v12 = ((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32;
                    v13 = (void *)v11->f0x28_64;
                    v14 = (void *)v10->f0x8_64;
                    *(uint64_u *)local_318 = 0;
                    v15 = v12 & 0x1ffff;
                    v16 = (struct s_14113f620_45 *)sub_1451ad320(v10->f0x0_32, v14, (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15);
                    if (v16 == NULL) {
                        *(uint64_u *)local_310 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                        v8 = *(uint64_u *)local_310;
                        v5 = (struct s_14113f620_34 *)local_2e0;
                    } else {
                        v17 = v16->f0x0_32;
                        local_2f8 = v16->f0x8_64;
                        v18 = v17 << 4;
                        *(uint32_u *)local_300 = v18;
                        if (v18 != 0) {
                            *(uint64_u *)local_318 = 0;
                            while ((v19 = *(uint64_u *)local_318, sub_overflow_s8(0, *(uint8_t *)((v19 & 0xf) + ((uint64_t)(v19 >> 4) * 272 + local_2f8))))) {
                                v20 = (uint32_t)*(uint64_u *)local_318 + 1;
                                *(uint64_u *)local_318 = v20;
                                if (*(uint32_u *)local_300 == v20) {
                                    *(uint64_u *)local_318 = *(uint32_u *)local_300;
                                    break;
                                }
                            }
                        }
                        v21 = (uint64_t)(v17 & 0xfffffff) * 272;
                        v22 = *(uint64_u *)local_318;
                        local_2e8 = v21;
                        v23 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4);
                        if (v23 != v21) {
                            local_2e8 = local_2e8 + 16;
                            *(uint64_u *)local_310 = 0;
                            *(uint64_u *)local_308 = v23 + 16;
                            do {
                                v24 = ((struct s_1400095e0_32 *)(*(ptr_u *)(local_2f8 + *(uint64_u *)local_308 + 8)));
                                if (v24 != NULL) {
                                    v25 = v24->f0x4_32;
                                    if (v25 != 0) {
                                        v26 = (void *)v24->f0x8_64;
                                        v27 = (uint64_t)v25 << 3;
                                        v28 = 0;
                                        do {
                                            v29 = ((struct s_1402eb290_0 *)(*(ptr_u *)(((char *)(v26)) + v28)));
                                            if (v29 == NULL) goto continue_b78;
                                            local_2a8 = 0;
                                            if ((uint8_t)sub_1451acc30(v29, &local_2a8) == 0) goto continue_b78;
                                            if (__builtin_expect(!!(*(uint8_t *)local_310 > 19), 0)) {
                                                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 3898, 0xbe654b27);
                                            } else {
                                                v30 = *(uint32_u *)(local_2f8 + *(uint64_u *)local_308);
                                                v31 = (uint64_t)local_1b4 + ((uint32_t)*(uint8_t *)local_310 << 4);
                                                v32 = v31 + 8;
                                                *(uint32_u *)v32 = v30;
                                                v33 = (struct s_14113f620_48 *)sub_141140040(v29->f0xd0_32);
                                                if (v33 == NULL) {
                                                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 3903, 0x75fec602);
                                                    *(uint32_u *)(v31 + 12) = 0;
                                                    v34 = *(uint32_u *)v32;
                                                    v35 = 0;
                                                } else {
                                                    v36 = v33->f0x4_32;
                                                    v37 = v31 + 12;
                                                    v38 = *(uint32_u *)v37;
                                                    if (v36 <= v38) {
                                                        v34 = v30;
                                                        v35 = (uint32_t)v38;
                                                    } else {
                                                        *(uint32_u *)v37 = v36;
                                                        v34 = v30;
                                                        v35 = (uint32_t)v36;
                                                    }
                                                }
                                                v39 = sub_14040ef80(v34, v35);
                                                v40 = *(uint64_u *)local_310;
                                                *(uint64_u *)local_310 = (v40 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v40 + (uint8_t)v39);
                                            }
                                        continue_b78:
                                            v28 = v28 + 8;
                                        } while (v27 != v28);
                                    }
                                }
                                v41 = *(uint32_u *)local_300;
                                if (*(uint32_u *)local_318 == v41) {
                                    v42 = v41;
                                    goto continue_b80;
                                }
                                v42 = (uint32_t)*(uint64_u *)local_318 + 1;
                                for (;;) {
                                    v43 = *(uint32_u *)local_300;
                                    v44 = (uint32_t)v42 == v43;
                                    if (__builtin_expect(!!((uint32_t)v42 >= v43), 0)) {
                                        if (v44) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v42 & 0xf) + ((uint64_t)((uint32_t)v42 >> 4) * 272 + local_2f8)))) goto continue_b80;
                                    v42 = (uint32_t)v42 + 1;
                                }
                                v42 = *(uint32_u *)local_300;
                            continue_b80:
                                *(uint64_u *)local_318 = v42;
                                v45 = (uint64_t)((uint32_t)v42 >> 4) * 272 + (uint8_t)((uint32_t)v42 << 4) + 16;
                                *(uint64_u *)local_308 = v45;
                            } while (v45 != local_2e8);
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                            v8 = *(uint64_u *)local_310;
                            v5 = (struct s_14113f620_34 *)local_2e0;
                        } else {
                            *(uint64_u *)local_310 = 0;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                            v8 = *(uint64_u *)local_310;
                            v5 = (struct s_14113f620_34 *)local_2e0;
                        }
                    }
                } else {
                    v8 = 0;
                }
            }
            v46 = v3->f0x9c_32;
            *(uint64_u *)local_300 = ((uint64_u)(sub_144ef4370(v46)));
            v47 = ((uint64_t)(sub_144fc04a0(v46)));
            if (v47 == 0) {
                v48 = 0;
                v4 = 0;
            } else {
                sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
                v49 = (struct s_14113f620_36 *)sub_144e28f80(((void *)(v47)));
                v50 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v51 = (uint32_t)(((uint64_t)v3 - v50->f0x0_64) / v50->f0x8_32) & 0x1ffff;
                v52 = (struct s_14113f620_38 *)sub_1451ad320(v49->f0x0_32, ((void *)(v49->f0x8_64)), (*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2)) & 0xfffe0000) | v51);
                if (v52 == NULL) {
                    v48 = 0;
                    v4 = 0;
                } else {
                    v53 = v52->f0x0_32;
                    v54 = (void *)v52->f0x8_64;
                    *(uint64_u *)local_310 = v8;
                    v55 = v53 << 4;
                    if (v55 == 0) {
                        v56 = 0;
                    } else {
                        v56 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v54)) + (uint64_t)(v56 >> 4) * 272 + (v56 & 0xf)))) break;
                            v57 = v56 + 1;
                            if (v55 == v57) {
                                v56 = v55;
                                break;
                            }
                            v56 = v57;
                        }
                    }
                    v58 = (uint64_t)(v53 & 0xfffffff) * 272;
                    v59 = (uint64_t)(v56 >> 4) * 272 + (uint8_t)(v56 << 4);
                    if (v59 == v58) {
                        v48 = 0;
                        v4 = 0;
                    } else {
                        v60 = *(uint64_u *)local_300;
                        v61 = v58 + 16;
                        local_2d0 = v61;
                        local_2d8 = v60 + 224;
                        v62 = v59 + 16;
                        v63 = 0;
                        v48 = 0;
                        do {
                            v64 = ((struct s_140072420_39 *)(*(ptr_u *)(((char *)(v54)) + v62 + 8)));
                            if (__builtin_expect(!!(v64 != NULL), 1)) {
                                v65 = v64->f0x4_32;
                                if (__builtin_expect(!!(v65 != 0), 1)) {
                                    v66 = v64->f0x8_64;
                                    *(uint32_u *)local_318 = v56;
                                    local_2e8 = v62;
                                    local_2f0 = (uint64_t)v65 << 3;
                                    local_2c8 = v66;
                                    v67 = 0;
                                    for (;;) {
                                        v68 = (void *)local_2c8;
                                        *(uint32_u *)local_308 = v63;
                                        v69 = ((struct s_1402eb290_0 *)(*(ptr_u *)(((char *)(v68)) + v67)));
                                        if (__builtin_expect(!!(v69 == NULL), 0)) {
                                            v63 = *(uint32_u *)local_308;
                                        } else {
                                            local_2b8 = 0;
                                            if ((uint8_t)sub_1451acc30(v69, &local_2b8) == 0) {
                                                v63 = *(uint32_u *)local_308;
                                            } else if ((uint8_t)v48 > 19) {
                                                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 3949, 0xb2f30d0);
                                                v63 = *(uint32_u *)local_308;
                                            } else {
                                                v70 = *(uint32_u *)(((char *)(v54)) + v62);
                                                local_2f8 = v48;
                                                v71 = (uint64_t)local_1b4 + ((uint32_t)(uint8_t)v48 << 4);
                                                *(uint32_u *)v71 = v70;
                                                v72 = (struct s_14113f620_41 *)sub_141140040(v69->f0xd0_32);
                                                if (v72 == NULL) {
                                                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 3954, 0x75fec602);
                                                    *(uint32_u *)(v71 + 4) = 0;
                                                    v73 = 0;
                                                } else {
                                                    v74 = v72->f0x4_32;
                                                    v75 = v71 + 4;
                                                    v76 = *(uint32_u *)v75;
                                                    if (v74 <= v76) {
                                                        v73 = v76;
                                                    } else {
                                                        *(uint32_u *)v75 = v74;
                                                        v73 = v74;
                                                    }
                                                }
                                                if (*(uint64_u *)local_300 == 0) {
                                                    v63 = *(uint32_u *)local_308;
                                                } else {
                                                    v77 = *(uint32_u *)local_308;
                                                    if (((uint8_t)v77 & 1) != 0) {
                                                        v63 = v77;
                                                    } else {
                                                        v63 = (uint8_t)sub_14113fee0(((struct s_140128cb0_0 *)(((char *)((void *)v69)) + 16)), ((struct s_141140000_0 *)(local_2d8))) != 0 ? 1 : (uint32_t)(uint8_t)v77;
                                                    }
                                                }
                                                v78 = sub_14040ef80(*(uint32_u *)v71, v73);
                                                v79 = local_2f8;
                                                v48 = (v79 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v79 + (uint8_t)v78);
                                            }
                                        }
                                        v62 = local_2e8;
                                        v67 = v67 + 8;
                                        if (local_2f0 == v67) {
                                            v56 = *(uint32_u *)local_318;
                                            v61 = local_2d0;
                                            break;
                                        }
                                    }
                                }
                            }
                            if (v56 == v55) {
                                v80 = v55;
                                goto continue_b41;
                            }
                            v80 = v56 + 1;
                            for (;;) {
                                if (v80 >= v55) {
                                    if (__builtin_expect(!!(v80 == v55), 1)) {
                                        v80 = v55;
                                        break;
                                    }
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v54)) + (uint64_t)(v80 >> 4) * 272 + (v80 & 0xf)))) break;
                                v80 = v80 + 1;
                            }
                        continue_b41:
                            v62 = (uint64_t)(v80 >> 4) * 272 + (uint8_t)(v80 << 4) + 16;
                            v56 = v80;
                        } while (v62 != v61);
                        v4 = ((uint32_t)(uint8_t)v63 & 1) << 9;
                    }
                    v8 = *(uint64_u *)local_310;
                    v5 = (struct s_14113f620_34 *)local_2e0;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
            }
            *(uint32_u *)&local_1b4[320] = (uint8_t)v8 > (uint8_t)v48 ? (uint32_t)(uint8_t)v8 : (uint32_t)(uint8_t)v48;
            sub_140019da0(v5->f0xcc00_32, &local_2bc);
            v81 = *(uint32_u *)sub_140081740(v5, local_2bc);
            v82 = (struct s_14113f620_42 *)sub_1452fb8a0(v81, 0);
            if (v82 != NULL) {
                v83 = v82->f0xaca4_32;
                v84 = v82->f0xaca8_8;
                v85 = v84 << 3;
                v4 = (v85 & 0x40) | (uint32_t)(v85 & 0x20) | v4 | ((uint32_t)((v83 == 1) + ((uint64_t)(v83 == 2) << 1) + ((uint64_t)(v83 == 3) << 2) + ((uint64_t)((uint32_t)v84 & 1) << 3)) | (v85 & 0x10));
            }
        }
    }
    *(uint32_u *)&local_1b4[324] = v4;
    sub_140bb9650(local_298);
    return;
}

int32_t sub_14113fee0(struct s_14113fee0_0 *a1, struct s_141140000_1 *a2)
{
    if (a1->f0x5e_8 == 1) {
        return sub_141140000(((struct s_141140000_0 *)(a1)), a2);
    }
    return 0;
}

struct class_1463973c0 *class_1463973c0::ctor()
{
    void *v1;
    uint128_t local_28;

    ((struct class_146397430 *)((struct class_146397430 *)this))->ctor();
    this->vt = ((struct class_1463973c0_vtbl *)((void *)&g_1463973c0));
    v1 = ((char *)((void *)this)) + 48;
    *(uint128_t *)v1 = 0;
    sub_14113ff70(&local_28);
    *(uint128_t *)v1 = local_28;
    return this;
}

struct class_146397430 *class_146397430::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->vt = ((struct class_146397430_vtbl *)((void *)&g_146397430));
    return this;
}

void sub_14113ff70(void *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5;
    uint8_t local_28[12];

    v1 = *(uint64_u *)&g_14ab56e38;
    *(uint128_t *)a1 = 0;
    if (v1 != 0) {
        sub_144f93c60(local_28);
        v2 = *(uint32_u *)local_28;
        if ((v2 & 0x7fffffff) > 0x7f800000) {
            v3 = 0;
        } else {
            v3 = v2;
        }
        v4 = *(uint64_u *)&local_28[4];
        v5 = v_shuffle32x4(v_shuffle32x4(0, v3, 4, 1, 2, 3), ~v_sgt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v4, 0, 3, 4, 5);
        *(uint128_t *)a1 = v_shuffle32x4(v5, v5, 0, 2, 7, 5);
    }
    return;
}

int8_t sub_141140000(struct s_141140000_0 *a1, struct s_141140000_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1->f0x8_32 != a2->f0x8_32 || a1->f0x10_32 != a2->f0x10_32 || a1->f0x18_32 != a2->f0x18_32) {
        v1 = 0;
    } else {
        v2 = a1->f0x20_64 ^ a2->f0x20_64;
        v1 = ((a1->f0x28_32 ^ a2->f0x28_32) | v2) == 0;
    }
    return v1;
}

void *sub_141140040(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    int64_t v5;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_14a9e8b30;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a9e8b28;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = ((char *)(v4)) + v3 * 160;
        if (*(uint32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = ((char *)(v6)) + 160;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)((uint64_t)v1 * 5) << 5) && *(uint32_u *)v4 == a1), 0)) {
        return ((char *)(v4)) + 8;
    }
    return NULL;
}

void sub_1411400b0(struct s_1411400b0_0 *a1, uint32_t a2, struct s_1411400b0_2 *a3)
{
    uint32_t local_20;
    uint32_t local_1c;

    sub_140019da0(a2, &local_1c);
    a1->f0x44_32 = local_1c;
    if (a3 != NULL) {
        a1->f0x78_32 = 1;
        sub_1413ca1f0(&local_20, ((struct class_1463e5de0 *)(a3->f0x20_64)));
        a1->f0x50_32 = local_20;
    }
    return;
}

int32_t sub_141140100(int32_t a1)
{
    uint32_t v1;

    if (!(!(a1 < 521436395))) {
        if (a1 > 328562252) {
            if (!(a1 == 328562253)) {
                if (__builtin_expect(!!(a1 == 499459108), 0)) {
                    return 16;
                }
                v1 = 1;
            } else {
                v1 = 64;
            }
        } else {
            if (a1 == -200303591) {
                return 4;
            }
            if (a1 == -1513016288) {
                return 32;
            }
            v1 = 1;
        }
    } else {
        if (__builtin_expect(!!(a1 == 2009241324), 1)) {
            return 2;
        }
        if (a1 == 696814665) {
            return 8;
        }
        if (a1 == 521436395) {
            return 128;
        }
        v1 = 1;
    }
    return v1;
}

void sub_141140180(struct s_141140180_0 *a1, struct s_141140180_1 *a2)
{
    uint32_t v1, v5, v6, v8, v9, v11, v14, v15;
    uint64_t v2, v10, v12, v16, v18;
    struct s_141140180_32 *v3;
    struct s_144ef6160_0 *v4;
    void *v7;
    struct s_141140180_33 *v13;
    struct s_141140180_34 *v17;
    uint32_t local_2c;

    v1 = a2->f0x118_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v4 = NULL;
            } else {
                v6 = v3->f0x30_32;
                if ((v5 & v6) != v6) {
                    v4 = NULL;
                } else {
                    v7 = (void *)v3->f0x0_64;
                    if (v7 == NULL) {
                        v4 = NULL;
                    } else {
                        v4 = ((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32));
                        if (*(uint8_t *)(((char *)((void *)v4)) + 48) != 3) {
                            v8 = 0;
                            v9 = 0;
                        } else {
                            sub_1413ca1f0(&local_2c, ((struct class_1463e5de0 *)(*(uint64_u *)(((char *)((void *)v4)) + 32))));
                            v8 = local_2c;
                            v10 = sub_144ef6160(v4);
                            v9 = (uint8_t)v10 + ((uint64_t)(((*(uint32_u *)(((char *)((void *)v4)) + 232) >> 18) & 0xf) - 1 < 5) << 1);
                        }
                        a1->f0x7c_32 = v8;
                        a1->f0x22c_32 = v9;
                    }
                }
            }
        }
    } else {
        v4 = NULL;
    }
    v11 = a2->f0x130_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (__builtin_expect(!!(v12 == 0x1ffff), 1)) {
        return;
    }
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
    if (v13 == NULL) {
        return;
    }
    v14 = v13->f0x30_32;
    v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
    v16 = (((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
    if (v16 == 0 || v16 == (uint64_t)v4) {
        return;
    }
    a1->f0xd0_32 = 1;
    v17 = ((struct s_14000b830_32 *)(*(ptr_u *)(v16 + 32)));
    if (__builtin_expect(!!(v17 == NULL), 0)) {
        v18 = 0;
    } else {
        v18 = v17->f0x60_64;
    }
    a1->f0x80_64 = v18;
    return;
}
