#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a824f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040bf10.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_14050ee90.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/peds/peds_140ba5010.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/scene/scene_140eceba0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/scene/scene_1415a2a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d9d80.h"
#include "americas/src/sub_story/game/task/ai_14170d360.h"
#include "americas/src/sub_story/game/renderer/renderer_141711af0.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/task/ai_1418bd9d0.h"
#include "americas/src/sub_story/game/task/ai_1418bdee0.h"
#include "americas/src/sub_story/game/script/script_141968c60.h"
#include "americas/src/sub_story/game/frontend/frontend_1419958f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a09e10.h"
#include "americas/src/sub_story/game/network/network_141b6cae0.h"
#include "americas/src/sub_story/game/peds/peds_14213f920.h"
#include "americas/src/sub_story/game/task/ai_144b5d850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0330.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14581c970.h"
#include "americas/src/sub_story/game/audio/audio_14581c980.h"
#include "americas/src/sub_story/game/script/script_145d257f0.h"

int32_t class_1466dc680::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 < 0), 1)) {
        if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 0)) {
            return 0;
        }
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a2 != 0), 0)) {
            if (__builtin_expect(!!(a2 != 3), 0)) {
                if (a2 != 2) {
                    if (a2 != 1) {
                        return 1;
                    }
                    if (__builtin_expect(!!(a3 == 2), 1)) {
                        v1 = 0;
                        this->f0xc4_8 = this->f0xc4_8 | 0x20;
                        return v1;
                    }
                    if (a3 == 1) {
                        sub_144b5e140(this);
                        return 0;
                    }
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_144b5dfb0(this);
                    return 0;
                }
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 != 1) {
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_14581c970(*(uint32_u *)(this->f0x10_64 + 156));
                    return 0;
                }
            } else {
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 != 1) {
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_141a825f0(*(uint32_u *)(this->f0x10_64 + 156));
                    return 0;
                }
            }
            sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
            sub_144ecf9b0();
            return 1;
        }
        if (__builtin_expect(!!(a3 == 1), 0)) {
            sub_141a82600(this);
            return 0;
        }
        if (__builtin_expect(!!(a3 != 2), 1)) {
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_141a830d0(this);
            return 0;
        }
        v1 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141a825f0(uint32_t a1)
{
    sub_140f204c0(a1); return;
}

void sub_141a82600(struct class_1466dc680 *a1)
{
    struct s_141a82600_33 *v1, *v34;
    void *v2, *v28, *v51, *v69, *v79;
    uint128_t v3, v29, v43, v57, v59, v86, v87, v88;
    float v4, v5, v44;
    struct s_141a82600_36 *v6;
    struct s_141a82600_37 *v7, *v45;
    uint64_t v8, v12, v22, v23, v30, v38, v39, v52, v55, v56, v58, v60, v66, v71, v72, v73, v76, v81,
        v82, v83, v85, v89, v93;
    uint32_t v9, v11, v17, v18, v26, v37, v41, v42, v49, v54, v61, v63, v90, v92;
    struct s_140bae2c0_0 *v10;
    struct s_141a82600_39 *v13;
    struct s_141a82600_40 *v14, *v15;
    bool v16;
    uint8_t v19, v20, v21, v24, v25, v32, v33, v35, v36, v46, v84;
    struct s_141a82600_41 *v27;
    struct s_141a82600_42 *v31;
    struct s_141a82600_43 *v40;
    struct class_1463fbe50 *v47;
    struct s_141b6cae0_1 *v48;
    struct s_141a82600_46 *v50;
    struct s_141a82600_47 *v53;
    struct s_141a82600_48 *v62;
    struct s_141a82600_50 *v64;
    uint16_t v65, v67, v70, v75, v77, v80;
    struct s_145302dc0_1 *v68;
    struct s_141a82600_49 *v74;
    struct s_145302dc0_1 *v78;
    int32_t v91;
    uint8_t local_245;
    uint8_t local_244[4];
    uint64_t local_240;
    uint32_t local_234;
    uint64_t local_230;
    uint8_t local_228[32];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[32];
    uint8_t local_158[224];
    uint8_t local_78[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141a82600_33 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 288;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_1e8 = *(uint128_t *)v2;
    local_1d8 = v3;
    if (!((uint8_t)sub_14213f920(&local_1d8, &local_1e8) == 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1 = (struct s_141a82600_33 *)a1->f0x10_64;
        }
        v5 = a1->f0x118_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        a1->f0x118_f32 = v5;
        v4 = v5;
    } else {
        a1->f0x118_32 = 0;
        v4 = 0.0f;
    }
    if (__builtin_expect(!!(v4 > *(float_u *)&g_14a950bac), 1)) {
        v6 = (struct s_141a82600_36 *)sub_144e23bb0(v1->f0x9c_32);
        if (v6 == NULL || (v6->f0x10_8 & 2) == 0) goto L_b78;
    }
    v7 = (struct s_141a82600_37 *)a1->f0x18_64;
    if (v7 == NULL) {
        v8 = __clobbered_rdx;
        local_240 = 0;
    } else {
        v9 = v7->f0xd0_32;
        if (__builtin_expect(!!((v9 & 0x7ff) != 114), 1)) {
            v8 = v9;
            local_240 = 0;
        } else {
            *(uint16_u *)local_178 = 0;
            local_240 = (uint64_t)v7;
            if ((int32_t)(v9 << 7) > 201326591 || ((uint32_t)v7->f0x598_64 & 0x100) != 0) {
                v8 = v9;
            } else if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(*(uint64_u *)(local_240 + 16))), v9) != 0) {
                v8 = __clobbered_rdx;
            } else {
                v10 = (struct s_140bae2c0_0 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)local_240))->vf67(local_178);
                if (__builtin_expect(!!(v10 == NULL), 1)) {
                    v8 = __clobbered_rdx;
                } else {
                    if ((uint8_t)sub_140bae2c0(v10, *(uint16_u *)local_178) != 0) goto L_b78;
                    if ((uint8_t)sub_140bae580(v10, *(uint16_u *)local_178) != 0) goto L_b78;
                    if ((uint8_t)sub_140bae8d0(v10, *(uint16_u *)local_178, 1) != 0) goto L_b78;
                    v8 = __clobbered_rdx;
                }
            }
        }
    }
    v11 = v1->f0x9c_32;
    v12 = sub_144ef6280(v11);
    v13 = (struct s_141a82600_39 *)sub_144e23c00(v11);
    v14 = (struct s_141a82600_40 *)sub_144fdf400(v11);
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        local_234 = 0;
        v15 = v14;
    } else {
        v15 = (struct s_141a82600_40 *)sub_144e23d10(v13->f0x48_32);
        local_234 = (uint32_t)(uint64_t)v15;
        v8 = __clobbered_rdx;
    }
    v16 = v12 == 0;
    if (v16) {
        v17 = 0;
    } else if ((*(uint8_t *)(v12 + 69) & 0x40) != 0) {
        v17 = ((uint64_t)v15 & 0xffffffffffffff00) | 1;
    } else {
        v17 = ((uint64_t)v15 & 0xffffffffffffff00) | ((*(uint8_t *)(v12 + 209) & 0x40) >> 6);
    }
    v18 = v1->f0xe8_32 & 0x380000;
    *(uint32_u *)&local_228[20] = v17;
    *(uint32_u *)&local_228[16] = v18;
    v19 = v18 == 0x180000;
    v20 = (uint8_t)v17 ^ 1;
    local_245 = v19;
    v21 = v19 & v20;
    v22 = sub_144e52850(v11);
    if (v14 == NULL) {
        v23 = 0;
    } else {
        v23 = sub_1451d0330(v14->f0x8_64, (uint8_t)v14->f0x10_32);
        v8 = __clobbered_rdx;
    }
    v24 = (uint8_t)v22 | (uint8_t)v23;
    v25 = (v24 ^ 1) & (v21 ^ 1);
    if (!v16 && v24 == 0 && v21 == 1) {
        if ((*(uint8_t *)(v12 + 50) & 0x10) != 0) {
            v25 = 1;
        } else {
            v25 = (*(uint8_t *)(v12 + 190) & 0x10) >> 4;
        }
    }
    *(uint64_u *)local_228 = 0;
    v26 = v1->f0x9c_32;
    v27 = (struct s_141a82600_41 *)sub_144e23bb0(v26);
    if (v27 == NULL) {
        *(uint32_u *)local_244 = 0;
    } else {
        *(uint32_u *)local_244 = ((uint64_t)v27 & 0xffffffffffffff00) | ((v27->f0x10_8 & 2) >> 1);
    }
    if (__builtin_expect(!!((uint8_t)sub_144e52850(v26) != 0), 0)) {
        v28 = v2;
    } else {
        v29 = *(uint128_t *)v2;
        *(ptr_u *)&local_228[24] = v2;
        local_188 = v29;
        v30 = sub_1415a2a10(local_228, v1, &local_188);
        v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_228));
        if ((uint8_t)v30 == 0) {
            v32 = 1;
            v33 = 0;
        } else {
            local_1f8 = *(uint128_t *)v2;
            v34 = (struct s_141a82600_33 *)a1->f0x10_64;
            v33 = (uint8_t)sub_144b5e190(v34, &local_1f8, v31);
            v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_228));
            v32 = 0;
        }
        if (__builtin_expect(!!(v31 == NULL), 0)) {
            v35 = 0;
            v36 = 0;
            v8 = __clobbered_rdx;
        } else if (*(uint8_t *)&g_14a950bd0 != 1) {
            v35 = 0;
            v36 = 0;
            v8 = __clobbered_rdx;
        } else {
            v37 = v31->f0x9c_32;
            *(uint32_u *)&local_228[12] = v37;
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v37) + 288)), 16) == -1) {
                v38 = *(uint32_u *)&local_228[12];
                local_230 = 0;
                v8 = 16;
            } else {
                v39 = ((int8_t (*)(FD_ANYARGS))sub_140bd1720)(v31, 16);
                v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_228));
                local_230 = v39;
                v38 = v31->f0x9c_32;
                v8 = __clobbered_rdx;
            }
            v40 = (struct s_141a82600_43 *)sub_144fa1860(v38);
            if (v40 == NULL) {
                v35 = 0;
            } else {
                v35 = (v40->f0xe4a_8 & 0x40) >> 6;
            }
            v36 = local_230;
        }
        v28 = *(ptr_u *)&local_228[24];
        if ((v32 | *(uint8_t *)local_244) == 0) {
            v41 = a1->f0x160_32;
            v42 = (v41 >> 14) & 1;
            if (__builtin_expect(!!(((v21 & (v35 | v36)) | (uint8_t)v42) == 0), 0)) {
                if (!((v41 >> 13) & 1)) goto L_b78;
                if (__builtin_expect(!!(v33 == 0), 0)) {
                    v8 = v42;
                    goto L_b63;
                }
                a1->f0x249_8 = 1;
                v8 = v42;
            } else {
                v8 = v42;
            }
        }
        if (__builtin_expect(!!((v35 | ((v33 & v36) ^ 1)) == 0 && ((((uint8_t)local_234 | local_245) & v20) != 0 || (a1->f0x161_8 & 0x40) == 0) && a1->f0x250_64 == 0 && v31 != NULL), 1)) {
            v43 = *(uint128_t *)v2;
            *(ptr_u *)local_78 = local_178;
            a1->f0xdc_8 = a1->f0xdc_8 + 1;
            *(ptr_u *)&local_78[8] = (void *)sub_144b5e2f0;
            *(ptr_u *)local_178 = a1;
            *(ptr_u *)&local_78[16] = (void *)sub_1405591b0;
            *(uint128_t *)&local_178[16] = v43;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            *(ptr_u *)local_158 = v1;
            *(ptr_u *)&local_158[8] = v31;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
            v8 = __clobbered_rdx;
        }
    }
