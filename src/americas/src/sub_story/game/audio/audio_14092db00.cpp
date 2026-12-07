#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_1406ca240.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c520.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/peds/peds_140803d40.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/animation/animation_140a61d90.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/network/network_140bd2f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/peds/peds_1424b70a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec1180.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5af0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1630.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e900.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1464f9410::vf4(struct s_14004dc20_0 *a2)
{
    struct class_1464f9410 *v1, *v3, *v6, *v7, *v9, *v10, *v11, *v12, *v14, *v16, *v26, *v27, *v31, *v78,
        *v79, *v80, *v90, *v91, *v93, *v94, *v96, *v97;
    bool v2, v19, v24, v43, v46, v76;
    void *v4, *v8, *v17, *v36, *v55, *v58, *v61, *v64, *v72, *v88;
    uint32_t v5, v15, v29, v30, v32, v34, v42, v44, v53, v54, v56, v57, v60, v62, v63, v65, v68, v73,
        v75, v83, v86, v87, v89;
    uint64_t v13, v18, v23, v33, v35, v39, v66, v69, v70, v95;
    uint8_t v20, v21, v22, v28, v47, v48, v50, v52, v74, v82;
    struct s_14092db00_32 *v25;
    struct s_14092db00_36 *v37;
    struct s_14092db00_37 *v38;
    struct s_14092db00_38 *v40;
    struct s_14092db00_39 *v41;
    float v45, v77;
    struct s_14092db00_33 *v49;
    struct s_14092db00_34 *v51;
    uint128_t v59;
    struct s_14092db00_43 *v67;
    struct s_14092db00_35 *v71;
    struct s_14092db00_40 *v81;
    struct s_145282ce0_0 *v84;
    struct s_14092db00_44 *v85;
    struct s_14092db00_42 *v92;
    uint8_t local_94;
    uint8_t local_93;
    uint8_t local_92;
    uint8_t local_91;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct class_1464f9410 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = this->f0x16_8 == 0;
        v3 = v1;
        return v2;
    }
    v4 = ((char *)((void *)v1)) + 156;
    v5 = *(uint32_u *)v4;
    v6 = (struct class_1464f9410 *)sub_144dd7510(v5);
    if (v6 == NULL) {
        v1 = v6;
        v2 = this->f0x16_8 == 0;
        v3 = v1;
        return v2;
    }
    v7 = (struct class_1464f9410 *)sub_14096fca0(*(uint32_u *)(((char *)((void *)v6)) + 104));
    if (__builtin_expect(!!((uint32_t)(uint64_t)v7 != 0), 0)) {
        v1 = v7;
        v2 = this->f0x16_8 == 0;
        v3 = v1;
        return v2;
    }
    v8 = ((char *)((void *)v6)) + 156;
    v9 = (struct class_1464f9410 *)sub_144eb3780(*(uint32_u *)v8);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v1 = v9;
        v2 = this->f0x16_8 == 0;
        v3 = v1;
        return v2;
    }
    v10 = (struct class_1464f9410 *)sub_144ef6280(v5);
    if (v10 != NULL) {
        if ((*(uint8_t *)(((char *)((void *)v10)) + 84) & 4) != 0 || (*(uint8_t *)(((char *)((void *)v10)) + 224) & 4) != 0) {
            v1 = v10;
            v2 = this->f0x16_8 == 0;
            v3 = v1;
            return v2;
        }
    }
    v11 = (struct class_1464f9410 *)sub_1450e1d70(v9, v1);
    if (__builtin_expect(!!((uint32_t)(uint64_t)v11 == -1), 0)) {
        v1 = v11;
        v2 = this->f0x16_8 == 0;
        v3 = v1;
        return v2;
    }
    v12 = (struct class_1464f9410 *)sub_1450e1670(((struct s_1400016d0_33 *)(v6)), (uint32_t)(uint64_t)v11, 13);
    local_84 = (uint32_t)(uint64_t)v12;
    if ((uint32_t)(uint64_t)v12 == -1) {
        v1 = v12;
        v2 = this->f0x16_8 == 0;
        v3 = v1;
        return v2;
    }
    v13 = sub_144da28f0(v5);
    v14 = (struct class_1464f9410 *)sub_144e3fa30(v5);
    if ((uint8_t)(uint64_t)v14 != 0) {
        v1 = v14;
        v2 = this->f0x16_8 == 0;
        v3 = v1;
        return v2;
    }
    local_91 = v13;
    if ((uint8_t)v13 == 0) {
        v15 = v5;
    } else if ((uint8_t)sub_1452dd5f0(v5, 0) != 0) {
        v16 = (struct class_1464f9410 *)sub_1424b70a0(v5);
        if ((uint8_t)(uint64_t)v16 == 0) {
            v1 = v16;
            v2 = this->f0x16_8 == 0;
            v3 = v1;
            return v2;
        }
        v15 = *(uint32_u *)v4;
    } else {
        v15 = v5;
    }
    v17 = ((char *)((void *)v9)) + 64;
    v18 = ((uint64_t)(sub_144eb37f0(v17)));
    local_68 = v18;
    v19 = v18 == (uint64_t)v1;
    v20 = (uint8_t)sub_14092e500(((struct s_1400016d0_33 *)(v6)), (uint32_t)(uint64_t)v12, 11);
    local_93 = v20;
    v21 = v20 ^ 1;
    local_92 = v21;
    v22 = v19 | v21;
    v23 = sub_144e6ea40(v15);
    local_60 = v23;
    v24 = v23 == 0;
    if (v24) {
        local_78 = 0;
        v25 = NULL;
    } else {
        v25 = (struct s_14092db00_32 *)sub_144e6e9f0(((void *)(v23)));
        local_78 = (uint64_t)v25;
        if (v22 != 0) {
            v26 = (struct class_1464f9410 *)sub_140066b50(v25, 0x88f5d200);
            if ((uint8_t)(uint64_t)v26 != 0) {
                v1 = v26;
                v2 = this->f0x16_8 == 0;
                v3 = v1;
                return v2;
            }
            v15 = *(uint32_u *)v4;
        }
    }
    v27 = (struct class_1464f9410 *)sub_144dd7540(v15);
    local_70 = (uint64_t)v9;
    if (__builtin_expect(!!(v27 == NULL), 0)) {
        v28 = 0;
    } else {
        v29 = v27->f0x10_32;
        if (__builtin_expect(!!((v29 >> 23) & 1), 0)) {
            if ((v29 & 0x1200000) != 0x1000000) {
                v1 = v27;
                v2 = this->f0x16_8 == 0;
                v3 = v1;
                return v2;
            }
        } else if ((v29 >> 21) & 1) {
            v1 = v27;
            v2 = this->f0x16_8 == 0;
            v3 = v1;
            return v2;
        }
        v30 = *(uint32_u *)(((char *)((void *)v27)) + 1528);
        if ((uint32_t)(uint64_t)v11 != v30 && v30 != -1 && (*(uint32_u *)(((char *)((void *)v27)) + 56) & 0x80) != 0) {
            v1 = v27;
            v2 = this->f0x16_8 == 0;
            v3 = v1;
            return v2;
        }
        v28 = *(uint32_u *)(((char *)((void *)v27)) + 1252) == 0x7755e70d;
    }
    v31 = (struct class_1464f9410 *)sub_1451540e0(v15, 1);
    if ((uint8_t)(uint64_t)v31 != 0) {
        v1 = v31;
        v2 = this->f0x16_8 == 0;
        v3 = v1;
        return v2;
    }
    local_80 = (uint64_t)v17;
    local_90 = (uint64_t)this;
    local_88 = (uint32_t)(uint64_t)v11;
    if ((uint8_t)sub_14092e530(((struct s_1400016d0_33 *)(v6)), (uint32_t)(uint64_t)v11, 45) != 0) {
        v2 = this->f0x16_8 == 0;
        v3 = this;
        return v2;
    }
    v32 = (uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(v1)), 0, 0))));
    v33 = sub_14092e600(((struct s_1400016d0_33 *)(v1)), 1, 0, 0);
    v34 = *(uint32_u *)v4;
    local_94 = v33;
    v35 = sub_144f3aef0(v34);
    if (__builtin_expect(!!(v32 == 4), 0)) {
        if (v22 == 1) {
            v36 = (void *)sub_144f3a1d0(v34);
            if (__builtin_expect(!!(v36 != NULL), 0)) {
                v37 = (struct s_14092db00_36 *)sub_144f3a0a0(v36);
                if (v37 != NULL) {
                    if ((uint8_t)sub_1450aae20(v37->f0xc4_32) != 0) {
                        v2 = this->f0x16_8 == 0;
                        v3 = this;
                        return v2;
                    }
                    v38 = (struct s_14092db00_37 *)v37->f0x28_64;
                    if (v38 != NULL && v38->f0x4_32 != 1) {
                        v2 = this->f0x16_8 == 0;
                        v3 = this;
                        return v2;
                    }
                }
            }
            if ((((uint8_t)v33 ^ 1) | (v35 == 0) | v20) == 0) {
                v39 = sub_1450e52e0(((void *)(v35 + 16)), 45);
                if (10.0f > (float)(int64_t)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v39, 45)   * 0.001f) {
                    v2 = this->f0x16_8 == 0;
                    v3 = this;
                    return v2;
                }
            }
            v40 = (struct s_14092db00_38 *)sub_144d9f7c0(*(uint32_u *)v4);
            if (v40 != NULL) {
                v41 = (struct s_14092db00_39 *)sub_144e71260(v40->f0x1ea8_32, v40->f0x1eb0_64);
                if (v41 != NULL) {
                    v42 = v41->f0x100_32;
                    if (__builtin_expect(!!(v42 == 0x2a680852), 1)) {
                        v2 = this->f0x16_8 == 0;
                        v3 = this;
                        return v2;
                    }
                    if (v42 == 0xe6dcf84c) {
                        v2 = this->f0x16_8 == 0;
                        v3 = this;
                        return v2;
                    }
                }
            }
        }
    }
    v43 = v35 == 0;
    if (v43) {
        v44 = 0;
    } else {
        v44 = (uint32_t)sub_1450e52e0(((void *)(v35 + 16)), 125);
    }
    v45 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v44) * 0.001f;
    v46 = v18 != (uint64_t)v1;
    if (__builtin_expect(!!(!v46), 1)) {
        if (__builtin_expect(!!((v28 | ((uint8_t)v33 ^ 1)) == 0), 0)) {
            v3 = (struct class_1464f9410 *)sub_1450572a0(*(uint32_u *)v8);
            if (v3 == NULL || (v3->f0x10_8 & 4) == 0) {
                v2 = this->f0x16_8 == 0;
                return v2;
            }
            v47 = v45 > 5.0f;
            v3 = (struct class_1464f9410 *)(((uint64_t)v3 & 0xffffffffffffff00) | v47);
            v48 = v20 | v47;
            local_93 = v48;
            if (v48 == 0) {
                v2 = this->f0x16_8 == 0;
                return v2;
            }
        }
        v49 = (struct s_14092db00_33 *)sub_144fa1860(*(uint32_u *)v4);
        if (v49 == NULL) {
            v50 = 0;
        } else {
            v50 = (v49->f0xe59_8 & 0x10) >> 4;
        }
        v51 = (struct s_14092db00_34 *)sub_144eb34d0(*(uint32_u *)v8);
        if (v51 != NULL) {
            v52 = (int8_t)v51->f0x10_8 > -1;
            v3 = (struct class_1464f9410 *)(((uint64_t)v51 & 0xffffffffffffff00) | v52);
            if (((v50 ^ 1) | v52) == 0) {
                v2 = this->f0x16_8 == 0;
                return v2;
            }
        }
        if ((uint8_t)sub_145430cf0(((struct s_1400016d0_33 *)(v6)), 38) == 0 && v45 > 5.0f && v32 != 4 && !v24 && (this->f0x15_8 & 1) != 0) {
            v53 = v25->f0x3690_32;
            if (v53 != 0) {
                v54 = v53 - 1;
                v55 = (void *)v25->f0x36a0_64;
                v56 = 0x5dc3a;
                for (;;) {
                    v57 = v56 & v54;
                    v58 = ((char *)(v55)) + (uint64_t)v57 * 400;
                    v59 = *(uint128_t *)v58;
                    v60 = movemask8x16(v_eq8x16(v59, u128(0x4444444444444444, 0x4444444444444444)));
                    if (v60 != 0) {
                        v61 = ((char *)(v58)) + 16;
                        v62 = (uint16_t)v60;
                        for (;;) {
                            v63 = ctz32(v62);
                            v64 = ((char *)(v61)) + (uint64_t)v63 * 24;
                            if (*(uint32_u *)(((char *)(v64)) + 4) == 0 && *(uint32_u *)v64 == 0xd58a98c3) {
                                v65 = (v57 << 4) | v63;
                                if (v65 == -1) goto break_b43;
                                v66 = (uint64_t)v55 + (uint64_t)(v65 >> 4) * 400 + (uint64_t)(v63 & 0xf) * 24;
                                if (*(uint16_u *)(v66 + 34) == 0) goto break_b43;
                                v67 = ((struct s_140019090_34 *)(*(ptr_u *)(v66 + 24)));
                                if ((((uint8_t)v13 ^ 1) | (v67 == NULL)) != 0) goto break_b43;
                                v3 = (struct class_1464f9410 *)sub_140a61d90(v67->f0x20_32, ((void *)(v67->f0x28_64)), 0x2fa32d29);
                                if ((uint32_t)(uint64_t)v3 == 0xe2a49ad6) goto break_b43;
                                v2 = this->f0x16_8 == 0;
                                return v2;
                            }
                            v68 = (v62 - 1) & v62;
                            if (v68 == 0) break;
                            v62 = v68;
                        }
                    }
                    if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) break;
                    v56 = v57 + 1;
                }
            }
        }
    }
