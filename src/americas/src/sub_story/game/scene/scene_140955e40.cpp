#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"
#include "americas/src/sub_story/game/control/control_14060bff0.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/peds/peds_14082a620.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/scene/scene_140fb8c20.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb9b70.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/text/text_141542940.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6fa70.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456e0b90.h"

int8_t class_1462a8ca0::vf17(struct s_140955e40_1 *a2)
{
    uint32_t v1, v5, v6, v7, v18, v23, v25, v28, v30, v37, v38, v39, v41, v43, v50, v51, v52, v55, v57,
        v60;
    uint64_t v2, v3, v14, v15, v16, v17, v24, v34, v35, v36, v42, v46, v48, v49, v56, v61, v64, v66, v67,
        v70;
    struct s_140955e40_32 *v4;
    uint128_t v8;
    struct s_140da2e90_0 *v9;
    int32_t v10, v32, v62, v65;
    struct s_140955e40_34 *v11;
    uint8_t v12, v13;
    void *v19, *v26, *v40, *v44, *v53, *v54, *v58, *v63, *v68, *v69, *v71;
    struct s_144f02e30_0 *v20;
    struct s_140955e40_35 *v21;
    struct s_140955e40_36 *v22;
    struct s_140955e40_37 *v27;
    struct s_140955e40_38 *v29;
    struct s_140955e40_39 *v31;
    struct s_140955e40_40 *v33;
    struct s_144f02e30_0 *v45;
    struct s_140955e40_42 *v47;
    struct s_140955e40_41 *v59;
    uint8_t local_20b8[56];
    uint32_t local_207c;
    uint8_t local_2078[8];
    uint64_t local_2070;
    uint128_t local_2068;
    uint8_t local_2058[16];
    uint8_t local_2048[8200];

    __chkstk();
    v1 = this->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        v3 = v1;
        a2->f0x4000_32 = 0;
        return 1;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = v1;
        a2->f0x4000_32 = 0;
        return 1;
    }
    v5 = v1 >> 22;
    v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v6 >> 17) & 0x3ff) != v5) {
        v3 = v5;
        a2->f0x4000_32 = 0;
        return 1;
    }
    v7 = v4->f0x30_32;
    if ((v6 & v7) != v7 || v4->f0x0_64 == 0) {
        v3 = v7;
        a2->f0x4000_32 = 0;
        return 1;
    }
    if (*(uint8_t *)&g_1492c740a == 1) {
        v3 = v7;
        a2->f0x4000_32 = 0;
        return 1;
    }
    if ((this->f0x20_8 & 4) != 0) {
        return 0;
    }
    local_207c = *(uint32_u *)&g_14a9b3fc8;
    sub_140fb97e0(this, local_2058, 0, 1);
    v8 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v9 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    *(ptr_u *)&local_20b8[48] = this;
    local_2068 = v8;
    v10 = (uint32_t)sub_140da2e90(v9, ((struct s_140005a50_0 *)(&local_2068)), ((uint64_t)(local_2058)), ((uint64_t)(&local_207c)), ((uint64_t)(local_2048)), 1024);
    if (v10 < 1) {
        v11 = ((struct s_140955e40_34 *)(*(ptr_u *)&local_20b8[48]));
        v12 = v11->f0xfc_8;
    } else {
        v13 = *(uint8_t *)(*(uint64_u *)&local_20b8[48] + 252);
        v12 = v13;
        v14 = 0;
        v15 = a2->f0x4000_32;
        do {
            v16 = (*(uint64_u *)(*(uint64_u *)(local_20b8 + (v14 << 3) + 112) - 32) & 0xfffffffffffffff0) + 156;
            v17 = ((uint64_t)(sub_144fdf400(*(uint32_u *)v16)));
            if (v17 != 0) {
                v18 = v15 + 1;
                a2->f0x4000_32 = v18;
                v19 = ((char *)((void *)a2)) + ((int64_t)(int32_t)v15 << 4);
                *(uint64_u *)v19 = v17;
                *(uint32_u *)(((char *)(v19)) + 8) = 0;
                v15 = v18;
            }
            if (v13 != 0) goto continue_b16;
            v20 = (struct s_144f02e30_0 *)sub_144f02de0(*(uint32_u *)v16);
            if (v20 == NULL) goto continue_b16;
            v21 = (struct s_140955e40_35 *)sub_144f02e30(v20, 0);
            if (v21 == NULL) goto continue_b16;
            v22 = (struct s_140955e40_36 *)sub_144f3a220(v21->f0xe80_32);
            if (v22 == NULL) goto continue_b16;
            v23 = v22->f0x9c_32;
            if ((uint8_t)sub_14506d5a0(v23) != 0) {
                v24 = ((uint64_t)(sub_144fdf400(v23)));
                v25 = v15 + 1;
                a2->f0x4000_32 = v25;
                v26 = ((char *)((void *)a2)) + ((int64_t)(int32_t)v15 << 4);
                *(uint64_u *)v26 = v24;
                *(uint32_u *)(((char *)(v26)) + 8) = 0;
                v15 = v25;
            }
        continue_b16:
            v14 = v14 + 1;
        } while ((uint32_t)v10 != v14);
        v11 = ((struct s_140955e40_34 *)(*(ptr_u *)&local_20b8[48]));
    }
    if ((v12 & 1) == 0) {
        sub_140fb9450(v11->f0xb8_32, &local_2070, local_2078, 0);
        v27 = (struct s_140955e40_37 *)sub_140fb9b70(v11, ((struct s_1400016d0_33 *)(local_2070)));
        if (v27 != NULL) {
            v28 = v27->f0x9c_32;
            v29 = (struct s_140955e40_38 *)sub_14526f770(v28);
            if (v29 == NULL) {
                v30 = v28;
            } else {
                v31 = (struct s_140955e40_39 *)v29->f0x1888_64;
                if (v31 == NULL) {
                    v30 = v28;
                } else {
                    v32 = v31->f0x1c98_32;
                    if (v32 < 1) {
                        v30 = v28;
                    } else {
                        v33 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v34 = ((int64_t)v32 << 3) + ((int64_t)v32 << 5);
                        v35 = 0;
                        v36 = a2->f0x4000_32;
                        do {
                            v37 = *(uint32_u *)(((char *)((void *)v31)) + v35 + 5336);
                            if (v37 == 0x1ffff) goto continue_b35;
                            v38 = v37 & 0x1ffff;
                            v39 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v38 << 2));
                            if ((~v39 & v33->f0x30_32) != 0) goto continue_b35;
                            if ((v39 & 0x7fe0000) != (v37 & 0xfffe0000)) goto continue_b35;
                            v40 = (void *)v33->f0x0_64;
                            if (v40 == NULL) goto continue_b35;
                            v41 = *(uint32_u *)(((char *)(v40)) + v38 * v33->f0x8_32 + 156);
                            if ((uint8_t)sub_144db7b20(v41) != 0) goto continue_b35;
                            if ((uint8_t)sub_14506d5a0(v41) != 0) {
                                v42 = ((uint64_t)(sub_144fdf400(v41)));
                                v43 = v36 + 1;
                                a2->f0x4000_32 = v43;
                                v44 = ((char *)((void *)a2)) + ((int64_t)(int32_t)v36 << 4);
                                *(uint64_u *)v44 = v42;
                                *(uint32_u *)(((char *)(v44)) + 8) = 0;
                                v36 = v43;
                            }
                        continue_b35:
                            v35 = v35 + 40;
                        } while (v34 != v35);
                        v30 = v27->f0x9c_32;
                    }
                }
            }
            v45 = (struct s_144f02e30_0 *)sub_144f02de0(v30);
            if (__builtin_expect(!!(v45 != NULL), 0)) {
                v46 = sub_144f02e30(v45, 0);
                if (v46 != 0) {
                    v47 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v48 = 64;
                    v49 = a2->f0x4000_32;
                    do {
                        v50 = *(uint32_u *)(v46 + v48);
                        if (v50 == 0x1ffff) goto continue_b56;
                        v51 = v50 & 0x1ffff;
                        v52 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)v51 << 2));
                        if ((~v52 & v47->f0x30_32) != 0) goto continue_b56;
                        if ((v52 & 0x7fe0000) != (v50 & 0xfffe0000)) goto continue_b56;
                        v53 = (void *)v47->f0x0_64;
                        if (v53 == NULL) goto continue_b56;
                        v54 = ((char *)(v53)) + v51 * v47->f0x8_32;
                        v55 = *(uint32_u *)(((char *)(v54)) + 156);
                        if (((v54 == v27) | (uint8_t)sub_144db7b20(v55)) != 0) goto continue_b56;
                        if ((uint8_t)sub_14506d5a0(v55) != 0) {
                            v56 = ((uint64_t)(sub_144fdf400(v55)));
                            v57 = v49 + 1;
                            a2->f0x4000_32 = v57;
                            v58 = ((char *)((void *)a2)) + ((int64_t)(int32_t)v49 << 4);
                            *(uint64_u *)v58 = v56;
                            *(uint32_u *)(((char *)(v58)) + 8) = 0;
                            v49 = v57;
                        }
                    continue_b56:
                        v48 = v48 + 192;
                    } while (v48 != 3904);
                }
            }
        }
        v11 = ((struct s_140955e40_34 *)(*(ptr_u *)&local_20b8[48]));
    }
    v59 = (struct s_140955e40_41 *)sub_140fb9400(v11->f0x110_32, v11->f0x128_8);
    if (v59 != NULL) {
        v60 = v59->f0x9c_32;
        if ((uint8_t)sub_14506d5a0(v60) != 0) {
            v61 = ((uint64_t)(sub_144fdf400(v60)));
            v62 = a2->f0x4000_32;
            a2->f0x4000_32 = v62 + 1;
            v63 = ((char *)((void *)a2)) + ((int64_t)v62 << 4);
            *(uint64_u *)v63 = v61;
            *(uint32_u *)(((char *)(v63)) + 8) = 0;
        }
    }
    v64 = (int32_t)a2->f0x4000_32;
    sub_1409566c0(((struct s_140624690_32 *)(a2)), ((char *)((void *)a2)) + (v64 << 4), v64);
    v65 = a2->f0x4000_32;
    v3 = (int64_t)v65 << 4;
    v66 = (uint64_t)a2 + v3;
    if (v65 == 0) {
        a2->f0x4000_32 = (uint32_t)((v66 - (uint64_t)a2) >> 4);
        return 1;
    }
    v67 = 16;
    do {
        if (v3 == v67) {
            a2->f0x4000_32 = (uint32_t)((v66 - (uint64_t)a2) >> 4);
            return 1;
        }
        v68 = ((char *)((void *)a2)) + v67;
        v69 = ((char *)(v68)) - 16;
        v67 = v67 + 16;
    } while (*(uint64_u *)v69 != *(uint64_u *)v68);
    v70 = (uint64_t)v68 + 16;
    for (; v70 != v66; v66 = v67 + 16, v70 = v3, v67 = v66) {
        v71 = ((char *)((void *)a2)) + v67;
        if (*(uint64_u *)v69 != *(uint64_u *)v71) {
            v69 = ((char *)(v69)) + 16;
            *(uint128_u *)v69 = *(uint128_u *)v71;
        }
    }
    v66 = (uint64_t)v69 + 16;
    a2->f0x4000_32 = (uint32_t)((v66 - (uint64_t)a2) >> 4);
    return 1;
}