L_b63:
    if (v25 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = __clobbered_rdx;
        }
        v44 = a1->f0x11c_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        a1->f0x11c_f32 = v44;
        if (v44 >= *(float_u *)&g_14a950bcc) {
            a1->f0x11c_32 = 0;
            v45 = (struct s_141a82600_37 *)a1->f0x18_64;
            if (__builtin_expect(!!(v45 != NULL && (v45->f0xd0_32 & 0x7ff) == 114), 1)) {
                local_198 = *(uint128_t *)v2;
                v46 = (a1->f0x160_32 & 0x40) >> 6;
                if ((uint32_t)sub_1419958f0(&local_198, v1, v46) != 0) goto L_b78;
                if (__builtin_expect(!!(((uint8_t)*(uint32_u *)&local_228[20] | (*(uint32_u *)&local_228[16] == 0x180000)) != 0), 1)) {
                    v8 = __clobbered_rdx;
                } else {
                    v47 = (struct class_1463fbe50 *)local_240;
                    *(uint16_u *)local_178 = 0;
                    if (v47 == NULL) {
                        v8 = __clobbered_rdx;
                    } else {
                        v48 = (struct s_141b6cae0_1 *)((struct class_1463fbe50 *)(v47))->vf67(local_178);
                        if (v48 == NULL || (a1->f0x160_32 & 0x200) != 0) {
                            v8 = __clobbered_rdx;
                        } else {
                            if ((uint8_t)sub_141b6cae0(a1, v48, *(uint16_u *)local_178) != 0) goto L_b78;
                            v8 = __clobbered_rdx;
                        }
                    }
                }
            }
        }
    }
    v49 = *(uint32_u *)(sub_1415da190(((void *)(a1->f0x10_64))) + 156);
    v50 = (struct s_141a82600_46 *)sub_144dd79f0(v49);
    if (v50 == NULL) {
        sub_141968c60(a1, v8);
        sub_144ecf9b0();
        return;
    }
    v51 = ((char *)((void *)a1)) + 600;
    if (__builtin_expect(!!((uint8_t)sub_1403e5eb0(v50, ((struct class_1461bf888 *)(v51))) == 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)local_244 != 0), 0)) {
            v52 = __clobbered_r8;
        } else {
            v53 = (struct s_141a82600_47 *)v50->f0x11e8_64;
            if (v53 == NULL) {
                v52 = __clobbered_r8;
            } else if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
                v52 = __clobbered_r8;
            } else {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_178))->ctor_5();
                v54 = *(uint32_u *)&local_158[32];
                if ((uint8_t)sub_145156580(v53->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v53->f0x2760_8, v54, *(uint32_u *)&local_158[56]) == 0 || v53->f0x2761_8 == 1) {
                    v52 = v54;
                } else {
                    if ((uint8_t)sub_1415da110(((void *)(a1->f0x10_64)), *(uint32_u *)&g_14a950bf4) == 0) goto L_b78;
                    v52 = __clobbered_r8;
                }
            }
        }
        if (__builtin_expect(!!(a1->f0x1c0_8 != 1), 0)) {
            v55 = __clobbered_rdx;
        } else {
            a1->f0x238_8 = 0;
            v56 = (v52 & 0xffffffffffffff00) | a1->f0x1c1_8;
            if (__builtin_expect(!!(a1->f0x190_64 == 0), 1)) {
                v57 = *(uint128_t *)v28;
                v58 = (uint64_t)local_1b8;
            } else {
                v57 = *(uint128_t *)(((char *)((void *)a1)) + 416);
                v58 = (uint64_t)local_1a8;
            }
            *(uint128_t *)v58 = v57;
            sub_1405bd470(v50, ((void *)(v58)), v56, ((struct class_1461bf888 *)(v51)));
            if ((a1->f0x160_8 & 4) == 0) {
                v59 = a1->f0x130_32;
                *(ptr_u *)local_178 = (void *)&g_1466e16e8;
                sub_14087ac50(((struct class_1464029b0 *)(local_158)));
                *(ptr_u *)local_178 = (void *)&g_1466e16d8;
                *(uint8_t *)&local_158[176] = 0;
                *(uint32_u *)&local_158[180] = 0x3f800000;
                *(uint8_t *)&local_158[192] = 0;
                *(uint64_u *)&local_158[208] = 0x3f3333333ecccccd;
                *(uint64_u *)&local_158[216] = 0x4234000041a00000;
                *(uint32_u *)&local_178[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_158)));
                v60 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_158[112] = 0;
                *(uint64_u *)&local_158[136] = v60;
                *(uint64_u *)&local_158[120] = 0;
                *(uint32_u *)&local_158[160] = 0xbf800000;
                *(uint32_u *)&local_158[152] = 0;
                *(uint8_t *)&local_158[176] = 0;
                *(uint8_t *)&local_158[192] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_178)), 1);
                sub_1411f2b40(((struct class_1466e16d8 *)(local_178)), v59);
                sub_1405bd7f0(v50, ((struct s_140003340_34 *)(local_178)), ((struct class_1461bf888 *)(v51)));
            }
            v61 = a1->f0x2b0_32;
            if ((uint8_t)sub_1451565c0(a1->f0x298_32, v61) == 0) {
                v55 = __clobbered_rdx;
            } else if ((uint8_t)sub_140d49890(v50, ((struct class_1461bf888 *)(v51))) == 0) {
                v55 = __clobbered_rdx;
            } else {
                v62 = (struct s_141a82600_48 *)sub_145418c10(v50, ((struct class_1461bf888 *)(v51)));
                v63 = v62->f0x2f0_32;
                if (v63 == 5) {
                    v64 = (struct s_141a82600_50 *)sub_14047f650(((struct class_14641c458 *)(v62)), v61);
                    if (__builtin_expect(!!(v64 == NULL), 1)) {
                        v55 = __clobbered_rdx;
                    } else {
                        v65 = a1->f0x188_16;
                        if (v65 == 0) {
                            v55 = __clobbered_rdx;
                        } else {
                            v66 = 0;
                            v67 = v65;
                            v55 = __clobbered_rdx;
                            do {
                                v68 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x180_64 + (v66 << 3))));
                                if (v68 == NULL) goto continue_b120;
                                v69 = (void *)v64->f0x3c0_64;
                                v70 = v64->f0x3c8_16;
                                if (__builtin_expect(!!(v70 != 0), 0)) {
                                    v55 = (uint64_t)v70 << 3;
                                    v71 = 0;
                                    for (;;) {
                                        if (*(uint64_u *)(((char *)(v69)) + v71) == (uint64_t)v68) goto continue_b120;
                                        v71 = v71 + 8;
                                        if (v55 == v71) break;
                                    }
                                }
                                if (v70 != v64->f0x3ca_16) {
                                    v72 = v70;
                                    v73 = v70;
                                } else {
                                    sub_141822980(((struct s_140145b90_0 *)(((char *)((void *)v64)) + 960)), (uint64_t)v70 + 16, v70);
                                    v72 = v64->f0x3c8_16;
                                    v69 = (void *)v64->f0x3c0_64;
                                    v73 = v72;
                                }
                                v64->f0x3c8_16 = (uint32_t)v72 + 1;
                                sub_145302dc0(((char *)(v69)) + (v73 << 3), v68);
                                v67 = a1->f0x188_16;
                                v55 = __clobbered_rdx;
                            continue_b120:
                                v66 = v66 + 1;
                            } while (v66 < v67);
                        }
                    }
                } else if (v63 != 7) {
                    v55 = __clobbered_rdx;
                } else {
                    v74 = (struct s_141a82600_49 *)sub_14047f650(((struct class_14641c458 *)(v62)), v61);
                    if (v74 == NULL) {
                        v55 = __clobbered_rdx;
                    } else {
                        v75 = a1->f0x188_16;
                        if (__builtin_expect(!!(v75 == 0), 0)) {
                            v55 = __clobbered_rdx;
                        } else {
                            v76 = 0;
                            v77 = v75;
                            v55 = __clobbered_rdx;
                            do {
                                v78 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x180_64 + (v76 << 3))));
                                if (v78 == NULL) goto continue_b105;
                                v79 = (void *)v74->f0x3c0_64;
                                v80 = v74->f0x3c8_16;
                                if (__builtin_expect(!!(v80 != 0), 0)) {
                                    v55 = (uint64_t)v80 << 3;
                                    v81 = 0;
                                    for (;;) {
                                        if (*(uint64_u *)(((char *)(v79)) + v81) == (uint64_t)v78) goto continue_b105;
                                        v81 = v81 + 8;
                                        if (v55 == v81) break;
                                    }
                                }
                                if (v80 != v74->f0x3ca_16) {
                                    v82 = v80;
                                    v83 = v80;
                                } else {
                                    sub_141822980(((struct s_140145b90_0 *)(((char *)((void *)v74)) + 960)), (uint64_t)v80 + 16, v80);
                                    v82 = v74->f0x3c8_16;
                                    v79 = (void *)v74->f0x3c0_64;
                                    v83 = v82;
                                }
                                v74->f0x3c8_16 = (uint32_t)v82 + 1;
                                sub_145302dc0(((char *)(v79)) + (v83 << 3), v78);
                                v77 = a1->f0x188_16;
                                v55 = __clobbered_rdx;
                            continue_b105:
                                v76 = v76 + 1;
                            } while (v76 < v77);
                        }
                    }
                }
            }
            a1->f0x1c0_16 = 0;
        }
        sub_141968c60(a1, v55);
        if ((uint8_t)sub_1407fb410(v50, ((struct class_1461bf888 *)(v51))) == 0) {
            sub_144ecf9b0();
            return;
        }
        v84 = a1->f0x160_32;
        if ((v84 & 2) == 0 || a1->f0x1c2_8 != 0) {
            if ((v84 & 1) == 0) {
                v85 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v85);
                sub_144ecf9b0();
                return;
            }
            local_208 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_208, &local_1c8);
            v86 = v_fsub32x4(*(uint128_t *)v2, local_1c8);
            v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            if (16.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)))) {
                v89 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v89);
                sub_144ecf9b0();
                return;
            }
        } else {
            if (a1->f0x238_8 == 0) {
                a1->f0x230_32 = *(uint32_u *)&g_14abbef40;
                a1->f0x234_32 = 2781;
                a1->f0x238_8 = 1;
                sub_144ecf9b0();
                return;
            }
            if (a1->f0x239_8 == 0) {
                v90 = a1->f0x230_32;
                v91 = *(uint32_u *)&g_14abbef40;
            } else {
                v92 = *(uint32_u *)&g_14abbef40;
                a1->f0x230_32 = v92;
                a1->f0x239_8 = 0;
                v90 = v92;
                v91 = v92;
            }
            if ((int32_t)(v90 + a1->f0x234_32) > v91) {
                sub_144ecf9b0();
                return;
            }
        }
    }
