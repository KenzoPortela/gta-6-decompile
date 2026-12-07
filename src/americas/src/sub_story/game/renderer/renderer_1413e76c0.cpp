#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e76c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_1403dc100.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb10.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/peds/peds_140432c60.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408dbc10.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/renderer/renderer_140ef1de0.h"
#include "americas/src/sub_story/game/vfx/vfx_14105dcc0.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9e10.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141742aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14197c930.h"
#include "americas/src/sub_story/game/script/script_141f94060.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/task/ai_14283afd0.h"
#include "americas/src/sub_story/game/task/ai_142cfd820.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/system/system_145227370.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546cbb0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145759bf0.h"

int32_t class_146209ce0::vf97(struct s_1400016d0_33 *a2)
{
    struct s_140625430_0 *v1;
    struct s_1413e76c0_32 *v2;
    struct s_142dc36b0_0 *v3;
    uint32_t v4, v11, v13, v14, v15, v16, v17, v21, v22, v28, v30, v31, v35, v36, v37, v41, v44, v48,
        v49, v52, v58;
    uint64_t v5, v9, v12, v20, v25, v29, v32, v33, v40, v45, v55, v60;
    struct s_1413e76c0_33 *v6;
    bool v7;
    uint8_t v8, v18, v24, v26, v51, v61;
    int32_t v10, v19, v27;
    struct s_1413e76c0_40 *v23;
    struct s_141289ca0_0 *v34;
    struct s_14532e230_0 *v38;
    struct s_1413e76c0_38 *v39;
    struct s_14532e230_0 *v42;
    struct s_140996130_0 *v43;
    struct s_1413e76c0_35 *v46;
    struct s_1413e76c0_34 *v47;
    void *v50, *v56;
    uint128_t v53;
    struct s_1413e76c0_39 *v54;
    struct s_144edb730_0 *v57;
    struct s_1413e76c0_36 *v59;
    uint8_t local_54[2];
    uint8_t local_52[2];
    uint32_t local_50;
    uint32_t local_4c;

    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    v1 = (struct s_140625430_0 *)sub_144fa1860(a2->f0x9c_32);
    v2 = (struct s_1413e76c0_32 *)this->vf58();
    if (v2 != NULL) {
        sub_1413e8220(this, a2);
        if (sub_1452f7180(this->f0xcc_32) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1400825f0(a2) != 0), 0)) {
                local_50 = 0;
                sub_140019da0(this->f0xcc_32, &local_4c);
                if ((uint8_t)sub_145759bf0(a2, local_4c, v2, &local_50) != 0) {
                    sub_14156dcf0(((struct s_140a4e4b0_38 *)(v2)), local_50, (__clobbered_r8 & 0xffffffffffffff00) | 1, a2, 0);
                    v3 = (struct s_142dc36b0_0 *)sub_140d01e10(v2->f0x9c_32);
                    if (v3 != NULL) {
                        sub_142dc36b0(v3);
                    }
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144fe0120(a2, v2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_140625430(v1, v2) != 0), 0)) {
                v4 = a2->f0x9c_32;
                v5 = sub_144e72530(v4);
                v6 = (struct s_1413e76c0_33 *)sub_144da10f0(v4);
                v7 = v6 == NULL;
                if (__builtin_expect(!!(v7 || (uint8_t)v5 != 0), 0)) {
                    v8 = 0;
                    v9 = __clobbered_r9;
                } else if ((v6->f0x3c2_8 & 4) != 0) {
                    v10 = v6->f0x3b8_32;
                    if (v10 < 1) {
                        v9 = __clobbered_r9;
                        v11 = 0xffffffff;
                        v8 = v11 != -1;
                    } else {
                        v12 = 0;
                        do {
                            v13 = *(uint32_u *)(((char *)((void *)v6)) + (v12 << 2) + 848);
                            v14 = v13 & 0xffff0000;
                            if (v14 == 0x1920000) {
                                v15 = v13;
                                v9 = v14;
                                v8 = v15 != -1;
                                goto L_b10;
                            }
                            v12 = v12 + 1;
                        } while ((uint64_t)v10 != v12);
                        v9 = v14;
                        v16 = 0xffffffff;
                        v8 = v16 != -1;
                    }
                } else {
                    v9 = __clobbered_r9;
                    v17 = 0xffffffff;
                    v8 = v17 != -1;
                }
            L_b10:
                if ((((uint8_t)v5 ^ 1) | v7) == 0) {
                    if ((v6->f0x3c2_8 & 8) == 0) {
                        v9 = 0xffffffff;
                        v18 = (uint32_t)v9 != -1;
                    } else {
                        v19 = v6->f0x3b8_32;
                        if (v19 < 1) {
                            v9 = 0xffffffff;
                        } else {
                            v20 = 0;
                            for (;;) {
                                v21 = *(uint32_u *)(((char *)((void *)v6)) + (v20 << 2) + 848);
                                if ((v21 & 0xffff0000) == 0x1930000) {
                                    v9 = v21;
                                    break;
                                }
                                v20 = v20 + 1;
                                if ((uint64_t)v19 == v20) {
                                    v9 = 0xffffffff;
                                    break;
                                }
                            }
                        }
                        v18 = (uint32_t)v9 != -1;
                    }
                } else {
                    v18 = 0;
                }
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    v22 = v2->f0x9c_32;
                    if ((uint8_t)sub_144e72530(v22) != 0) {
                        v23 = (struct s_1413e76c0_40 *)sub_144da10f0(v22);
                        if ((v23->f0x3c0_8 & 8) == 0) {
                            v24 = 0;
                            v25 = sub_1452f70d0(this->f0xc8_32, this->f0xcc_32, 0, 0);
                            v26 = (uint32_t)v25 == 2;
                            v9 = __clobbered_r9;
                        } else {
                            v27 = v23->f0x3b8_32;
                            if (v27 < 1) {
                                v28 = 0xffffffff;
                                v24 = v28 != -1;
                            } else {
                                v29 = 0;
                                for (;;) {
                                    v30 = *(uint32_u *)(((char *)((void *)v23)) + (v29 << 2) + 848);
                                    if ((v30 & 0xffff0000) == 0x1830000) {
                                        v31 = v30;
                                        break;
                                    }
                                    v29 = v29 + 1;
                                    if ((uint64_t)v27 == v29) {
                                        v31 = 0xffffffff;
                                        break;
                                    }
                                }
                                v24 = v31 != -1;
                            }
                            v32 = sub_1452f70d0(this->f0xc8_32, this->f0xcc_32, 0, 0);
                            v26 = (uint32_t)v32 == 2;
                            v9 = __clobbered_r9;
                        }
                    } else {
                        v24 = 0;
                        v33 = sub_1452f70d0(this->f0xc8_32, this->f0xcc_32, 0, 0);
                        v26 = (uint32_t)v33 == 2;
                        v9 = __clobbered_r9;
                    }
                } else {
                    v24 = 0;
                    v26 = 0;
                }
                if ((v18 | v24) != 0 || v26 != 0) {
                    sub_140e5b7d0(a2, v2, 0, (v9 & 0xffffffffffffff00) | 1);
                    v34 = (struct s_141289ca0_0 *)sub_144f20050(a2->f0x9c_32);
                    if (v34 != NULL) {
                        sub_141289ca0(v34, v2, 0, 1, 0, 1);
                    }
                }
            }
        }
        v35 = v2->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144e52850(v35) != 0), 0)) {
            v36 = this->f0xc8_32;
            v37 = this->f0xcc_32;
            if (__builtin_expect(!!((uint32_t)sub_1452f70d0(v36, v37, 0, 0) == 4 && (this->f0x180_8 & 2) == 0), 0)) {
                v38 = (struct s_14532e230_0 *)sub_144f013e0(v35);
                if (v38 != NULL) {
                    sub_145302b30(local_52, 1);
                    v39 = (struct s_1413e76c0_38 *)sub_14532e230(v38);
                    if (__builtin_expect(!!(v39 != NULL), 0)) {
                        if ((uint8_t)sub_14546cbb0(v2->f0x9c_32) == 0) {
                            sub_140996130(((struct s_140996130_0 *)(v39)));
                        } else {
                            sub_142cfd820(((struct s_1403222f0_0 *)(v39->f0xfe8_64)));
                        }
                    }
                    sub_140133500(*(uint8_t *)local_52, *(uint8_t *)&local_52[1]);
                }
            } else if ((uint32_t)sub_1452f70d0(v36, v37, 0, 0) == 7) {
                v40 = sub_144f3aef0(a2->f0x9c_32);
                if (v40 != 0) {
                    v41 = *(uint32_u *)&g_14abbef40;
                    sub_140733e00(((struct s_140733e00_0 *)(v40 + 1192)), 109, v41, v41);
                }
            }
        }
    }
    if (0.0f >= this->f0xf4_f32 + this->f0xf0_f32 && 0.0f >= this->f0x10c_f32) {
        return 7;
    }
    v42 = (struct s_14532e230_0 *)sub_144f013e0(a2->f0x9c_32);
    if (v42 != NULL) {
        sub_145302b30(local_54, 1);
        v43 = (struct s_140996130_0 *)sub_14532e230(v42);
        if (__builtin_expect(!!(v43 != NULL), 0)) {
            sub_140996130(v43);
        }
        sub_140133500(*(uint8_t *)local_54, *(uint8_t *)&local_54[1]);
    }
    v44 = this->f0xb8_32;
    v45 = (uint64_t)v44 & 0x1ffff;
    if (v45 == 0x1ffff) {
        v46 = NULL;
    } else {
        v47 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
        if (v47 == NULL) {
            v46 = NULL;
        } else {
            v48 = *(uint32_u *)(v47->f0x28_64 + (v45 << 2));
            if (((v48 >> 17) & 0x3ff) != v44 >> 22) {
                v46 = NULL;
            } else {
                v49 = v47->f0x30_32;
                if ((v48 & v49) != v49) {
                    v46 = NULL;
                } else {
                    v50 = (void *)v47->f0x0_64;
                    if (v50 == NULL) {
                        v46 = NULL;
                    } else {
                        v46 = ((struct s_1400016d0_33 *)(((char *)(v50)) + (uint32_t)v45 * v47->f0x8_32));
                        v51 = *(uint8_t *)(((char *)((void *)v46)) + 48);
                        if (v51 != 3) {
                            if (v51 != 2) {
                                v46 = NULL;
                            } else {
                                v46 = (struct s_1413e76c0_35 *)sub_140ef1de0(v46, a2);
                            }
                        }
                    }
                }
            }
        }
    }
    v52 = a2->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v52) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e3fa30(v52) != 0), 1)) {
            if (v46 == NULL) goto L_b41;
            if ((this->f0xb3_8 & 1) == 0) goto L_b41;
        } else {
            if ((uint8_t)sub_1413e7ee0(v52) != 0) {
                if (v46 == NULL) {
                    v53 = *(uint32_u *)g_14909950c;
                } else {
                    v53 = *(uint32_u *)(g_14909950c + ((uint64_t)(uint8_t)sub_144e238f0(v46->f0x9c_32) << 2));
                }
                if ((uint8_t)sub_140432c60(v52) == 0) {
                    v54 = (struct s_1413e76c0_39 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x20016, 0, 1, 5);
                    if (v54 != NULL) {
                        v55 = v54->f0x70_64;
                        v56 = (void *)(((uint64_t)v54 + 31) & 0xfffffffffffffff0);
                        if (v55 != 0) {
                            ((fn_t)v55)(v56);
                        }
                        if (v56 != NULL) {
                            *(uint32_u *)v56 = v53;
                            *(ptr_u *)(((char *)(v56)) + 8) = a2;
                        }
                        v54->f0x60_64 = (uint64_t)sub_1426e1b00;
                        v54->f0x68_64 = (uint64_t)sub_1408d04c0;
                        v54->f0x70_64 = (uint64_t)sub_140004380;
                    }
                } else {
                    sub_1413f9e10(((struct s_140049ac0_43 *)(sub_14197ca00(v52))), v53);
                }
            }
            if (*(uint8_t *)&g_147bb970c == 1) {
                sub_141f94060(((struct s_140005a50_0 *)(((char *)((void *)v1)) + 40)));
            }
            if (v46 == NULL || (this->f0xb3_8 & 1) == 0) goto L_b41;
            if ((uint8_t)sub_144fe0120(a2, v46, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
                v57 = (struct s_144edb730_0 *)sub_144fa1860(v46->f0x9c_32);
                if (v57 != NULL) {
                    if ((uint8_t)sub_1413e7ec0(v57) != 0) {
                        sub_1413e7f40(((struct s_140baa2c0_0 *)(((char *)((void *)v1)) + 5912)), *(uint32_u *)&g_1492500ec, 0x431375e1);
                    }
                }
                if (this->f0xf4_f32 + this->f0xf0_f32 > 0.0f) {
                    v58 = a2->f0x9c_32;
                    if ((uint8_t)sub_144da28f0(v58) != 0) {
                        sub_141418f00(((struct s_1408d5e80_64 *)(*(uint64_u *)(((char *)(sub_144da6540(v58))) + 4216))), 25.0f, 0);
                    }
                }
            }
        }
        v59 = (struct s_1413e76c0_36 *)sub_144da6540(v46->f0x9c_32);
        if (v59 != NULL) {
            v59->f0xca4_32 = *(uint32_u *)&g_14abbef40;
        }
    }