int32_t class_1462a9160::vf17(struct s_140955e40_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v4, v5, v7, v13, v15;
    uint64_t v2, v10, v11, v12, v14;
    struct s_140956350_32 *v3;
    uint128_t v6, v8;
    void *v9, *v16;
    uint8_t local_22c8[56];
    uint32_t local_2290;
    uint32_t local_228c;
    uint128_t local_2288;
    uint128_t local_2278;
    uint8_t local_2268[108];
    uint8_t local_21f8[52];
    uint8_t local_2128[52];
    uint8_t local_2058[48];

    __chkstk();
    v1 = this->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        a2->f0x4000_32 = 0;
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        a2->f0x4000_32 = 0;
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        a2->f0x4000_32 = 0;
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        a2->f0x4000_32 = 0;
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if (*(uint8_t *)&g_1492c740a == 1) {
        a2->f0x4000_32 = 0;
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!((this->f0x20_8 & 4) != 0), 0)) {
        return 0;
    }
    a2->f0x4000_32 = 0;
    if (this->f0x10_32 != 641) {
        ((void (*)(FD_ANYARGS))sub_141543500)(this->f0xff_8,   &v6);
    } else {
        v6 = 0x40400000;
    }
    local_228c = 64;
    local_2290 = 0;
    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_2128))->ctor_5();
    v7 = (rsi & 0xffffffffffffff00) | 1;
    *(uint32_u *)&local_2128[32] = 1;
    *(uint64_u *)&local_2128[40] = 0;
    *(uint32_u *)&local_2128[48] = 0;
    *(uint8_t *)&local_2128[36] = 1;
    *(ptr_u *)local_2128 = (void *)&g_146719470;
    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_21f8))->ctor_5();
    *(uint32_u *)&local_21f8[32] = 1;
    *(uint64_u *)&local_21f8[40] = 0;
    *(uint32_u *)&local_21f8[48] = 0;
    *(uint8_t *)&local_21f8[36] = 1;
    *(ptr_u *)local_21f8 = (void *)&g_1466d3c90;
    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_2268))->ctor_5();
    *(uint32_u *)&local_2268[32] = 1;
    *(uint64_u *)&local_2268[40] = 0;
    *(uint32_u *)&local_2268[48] = 0;
    *(uint8_t *)&local_2268[36] = 1;
    *(ptr_u *)local_2268 = (void *)&g_1462b4ca0;
    *(uint64_u *)&local_2268[64] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2268[72] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2268[80] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2268[88] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2268[96] = 0;
    *(uint32_u *)&local_2268[104] = 0;
    if (as_f32((uint32_t)v6) > 0.0f) {
        v8 = (uint32_t)v6;
        local_2278 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        *(uint64_u *)local_2058 = 0x3f800000;
        *(uint64_u *)&local_2058[8] = 0;
        *(uint64_u *)&local_2058[24] = 0;
        *(uint64_u *)&local_2058[16] = 0x3f80000000000000;
        *(uint64_u *)&local_2058[32] = 0;
        *(uint64_u *)&local_2058[40] = 0x3f800000;
        v9 = ((char *)((void *)this)) + 208;
        local_2288 = *(uint128_t *)v9;
        sub_144ea6fe0(((struct class_1466d3c90 *)(local_2128)), &local_2288, local_2058, &local_2278);
        sub_1419b0ac0(((struct class_1462b4ca0 *)(local_2268)), ((struct s_1419b0ac0_1 *)(local_2128)));
        if (*(float_u *)&g_1477bbeb0 > 0.0f) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)this)) + 192), *(uint128_u *)v9)) & 7) != 0) {
                sub_1415432a0(this, v6, ((struct class_1466d3c90 *)(local_21f8)));
                sub_1419b0ac0(((struct class_1462b4ca0 *)(local_2268)), ((struct s_1419b0ac0_1 *)(local_21f8)));
            }
        }
        if (*(uint32_u *)&local_2268[104] != 0) {
            v10 = sub_142d2cc90(((struct s_1400f70b0_0 *)(*(uint64_u *)&g_14ab72e08)), local_2268, ((uint64_t)(local_2058)), 1024, ((uint64_t)(&local_228c)), ((uint64_t)(&local_2290)));
            sub_141f6fa70(((struct class_1462b4ca0 *)(local_2268)));
            if ((int32_t)v10 >= 1) {
                v11 = 0;
                v12 = a2->f0x4000_32;
                do {
                    v13 = *(uint32_u *)((*(uint64_u *)(*(uint64_u *)(local_22c8 + (v11 << 3) + 624) - 32) & 0xfffffffffffffff0) + 156);
                    if ((uint8_t)sub_144db7b20(v13) != 0) goto continue_b23;
                    v14 = ((uint64_t)(sub_144fdf400(v13)));
                    if (v14 != 0) {
                        v15 = v12 + 1;
                        a2->f0x4000_32 = v15;
                        v16 = ((char *)((void *)a2)) + ((int64_t)(int32_t)v12 << 4);
                        *(uint64_u *)v16 = v14;
                        *(uint32_u *)(((char *)(v16)) + 8) = 0;
                        v12 = v15;
                    }
                continue_b23:
                    v11 = v11 + 1;
                } while ((uint32_t)v10 != v11);
            }
        }
    }
    ((struct class_1462b4ca0 *)((struct class_1462b4ca0 *)local_2268))->dtor();
    ((struct class_146719690 *)((struct class_146719690 *)local_21f8))->dtor();
    ((struct class_146719690 *)((struct class_146719690 *)local_2128))->dtor();
    return v7;
}