L_b78:
    v93 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v93);
    sub_144ecf9b0();
    return;
}

struct s_144ecf9b0_16 *sub_141a830d0(struct class_1466dc680 *a1)
{
    struct s_141a830d0_33 *v1;
    struct s_14529f360_0 *v2;
    void *v3, *v20, *v22, *v24, *v34;
    uint32_t v4, v6;
    struct s_144fb8950_0 *v5;
    float v7;
    struct s_141a830d0_37 *v8;
    struct s_141a830d0_38 *v9;
    uint128_t v10, v16;
    struct s_1450caf90_0 *v11, *v17;
    struct s_1450caf90_0 *v12, *v14, *v27;
    uint64_t v13, v19, v21, v25, v26;
    uint8_t v15, v31;
    uint16_t v18, v23;
    struct s_140f20b70_0 *v28;
    struct s_1450cb0e0_0 *v29;
    struct s_1450cb0e0_0 *v30;
    struct class_14641c4c0 *v32;
    struct class_1466e01f0 *v33;
    uint8_t local_908[16];
    uint8_t local_8f8[88];
    uint8_t local_8a0[20];
    uint8_t local_888[40];
    uint8_t local_858[88];
    uint64_t local_800;
    uint8_t local_7f8[12];
    uint8_t local_7e8[40];
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint8_t local_778[144];
    uint64_t local_6e8;
    uint8_t local_6b8[718];
    uint8_t local_3d8[8];
    uint8_t local_3d0[23];
    uint8_t local_3a8[756];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141a830d0_33 *)sub_1415da190(((void *)(a1->f0x10_64)));
    if (a1->f0x156_8 == 1) {
        a1->f0x2f0_8 = 1;
    }
    a1->f0x2f1_16 = 0;
    a1->f0x2ec_32 = 0;
    a1->f0x1c0_16 = 0;
    a1->f0x238_8 = 0;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = ((char *)((void *)a1)) + 288;
        *(uint64_u *)local_908 = a1->f0x134_64;
        *(uint64_u *)&local_908[8] = a1->f0x13c_64;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_3();
        if (__builtin_expect(!!((uint8_t)sub_141a838c0(a1) == 0), 1)) {
            v4 = v1->f0x9c_32;
            v5 = (struct s_144fb8950_0 *)sub_144fab120(v4);
            if (v5 != NULL) {
                if ((uint8_t)sub_144eadaa0(v5) != 0) {
                    v6 = a1->f0x148_32;
                    if (__builtin_expect(!!((*(uint32_u *)(((char *)(sub_1453a7e30(((struct s_1403e5eb0_0 *)(sub_144dd79f0(v4))), 0))) + 144) >> 22) & 1), 0)) {
                        v6 = *(uint32_u *)&g_14a950bc8;
                    }
                    local_798 = *(uint128_t *)v3;
                    ((struct class_1466e5460 *)((struct class_1466e5460 *)&local_6e8))->ctor(((struct s_140007b80_0 *)(local_908)), &local_798);
                    *(uint8_t *)&local_6b8[717] = 0;
                    *(uint32_u *)&local_6b8[708] = v6;
                    v7 = a1->f0x14c_f32;
                    if (v7 >= 0.0f) {
                        *(float_u *)&local_3d0[8] = v7;
                    }
                    v8 = (struct s_141a830d0_37 *)sub_144e63d10(v1->f0x9c_32);
                    if (v8 == NULL) goto L_b65;
                    v9 = (struct s_141a830d0_38 *)v8->f0x928_64;
                    if (v9 == NULL || v9->f0xc_8 != 3) goto L_b65;
                    *(uint8_t *)&local_3d0[22] = 1;
                    goto L_b65;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_141a83870(a1) != 0), 0)) {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)&local_6e8))->ctor_5();
                *(uint128_t *)local_858 = *(uint128_t *)v3;
                *(uint64_u *)&local_858[20] = a1->f0x134_64;
                *(uint32_u *)&local_858[16] = a1->f0x130_32;
                *(uint64_u *)&local_858[28] = a1->f0x13c_64;
                v10 = *(uint128_u *)(((char *)((void *)a1)) + 336);
                *(uint128_u *)&local_858[36] = *(uint128_u *)(((char *)((void *)a1)) + 324);
                *(uint128_u *)&local_858[48] = v10;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint32_u *)&local_858[64] = a1->f0x160_32;
                *(uint128_u *)&local_858[72] = *(uint128_u *)(((char *)((void *)a1)) + 360);
                v11 = (struct s_1450caf90_0 *)a1->f0x178_64;
                local_800 = (uint64_t)v11;
                if (v11 != NULL) {
                    sub_1450caf90(v11, &local_800);
                }
                *(uint64_u *)local_7f8 = 0;
                *(uint32_u *)&local_7f8[8] = 0;
                sub_140eceba0(((struct s_140123730_33 *)(local_7f8)), ((struct s_140040120_33 *)(((char *)((void *)a1)) + 384)));
                v12 = (struct s_1450caf90_0 *)a1->f0x190_64;
                *(ptr_u *)local_7e8 = v12;
                if (v12 != NULL) {
                    sub_1450caf90(v12, local_7e8);
                }
                *(uint64_u *)&local_7e8[32] = a1->f0x1b0_64;
                *(uint128_t *)&local_7e8[16] = *(uint128_t *)(((char *)((void *)a1)) + 416);
                sub_14581c980(((struct class_1461bf888 *)(local_778)), v1, ((struct s_14581c980_2 *)(local_858)), (__clobbered_r9 & 0xffffffffffffff00) | 1, ((uint64_t)(&local_6e8)));
                v13 = (uint64_t)local_778;
            } else {
                if (a1->f0x1b0_8 == 2) {
                    local_7a8 = *(uint128_t *)v3;
                    ((struct class_1466e5460 *)((struct class_1466e5460 *)&local_6e8))->ctor(((struct s_140007b80_0 *)(local_908)), &local_7a8);
                    v14 = (struct s_1450caf90_0 *)a1->f0x190_64;
                    if (__builtin_expect(!!(v14 != NULL), 0)) {
                        sub_145302dc0(local_3d0, v14);
                        local_7b8 = *(uint128_t *)(((char *)((void *)a1)) + 416);
                        sub_1451b9ca0(local_6b8, &local_7b8);
                        v15 = 1;
                    } else {
                        v15 = 0;
                    }
                    *(uint8_t *)&local_6b8[717] = v15;
                    if ((a1->f0x160_8 & 4) != 0) goto L_b65;
                    sub_14040bf10(((struct s_14040bf10_0 *)(&local_6e8)), a1->f0x130_32);
                    goto L_b65;
                }
                sub_141a83970(*(uint32_u *)(a1->f0x10_64 + 156), ((struct class_1461bf888 *)(&local_6e8)));
                *(uint128_t *)local_8f8 = *(uint128_t *)v3;
                *(uint64_u *)&local_8f8[20] = a1->f0x134_64;
                *(uint32_u *)&local_8f8[16] = a1->f0x130_32;
                *(uint64_u *)&local_8f8[28] = a1->f0x13c_64;
                v16 = *(uint128_u *)(((char *)((void *)a1)) + 336);
                *(uint128_u *)&local_8f8[36] = *(uint128_u *)(((char *)((void *)a1)) + 324);
                *(uint128_u *)&local_8f8[48] = v16;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint32_u *)&local_8f8[64] = a1->f0x160_32;
                *(uint128_u *)&local_8f8[72] = *(uint128_u *)(((char *)((void *)a1)) + 360);
                v17 = (struct s_1450caf90_0 *)a1->f0x178_64;
                *(ptr_u *)local_8a0 = v17;
                if (__builtin_expect(!!(v17 != NULL), 0)) {
                    sub_1450caf90(v17, local_8a0);
                }
                *(uint64_u *)&local_8a0[8] = 0;
                *(uint32_u *)&local_8a0[16] = 0;
                v18 = a1->f0x188_16;
                if (v18 != 0) {
                    *(uint16_u *)&local_8a0[16] = v18;
                    *(uint16_u *)&local_8a0[18] = v18;
                    v19 = (uint32_t)v18 << 3;
                    v20 = (void *)sub_144d9c140(8, v19);
                    v21 = 0;
                    do {
                        v22 = ((char *)(v20)) + v21;
                        if (v22 != NULL) {
                            *(uint64_u *)v22 = 0;
                        }
                        v21 = v21 + 8;
                    } while (v19 != v21);
                    *(ptr_u *)&local_8a0[8] = v20;
                    v23 = *(uint16_u *)&local_8a0[16];
                    if (v23 != 0) {
                        v24 = (void *)a1->f0x180_64;
                        v25 = (uint32_t)v23 << 3;
                        for (;;) {
                            if (v24 != v20) {
                                sub_145302dc0(v20, ((struct s_1400016d0_33 *)(*(uint64_u *)v24)));
                            }
                            v20 = ((char *)(v20)) + 8;
                            v24 = ((char *)(v24)) + 8;
                            v26 = v25 - 8;
                            if (v25 == 8) break;
                            v25 = v26;
                        }
                    }
                }
                v27 = (struct s_1450caf90_0 *)a1->f0x190_64;
                *(ptr_u *)local_888 = v27;
                if (v27 != NULL) {
                    sub_1450caf90(v27, local_888);
                }
                *(uint64_u *)&local_888[32] = a1->f0x1b0_64;
                *(uint128_t *)&local_888[16] = *(uint128_t *)(((char *)((void *)a1)) + 416);
                sub_141a83a60(((struct class_1461bf888 *)(local_778)), v1, ((struct s_141a83a60_2 *)(local_8f8)), ((struct class_1461bf888 *)(&local_6e8)));
                v13 = (uint64_t)local_778;
            }
            v28 = ((struct class_1461bf888 *)(((char *)((void *)a1)) + 600));
            goto L_b13;
        L_b65:
            sub_145d257f0(((struct class_14641c458 *)(local_3a8)), 4, ((struct s_1411f3b50_1 *)(&local_6e8)));
            sub_140f20540(v2, ((struct class_1461bf888 *)(local_778)), ((struct class_14641c458 *)(local_3a8)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 600)), ((struct class_1461bf888 *)(local_778)));
            local_6e8 = (uint64_t)&g_1466e5460;
            v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_3d0));
            if (v29 != NULL) {
                sub_1450cb0e0(v29, local_3d0);
            }
            *(uint64_u *)local_3d0 = 0;
            v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_3d8));
            if (v30 == NULL) goto L_b14;
            sub_1450cb0e0(v30, local_3d8);
            goto L_b14;
        }
        local_788 = *(uint128_t *)v3;
        ((struct class_1466e01f0 *)((struct class_1466e01f0 *)&local_6e8))->ctor(((struct s_140007b80_0 *)(local_908)), &local_788);
        *(uint8_t *)&local_3d8[4] = 1;
        v31 = a1->f0x160_32;
        if ((v31 & 4) == 0) {
            sub_14040bf10(((struct s_14040bf10_0 *)(&local_6e8)), a1->f0x130_32);
        }
        if ((v31 & 0x20) != 0) {
            *(uint8_t *)&local_3d8[1] = 1;
        }
        v32 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_3a8[72]));
        if (v32 != NULL) {
            v32->vt->vf0(v32, 1);
            *(uint64_u *)&local_3a8[72] = 0;
        }
        if (*(uint32_u *)&local_3a8[752] != 21) {
            *(uint32_u *)&local_3a8[752] = 21;
        }
        v33 = (struct class_1466e01f0 *)sub_141711af0();
        if (v33 != NULL) {
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v33))->ctor(((struct s_140f21460_2 *)(&local_6e8)));
            v33->vt = ((struct class_1466e01f0_vtbl *)((void *)&g_1466e01f0));
            v33->f0x310_32 = *(uint32_u *)local_3d8;
            v33->f0x314_16 = *(uint16_u *)&local_3d8[4];
        }
        if (*(uint64_u *)&local_3a8[72] != (uint64_t)v33) {
            *(ptr_u *)&local_3a8[72] = v33;
            *(uint8_t *)&local_3a8[80] = 0;
        }
        sub_140f20540(v2, ((struct class_1461bf888 *)(local_778)), ((struct class_14641c458 *)(local_3a8)));
        v28 = ((struct class_1461bf888 *)(((char *)((void *)a1)) + 600));
        v13 = (uint64_t)local_778;
    L_b13:
        sub_140f20b70(v28, ((struct class_1461bf888 *)(v13)));
    L_b14:
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    }
    a1->f0x160_8 = a1->f0x160_8 | 1;
    v34 = (void *)a1->f0x240_64;
    if (__builtin_expect(!!(v34 != NULL), 0)) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(VCALL(v34, 4)(v34))), 0);
    }
    return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
}