break_b43:
    if (__builtin_expect(!!((uint8_t)sub_145304dc0(((struct s_1400016d0_33 *)(v6)), (uint32_t)(uint64_t)v11, 34) != 0), 0)) {
        if (v43) goto L_b46;
        v69 = sub_1450e52e0(((void *)(v35 + 16)), 263);
        if ((uint32_t)v69 != 0) {
            v3 = (struct class_1464f9410 *)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v69, 7);
            if (10.0f > (float)(int64_t)v3 * 0.001f) {
                v2 = this->f0x16_8 == 0;
                return v2;
            }
        }
    } else if (v43) goto L_b46;
    v70 = sub_1450e52e0(((void *)(v35 + 16)), 150);
    if (__builtin_expect(!!((uint32_t)v70 != 0), 0)) {
        v3 = (struct class_1464f9410 *)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v70, 150);
        if (15.0f > (float)(int64_t)v3 * 0.001f) {
            v2 = this->f0x16_8 == 0;
            return v2;
        }
    }
L_b46:
    v3 = (struct class_1464f9410 *)sub_14092e560(((struct s_1400016d0_33 *)(v6)), v1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v2 = this->f0x16_8 == 0;
        return v2;
    }
    v71 = (struct s_14092db00_35 *)v3->f0x8_64;
    v72 = ((char *)((void *)v3)) + 88;
    v73 = *(uint32_u *)v72;
    v74 = v71->f0x18_8;
    v75 = v73 & 0x40000;
    v76 = (v74 & 1) != 0;
    if (v76 || v75 != 0) {
        if (__builtin_expect(!!(((uint8_t)v73 & 2) == 0 || v76), 1)) {
            v2 = this->f0x16_8 == 0;
            return v2;
        }
        if (v75 != 0) {
            v2 = this->f0x16_8 == 0;
            return v2;
        }
    } else {
        if ((v74 & 2) != 0 && (v74 & 4) == 0 && (v73 & 0x400000) == 0) {
            v2 = this->f0x16_8 == 0;
            return v2;
        }
        v77 = v71->f0x8_f32;
        if (0.0f > v77) {
            v2 = this->f0x16_8 == 0;
            return v2;
        }
        if (0.01f > f32_min_x86(1.0f, v77) || (v73 & 2) == 0) {
            v2 = this->f0x16_8 == 0;
            return v2;
        }
    }
    v78 = (struct class_1464f9410 *)sub_14092e6e0(((struct s_14092e560_32 *)(v9)), ((struct s_14092e560_32 *)(v3)), 0);
    if ((uint8_t)(uint64_t)v78 != 0) {
        v3 = v78;
        v2 = this->f0x16_8 == 0;
        return v2;
    }
    v79 = (struct class_1464f9410 *)sub_140803d40(((struct s_1400016d0_33 *)(v6)), ((struct s_140007de0_32 *)(v3)));
    if ((uint8_t)(uint64_t)v79 != 0) {
        v3 = v79;
        v2 = this->f0x16_8 == 0;
        return v2;
    }
    v80 = (struct class_1464f9410 *)sub_14092e7a0(((struct s_1400016d0_33 *)(v6)), ((struct s_140052c00_37 *)(v3->f0x8_64)));
    if ((uint8_t)(uint64_t)v80 != 0) {
        v3 = v80;
        v2 = this->f0x16_8 == 0;
        return v2;
    }
    if (this->f0x14_8 == 0 && (*(uint8_t *)v72 & 0x40) != 0) {
        v2 = this->f0x16_8 == 0;
        v3 = this;
        return v2;
    }
    v81 = (struct s_14092db00_40 *)sub_145226dc0(*(uint32_u *)v4);
    v82 = 1;
    if (__builtin_expect(!!(v81 != NULL), 0)) {
        v83 = v81->f0x660_32;
        if (v83 == 0x1ffff) {
            v84 = NULL;
        } else {
            v85 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v86 = v83 & 0x1ffff;
            v87 = *(uint32_u *)(v85->f0x28_64 + ((uint64_t)v86 << 2));
            if ((~v87 & v85->f0x30_32) != 0) {
                v84 = NULL;
            } else if ((v87 & 0x7fe0000) != (v83 & 0xfffe0000)) {
                v84 = NULL;
            } else {
                v88 = (void *)v85->f0x0_64;
                if (v88 == NULL) {
                    v84 = NULL;
                } else {
                    v84 = ((struct s_1400016d0_33 *)(((char *)(v88)) + v86 * v85->f0x8_32));
                    if ((uint8_t)sub_145430e70(*(uint32_u *)(((char *)((void *)v84)) + 156), 158) != 0) {
                        v2 = this->f0x16_8 == 0;
                        v3 = this;
                        return v2;
                    }
                    v82 = 0;
                }
            }
        }
    } else {
        v84 = NULL;
    }
    v89 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v6)) + 32) + 92);
    if ((uint8_t)sub_144fc6490(v89) == 0) {
        if ((uint8_t)sub_144fc64b0(v89) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_140803cf0(((struct s_1400016d0_33 *)(v6)), (uint32_t)(uint64_t)v12, 44) != 0), 0)) {
                v90 = (struct class_1464f9410 *)sub_140bd2f80(((struct s_1400016d0_33 *)(v1)), 1);
                if (!(4.0f >= v45)) goto L_b119;
                if ((uint8_t)(uint64_t)v90 == 0) {
                    v1 = v90;
                    v2 = this->f0x16_8 == 0;
                    v3 = v1;
                    return v2;
                }
                goto L_b119;
            }
            if (v46 || (((uint8_t)v13 | (uint8_t)v33) & v21) == 0) goto L_b119;
            v91 = (struct class_1464f9410 *)sub_140bd2f80(((struct s_1400016d0_33 *)(v1)), 0);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v91 != 0), 0)) {
                v1 = v91;
                v2 = this->f0x16_8 == 0;
                v3 = v1;
                return v2;
            }
            goto L_b119;
        }
    }
    v92 = (struct s_14092db00_42 *)sub_1406ca280(((struct s_1400016d0_33 *)(v6)));
    if (v92 != NULL) {
        if (v92->f0x28c_32 != -1) {
            v2 = this->f0x16_8 == 0;
            v3 = this;
            return v2;
        }
        if ((uint8_t)sub_1407bdfb0(v92->f0x298_32) != 0) {
            v2 = this->f0x16_8 == 0;
            v3 = this;
            return v2;
        }
        if ((uint8_t)sub_1406ca240(v92->f0x240_32, (uint8_t)v92->f0x29c_32) != 0) {
            v2 = this->f0x16_8 == 0;
            v3 = this;
            return v2;
        }
    }
    if (v82 == 0) {
        v93 = (struct class_1464f9410 *)sub_145282ce0(v84, 1, 0, 0);
        if (v93 == NULL) {
            v1 = v93;
            v2 = this->f0x16_8 == 0;
            v3 = v1;
            return v2;
        }
    }