L_b41:
    v60 = sub_144ef6280(a2->f0x9c_32);
    if (v60 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(v60 + 30) & 0x40) != 0), 0)) {
            v61 = 1;
        } else {
            v61 = (*(uint8_t *)(v60 + 170) & 0x40) >> 6;
        }
        if (__builtin_expect(!!(v46 != NULL && v61 != 0), 0)) {
            if ((uint8_t)sub_144e52850(v46->f0x9c_32) != 0) {
                if ((uint8_t)sub_144fe0120(a2, v46, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                    sub_141742aa0(a2, ((void *)(&g_146538810)), 0);
                }
            }
        }
    }
    if ((this->f0x180_8 & 8) == 0) {
        if ((uint8_t)sub_144ef6160(a2) != 0) {
            return 10;
        }
    }
    return 7;
}

int8_t sub_1413e7ec0(struct s_144edb730_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144edb730(a1, 47) ^ 1;
    return v1;
}

int32_t sub_1413e7ee0(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    if ((uint8_t)sub_144da28f0(a1) == 0) {
        return 0;
    }
    v1 = sub_140432c60(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_145227370(a1) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(sub_144e59150(a1) + 24) + 48) == 1) {
            if ((*(uint8_t *)(sub_144fa1860(a1) + 3672) & 0x40) != 0) {
                return v2;
            }
        }
    }
    return 0;
}