uint64_t sub_141a83870(struct class_1466dc680 *a1)
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 1640) + 32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 158))(v1)   != 0) {
            return sub_144b5da70(a1);
        }
    }
    return 0;
}

int32_t sub_141a838c0(struct class_1466dc680 *a1)
{
    struct s_141a838c0_32 *v1;
    uint32_t v2;
    struct s_144fb8950_0 *v3;
    struct s_141a838c0_33 *v4;
    struct s_141a838c0_34 *v5;
    uint8_t v6;
    uint128_t v7;
    uint64_t v8;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_141a838c0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144fb8950_0 *)sub_144fab120(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_140905200(v3) == 0) {
        return 0;
    }
    v4 = (struct s_141a838c0_33 *)a1->f0x18_64;
    if (v4 != NULL && (v4->f0xd0_32 & 0x7ff) == 114) {
        v5 = (struct s_141a838c0_34 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)v4))->vf67(0);
        if (v5 != NULL) {
            if (__builtin_expect(!!((v5->f0x5a_8 & 0x40) != 0), 1)) {
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v6 = a1->f0x1b0_8;
    if (__builtin_expect(!!(v6 == 3), 1)) {
        return 1;
    }
    if (v6 == 0) {
        v7 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 288);
        local_28 = v7;
        v8 = sub_144b5da90(&local_28, v2, &local_38);
        return v8;
    }
    return 0;
}