L_b119:
    v94 = (struct class_1464f9410 *)sub_14506c510(v17, (uint32_t)(uint64_t)v11);
    if (__builtin_expect(!!(v94 != NULL), 1)) {
        v1 = v94;
        v2 = this->f0x16_8 == 0;
        v3 = v1;
        return v2;
    }
    v95 = sub_140bd2870(v9->f0x8_64, (uint32_t)(uint64_t)v11);
    v96 = (struct class_1464f9410 *)sub_1450e1670(((struct s_1400016d0_33 *)(v6)), (uint32_t)v95, 13);
    if ((uint32_t)(uint64_t)v96 == -1) {
        return this->f0x16_8;
    }
    v97 = (struct class_1464f9410 *)sub_1410eabc0(*(uint32_u *)v8, (uint32_t)v95, v1, 0);
    if (v97 == NULL) {
        v96 = v97;
        return this->f0x16_8;
    }
    v96 = (struct class_1464f9410 *)sub_14096f9f0(((struct s_1400016d0_33 *)(v6)), (uint32_t)(uint64_t)v96);
    if (v96 == v3) {
        v96 = (struct class_1464f9410 *)sub_144dd7540(*(uint32_u *)(((char *)((void *)v97)) + 156));
        if (v96 != NULL && (v96->f0x12_8 & 0x10) != 0) {
            v1 = v96;
            v2 = this->f0x16_8 == 0;
            v3 = v1;
            return v2;
        }
    }
    return this->f0x16_8;
}