void sub_1409566c0(struct s_1409566c0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v9, v11, v15, v16, v21, v28, v30, v36, v37;
    void *v2, *v3, *v10, *v18, *v19, *v20, *v32, *v33;
    struct s_1409566c0_0 *v4, *v34, *v35, *v39, *v40;
    int64_t v6, v8, v13, v14, v17, v23, v24, v25, v26, v27, v29, v31;
    uint32_t v12, v22, v38;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            for (;;) {
                sub_140956ac0(((struct s_140956ac0_0 *)(local_50)), a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = ((struct s_140624690_32 *)(*(ptr_u *)&local_50[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4))) {
                    sub_1409566c0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_1409566c0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b1;
                if (a3 == 0) break;
            }
        }
        v5 = (v1 >> 4) - 1;
        local_58 = (v5 << 4) + (uint64_t)a1;
        v6 = v5 >> 1;
        v7 = (v6 << 4) + (uint64_t)a1;
        v8 = v1 >> 5;
        for (;;) {
            v9 = v8 - 1;
            v10 = ((char *)((void *)a1)) + (v9 << 4);
            v11 = *(uint64_u *)v10;
            v12 = *(uint32_u *)(((char *)(v10)) + 8);
            if (v8 > v6) {
                v13 = v9;
            } else {
                v14 = v9;
                do {
                    v15 = v14 << 1;
                    v16 = v15 + 2;
                    v13 = v15 + 1;
                    if (*(uint64_u *)(((char *)((void *)a1)) + (v16 << 4)) >= *(uint64_u *)(((char *)((void *)a1)) + (v13 << 4))) {
                        v13 = v16;
                    }
                    *(uint128_u *)(((char *)((void *)a1)) + (v14 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v13 << 4));
                    v14 = v13;
                } while (v14 < v6);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v13 == v6) {
                *(uint128_u *)v7 = *(uint128_u *)local_58;
                v13 = v5;
            }
            if (__builtin_expect(!!(v13 >= v8), 0)) {
                for (;;) {
                    v17 = (v13 - 1) >> 1;
                    v18 = ((char *)((void *)a1)) + (v17 << 4);
                    if (*(uint64_u *)v18 >= v11) break;
                    *(uint128_u *)(((char *)((void *)a1)) + (v13 << 4)) = *(uint128_u *)v18;
                    if (v17 < v8) {
                        v13 = v17;
                        goto continue_b29;
                    }
                    v13 = v17;
                }
            }
        continue_b29:
            v19 = ((char *)((void *)a1)) + (v13 << 4);
            *(uint64_u *)v19 = v11;
            *(uint32_u *)(((char *)(v19)) + 8) = v12;
            if (v8 > 1) {
                v8 = v9;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v20 = ((char *)(a2)) - 16;
            v21 = *(uint64_u *)v20;
            v22 = *(uint32_u *)(((char *)(a2)) - 8);
            *(uint128_u *)v20 = *(uint128_u *)a1;
            v23 = (uint64_t)v20 - (uint64_t)a1;
            v24 = (v23 >> 4) - 1;
            v25 = v24 >> 1;
            if (v25 < 1) {
                v26 = 0;
            } else {
                v27 = 0;
                do {
                    v28 = v27 << 1;
                    v29 = v28 + 2;
                    v26 = v28 + 1;
                    if (*(uint64_u *)(((char *)((void *)a1)) + (v29 << 4)) >= *(uint64_u *)(((char *)((void *)a1)) + (v26 << 4))) {
                        v26 = v29;
                    }
                    *(uint128_u *)(((char *)((void *)a1)) + (v27 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v26 << 4));
                    v27 = v26;
                } while (v27 < v25);
            }
            if (((uint8_t)v23 & 0x10) == 0 && v26 == v25) {
                *(uint128_u *)(((char *)((void *)a1)) + (v25 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v24 << 4));
                v26 = v24;
            }
            if (v26 < 1) goto continue_b47;
            for (;;) {
                v30 = v26 - 1;
                v31 = v30 >> 1;
                v32 = ((char *)((void *)a1)) + (v31 << 4);
                if (*(uint64_u *)v32 >= v21) break;
                *(uint128_u *)(((char *)((void *)a1)) + (v26 << 4)) = *(uint128_u *)v32;
                if (__builtin_expect(!!(v30 <= 1), 1)) {
                    v26 = 0;
                    break;
                }
                v26 = v31;
            }
        continue_b47:
            v33 = ((char *)((void *)a1)) + (v26 << 4);
            *(uint64_u *)v33 = v21;
            *(uint32_u *)(((char *)(v33)) + 8) = v22;
            a2 = v20;
        } while (v23 > 16);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v34 = a1;
    v35 = ((struct s_140624690_32 *)(((char *)((void *)a1)) + 16));
    v36 = 0;
    for (;;) {
        v37 = v34->f0x10_64;
        v38 = v34->f0x18_32;
        if (__builtin_expect(!!(v37 < a1->f0x0_64), 0)) {
            memmove(((char *)((void *)a1)) + 16, a1, (v36 << 4) + 16);
            v39 = a1;
        } else if (v37 >= *(uint64_u *)(((char *)((void *)v35)) - 16)) {
            v39 = v35;
        } else {
            v40 = v35;
            for (;;) {
                v39 = ((struct s_140624690_32 *)(((char *)((void *)v40)) - 16));
                *(uint128_u *)v40 = *(uint128_u *)v39;
                if (v37 < *(uint64_u *)(((char *)((void *)v40)) - 32)) {
                    v40 = v39;
                } else {
                    break;
                }
            }
        }
        v39->f0x0_64 = v37;
        v39->f0x8_32 = v38;
        if ((void *)&v35->f0x10_64 != a2) {
            v34 = v35;
            v35 = ((struct s_140624690_32 *)(((char *)((void *)v35)) + 16));
            v36 = v36 + 1;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_140956a30(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(VCALL(a1, 147)(a1)   + 131);
    return v1;
}

int8_t sub_140956a50(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(VCALL(a1, 147)(a1)   + 130);
    return v1;
}

int32_t sub_140956a70(void *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 106))(a1)   != 0), 0)) {
        v1 = 2;
    } else {
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 107))(a1);
    }
    return v1;
}