void sub_141a83970(uint32_t a1, struct class_1461bf888 *a2)
{
    struct s_141a83970_32 *v1;
    void *v2;
    struct s_141a83970_35 *v3;
    uint32_t v4;
    uint8_t local_b8[92];

    v1 = (struct s_141a83970_32 *)sub_144e23bb0(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x114_32 & 0xfffffffd) != 4), 1)) {
        ((struct class_1461bf888 *)(a2))->ctor_5();
        return;
    }
    v2 = ((char *)((void *)v1)) + 128;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor(((struct class_1461bf888 *)(v2)));
    if (__builtin_expect(!!((uint8_t)sub_1451565c0(*(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) == 0 || v1->f0x110_32 != 2), 1)) {
        ((struct class_1461bf888 *)(a2))->ctor_5();
        return;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor(((struct class_1461bf888 *)(v2)));
    v3 = ((struct s_14170dab0_35 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(a1) + 1632) + 32)));
    if (v3 == NULL) {
        ((struct class_1461bf888 *)(a2))->ctor_5();
        return;
    }
    if ((uint8_t)sub_1406d3bd0(v3->f0x178_32, *(uint32_u *)&local_b8[64]) != 0) {
        v4 = v3->f0xd0_32;
        if ((v4 & 0x7ff) == 257 || (int32_t)(v4 << 21) >> 21 == 238) {
            ((struct class_1461bf888 *)(a2))->ctor(((struct class_1461bf888 *)(local_b8)));
            return;
        }
    }
    ((struct class_1461bf888 *)(a2))->ctor_5();
    return;
}