int8_t sub_14092e500(struct s_144ed5af0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14092e500_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_14092e500_32 *)sub_144ed5ad0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x30_32;
        v2 = (v3 >> (a3 & 0x1f)) & 1;
    }
    return v2;
}

int8_t sub_14092e530(struct s_145305070_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_145305070(a1, a2);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + ((uint64_t)(a3 >> 5) << 2) + 48);
        v2 = (v3 >> (a3 & 0x1f)) & 1;
    }
    return v2;
}

uint64_t sub_14092e560(struct s_14092e560_0 *a1, void *a2)
{
    struct s_14092e560_32 *v1;
    uint64_t v2;

    v1 = (struct s_14092e560_32 *)sub_144eb3780(a1->f0x9c_32);
    v2 = sub_1450e1630(v1, a2);
    if ((uint8_t)sub_14092e5c0(v1->f0x8_64, (uint32_t)v2) == 0) {
        return 0;
    }
    return sub_14096f9f0(a1, (uint32_t)v2);
}

int8_t sub_14092e5c0(uint64_t a1, int32_t a2)
{
    return sub_14092e5d0(((struct s_1400016d0_33 *)(a1 & 0xfffffffffffffff0)), (uint32_t)a2);
}

int8_t sub_14092e5d0(struct s_144db62b0_0 *a1, int32_t a2)
{
    uint64_t v1;

    if (a2 >= 0) {
        v1 = sub_1450e1770(a1);
        if ((int32_t)v1 > a2) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14092e600(struct s_14092e600_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v6;
    struct s_14092e600_33 *v2;
    uint64_t v4;
    struct s_14092e600_35 *v5;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_145430e70(v1, 167) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_14092e600_33 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(v1, 167);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = sub_144ec1180(v2->f0x9c_32, 264);
        if ((uint8_t)v4 != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v3 = a1->f0x9c_32;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v3) == 0), 0)) {
        return sub_1414b7ab0(a1, a2, a3, a4);
    }
    v5 = (struct s_14092e600_35 *)sub_144eda820(v3);
    if (v5 != NULL) {
        v6 = v5->f0x368_32;
        if (((uint8_t)v6 & 2) != 0) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        return (v6 >> 16) & 1;
    }
    return 0;
}

