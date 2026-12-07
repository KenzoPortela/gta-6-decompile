#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c6b910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61240.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_14296b720.h"
#include "americas/src/sub_story/game/renderer/renderer_144c6b730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c6c010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c6c040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c6c060.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void class_146712660::vf40(uint64_t a2, uint32_t a3)
{
    uint64_t r12;
    uint64_t v1, v27, v28, v29, v42, v43, v44, v45, v46, v48, v50, v51, v52, v55, v56, v61;
    struct s_144c6b910_32 *v2;
    struct s_144c6b910_33 *v3;
    struct s_144c6b910_34 *v4;
    uint32_t v5, v8, v9, v13, v16, v19, v22, v24, v25, v31, v32, v34, v35, v39, v40, v47, v58, v60;
    struct s_144c6b910_36 *v6;
    uint8_t v7, v10, v18, v33, v36, v37;
    bool v11, v14, v21;
    struct s_144c6b910_37 *v12;
    struct s_144c6b910_38 *v15;
    struct s_144c6b910_39 *v17;
    struct s_144c6b910_50 *v20;
    struct s_144c6b910_40 *v23;
    void *v26;
    struct s_1453588a0_0 *v30;
    struct s_144c6b910_44 *v38;
    struct s_144c6b910_45 *v41;
    struct s_144c6b910_48 *v49;
    float v53;
    int8_t v54;
    struct s_144c6b910_53 *v57;
    struct s_144c6b910_54 *v59;
    uint8_t local_c9;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b4;
    uint8_t local_b0[4];
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[36];
    uint8_t local_60[32];

    if (a3 != 1) {
        return;
    }
    v1 = sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_144c6b910_32 *)sub_141b61240(((struct s_1400016d0_33 *)(v1)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c6b910_33 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)));
    v4 = (struct s_144c6b910_34 *)this->f0x8_64;
    v5 = v4->f0x48_32;
    local_c0 = (uint64_t)v4;
    if (((v3 != NULL) | (v5 == 0)) == 0) {
        v6 = (struct s_144c6b910_36 *)v2->f0x8e8_64;
        if (v6 != NULL) {
            local_c8 = (uint64_t)v6;
            v7 = v6->f0x30_8;
            local_c9 = v7;
            v8 = (r12 & 0xffffffffffffff00) | (uint8_t)(v7 != 2);
            v9 = 0;
            goto L_b12;
        }
        v3 = (struct s_144c6b910_33 *)v2->f0x898_64;
    }
    if (v3 == NULL) {
        return;
    }
    v10 = v3->f0x30_8;
    local_c8 = (uint64_t)v3;
    v11 = v10 != 2;
    v8 = (r12 & 0xffffffffffffff00) | (uint8_t)v11;
    if (v5 != 0) {
        local_c9 = v10;
        v9 = 0;
    } else if (v11) {
        local_c9 = v10;
        v9 = 0;
    } else {
        v12 = (struct s_144c6b910_37 *)local_c0;
        local_c9 = 2;
        v8 = 0;
        v9 = (v12->f0x54_8 & 0x20) >> 5;
    }