void sub_141a83a60(struct class_1461bf888 *a1, struct s_141a83a60_1 *a2, struct s_141a83a60_2 *a3, struct s_141a83a60_3 *a4)
{
    uint64_t v1, v6, v10, v12, v16, v17;
    void *v2, *v11, *v13, *v15;
    uint128_t v3, v7;
    struct s_1450caf90_0 *v4, *v8, *v22;
    struct s_1450caf90_0 *v5, *v18, *v20;
    uint16_t v9, v14, v21;
    struct s_1405bd470_0 *v19;
    uint8_t local_218[88];
    uint8_t local_1c0[20];
    uint8_t local_1a8[40];
    uint8_t local_178[88];
    uint64_t local_120;
    uint8_t local_118[12];
    uint8_t local_108[40];
    uint128_t local_d8;
    uint8_t local_c8[16];

    ((struct class_1461bf888 *)(a1))->ctor_5();
    v1 = sub_141a83ea0(a2, ((struct s_140081150_36 *)(a3)));
    v2 = ((char *)((void *)a3)) + 36;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        *(uint32_u *)&local_178[16] = a3->f0x10_32;
        *(uint128_t *)local_178 = *(uint128_t *)a3;
        *(uint64_u *)&local_178[20] = a3->f0x14_64;
        *(uint64_u *)&local_178[28] = a3->f0x1c_64;
        v3 = *(uint128_u *)(((char *)((void *)a3)) + 48);
        *(uint128_u *)&local_178[48] = v3;
        *(uint128_u *)&local_178[36] = *(uint128_u *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_178[64] = a3->f0x40_32;
        *(uint128_u *)&local_178[72] = *(uint128_u *)(((char *)((void *)a3)) + 72);
        v4 = (struct s_1450caf90_0 *)a3->f0x58_64;
        local_120 = (uint64_t)v4;
        if (v4 != NULL) {
            sub_1450caf90(v4, &local_120);
        }
        *(uint64_u *)local_118 = 0;
        *(uint32_u *)&local_118[8] = 0;
        sub_140eceba0(((struct s_140123730_33 *)(local_118)), ((struct s_140040120_33 *)(((char *)((void *)a3)) + 96)));
        v5 = (struct s_1450caf90_0 *)a3->f0x70_64;
        *(ptr_u *)local_108 = v5;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1450caf90(v5, local_108);
        }
        *(uint64_u *)&local_108[32] = a3->f0x90_64;
        *(uint128_t *)&local_108[16] = *(uint128_t *)(((char *)((void *)a3)) + 128);
        sub_14581c980(((struct class_1461bf888 *)(local_c8)), a2, ((struct s_14581c980_2 *)(local_178)), 0, ((uint64_t)(a4)));
        v6 = (uint64_t)local_c8;
    } else {
        *(uint32_u *)&local_218[16] = a3->f0x10_32;
        *(uint128_t *)local_218 = *(uint128_t *)a3;
        *(uint64_u *)&local_218[20] = a3->f0x14_64;
        *(uint64_u *)&local_218[28] = a3->f0x1c_64;
        v7 = *(uint128_u *)(((char *)((void *)a3)) + 48);
        *(uint128_u *)&local_218[36] = *(uint128_u *)v2;
        *(uint128_u *)&local_218[48] = v7;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(uint32_u *)&local_218[64] = a3->f0x40_32;
        *(uint128_u *)&local_218[72] = *(uint128_u *)(((char *)((void *)a3)) + 72);
        v8 = (struct s_1450caf90_0 *)a3->f0x58_64;
        *(ptr_u *)local_1c0 = v8;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            sub_1450caf90(v8, local_1c0);
        }
        *(uint64_u *)&local_1c0[8] = 0;
        *(uint32_u *)&local_1c0[16] = 0;
        v9 = a3->f0x68_16;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            *(uint16_u *)&local_1c0[16] = v9;
            *(uint16_u *)&local_1c0[18] = v9;
            v10 = (uint32_t)v9 << 3;
            v11 = (void *)sub_144d9c140(8, v10);
            v12 = 0;
            do {
                v13 = ((char *)(v11)) + v12;
                if (v13 != NULL) {
                    *(uint64_u *)v13 = 0;
                }
                v12 = v12 + 8;
            } while (v10 != v12);
            *(ptr_u *)&local_1c0[8] = v11;
            v14 = *(uint16_u *)&local_1c0[16];
            if (v14 != 0) {
                v15 = (void *)a3->f0x60_64;
                v16 = (uint32_t)v14 << 3;
                for (;;) {
                    if (v15 != v11) {
                        sub_145302dc0(v11, ((struct s_1400016d0_33 *)(*(uint64_u *)v15)));
                    }
                    v11 = ((char *)(v11)) + 8;
                    v15 = ((char *)(v15)) + 8;
                    v17 = v16 - 8;
                    if (v16 == 8) break;
                    v16 = v17;
                }
            }
        }
        v18 = (struct s_1450caf90_0 *)a3->f0x70_64;
        *(ptr_u *)local_1a8 = v18;
        if (__builtin_expect(!!(v18 != NULL), 0)) {
            sub_1450caf90(v18, local_1a8);
        }
        *(uint64_u *)&local_1a8[32] = a3->f0x90_64;
        *(uint128_t *)&local_1a8[16] = *(uint128_t *)(((char *)((void *)a3)) + 128);
        sub_141a84050(((struct class_1461bf888 *)(local_c8)), a2, ((struct s_141a84050_2 *)(local_218)), a4);
        v6 = (uint64_t)local_c8;
    }
    sub_140f20b70(a1, ((struct class_1461bf888 *)(v6)));
    if (__builtin_expect(!!((uint8_t)sub_1451565c0(a4->f0x40_32, a4->f0x58_32) != 0), 0)) {
        v19 = (struct s_1405bd470_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v19 != NULL) {
            local_d8 = *(uint128_t *)a3;
            sub_1405bd470(v19, &local_d8, 0, a4);
            if (a3->f0x36_8 == 1) {
                if (*(uint32_u *)(sub_140922090(v19, a4) + 12) != 0) goto L_b7;
            }
            *(uint64_u *)local_c8 = a3->f0x14_64;
            *(uint64_u *)&local_c8[8] = a3->f0x1c_64;
            sub_140d498f0(v19, ((struct s_14040bfb0_1 *)(local_c8)), a4);
        }
    }