int32_t sub_14092e6e0(struct s_14092e6e0_0 *a1, struct s_14092e6e0_1 *a2, void *a3)
{
    struct s_14092e6e0_32 *v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v6;
    struct s_14092e6e0_33 *v5;
    uint32_t v7, v8;

    v1 = (struct s_14092e6e0_32 *)sub_144db62a0(a1->f0x8_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x83c_8;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((char *)((void *)a1)) + 280;
    v4 = 0;
    do {
        v5 = (struct s_14092e6e0_33 *)sub_14092e760(((struct class_1465a9410 *)(v3)), (uint32_t)v4);
        if (v5 == NULL) goto continue_14092e731;
        v6 = v5->f0x10_64;
        if ((v5->f0x20_64 | v6) == 0 || *(uint32_u *)(a2->f0x8_64 + 48) != (uint32_t)(int16_t)v5->f0x3e_16) goto continue_14092e731;
        v7 = (v4 & 0xffffffffffffff00) | 1;
        if (a3 == NULL) {
            return v7;
        }
        *(uint64_u *)a3 = v6;
        return v7;
    continue_14092e731:
        v8 = (uint32_t)v4 + 1;
        v4 = v8;
    } while (v2 != v8);
    return 0;
}

uint64_t sub_14092e760(struct s_14092e770_0 *a1, uint32_t a2)
{
    return sub_14092e770(a1, a2);
}

uint64_t sub_14092e770(struct s_14092e770_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1->f0x10_64 == 0) {
        return 0;
    }
    v1 = sub_14078cfa0(a2);
    return sub_14528e900(((struct class_14634d4a0 *)(a1)), (uint32_t)v1);
}