void sub_1413e7f40(struct s_1413e7f40_0 *a1, float a2, uint32_t a3)
{
    struct s_1413e7f40_32 *v1;
    uint128_t v2;
    float v3;
    uint32_t v4;
    uint64_t v5, v10;
    struct s_1413e7f40_33 *v6;
    uint8_t v7;
    struct s_1413e7f40_34 *v8, *v9;
    struct s_1413e8150_0 *v11;
    int32_t v12;

    if ((uint8_t)sub_140baa370(((struct s_140001440_32 *)(a1->f0x0_64))) == 0) {
        return;
    }
    v1 = (struct s_1413e7f40_32 *)a1->f0x0_64;
    if ((uint8_t)sub_1413e81a0(v1, a3) == 0) {
        return;
    }
    if ((uint8_t)sub_140baa350(a1->f0x10_32) != 0) {
        return;
    }
    if (v1 == NULL) {
        v2 = 0x3f800000;
        v3 = 1.0f;
    } else {
        v4 = v1->f0x9c_32;
        v5 = sub_14526f780(v4);
        if (v5 == 0) {
            v2 = 0x3f800000;
        } else {
            v6 = (struct s_1413e7f40_33 *)sub_145451dc0(((void *)(v5)));
            v7 = v6->f0x450_8;
            if ((v7 & 0x10) == 0) {
                v8 = (struct s_1413e7f40_34 *)sub_140a404f0(v6->f0x344_32);
                if (v8 != NULL) {
                    v2 = v8->f0xdc_32;
                } else {
                    v2 = 0x3f800000;
                }
            } else if ((v7 & 8) == 0) {
                v9 = ((struct s_1404184a0_51 *)(((char *)((void *)v6)) + 584));
                v2 = v9->f0xdc_32;
            } else {
                v2 = 0x3f800000;
            }
        }
        v10 = sub_144f3aef0(v4);
        if (v10 != 0) {
            sub_145478af0(((void *)(v10 + 16)), 29, *(uint32_u *)&g_14abbef40);
            v1 = (struct s_1413e7f40_32 *)a1->f0x0_64;
            if (v1 == NULL) {
                v3 = 1.0f;
                sub_1413e80e0(a1, insert128(v2, as_u32(f32_fma(v3, as_f32((uint32_t)v2) * a2, as_f32((uint32_t)sub_140baa2c0(a1)))), 0, 32)); return;
            }
        }
        v11 = (struct s_1413e8150_0 *)sub_144fa1860(v1->f0x9c_32);
        if (v11 == NULL) {
            v3 = 1.0f;
        } else {
            v12 = (uint32_t)sub_1413e8150(v11);
            if (v12 >= *(uint16_u *)&g_149250118) {
                v3 = 1.0f;
            } else {
                v3 = *(float_u *)(*(uint64_u *)&g_149250110 + ((uint64_t)(uint32_t)v12 << 2));
            }
        }
    }
    sub_1413e80e0(a1, insert128(v2, as_u32(f32_fma(v3, as_f32((uint32_t)v2) * a2, as_f32((uint32_t)sub_140baa2c0(a1)))), 0, 32)); return;
}