uint64_t class_146288ee0__vf147(void)
{
    return (uint64_t)&g_1477b9c98;
}

void sub_140956ac0(struct s_140956ac0_0 *a1, struct s_140956ac0_1 *a2, void *a3)
{
    struct s_140956ac0_1 *v1, *v2, *v3, *v6, *v12, *v14, *v17;
    struct s_140956ac0_32 *v4, *v5, *v27;
    uint64_t v7, v8, v9, v11, v13, v15, v19, v22, v24;
    uint32_t v10, v16, v20, v21, v23, v25, v26;
    bool v18;

    v1 = ((struct s_140624690_32 *)(((char *)((void *)a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5 << 4)));
    sub_1456e0b90(a2, v1, ((struct s_14001b020_1 *)(((char *)(a3)) - 16)));
    v2 = v1;
    while ((uint64_t)v2 > (uint64_t)a2) {
        v3 = ((struct s_140624690_32 *)(((char *)((void *)v2)) - 16));
        if (v2->f0x0_64 != v3->f0x0_64) break;
        v2 = v3;
    }
    v4 = ((struct s_14001b020_1 *)(((char *)((void *)v1)) + 16));
    while ((uint64_t)v4 < (uint64_t)a3) {
        if (v2->f0x0_64 != v4->f0x0_64) break;
        v4 = ((struct s_14001b020_1 *)(((char *)((void *)v4)) + 16));
    }
    v5 = v4;
    v6 = v2;
    for (;;) {
        if ((uint64_t)v4 < (uint64_t)a3) {
            v7 = v2->f0x0_64;
            v8 = v4->f0x0_64;
            if (v7 >= v8) {
                if (v7 > v8) goto L_140956b48;
                if (v4 != v5) {
                    v9 = v5->f0x0_64;
                    *(uint128_u *)v5 = *(uint128_u *)v4;
                    v10 = v5->f0x8_32;
                    v4->f0x0_64 = v9;
                    v4->f0x8_32 = v10;
                }
                v5 = ((struct s_14001b020_1 *)(((char *)((void *)v5)) + 16));
            }
            v4 = ((struct s_14001b020_1 *)(((char *)((void *)v4)) + 16));
            continue;
        }
    L_140956b48:
        if (__builtin_expect(!!((uint64_t)v6 > (uint64_t)a2), 1)) {
            for (;;) {
                v11 = v2->f0x0_64;
                v12 = ((struct s_140624690_32 *)(((char *)((void *)v6)) - 16));
                v13 = v12->f0x0_64;
                if (v13 >= v11) {
                    if (v13 > v11) break;
                    v14 = ((struct s_140624690_32 *)(((char *)((void *)v2)) - 16));
                    if (v6 == v2) {
                        v2 = v14;
                    } else {
                        v15 = v14->f0x0_64;
                        v16 = *(uint32_u *)(((char *)((void *)v2)) - 8);
                        v12->f0x0_64 = v15;
                        *(uint128_u *)v14 = *(uint128_u *)v12;
                        *(uint32_u *)(((char *)((void *)v6)) - 8) = v16;
                        v2 = v14;
                    }
                }
                if ((uint64_t)v12 <= (uint64_t)a2) {
                    v17 = v2;
                    goto L_b20;
                }
                v6 = v12;
            }
        }
        v12 = v6;
        v17 = v2;
    L_b20:
        v18 = v4 != a3;
        if (!v18 && v12 == a2) {
            a1->f0x0_64 = (uint64_t)v17;
            a1->f0x8_64 = (uint64_t)v5;
            return;
        }
        if (v12 == a2) {
            v19 = v17->f0x0_64;
            if (v5 != v4) {
                *(uint128_u *)v17 = *(uint128_u *)v5;
                v5->f0x0_64 = v19;
                v20 = v17->f0x8_32;
                v5->f0x8_32 = v20;
                v19 = v17->f0x0_64;
            }
            *(uint128_u *)v17 = *(uint128_u *)v4;
            v4->f0x0_64 = v19;
            v21 = v17->f0x8_32;
            v4->f0x8_32 = v21;
            v4 = ((struct s_14001b020_1 *)(((char *)((void *)v4)) + 16));
            v2 = ((struct s_140624690_32 *)(((char *)((void *)v17)) + 16));
            v5 = ((struct s_14001b020_1 *)(((char *)((void *)v5)) + 16));
            v6 = a2;
        } else {
            v6 = ((struct s_140624690_32 *)(((char *)((void *)v12)) - 16));
            if (__builtin_expect(!!(v18), 0)) {
                v22 = v4->f0x0_64;
                v23 = v4->f0x8_32;
                v6->f0x0_64 = v22;
                *(uint128_u *)v4 = *(uint128_u *)v6;
                *(uint32_u *)(((char *)((void *)v12)) - 8) = v23;
                v4 = ((struct s_14001b020_1 *)(((char *)((void *)v4)) + 16));
                v2 = v17;
            } else {
                v2 = ((struct s_140624690_32 *)(((char *)((void *)v17)) - 16));
                if (v12 == v17) {
                    v24 = v2->f0x0_64;
                    v25 = *(uint32_u *)(((char *)((void *)v17)) - 8);
                } else {
                    v24 = v6->f0x0_64;
                    v26 = *(uint32_u *)(((char *)((void *)v12)) - 8);
                    v2->f0x0_64 = v24;
                    *(uint128_u *)v6 = *(uint128_u *)v2;
                    *(uint32_u *)(((char *)((void *)v17)) - 8) = v26;
                    v25 = v26;
                }
                v27 = ((struct s_14001b020_1 *)(((char *)((void *)v5)) - 16));
                v27->f0x0_64 = v24;
                *(uint128_u *)v2 = *(uint128_u *)v27;
                *(uint32_u *)(((char *)((void *)v5)) - 8) = v25;
                v5 = v27;
            }
        }
    }
}