L_b7:
    v20 = (struct s_1450caf90_0 *)a3->f0x70_64;
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        sub_1450cb0e0(v20, ((char *)((void *)a3)) + 112);
    }
    a3->f0x70_64 = 0;
    v21 = a3->f0x6a_16;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        sub_140155e40(((void *)(a3->f0x60_64)), v21);
    }
    v22 = (struct s_1450caf90_0 *)a3->f0x58_64;
    if (v22 != NULL) {
        sub_1450cb0e0(v22, ((char *)((void *)a3)) + 88);
    }
    a3->f0x58_64 = 0;
    return;
}

int32_t sub_141a83ea0(struct s_141a83ea0_0 *a1, struct s_141a83ea0_1 *a2)
{
    uint32_t v1, v7;
    struct s_141a83ea0_34 *v2;
    struct s_141a83ea0_35 *v3;
    void *v4, *v9;
    uint64_t v5;
    struct s_141a83ea0_38 *v6;
    struct s_141a83ea0_39 *v8;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[32];
    uint8_t local_218[72];

    if ((a2->f0x40_8 & 0x10) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141a83ea0_34 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x11_8 & 8) == 0 || v2->f0x8e8_64 == 0), 1)) {
        v3 = (struct s_141a83ea0_35 *)sub_144da10f0(v1);
        if (v3 != NULL) {
            v4 = *(ptr_u *)(v3->f0x668_64 + 32);
            if (v4 != NULL) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 158))(v4)   != 0), 0)) {
                    if (sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 212) == 0) {
                        return 0;
                    }
                }
            }
        }
        local_248 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_248, local_218);
        *(v256_u *)local_238 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_218[16] = 0;
        *(uint8_t *)&local_218[24] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v5 = *(uint64_u *)&g_14ab77244;
        *(uint32_u *)&local_218[56] = 109;
        *(uint128_u *)&local_218[40] = 0;
        *(uint128_u *)&local_218[28] = 0;
        *(uint32_u *)&local_218[40] = 2048;
        *(uint32_u *)&local_218[60] = 2;
        *(uint64_u *)&local_218[64] = v5;
        v6 = (struct s_141a83ea0_38 *)sub_140ba5010(((struct s_140004850_16 *)(local_238)));
        v7 = ((uint64_t)local_218 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            return v7;
        }
        v8 = (struct s_141a83ea0_39 *)sub_144f93d60(v6->f0x24_32, ((void *)(v6->f0x28_64)), 107);
        if (v8 == NULL || v8->f0x8_8 != 1) {
            return v7;
        }
        local_258 = *(uint128_t *)a2;
        v9 = (void *)v6->f0x18_64;
        if (v9 == NULL) {
            return v7;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 8))(v9, &local_258)   == 0) {
            return v7;
        }
    }
    return 0;
}