L_b12:
    v13 = *(uint32_u *)(v1 + 156);
    local_ac = v5;
    v14 = v5 != 0;
    v15 = (struct s_144c6b910_38 *)sub_144da10f0(v13);
    local_94 = v9;
    local_90 = (uint64_t)v15;
    if ((v14 | (uint8_t)v8) == 0) {
        v16 = v2->f0x10_32;
        v17 = (struct s_144c6b910_39 *)local_c8;
        if (((uint8_t)v16 & 0x20) == 0 || v2->f0x898_64 != (uint64_t)v17) {
            v18 = 0;
        } else if (*(uint32_u *)(local_c0 + 76) != (uint32_t)(int16_t)v2->f0xab0_16) {
            v18 = 0;
        } else {
            v18 = !((v16 >> 21) & 1);
        }
        if ((((uint8_t)v9 ^ 1) | (v15 == NULL)) != 0) {
            if (v18 != 0) {
                return;
            }
            v19 = 0;
        } else {
            v20 = (struct s_144c6b910_50 *)sub_144eb7510(((struct class_146628a10 *)(v15->f0x650_64)), 153);
            if (v20 == NULL) {
                v17 = (struct s_144c6b910_39 *)local_c8;
                v19 = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
            } else {
                v17 = (struct s_144c6b910_39 *)local_c8;
                v21 = v20->f0x18_64 != 0;
                v19 = ((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)v21;
                if (!v21) {
                    if (v18 == 1) {
                        return;
                    }
                }
            }
        }
    } else {
        v17 = (struct s_144c6b910_39 *)local_c8;
        v19 = 0;
    }
    v22 = v17->f0x9c_32;
    local_b4 = v19;
    local_a8 = a2;
    *(uint32_u *)local_b0 = v8;
    local_a0 = (uint64_t)v2;
    v23 = (struct s_144c6b910_40 *)sub_1400f7490(v22);
    v24 = *(uint32_u *)(local_c0 + 76);
    if (((v24 == -1) & (v23 != NULL)) != 1) {
        v25 = v24;
    } else {
        v26 = ((char *)((void *)v23)) + 64;
        v27 = sub_144db6280(v23->f0x8_64);
        v28 = 0;
        v25 = 0xffffffff;
        for (;;) {
            if ((uint32_t)v27 == (uint32_t)v28) break;
            v29 = ((uint64_t)(sub_144db6390(v26, (uint32_t)v28)));
            v25 = v29 == v1 ? (uint32_t)v28 : (v29 != 0 ? v25 : (v25 == -1 ? (uint32_t)v28 : v25));
            if (v29 == v1) goto L_b25;
            v28 = (uint32_t)(v28 + 1);
        }
        v25 = v25;
    }
L_b25:
    v30 = (struct s_1453588a0_0 *)this->f0x48_64;
    sub_1453588a0(v30, local_88);
    if (!(0.0f > *(float_u *)(*(uint64_u *)local_88 + 1128))) {
        v31 = local_ac;
    } else {
        v32 = local_ac;
        if (v32 == 0) {
            v31 = 1;
        } else {
            if (v32 != 1) {
                v33 = 0;
                v31 = v32;
                v34 = *(uint32_u *)(local_c0 + 84);
                v35 = v34;
                v36 = (int8_t)v34 > -1;
                v37 = (v34 & 4) >> 2;
                v38 = (struct s_144c6b910_44 *)local_a0;
                goto L_b41;
            }
            v39 = this->f0xcc_32;
            v31 = v39 == -1;
            v25 = v39 != -1 ? v39 : v25;
        }
    }
    v33 = v31 == 1;
    if (v23 == NULL || v31 != 1) {
        v38 = (struct s_144c6b910_44 *)local_a0;
        v40 = *(uint32_u *)(local_c0 + 84);
        v37 = (v40 & 4) >> 2;
        if (v31 == 0) {
            if (local_c9 == 3) {
                v41 = (struct s_144c6b910_45 *)local_c8;
                v42 = (uint32_t)((uint8_t)local_b4 ^ 1) << 27;
                v43 = v42 | 0x10000000;
                if (((uint8_t)v40 & 4) != 0) {
                    v43 = *(int8_t *)(local_a8 + 1174) > -1 ? v42 | 0x10001000 : v43;
                }
                v44 = (int8_t)v40 < 0 ? v43 : v43 | 0x8000000000;
                goto L_b42;
            }
            v41 = (struct s_144c6b910_45 *)local_c8;
            if (*(uint8_t *)local_b0 != 0) {
                v45 = 0x10000000;
            } else {
                v46 = ((uint64_t)(((uint8_t)v40 & 0x10) == 0) << 32) + ((uint64_t)((uint8_t)local_b4 ^ 1) << 3) + 0x10000000;
                if (((uint8_t)v40 & 4) == 0 || *(int8_t *)(local_a8 + 1174) < 0) {
                    v45 = v46 | 0x10;
                } else {
                    v45 = *(uint32_u *)(local_a8 + 1084) == 8 ? v46 | 0x10 : v46;
                }
            }
            v44 = (int8_t)v40 < 0 ? v45 : v45 | 0x8000000000;
            goto L_b70;
        }
        v35 = v40;
        v36 = (int8_t)v40 > -1;
    } else {
        this->f0xcc_32 = (uint32_t)sub_1450e1d70(v23, ((void *)(v1)));
        v33 = 1;
        v31 = 1;
        v47 = *(uint32_u *)(local_c0 + 84);
        v35 = v47;
        v36 = (int8_t)v47 > -1;
        v37 = (v47 & 4) >> 2;
        v38 = (struct s_144c6b910_44 *)local_a0;
    }
L_b41:
    v48 = v33 == 0 ? 0x10000000 : (uint64_t)(((v35 & 1) << 10) | ((uint32_t)(((uint8_t)v35 & 8) == 0) << 5)) | 0x10000000;
    v41 = (struct s_144c6b910_45 *)local_c8;
    v44 = v36 == 0 ? v48 : v48 | 0x8000000000;
    if (local_c9 == 3) {
    L_b42:
        v49 = (struct s_144c6b910_48 *)sub_1403fe0d0(v41->f0x9c_32);
        v50 = local_c8;
        if (v49 == NULL) {
            return;
        }
        v51 = v31;
        if (v31 <= 5) {
            v52 = *(int32_u *)(g_146771830 + (v51 << 2)) + (uint64_t)g_146771830;
            switch (v51) {
            case 0:
                v53 = *(float_u *)(local_c0 + 88);
                if ((((v53 >= 0.0f) | v37) & 1) != 0) {
                    v38->f0x904_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53), (uint128_t)as_u32(v53), u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
                v38->f0x3b_8 = v38->f0x3b_8 | 0x40;
                *(uint64_u *)local_60 = v1;
                *(uint64_u *)&local_60[8] = v50;
                *(uint32_u *)&local_60[16] = v25;
                *(uint64_u *)&local_60[24] = v44;
                *(ptr_u *)local_88 = local_60;
                *(ptr_u *)&local_88[8] = (void *)sub_144c6c010;
                *(ptr_u *)&local_88[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
                v51 = __clobbered_rcx;
                break;
            case 1:
                *(uint64_u *)local_60 = v1;
                *(ptr_u *)local_88 = local_60;
                *(uint64_u *)&local_60[8] = v44;
                *(ptr_u *)&local_88[8] = (void *)sub_144c6c040;
                *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
                v51 = __clobbered_rcx;
                break;
            case 2:
                v49->f0x6e_8 = v49->f0x6e_8 | 0x40;
                v49->f0x6c_8 = v49->f0x6c_8 | 0x20;
                v51 = v52;
                break;
            case 3:
                v49->f0x6e_8 = v49->f0x6e_8 | 0x80;
                v49->f0x6c_8 = v49->f0x6c_8 | 0x20;
                v51 = v52;
                break;
            case 4:
                v49->f0x6e_8 = v49->f0x6e_8 & 0xbf;
                v49->f0x6c_8 = v49->f0x6c_8 | 0x20;
                v51 = v52;
                break;
            case 5:
                v49->f0x6e_8 = v49->f0x6e_8 & 0x7f;
                v49->f0x6c_8 = v49->f0x6c_8 | 0x20;
                v51 = v52;
                break;
            default:
                __unreachable();
            }
        }
        v54 = v49->f0x6e_8;
        v49->f0x70_64 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((v51 & 0xffffffffffffff00) | (uint8_t)((v54 & 0x40) == 0)), (uint8_t)(v54 < 0), 32, 8), 31), 0x3f80000000000000, 0x3f800000);
        v49->f0x6c_8 = v49->f0x6c_8 | 0x20;
        ((void (*)(FD_ANYARGS))sub_14296b720)(v49, __noarg);
        return;
    }