int8_t sub_14092e7a0(struct s_14092e7a0_0 *a1, struct s_14092e7a0_1 *a2)
{
    uint32_t v1, v5, v6, v10, v12;
    struct s_14092e7a0_32 *v2;
    struct s_1450e17d0_0 *v3;
    uint64_t v4, v7, v8;
    struct s_14092e7a0_34 *v9;
    uint8_t v11;
    uint32_t local_44;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14092e7a0_32 *)sub_144eb3780(v1);
    v3 = (struct s_1450e17d0_0 *)sub_144db62b0(a1);
    if (__builtin_expect(!!(v2 == NULL || v3 == NULL), 0)) {
        return 0;
    }
    v4 = v2->f0x8_64;
    v5 = (uint32_t)sub_144db6280(v4);
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return 0;
    }
    v6 = 0;
    do {
        if ((*(uint8_t *)(sub_1451edd10(a1, v6) + 34) & 0x40) == 0) goto continue_b5;
        v7 = sub_140565290(v1, v6);
        v8 = sub_1450e1670(a1, v6, 13);
        local_44 = v8;
        if (v7 == 0) goto continue_b5;
        if ((uint8_t)sub_14092e5c0(v4, (uint32_t)v8) == 0) goto continue_b5;
        v9 = (struct s_14092e7a0_34 *)sub_1450e17d0(v3, (uint32_t)v8);
        if (v9 == NULL) goto continue_b5;
        v10 = a2->f0x30_32;
        v11 = 1;
        if (__builtin_expect(!!(v10 == (uint32_t)(int16_t)v9->f0x30_16 || v10 == (uint32_t)(int16_t)v9->f0x32_16), 1)) {
            return v11;
        }
    continue_b5:
        v12 = v6 + 1;
        v6 = v12;
    } while (v5 != v6);
    return 0;
}