void sub_141a84050(struct class_1461bf888 *a1, struct s_141a84050_1 *a2, struct s_141a84050_2 *a3, struct s_141a84050_3 *a4)
{
    struct s_14529f360_0 *v1;
    struct s_14047f650_0 *v2;
    uint32_t v3, v5, v17, v18, v38;
    uint128_t v4, v11, v12, v13, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37;
    uint8_t v6;
    uint16_t v7, v40;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_141a84050_32 *v10;
    float v14, v15, v16, v21;
    void *v20;
    struct s_1450cb0e0_0 *v39;
    struct s_1450cb0e0_0 *v41;
    uint8_t local_a38[16];
    uint128_t local_a28;
    uint128_t local_a18;
    uint128_t local_a08;
    uint128_t local_9f8;
    uint8_t local_9e8[144];
    uint64_t local_958;
    uint8_t local_8e8[653];
    uint64_t local_5a8;
    uint8_t local_5a0[281];
    uint8_t local_478[144];
    uint8_t local_3e8[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        ((struct class_1461bf888 *)(a1))->ctor_5();
    } else {
        *(uint64_u *)local_a38 = a3->f0x14_64;
        *(uint64_u *)&local_a38[8] = a3->f0x1c_64;
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_9e8))->ctor_5();
        if ((uint8_t)sub_1451565c0(a4->f0x40_32, a4->f0x58_32) != 0) {
            if ((uint8_t)sub_140d49890(v1, a4) != 0) {
                if ((uint32_t)sub_141059680(v1, a4) == 7) {
                    v2 = (struct s_14047f650_0 *)sub_145418c10(v1, a4);
                    sub_140f20b70(((struct class_1461bf888 *)(local_9e8)), a4);
                    goto L_b8;
                }
            }
        }
        v3 = a3->f0x40_32;
        if (((uint8_t)v3 & 1) != 0) {
            v4 = *(uint32_u *)(g_14a950bc0 + ((uint64_t)((v3 >> 10) & 1) << 2));
        } else {
            v4 = *(uint32_u *)&g_14a950bbc;
        }
        local_9f8 = *(uint128_t *)a3;
        ((struct class_1466e0190 *)((struct class_1466e0190 *)&local_958))->ctor_2(((struct s_140007b80_0 *)(local_a38)), &local_9f8, v4);
        v5 = a3->f0x40_32;
        if (((uint8_t)v5 & 1) != 0) {
            *(uint8_t *)&local_8e8[652] = 0;
        }
        v6 = (v5 >> 19) & 1;
        sub_140402630(((struct s_1401bd0b0_0 *)(local_8e8)), 14, v6);
        sub_140402630(((struct s_1401bd0b0_0 *)(local_8e8)), 13, v6);
        *(uint8_t *)&local_5a0[280] = 1;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3e8))->ctor_3((uint64_t)(13));
        sub_1418bdee0(((struct class_14641c458 *)(local_3e8)), 7, ((struct s_1418bdee0_2 *)(&local_958)));
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_478)), ((struct class_14641c458 *)(local_3e8)));
        sub_140f20b70(((struct class_1461bf888 *)(local_9e8)), ((struct class_1461bf888 *)(local_478)));
        v2 = (struct s_14047f650_0 *)sub_145418c10(v1, ((struct class_1461bf888 *)(local_9e8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3e8))->dtor();
        local_958 = (uint64_t)&g_1466e1680;
        v7 = *(uint16_u *)&local_5a0[18];
        if (v7 != 0) {
            sub_140155e40(((void *)(*(uint64_u *)&local_5a0[8])), v7);
        }
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_5a0));
        if (v8 != NULL) {
            sub_1450cb0e0(v8, local_5a0);
        }
        *(uint64_u *)local_5a0 = 0;
        v9 = (struct s_1450cb0e0_0 *)local_5a8;
        if (v9 != NULL) {
            sub_1450cb0e0(v9, &local_5a8);
        }
    L_b8:
        if (v2 == NULL) {
            ((struct class_1461bf888 *)(a1))->ctor_5();
        } else {
            v10 = (struct s_141a84050_32 *)sub_14047f650(v2, 0xffffffff);
            local_a28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_a28, &local_a08);
            v11 = v_fsub32x4(*(uint128_t *)a3, local_a08);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v15 = as_f32(rsqrtss(as_u32(v14)));
            v16 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32)));
            v10->f0x4b4_f32 = f32_max_x86(v16 + v16, 200.0f);
            sub_1405c23b0(v10, 0x86075b97);
            v10->f0x3d0_64 = ((a3->f0x40_32 << 21) & 0x20000000) | (v10->f0x3d0_64 & 0xffffffffdfffffff);
            local_a18 = *(uint128_t *)a3;
            v10->f0x465_8 = ((uint8_t)sub_141a84740(((struct s_1400044d0_16 *)(&local_a18))) << 5) | 0x13;
            v10->f0x3d0_64 = ((v10->f0x3d0_64 & 0xffeffbdffffffffb) + ((uint64_t)((a3->f0x40_32 >> 20) & 1) << 2)) | 0x10042000000000;
            *(uint128_u *)(((char *)((void *)v10)) + 920) = *(uint128_u *)(((char *)((void *)a3)) + 72);
            v10->f0x3d9_8 = v10->f0x3d9_8 | 0x20;
            v17 = a3->f0x40_32;
            if (((uint8_t)v17 & 4) != 0) {
                v18 = v17;
            } else {
                v19 = a3->f0x10_32;
                v20 = ((char *)((void *)v10)) + 496;
                v10->f0x200_32 = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(((char *)((void *)v10)) + 528)));
                v10->f0x280_8 = 0;
                v10->f0x298_64 = *(uint64_u *)&g_14a955128;
                v10->f0x288_64 = 0;
                v10->f0x2b0_32 = 0xbf800000;
                v10->f0x2a8_32 = 0;
                v10->f0x2c0_8 = 0;
                v10->f0x2d0_8 = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(v20)), 1);
                sub_1411f2b40(((struct class_1466e16d8 *)(v20)), v19);
                v18 = a3->f0x40_32;
            }
            if (((uint8_t)v18 & 8) != 0) {
                v10->f0x2fd_8 = 0;
            }
            v21 = a3->f0x30_f32;
            if (__builtin_expect(!!(v21 >= 0.0f), 0)) {
                v22 = (uint128_t)as_u32(v21 * 0.63661975f);
                v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                v24 = (v23 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v25 = v_ftosi_rtz32x4(v_fadd32x4(v23, v24));
                v26 = v_sitof32x4(v25);
                v27 = v_fmuladd32x4(v26, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0)));
                v28 = v_fmul32x4(v27, v27);
                v29 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
                v30 = v25 & u128(0x100000001, 0x100000001);
                v31 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v32 = v_select32x4(v_eq32x4(v30, 0), v29, v31);
                v33 = v_select32x4(v_sub32x4(0, v30), v29, v31);
                v34 = v_select32x4(v_eq32x4(v_sub32x4(v25, v_eq32x4(v24, v24)) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
                v35 = v_fmul32x4(v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f80000000000000));
                v36 = v_fmul32x4(v_shuffle32x4(v34, v34, 1, 0, 7, 7), u128(0x3f8000003f800000, 0x3f800000));
                v37 = v_fadd32x4(v35, v36);
                *(uint128_t *)(((char *)((void *)v10)) + 1184) = v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 0, 6, 5), v_fsub32x4(v36, v35), 5, 1, -1, 3);
                v38 = a3->f0x40_32;
                if ((v38 >> 18) & 1) {
                    v18 = a3->f0x40_32;
                    v10->f0x4c0_8 = v10->f0x4c0_8 | 2;
                } else {
                    v18 = v38;
                }
            }
            if ((v18 >> 11) & 1) {
                v10->f0x3d8_8 = v10->f0x3d8_8 | 2;
                v18 = a3->f0x40_32;
            }
            if ((v18 >> 12) & 1) {
                v10->f0x3da_8 = v10->f0x3da_8 | 0x80;
                v18 = a3->f0x40_32;
            }
            if ((v18 >> 16) & 1) {
                v10->f0x3d5_8 = v10->f0x3d5_8 | 0x20;
            }
            ((struct class_1461bf888 *)(a1))->ctor(((struct class_1461bf888 *)(local_9e8)));
        }
    }
    v39 = (struct s_1450cb0e0_0 *)a3->f0x70_64;
    if (v39 != NULL) {
        sub_1450cb0e0(v39, ((char *)((void *)a3)) + 112);
    }
    a3->f0x70_64 = 0;
    v40 = a3->f0x6a_16;
    if (v40 != 0) {
        sub_140155e40(((void *)(a3->f0x60_64)), v40);
    }
    v41 = (struct s_1450cb0e0_0 *)a3->f0x58_64;
    if (v41 != NULL) {
        sub_1450cb0e0(v41, ((char *)((void *)a3)) + 88);
    }
    a3->f0x58_64 = 0;
    return;
}

struct class_1466e0190 *class_1466e0190::ctor_2(struct s_140007b80_0 *a2, void *a3, float a4)
{
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)this))->ctor(a2, &local_28);
    this->vt = ((struct class_1466e0190_vtbl *)((void *)&g_1466e0190));
    sub_1418bdb80(this);
    this->f0x2f4_32 = as_u32(a4);
    return this;
}

uint64_t sub_141a84740(struct s_141a84740_0 *a1)
{
    uint64_t v1;
    uint128_t local_68;
    uint32_t local_34;
    uint8_t local_30[8];
    uint128_t local_28;

    local_34 = 0;
    sub_145362750(local_30);
    local_28 = *(uint128_t *)a1;
    local_68 = 0;
    v1 = sub_144f413e0(&local_28, &local_34, 0, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_30)), 0);
    return (v1 & 0xffffffffffffff00) | ((as_f32(local_34) > a1->f0x8_f32 + -0.25f) & ((uint32_t)v1 != 0));
}