L_b70:
    if (*(uint8_t *)local_b0 != 0) {
        return;
    }
    if (v31 == 1) {
        *(uint64_u *)local_60 = v1;
        *(ptr_u *)local_88 = local_60;
        *(uint64_u *)&local_60[8] = v44;
        *(ptr_u *)&local_88[8] = (void *)sub_144c6c040;
        *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
        v55 = (uint64_t)sub_140004380;
        v56 = (uint64_t)local_88;
    } else {
        if (v31 != 0) {
            return;
        }
        v57 = (struct s_144c6b910_53 *)local_90;
        if ((((uint8_t)local_94 ^ 1) | (v57 == NULL)) == 0) {
            v58 = v57->f0x60_32;
            this->f0xd0_8 = (uint8_t)v58 & 1;
            v57->f0x60_32 = v58 | 1;
        }
        v59 = (struct s_144c6b910_54 *)local_c0;
        v38->f0x3b_8 = v38->f0x3b_8 | 0x40;
        v60 = v59->f0x50_32;
        *(ptr_u *)local_60 = local_88;
        *(uint64_u *)local_88 = v1;
        *(ptr_u *)&local_88[8] = v41;
        *(uint32_u *)&local_88[16] = v25;
        *(uint64_u *)&local_88[24] = v44;
        *(ptr_u *)&local_60[8] = (void *)sub_144c6c060;
        *(ptr_u *)&local_60[16] = (void *)sub_1422e66b0;
        *(uint32_u *)&local_88[32] = v60;
        v55 = (uint64_t)sub_140004380;
        v56 = (uint64_t)local_60;
    }
    *(uint64_u *)(v56 + 24) = v55;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v56)));
    v61 = ((uint64_t)(((char *)(sub_145073c10())) + 712));
    *(uint8_t *)v61 = *(uint8_t *)v61 | 1;
    return;
}