void sub_1413e80e0(struct s_1413e8120_0 *a1, uint128_t a2)
{
    uint64_t v1;

    v1 = sub_144fd53c0();
    sub_1413e8120(a1, a2, (uint32_t)v1); return;
}

void sub_1413e8120(struct s_1413e8120_0 *a1, uint128_t a2, uint32_t a3)
{
    a1->f0x8_32 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)a2))), 0, 32);
    a1->f0x14_32 = a3;
    return;
}

int32_t sub_1413e8150(struct s_1413e8150_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = ((uint64_t)(sub_144edb790(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156))));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (void *)a1->f0x1568_64;
        if (v2 == NULL) {
            return 1;
        }
        v3 = ((char *)(v2)) + 44;
    } else {
        v3 = (void *)(v1 + 5604);
    }
    return *(uint32_u *)v3;
}

int32_t sub_1413e81a0(struct s_1413e81a0_0 *a1, int32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    struct s_1413e81a0_32 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = sub_14526f780(a1->f0x9c_32);
    if (v2 == 0) {
        return v1;
    }
    v3 = (struct s_1413e81a0_32 *)sub_145451d80(((void *)(v2)));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return v1;
    }
    if (__builtin_expect(!!((v3->f0x3e_8 & 0x20) == 0), 1)) {
        if (a2 != 1464040525) {
            return v1;
        }
        return 0;
    }
    if (a2 <= -319559198) {
        if (a2 == -1696146015 || (a2 != -628563871 && a2 == -577697649)) {
            v1 = 0;
        }
        return v1;
    }
    if (__builtin_expect(!!(a2 == -319559197), 1)) {
        return v1;
    }
    if (a2 == 1125348833) {
        return v1;
    }
    if (a2 == 1464040525) {
        v1 = 0;
    }
    return v1;
}

void sub_1413e8220(struct class_146209ce0 *a1, struct s_1413e8220_1 *a2)
{
    struct s_1413e8220_33 *v1;
    struct s_1413e8220_34 *v2;
    void *v3, *v6, *v13, *v20, *v27;
    uint64_t v4, v11, v12, v18, v19, v21, v25, v26;
    uint32_t v5, v7, v8, v14, v15, v16, v17, v22, v28, v29, v30, v31;
    struct s_142d944a0_0 *v9;
    struct s_1413e8220_36 *v10;
    struct s_142d94390_0 *v23;
    struct s_1413e8220_37 *v24;
    uint8_t local_58[8];
    uint8_t local_50[32];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1413e8220_33 *)((struct class_146209ce0 *)(a1))->vf58();
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1413e8220_34 *)sub_1452f7180(a1->f0xcc_32);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1477b1684 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1477b1684);
        if (*(uint32_u *)&g_1477b1684 == -1) {
            *(uint8_t *)&g_1477b1680 = (uint8_t)sub_1409d3e70(0xd0db9f77, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_1455db934(&g_1477b1684);
        }
    }
    v3 = (void *)v2->f0x10_64;
    if ((*(uint8_t *)(((char *)(v3)) + 840) & 0x10) != 0 && (*(uint8_t *)(((char *)(v3)) + 845) & 0x20) == 0) {
        if ((a1->f0x180_8 & 2) == 0) {
            v4 = sub_144f3aef0(a2->f0x9c_32);
            if (v4 != 0) {
                v5 = *(uint32_u *)&g_14abbef40;
                if ((uint8_t)sub_144e52860(v1->f0x9c_32) != 0) {
                    sub_1414029f0(a2, 4, v1);
                    sub_1414029f0(a2, 147, v1);
                }
                v6 = (void *)(v4 + 16);
                sub_145478af0(v6, 152, v5);
                if (a1->f0xf4_f32 + a1->f0xf0_f32 > 0.0f) {
                    sub_145478af0(v6, 153, v5);
                }
                if ((*(uint8_t *)(v2->f0x10_64 + 840) & 2) != 0) {
                    sub_145478af0(v6, 243, v5);
                }
                v7 = 204 - (uint32_t)(uint8_t)sub_144fe0120(a2, v1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
                sub_145478af0(v6, v7, v5);
            }
            v8 = v1->f0x9c_32;
            if (*(uint8_t *)&g_1477b1680 != 1) {
                v9 = (struct s_142d944a0_0 *)sub_141680e70(v8);
                if (v9 != NULL) {
                    if ((uint8_t)sub_1403dc100(a2->f0x9c_32) != 0) {
                        sub_142d944a0(v9);
                    }
                }
            } else if ((uint8_t)sub_14041bb10(v8) != 0) {
                if ((uint8_t)sub_1403dc100(a2->f0x9c_32) != 0) {
                    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v11 = v10->f0x0_64;
                    v12 = v10->f0x8_32;
                    v13 = (void *)v10->f0x28_64;
                    v14 = (uint32_t)(((uint64_t)v1 - v11) / v12) & 0x1ffff;
                    v15 = (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                    v16 = (uint32_t)(((uint64_t)a2 - v11) / v12) & 0x1ffff;
                    v17 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)v16 << 2)) & 0xfffe0000;
                    *(ptr_u *)local_50 = local_58;
                    *(ptr_u *)&local_50[8] = (void *)sub_1426e1b40;
                    *(uint32_u *)local_58 = v15;
                    *(uint32_u *)&local_58[4] = v17 | v16;
                    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
                }
            }
        }
    }
    if ((a1->f0x180_8 & 2) == 0) {
        return;
    }
    v18 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
    if (v18 == 0) {
        if ((uint8_t)sub_144e52860(a2->f0x9c_32) != 0) {
            sub_1414029f0(v1, 95, a2);
        }
    } else {
        sub_1414029f0(a2, 94, v1);
        sub_14283b120(((struct s_140534050_33 *)(v18 + 160)), a2);
    }
    v19 = sub_144f3aef0(a2->f0x9c_32);
    if (v19 != 0) {
        v20 = (void *)(v19 + 1232);
        sub_1414a6cf0(v20, 6, *(uint32_u *)&g_14abbef40, v1, 0xffffffff);
        if (a1->f0xf4_f32 + a1->f0xf0_f32 > 0.0f) {
            sub_1414a6cf0(v20, 7, *(uint32_u *)&g_14abbef40, v1, 0xffffffff);
        }
    }
    v21 = sub_144f3aef0(v1->f0x9c_32);
    if (v21 != 0) {
        sub_1414a6cf0(((void *)(v21 + 1232)), 98, *(uint32_u *)&g_14abbef40, a2, 0xffffffff);
    }
    v22 = v1->f0x9c_32;
    if (*(uint8_t *)&g_1477b1680 != 1) {
        v23 = (struct s_142d94390_0 *)sub_141680e70(v22);
        if (v23 != NULL) {
            if ((uint8_t)sub_1403dc100(a2->f0x9c_32) != 0) {
                sub_142d94390(v23, a2);
            }
        }
    } else if ((uint8_t)sub_14041bb10(v22) != 0) {
        if ((uint8_t)sub_1403dc100(a2->f0x9c_32) != 0) {
            v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v25 = v24->f0x0_64;
            v26 = v24->f0x8_32;
            v27 = (void *)v24->f0x28_64;
            v28 = (uint32_t)(((uint64_t)v1 - v25) / v26) & 0x1ffff;
            v29 = (*(uint32_u *)(((char *)(v27)) + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
            v30 = (uint32_t)(((uint64_t)a2 - v25) / v26) & 0x1ffff;
            v31 = *(uint32_u *)(((char *)(v27)) + ((uint64_t)v30 << 2)) & 0xfffe0000;
            *(ptr_u *)local_50 = local_58;
            *(ptr_u *)&local_50[8] = (void *)sub_1426e1bf0;
            *(uint32_u *)local_58 = v29;
            *(uint32_u *)&local_58[4] = v31 | v30;
            *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
        }
    }
    return;
}
