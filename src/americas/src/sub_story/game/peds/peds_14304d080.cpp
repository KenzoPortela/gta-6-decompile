#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14304d080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec540.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/control/control_14112d9d0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/camera/camera_14173aab0.h"
#include "americas/src/sub_story/game/task/ai_1419033f0.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/camera/camera_141b8be10.h"
#include "americas/src/sub_story/game/scene/scene_141db0e90.h"
#include "americas/src/sub_story/game/control/control_1426b91b0.h"
#include "americas/src/sub_story/game/text/text_1426f3250.h"
#include "americas/src/sub_story/game/peds/peds_14270ca50.h"
#include "americas/src/sub_story/game/system/system_1428c7cd0.h"
#include "americas/src/sub_story/game/scene/scene_142968890.h"
#include "americas/src/sub_story/game/scene/scene_14296b8d0.h"
#include "americas/src/sub_story/game/scene/scene_14296b940.h"
#include "americas/src/sub_story/game/scene/scene_14296bbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142cf0230.h"
#include "americas/src/sub_story/game/peds/peds_142db2440.h"
#include "americas/src/sub_story/game/peds/peds_14304cce0.h"
#include "americas/src/sub_story/game/peds/peds_143c95f00.h"
#include "americas/src/sub_story/game/peds/peds_143c95fe0.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/peds/peds_1446ecb50.h"
#include "americas/src/sub_story/game/peds/peds_1446f61d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456c8970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813db0.h"

int32_t class_1463be8d0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 8) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_14304d4c0(this);
            return 0;
        case 1:
            if (a3 == 2) {
                sub_14304e3e0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_14304df90(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14304d5a0(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (a3 == 1) {
                return sub_14304ec40(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14304e4c0(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14304edc0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_14304edb0(this);
            return 0;
        case 4:
            if (a3 == 1) {
                sub_14304ef80(this);
                return 0;
            }
            break;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14304f0d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14304f080(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        case 6:
            return 1;
        case 7:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14304f3b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14304f110(this);
            return 0;
        case 8:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void class_1463be8d0::vf31()
{
    struct s_14304d1f0_32 *v1;
    struct s_14304d1f0_33 *v2;
    uint32_t v3, v5, v6, v7, v15;
    struct s_14304d1f0_35 *v4;
    void *v8, *v11;
    uint64_t v9, v17;
    struct s_14304d1f0_36 *v10;
    uint128_t v12, v13, v14;
    struct s_14304d1f0_34 *v16;
    struct s_1455ba040_0 *v18;
    uint8_t local_6a;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14304d1f0_32 *)this->f0x10_64;
    v2 = (struct s_14304d1f0_33 *)sub_1450dbe50(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x10_8 = v2->f0x10_8 & 0xfe;
    }
    v3 = this->f0x1ac_32;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) <= 0x1ffff) {
            v7 = v4->f0x30_32;
            if ((v6 & v7) == v7) {
                v8 = (void *)v4->f0x0_64;
                if (v8 != NULL) {
                    v9 = v5 * v4->f0x8_32;
                    v10 = (struct s_14304d1f0_36 *)sub_1403fe0d0(v1->f0x9c_32);
                    if (v10 == NULL) {
                        this->f0x1ac_32 = 0x1ffff;
                    } else if ((uint8_t)sub_14296b940(((struct s_14296b940_0 *)(v10->f0x38_64))) == 0) {
                        this->f0x1ac_32 = 0x1ffff;
                    } else {
                        v11 = ((char *)(v8)) + v9;
                        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        sub_144dc3790(&local_68, &local_48);
                        sub_144f92060(((uint64_t)(v11)), ((struct s_1401a1ca0_37 *)(&local_58)));
                        v12 = v_fsub32x4(local_48, local_58);
                        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), u128(0x40c8000040c80000, 0x40c8000040c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            sub_1446f7bd0(((struct s_140090fb0_0 *)(v11)), ((struct s_140001440_32 *)(this->f0x10_64)));
                        } else {
                            sub_14296b8d0(v10);
                        }
                        v1 = (struct s_14304d1f0_32 *)this->f0x10_64;
                        this->f0x1ac_32 = 0x1ffff;
                        if (v1 == NULL) {
                            return;
                        }
                    }
                }
            }
        }
    }
    v15 = v1->f0x9c_32;
    v16 = (struct s_14304d1f0_34 *)sub_144d9f7c0(v15);
    if (v16 == NULL) {
        return;
    }
    v17 = sub_144e6ea40(v15);
    if (v17 != 0) {
        v18 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v17)));
        local_69 = 255;
        sub_140ac7480(v18, 0x507bf407, ((uint64_t)(sub_14304d470)), this, ((uint64_t)(&local_69)));
        local_6a = 255;
        sub_140ac7480(v18, 0xad633536, ((uint64_t)(sub_14304d4b0)), this, ((uint64_t)(&local_6a)));
    }
    if (v16->f0x1610_64 != (uint64_t)this) {
        return;
    }
    sub_14004f4b0(v16); return;
}

uint64_t class_1463be8d0::vf95()
{
    struct s_14304d3e0_32 *v1;

    v1 = (struct s_14304d3e0_32 *)this->f0x10_64;
    if (v1 != NULL && this->f0x140_32 == 7) {
        v1 = (struct s_14304d3e0_32 *)sub_144e371c0(v1->f0x9c_32);
        *(uint8_t *)(((char *)((void *)v1)) + 98) = 1;
    }
    return (uint64_t)v1;
}

int32_t class_1463be8d0::vf118(uint64_t a2, uint64_t a3)
{
    if ((uint32_t)a3 != 1) {
        return this->vf27(a2, a3);
    }
    if ((uint32_t)a2 != 0) {
        if ((uint8_t)sub_14304d460((uint32_t)a2) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
            this->f0xc0_8 = this->f0xc0_8 | 0x10;
            return 0;
        }
        a2 = (uint32_t)a2;
    }
    a3 = 1;
    return this->vf27(a2, a3);
}

int8_t sub_14304d460(uint32_t a1)
{
    return a1 != 8;
}

struct s_141971180_0 *sub_14304d470(struct s_14304d470_0 *a1)
{
    struct s_141971180_0 *v1;

    a1->f0x1a8_8 = 0;
    v1 = (struct s_141971180_0 *)sub_1450dbe50(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_141417060_0 *)(sub_142db2440(v1, 13)));
}

void sub_14304d4b0(struct s_14304d4b0_0 *a1)
{
    a1->f0x1a9_8 = 1;
    return;
}

void sub_14304d4c0(struct class_1463be8d0 *a1)
{
    struct s_14304d4c0_32 *v1;
    uint32_t v2, v3, v6, v8, v10, v12;
    uint64_t v4, v5, v7, v9, v11;

    v1 = (struct s_14304d4c0_32 *)a1->f0x10_64;
    v2 = a1->f0x140_32;
    if (v2 != 7) {
        v3 = v2;
    } else {
        v4 = sub_144ef6280(v1->f0x9c_32);
        if (v4 != 0) {
            if ((*(uint8_t *)(v4 + 19) & 2) != 0) {
                a1->f0x140_32 = 1;
                v3 = 1;
                goto L_b6;
            }
            if ((*(uint8_t *)(v4 + 159) & 2) != 0) {
                a1->f0x140_32 = 1;
                v3 = 1;
                goto L_b6;
            }
        }
        v5 = sub_1408ec540(v1, 0);
        v6 = a1->f0x140_32;
        if (((v6 == 1) | ((uint32_t)v5 == 0)) != 0) {
            v3 = v6;
        } else {
            a1->f0x140_32 = 1;
            v3 = 1;
        }
    }
L_b6:
    v7 = sub_144e6ea40(v1->f0x9c_32);
    if (v7 == 0) {
        v8 = v3 - 1;
        if (v8 > 9) {
            v9 = 8;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
        }
        v10 = v8;
        v9 = *(uint32_u *)(g_1463c11e8 + ((uint64_t)v10 << 2));
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
    }
    v11 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v7))))), 0x55926425);
    v12 = a1->f0x140_32;
    if (__builtin_expect(!!((uint8_t)v11 != 0 && v12 <= 10 && ((uint32_t)1574 >> (v12 & 0x1f)) & 1), 1)) {
        a1->f0x140_32 = 8;
        v10 = 7;
        v9 = *(uint32_u *)(g_1463c11e8 + ((uint64_t)v10 << 2));
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
    }
    v3 = v12;
    v8 = v3 - 1;
    if (v8 > 9) {
        v9 = 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
    }
    v10 = v8;
    v9 = *(uint32_u *)(g_1463c11e8 + ((uint64_t)v10 << 2));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
}

void sub_14304d5a0(struct class_1463be8d0 *a1)
{
    struct s_14304d5a0_32 *v1;
    uint32_t v2, v8, v10, v11, v15, v19, v21, v29, v34, v48, v49, v50, v51, v52, v58, v67, v87, v89;
    struct s_14304d5a0_33 *v3;
    uint64_t v4, v6, v7, v16, v18, v20, v22, v24, v25, v26, v31, v32, v45, v47, v56, v59;
    struct s_14304d5a0_34 *v5;
    struct s_14304d5a0_35 *v9;
    void *v12, *v23, *v91;
    struct s_1450cb0e0_0 *v13;
    struct s_145813db0_0 *v14;
    struct s_14304d5a0_42 *v17;
    float v27, v36, v37, v39, v41, v42, v44, v64, v65;
    struct s_14304d5a0_36 *v28;
    uint128_t v30, v35, v38, v40, v43, v46, v54, v57, v60, v61, v62, v63, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85;
    struct s_14304d5a0_37 *v33;
    struct s_14304d5a0_38 *v53;
    struct s_14304d5a0_39 *v55;
    struct s_14304d5a0_40 *v66;
    struct s_1455b9fd0_0 *v86;
    struct s_14529f360_0 *v88;
    struct s_14304d5a0_41 *v90;
    uint8_t local_5d1;
    uint8_t local_5d0[16];
    uint64_t local_5c0;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint8_t local_548[16];
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint8_t local_508[56];
    uint8_t local_4d0[56];
    uint8_t local_498[25];
    uint64_t local_398;
    uint8_t local_138[144];

    v1 = (struct s_14304d5a0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14304d5a0_33 *)sub_144d9f7c0(v2);
    v4 = sub_144e6ea40(v2);
    v5 = (struct s_14304d5a0_34 *)sub_144f03110(v2);
    if (v5 == NULL) {
        ((struct class_146264390 *)((struct class_146264390 *)local_498))->ctor_2(v1);
        v6 = (uint64_t)local_508;
        v7 = (uint64_t)local_498;
    } else {
        v8 = v5->f0x50_32;
        if (v8 == 0x1ffff) {
            ((struct class_146264390 *)((struct class_146264390 *)local_498))->ctor_2(v1);
            v6 = (uint64_t)local_508;
            v7 = (uint64_t)local_498;
        } else {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) != 0) {
                ((struct class_146264390 *)((struct class_146264390 *)local_498))->ctor_2(v1);
                v6 = (uint64_t)local_508;
                v7 = (uint64_t)local_498;
            } else if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                ((struct class_146264390 *)((struct class_146264390 *)local_498))->ctor_2(v1);
                v6 = (uint64_t)local_508;
                v7 = (uint64_t)local_498;
            } else {
                v12 = (void *)v9->f0x0_64;
                if (v12 == NULL) {
                    ((struct class_146264390 *)((struct class_146264390 *)local_498))->ctor_2(v1);
                    v6 = (uint64_t)local_508;
                    v7 = (uint64_t)local_498;
                } else {
                    ((struct class_146264390 *)((struct class_146264390 *)local_498))->ctor_2(((struct s_1400016d0_33 *)(((char *)(v12)) + v10 * v9->f0x8_32)));
                    v6 = (uint64_t)local_4d0;
                    v7 = (uint64_t)local_498;
                }
            }
        }
    }
    sub_140dbdf50(((struct s_140185da0_0 *)(v6)));
    sub_140dbe000(((struct class_14625c0a0 *)(v7)), ((struct s_140057960_0 *)(v6)));
    *(ptr_u *)v7 = (void *)&g_1467149b0;
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v7 + 256)));
    if (v13 != NULL) {
        sub_1450cb0e0(v13, &local_398);
    }
    local_398 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_498))->dtor();
    if (__builtin_expect(!!(a1->f0x18c_8 == 1), 0)) {
        v14 = (struct s_145813db0_0 *)sub_140512920(v1->f0x9c_32);
        if (v14 != NULL) {
            v15 = a1->f0x128_32;
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 != 0x1ffff) {
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                if (v17 == NULL) {
                    v18 = 3;
                    sub_145813db0(v14, v18);
                } else {
                    v19 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                    if (((v19 >> 17) & 0x3ff) != v15 >> 22) {
                        v20 = 3;
                        sub_145813db0(v14, v20);
                    } else {
                        v21 = v17->f0x30_32;
                        if ((v19 & v21) != v21) {
                            v22 = 3;
                            sub_145813db0(v14, v22);
                        } else {
                            v23 = (void *)v17->f0x0_64;
                            if (v23 == NULL) {
                                v24 = 3;
                                sub_145813db0(v14, v24);
                            } else {
                                sub_145224aa0(((struct s_1400ff690_0 *)(local_498)), ((struct s_1400016d0_33 *)(((char *)(v23)) + (uint32_t)v16 * v17->f0x8_32)));
                                v25 = 3;
                                sub_145813db0(v14, v25);
                            }
                        }
                    }
                }
            } else {
                v26 = 3;
                sub_145813db0(v14, v26);
            }
        }
    }
    v27 = a1->f0x180_f32;
    if ((int32_t)(as_u32(v27) & 0x7fffffff) >= 2139095040) {
        if (a1->f0x188_8 != 1) {
            v28 = (struct s_14304d5a0_36 *)sub_145033e90(v3);
            local_558 = *(uint128_t *)v28;
            v29 = v28->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_558, v29, 1,   &v30);
            v27 = as_f32((uint32_t)v30);
        } else {
            v31 = *(uint64_u *)&g_146df5b88;
            v32 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
            *(uint64_u *)&g_146df5b88 = v32;
            v27 = f32_fma((float)(int32_t)((uint32_t)v32 & 0x7fff), 8.628905e-5f, -1.4137167f);
        }
    }
    v33 = (struct s_14304d5a0_37 *)sub_144ecfea0(v3);
    local_568 = *(uint128_t *)v33;
    v34 = v33->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_568, v34, 1,   &v35);
    v36 = v27 - as_f32((uint32_t)v35);
    v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, 0xc0490fdb));
    v38 = fmodf(v37 + v36, 6.2831855f);
    v39 = as_f32((uint32_t)v38) - v37;
    v40 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32));
    v41 = as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < -1.5707964f), 0, 32), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, as_f32((uint32_t)v40))), 0, 32))) + as_f32((uint32_t)v35);
    v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41), 0x40490fdb, 0xc0490fdb));
    v43 = fmodf(v42 + v41, 6.2831855f);
    v44 = as_f32((uint32_t)v43) - v42;
    v45 = v3->f0x1490_64;
    v46 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v43, as_u32(v44), 0, 32));
    *(uint64_u *)local_5d0 = v45;
    v47 = v3->f0x1498_64;
    *(uint64_u *)&local_5d0[8] = v47;
    if (a1->f0x158_32 != 0xecb32e00) {
        a1->f0x158_32 = 0xecb32e00;
    }
    v48 = (uint32_t)sub_1454198e0(((struct s_140341340_1 *)(local_5d0)), v1);
    if (v48 == 4) {
        if (a1->f0x158_32 != 0xdeba9a6e) {
            v49 = 0xdeba9a6e;
            a1->f0x158_32 = v49;
        }
    } else if (v48 == 3) {
        if (a1->f0x158_32 != 0xecb32e00) {
            v50 = 0xecb32e00;
            a1->f0x158_32 = v50;
        }
    } else if (v48 != 2) {
        if (a1->f0x1a0_8 == 0) {
            a1->f0x1a0_8 = 1;
        }
        if (a1->f0x158_32 != 0x3dfcd7a3) {
            v51 = 0x3dfcd7a3;
            a1->f0x158_32 = v51;
        }
    } else if (a1->f0x158_32 != 0x728ed387) {
        v52 = 0x728ed387;
        a1->f0x158_32 = v52;
    }
    if (__builtin_expect(!!(a1->f0x1a0_8 == 0), 1)) {
        if ((uint32_t)(v47 >> 32) != 0) {
            if (__builtin_expect(!!((uint32_t)(v47 >> 32) == 5), 0)) {
                if (1e-6f >= f32_max_x86(as_f32((uint32_t)v45 ^ 0x80000000), as_f32((uint32_t)v45))) goto L_14304d951;
            }
            if (!(0.5f > as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_5d0)), v1, local_498, 2, 0)))) {
                v53 = (struct s_14304d5a0_38 *)sub_144e63d10(v1->f0x9c_32);
                if (v53 == NULL) {
                    v54 = 0;
                } else {
                    v55 = (struct s_14304d5a0_39 *)v53->f0x860_64;
                    if (v55 == NULL) {
                        sub_144e40a00(v53, local_498);
                        v54 = v_fsub32x4(*(uint128_t *)local_498, *(uint128_u *)(((char *)((void *)v53)) + 2096));
                    } else if ((v55->f0x1d_8 & 2) == 0) {
                        sub_144e40a00(v53, local_498);
                        v54 = v_fsub32x4(*(uint128_t *)local_498, *(uint128_u *)(((char *)((void *)v53)) + 2096));
                    } else {
                        v56 = v53->f0x688_64;
                        local_5c0 = 0xffffffff00000000;
                        *(uint64_u *)local_498 = v56;
                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v57);
                        v58 = (uint32_t)(uint16_t)v57 | 0x10000;
                        if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v53))->vf47(local_498, &local_5c0, v58) == 0) {
                            sub_144e40a00(v53, local_498);
                            v54 = v_fsub32x4(*(uint128_t *)local_498, *(uint128_u *)(((char *)((void *)v53)) + 2096));
                        } else {
                            sub_144e40a00(v53, local_498);
                            local_578 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                            sub_144dc3790(&local_578, &local_528);
                            v59 = local_5c0;
                            local_588 = local_528;
                            sub_14551dd20(v59, &local_518, &local_588, v58);
                            v54 = v_fsub32x4(*(uint128_t *)local_498, local_518);
                        }
                    }
                }
                local_598 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_598, &local_5b8);
                v60 = *(uint128_t *)(((char *)((void *)a1)) + 368);
                v61 = local_5b8;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v60 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    v62 = v_fsub32x4(v60, v61);
                } else {
                    v62 = v_fmul32x4(v54, u128(0x3e8000003e800000, 0x3e8000003e800000));
                }
                v63 = v_fmul32x4(v62, v62);
                v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
                v65 = as_f32(rsqrtss(as_u32(v64)));
                if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v64) & as_u32(f32_fma(f32_fma(v65 * v65 * v64, -0.5f, 0.5f), v65, v65) * v64)) >= 0.4f)) {
                    v66 = (struct s_14304d5a0_40 *)sub_144edcb10(v3);
                    local_5a8 = *(uint128_t *)v66;
                    v67 = v66->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_5a8, v67, 1,   &v68);
                    v69 = (uint32_t)v68;
                    v70 = (uint128_t)as_u32(as_f32((uint32_t)v68) * 0.63661975f);
                    v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
                    v72 = (v71 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v73 = v_ftosi_rtz32x4(v_fadd32x4(v71, v72));
                    v74 = v_sitof32x4(v73);
                    v75 = v_fmuladd32x4(v74, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v74, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v69, v69, 0, 0, 0, 0)));
                    v76 = v_fmul32x4(v75, v75);
                    v77 = v_fmuladd32x4(v_fmul32x4(v76, v75), v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v75);
                    v78 = v73 & u128(0x100000001, 0x100000001);
                    v79 = v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v80 = v_select32x4(v_eq32x4(v78, 0), v77, v79);
                    v81 = v_select32x4(v_sub32x4(0, v78), v77, v79);
                    v82 = v_select32x4(v_eq32x4(v_sub32x4(v73, v_eq32x4(v72, v72)) & u128(0x200000002, 0x200000002), 0), v81, v81 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v83 = v_fmul32x4(v_select32x4(v_eq32x4(v73 & u128(0x200000002, 0x200000002), 0), v80, v80 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3ecccccd00000000);
                    v84 = v_fmul32x4(v_shuffle32x4(v82, v82, 1, 0, 7, 7), 0x3ecccccd);
                    v85 = v_fadd32x4(v83, v84);
                    v62 = v_shuffle32x4(v_shuffle32x4(v85, v85, 0, 0, 6, 5), v_fsub32x4(v84, v83), 5, 1, -1, 3);
                }
                local_538 = v_fadd32x4(v61, v62);
                sub_14304f4e0(local_548, v1, &local_538, &local_5b8);
                *(uint128_t *)local_498 = 0;
                *(uint64_u *)&local_498[16] = 0x3f00000000000000;
                *(uint8_t *)&local_498[24] = 2;
                sub_144e2d0f0(local_498, v46);
                sub_143c95f00(v3, ((struct s_1400044d0_16 *)(local_548)), ((struct s_140003340_34 *)(local_498)), 1, ((uint64_t)(a1)), 0, 1);
                goto L_b47;
            }
        }
    }
L_14304d951:
    *(uint128_t *)local_498 = 0;
    *(uint64_u *)&local_498[16] = 0x3f00000000000000;
    *(uint8_t *)&local_498[24] = 2;
    sub_144e2d0f0(local_498, v46);
    sub_143c95fe0(v3, ((struct s_140003340_34 *)(local_498)), a1);
    if (a1->f0x1a0_8 == 0) {
        a1->f0x1a0_8 = 1;
    }
L_b47:
    *(uint128_t *)local_498 = 0;
    *(uint64_u *)&local_498[16] = 0x3f00000000000000;
    *(uint8_t *)&local_498[24] = 2;
    sub_144e2d0f0(local_498, v46);
    sub_144e2c700(v3, ((struct s_144e2c710_1 *)(local_498)));
    v86 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v4)));
    local_5d1 = 255;
    sub_140d454d0(v86, 0x507bf407, ((uint64_t)(sub_14304d470)), a1, ((uint64_t)(&local_5d1)));
    a1->f0x1a8_16 = 1;
    a1->f0x1aa_8 = 1;
    *(uint64_u *)&local_498[8] = 2;
    *(uint64_u *)local_498 = 0x3f000000bf800000;
    sub_140e232d0(v3, a1->f0x158_32, 0, 0.3f, 1, 0, ((uint64_t)(local_498)));
    v87 = v1->f0x9c_32;
    v88 = (struct s_14529f360_0 *)sub_144dd79f0(v87);
    if (v88 == NULL) {
        v89 = v87;
    } else {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_498))->ctor_4(6, 0xffffffff, 0);
        sub_140f20540(v88, ((struct class_1461bf888 *)(local_138)), ((struct class_14641c458 *)(local_498)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_498))->dtor();
        v89 = v1->f0x9c_32;
    }
    v90 = (struct s_14304d5a0_41 *)sub_1450dbe50(v89);
    if (v90 != NULL) {
        v90->f0x10_8 = v90->f0x10_8 | 1;
    }
    v91 = ((char *)((void *)v3)) + 8144;
    sub_1409d4f50(((struct s_140030170_0 *)(v91)), 4);
    sub_1409d4f50(((struct s_140030170_0 *)(v91)), 8);
    ((void (*)(FD_ANYARGS))sub_140bd3520)(v91, 8);
    return;
}

void sub_14304df90(struct class_1463be8d0 *a1)
{
    struct s_14304df90_33 *v1;
    struct s_14304df90_34 *v2;
    float v3, v5, v6, v7, v8;
    uint64_t v4, v12, v14, v18;
    uint8_t v9, v10;
    struct s_14304df90_38 *v11;
    struct s_1455b9fd0_0 *v13;
    struct s_140264ac0_0 *v15;
    struct s_14304df90_40 *v16;
    uint32_t v17, v21, v23, v24, v26, v27;
    struct s_140264ac0_0 *v19;
    struct s_14304df90_41 *v20;
    uint128_t v22;
    struct s_14304df90_43 *v25;
    void *v28;
    uint8_t local_99;
    uint8_t local_98[32];
    uint64_t local_70;
    uint128_t local_68;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x1a9_8 != 1) {
        v1 = (struct s_14304df90_33 *)a1->f0x10_64;
        v2 = (struct s_14304df90_34 *)sub_144d9f7c0(v1->f0x9c_32);
        if (a1->f0x1a8_8 == 1) {
            v3 = a1->f0xd4_f32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768;
            v5 = *(float_u *)v4;
            if (v3 > v5) {
                if ((uint8_t)sub_140c24af0(v1) == 0) {
                    v6 = a1->f0x184_f32;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v7 = v5;
                    } else {
                        sub_1455db994();
                        v7 = *(float_u *)v4;
                    }
                    v8 = v7 + a1->f0x184_f32;
                    a1->f0x184_f32 = v8;
                    v6 = v8;
                }
                if (__builtin_expect(!!(v6 > 4.0f), 0)) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8);
                    sub_144ecf9b0();
                    return;
                }
            }
        }
        *(ptr_u *)local_98 = &local_70;
        local_70 = (uint64_t)v1;
        *(ptr_u *)&local_98[8] = (void *)sub_142968890;
        *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_98)));
        v9 = a1->f0x1a8_8;
        if (v9 != 1) {
            v10 = v9;
        } else {
            v11 = (struct s_14304df90_38 *)sub_144e371c0(v1->f0x9c_32);
            v11->f0x62_8 = 1;
            v10 = a1->f0x1a8_8;
        }
        if ((v10 & 1) == 0 && a1->f0x1aa_8 == 1) {
            v12 = sub_144e6ea40(*(uint32_u *)(v2->f0x1fd0_64 + 156));
            if (v12 != 0) {
                v13 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v12)));
                local_99 = 255;
                sub_140d454d0(v13, 0xad633536, ((uint64_t)(sub_14304d4b0)), a1, ((uint64_t)(&local_99)));
            }
            a1->f0x1a9_16 = 0;
        }
        v2->f0x16e_8 = v2->f0x16e_8 | 0x10;
        sub_1409d4f50(((struct s_140030170_0 *)(((char *)((void *)v2)) + 8144)), 4);
        sub_1409d4f50(((struct s_140030170_0 *)(((char *)((void *)v2)) + 8144)), 8);
        v14 = ((uint64_t (*)(FD_ANYARGS))sub_144e6ea40)(*(uint32_u *)(v2->f0x1fd0_64 + 156), 8);
        if (v14 != 0) {
            v15 = (struct s_140264ac0_0 *)((void * (*)(FD_ANYARGS))sub_144e6e9f0)(v14, 8);
            *(uint8_t *)local_98 = a1->f0x1a0_8;
            sub_140264ac0(v15, 0x5fdd1c9, local_98, 4);
        }
        if (__builtin_expect(!!(a1->f0x1a0_8 != 0 || a1->f0x1a8_8 == 0), 1)) {
            v16 = (struct s_14304df90_40 *)sub_144eda820(v1->f0x9c_32);
            if (v16 != NULL) {
                v16->f0x3b0_8 = v16->f0x3b0_8 | 2;
            }
        }
        v17 = a1->f0x140_32;
        if (v17 == 10) {
            v18 = sub_144e6ea40(*(uint32_u *)(v2->f0x1fd0_64 + 156));
            if (v18 != 0) {
                v19 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v18)));
                *(uint8_t *)local_98 = 1;
                sub_140264ac0(v19, 0x79529156, local_98, 4);
                *(uint8_t *)local_98 = 1;
                sub_140264ac0(v19, 0xa46a6ab1, local_98, 4);
            }
        } else if (v17 == 2) {
            sub_14304f3f0(*(uint32_u *)(v2->f0x1fd0_64 + 156), v1);
        }
        if ((uint8_t)sub_145128170(((struct s_140030d60_0 *)(((char *)((void *)v2)) + 5296))) != 0 && (v2->f0x170_32 & 0x800) == 0 && (int32_t)(a1->f0x180_32 & 0x7fffffff) <= 2139095039 && a1->f0x188_8 == 0) {
            sub_143c95fe0(v2, ((struct s_140003340_34 *)(sub_145033e90(v2))), a1);
        }
        v20 = (struct s_14304df90_41 *)sub_144ecfea0(v2);
        local_68 = *(uint128_t *)v20;
        v21 = v20->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v21, 1,   &v22);
        *(uint128_t *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0x3f00000000000000;
        *(uint8_t *)&local_98[24] = 2;
        sub_144e2d0f0(local_98, v22);
        sub_144e2c700(v2, ((struct s_144e2c710_1 *)(local_98)));
        if (__builtin_expect(!!(a1->f0x1a8_8 != 0), 0)) {
            sub_144ecf9b0();
            return;
        }
        v23 = v1->f0x9c_32;
        if ((uint8_t)sub_144ed25d0(v23) == 0) {
            sub_144ecf9b0();
            return;
        }
        v24 = *(uint32_u *)(((char *)(sub_144f03110(v23))) + 80);
        if (v24 == 0x1ffff) {
            sub_144ecf9b0();
            return;
        }
        v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v26 = v24 & 0x1ffff;
        v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
        if ((~v27 & v25->f0x30_32) != 0) {
            sub_144ecf9b0();
            return;
        }
        if ((v27 & 0x7fe0000) == (v24 & 0xfffe0000)) {
            v28 = (void *)v25->f0x0_64;
            if (v28 != NULL) {
                if ((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v28)) + v26 * v25->f0x8_32 + 156)) != 0) {
                    sub_14112d9d0(((struct s_140539020_0 *)(&g_14ab778d0)), 66, 51, 66, 51, 0);
                }
            }
        }
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8);
    }
    sub_144ecf9b0();
    return;
}

void sub_14304e3e0(struct class_1463be8d0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v7;
    struct s_14304e3e0_33 *v3;
    void *v5;
    struct s_14304e3e0_34 *v6;
    uint128_t v8, v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[25];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_14304e3e0_33 *)sub_1450dbe50(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x10_8 = v3->f0x10_8 & 0xfe;
        v4 = *(uint32_u *)v1;
    }
    v5 = (void *)sub_144d9f7c0(v4);
    if (v5 != NULL) {
        v6 = (struct s_14304e3e0_34 *)sub_144ecfea0(v5);
        local_48 = *(uint128_t *)v6;
        v7 = v6->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v7, 1,   &v8);
        *(uint128_t *)local_38 = 0;
        *(uint64_u *)&local_38[16] = 0x3f00000000000000;
        *(uint8_t *)&local_38[24] = 2;
        sub_144e2d0f0(local_38, v8);
        sub_144e2c700(v5, ((struct s_144e2c710_1 *)(local_38)));
        v9 = *(uint64_u *)&g_14aaf3f98;
        local_68 = *(uint64_u *)&g_14aaf3fa0;
        local_58 = v9;
        sub_145419180(((struct s_140030d60_0 *)(((char *)(v5)) + 5296)), &local_58, &local_68);
    }
    sub_144ecf9b0();
    return;
}

void sub_14304e4c0(struct class_1463be8d0 *a1)
{
    struct s_14304e4c0_32 *v1;
    struct s_14304e4c0_33 *v2;
    uint64_t v3, v4, v13, v15, v17, v19, v21, v22, v23, v33, v34, v38, v41, v69;
    uint32_t v5, v7, v8, v12, v16, v18, v24, v28, v29, v32, v40, v49;
    struct s_14304e4c0_34 *v6;
    void *v9, *v20, *v26, *v68;
    struct s_1450cb0e0_0 *v10;
    struct s_145813db0_0 *v11;
    struct s_14304e4c0_40 *v14;
    struct s_14529f360_0 *v25;
    struct s_14304e4c0_35 *v27;
    uint128_t v30, v36, v39, v42, v43, v44, v45, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67;
    struct s_14304e4c0_36 *v31;
    struct s_14304e4c0_37 *v35;
    struct s_14304e4c0_38 *v37;
    float v46, v47;
    struct s_14304e4c0_39 *v48;
    struct s_1450cb0e0_0 *v70;
    struct s_1450cb0e0_0 *v71;
    uint64_t local_8d0;
    uint8_t local_8c8[16];
    uint128_t local_8b8;
    uint128_t local_8a8;
    uint128_t local_898;
    uint128_t local_888;
    uint128_t local_878;
    uint128_t local_868;
    uint8_t local_858[16];
    uint128_t local_848;
    uint8_t local_838[56];
    uint8_t local_800[56];
    uint128_t local_7c8;
    uint8_t local_738[16];
    uint64_t local_638;
    uint8_t local_3d8[16];
    uint8_t local_1e8[20];
    uint8_t local_1c8[237];
    uint64_t local_c8;
    uint64_t local_c0;

    v1 = (struct s_14304e4c0_32 *)a1->f0x10_64;
    v2 = (struct s_14304e4c0_33 *)sub_144f03110(v1->f0x9c_32);
    if (v2 == NULL) {
        ((struct class_146264390 *)((struct class_146264390 *)local_738))->ctor_2(v1);
        v3 = (uint64_t)local_838;
        v4 = (uint64_t)local_738;
    } else {
        v5 = v2->f0x50_32;
        if (v5 == 0x1ffff) {
            ((struct class_146264390 *)((struct class_146264390 *)local_738))->ctor_2(v1);
            v3 = (uint64_t)local_838;
            v4 = (uint64_t)local_738;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                ((struct class_146264390 *)((struct class_146264390 *)local_738))->ctor_2(v1);
                v3 = (uint64_t)local_838;
                v4 = (uint64_t)local_738;
            } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                ((struct class_146264390 *)((struct class_146264390 *)local_738))->ctor_2(v1);
                v3 = (uint64_t)local_838;
                v4 = (uint64_t)local_738;
            } else {
                v9 = (void *)v6->f0x0_64;
                if (v9 == NULL) {
                    ((struct class_146264390 *)((struct class_146264390 *)local_738))->ctor_2(v1);
                    v3 = (uint64_t)local_838;
                    v4 = (uint64_t)local_738;
                } else {
                    ((struct class_146264390 *)((struct class_146264390 *)local_738))->ctor_2(((struct s_1400016d0_33 *)(((char *)(v9)) + v7 * v6->f0x8_32)));
                    v3 = (uint64_t)local_800;
                    v4 = (uint64_t)local_738;
                }
            }
        }
    }
    sub_140dbdf50(((struct s_140185da0_0 *)(v3)));
    sub_140dbe000(((struct class_14625c0a0 *)(v4)), ((struct s_140057960_0 *)(v3)));
    *(ptr_u *)v4 = (void *)&g_1467149b0;
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v4 + 256)));
    if (v10 != NULL) {
        sub_1450cb0e0(v10, &local_638);
    }
    local_638 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_738))->dtor();
    if (a1->f0x18c_8 == 1) {
        v11 = (struct s_145813db0_0 *)sub_140512920(v1->f0x9c_32);
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v12 = a1->f0x128_32;
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v14 == NULL) {
                    v15 = 3;
                    sub_145813db0(v11, v15);
                } else {
                    v16 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                    if (((v16 >> 17) & 0x3ff) != v12 >> 22) {
                        v17 = 3;
                        sub_145813db0(v11, v17);
                    } else {
                        v18 = v14->f0x30_32;
                        if ((v16 & v18) != v18) {
                            v19 = 3;
                            sub_145813db0(v11, v19);
                        } else {
                            v20 = (void *)v14->f0x0_64;
                            if (v20 == NULL) {
                                v21 = 3;
                                sub_145813db0(v11, v21);
                            } else {
                                sub_145224aa0(((struct s_1400ff690_0 *)(local_738)), ((struct s_1400016d0_33 *)(((char *)(v20)) + (uint32_t)v13 * v14->f0x8_32)));
                                v22 = 3;
                                sub_145813db0(v11, v22);
                            }
                        }
                    }
                }
            } else {
                v23 = 3;
                sub_145813db0(v11, v23);
            }
        }
    }
    v24 = v1->f0x9c_32;
    v25 = (struct s_14529f360_0 *)sub_144dd79f0(v24);
    if (v25 == NULL) {
        return;
    }
    v26 = (void *)sub_144d9f7c0(v24);
    v27 = (struct s_14304e4c0_35 *)sub_144edcaf0(v26);
    *(uint64_u *)local_8c8 = v27->f0x0_64;
    *(uint64_u *)&local_8c8[8] = v27->f0x8_64;
    v28 = a1->f0x180_32;
    if ((int32_t)(v28 & 0x7fffffff) < 2139095040) {
        v29 = v24;
        v30 = v28;
    } else if (a1->f0x188_8 != 1) {
        v31 = (struct s_14304e4c0_36 *)sub_145033e90(v26);
        local_868 = *(uint128_t *)v31;
        v32 = v31->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_868, v32, 1,   &v30);
        v29 = v24;
    } else {
        v33 = *(uint64_u *)&g_146df5b88;
        v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
        *(uint64_u *)&g_146df5b88 = v34;
        v29 = v1->f0x9c_32;
        v30 = insert128(0x38b4f615, as_u32(f32_fma((float)(int32_t)((uint32_t)v34 & 0x7fff), 8.628905e-5f, -1.4137167f)), 0, 32);
    }
    v35 = (struct s_14304e4c0_37 *)sub_144e63d10(v29);
    if (v35 == NULL) {
        v36 = 0;
    } else {
        v37 = (struct s_14304e4c0_38 *)v35->f0x860_64;
        if (v37 == NULL) {
            sub_144e40a00(v35, local_738);
            v36 = v_fsub32x4(*(uint128_t *)local_738, *(uint128_u *)(((char *)((void *)v35)) + 2096));
        } else if ((v37->f0x1d_8 & 2) == 0) {
            sub_144e40a00(v35, local_738);
            v36 = v_fsub32x4(*(uint128_t *)local_738, *(uint128_u *)(((char *)((void *)v35)) + 2096));
        } else {
            v38 = v35->f0x688_64;
            local_8d0 = 0xffffffff00000000;
            *(uint64_u *)local_738 = v38;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v39);
            v40 = (uint32_t)(uint16_t)v39 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v35))->vf47(local_738, &local_8d0, v40) == 0) {
                sub_144e40a00(v35, local_738);
                v36 = v_fsub32x4(*(uint128_t *)local_738, *(uint128_u *)(((char *)((void *)v35)) + 2096));
            } else {
                sub_144e40a00(v35, local_738);
                local_878 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_878, &local_7c8);
                v41 = local_8d0;
                local_888 = local_7c8;
                sub_14551dd20(v41, local_3d8, &local_888, v40);
                v36 = v_fsub32x4(*(uint128_t *)local_738, *(uint128_u *)local_3d8);
            }
        }
    }
    local_898 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_898, &local_8b8);
    v42 = *(uint128_t *)(((char *)((void *)a1)) + 368);
    v43 = local_8b8;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v44 = v_fsub32x4(v42, v43);
    } else {
        v44 = v_fmul32x4(v36, u128(0x3e8000003e800000, 0x3e8000003e800000));
    }
    v45 = v_fmul32x4(v44, v44);
    v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
    v47 = as_f32(rsqrtss(as_u32(v46)));
    if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v46) & as_u32(f32_fma(f32_fma(v47 * v47 * v46, -0.5f, 0.5f), v47, v47) * v46)) >= 1.5f)) {
        v48 = (struct s_14304e4c0_39 *)sub_144e2c880(v26);
        local_8a8 = *(uint128_t *)v48;
        v49 = v48->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_8a8, v49, 1,   &v50);
        v51 = (uint32_t)v50;
        v52 = (uint128_t)as_u32(as_f32((uint32_t)v50) * 0.63661975f);
        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v54 = (v53 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v55 = v_ftosi_rtz32x4(v_fadd32x4(v53, v54));
        v56 = v_sitof32x4(v55);
        v57 = v_fmuladd32x4(v56, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v56, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v51, v51, 0, 0, 0, 0)));
        v58 = v_fmul32x4(v57, v57);
        v59 = v_fmuladd32x4(v_fmul32x4(v58, v57), v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v57);
        v60 = v55 & u128(0x100000001, 0x100000001);
        v61 = v_fmuladd32x4(v58, v_fmuladd32x4(v58, v_fmuladd32x4(v58, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v62 = v_select32x4(v_eq32x4(v60, 0), v59, v61);
        v63 = v_select32x4(v_sub32x4(0, v60), v59, v61);
        v64 = v_select32x4(v_eq32x4(v_sub32x4(v55, v_eq32x4(v54, v54)) & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
        v65 = v_fmul32x4(v_select32x4(v_eq32x4(v55 & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3fc0000000000000);
        v66 = v_fmul32x4(v_shuffle32x4(v64, v64, 1, 0, 7, 7), 0x3fc00000);
        v67 = v_fadd32x4(v65, v66);
        v44 = v_shuffle32x4(v_shuffle32x4(v67, v67, 0, 0, 6, 5), v_fsub32x4(v66, v65), 5, 1, -1, 3);
    }
    local_848 = v_fadd32x4(v43, v44);
    sub_14304f4e0(local_858, v1, &local_848, &local_8b8);
    v68 = ((char *)(v26)) + 8144;
    sub_1409d4f50(((struct s_140030170_0 *)(v68)), 1);
    ((void (*)(FD_ANYARGS))sub_140bd3520)(v68, 1);
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_3d8))->ctor(((struct s_140007b80_0 *)(local_8c8)), local_858);
    *(uint32_u *)&local_1e8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_1c8)));
    v69 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_1c8[112] = 0;
    *(uint64_u *)&local_1c8[136] = v69;
    *(uint64_u *)&local_1c8[120] = 0;
    *(uint32_u *)&local_1c8[160] = 0xbf800000;
    *(uint32_u *)&local_1c8[152] = 0;
    *(uint8_t *)&local_1c8[176] = 0;
    *(uint8_t *)&local_1c8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_1e8)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_1e8)), v30);
    *(uint8_t *)&local_1c8[236] = 0;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_738))->ctor_9(((struct s_1411f3b50_1 *)(local_3d8)));
    sub_140f20540(v25, ((struct class_1461bf888 *)(&local_7c8)), ((struct class_14641c458 *)(local_738)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 432)), ((struct class_1461bf888 *)(&local_7c8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_738))->dtor();
    *(ptr_u *)local_3d8 = (void *)&g_1466e5460;
    v70 = (struct s_1450cb0e0_0 *)local_c0;
    if (v70 != NULL) {
        sub_1450cb0e0(v70, &local_c0);
    }
    local_c0 = 0;
    v71 = (struct s_1450cb0e0_0 *)local_c8;
    if (v71 != NULL) {
        sub_1450cb0e0(v71, &local_c8);
    }
    return;
}

int32_t sub_14304ec40(struct class_1463be8d0 *a1)
{
    struct s_14304ec40_33 *v1;
    struct s_14529f360_0 *v2;
    uint32_t v3;
    float v4, v6, v7;
    uint64_t v5;
    struct s_14304ec40_37 *v8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14304ec40_33 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 432))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8);
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
    }
    v4 = a1->f0xd4_f32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768;
    if (v4 > *(float_u *)v5) {
        if ((uint8_t)sub_14173aab0(v1, 1, 0.05f, -1.0f) == 0) {
            v6 = a1->f0x184_f32;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = a1->f0x184_f32 + *(float_u *)v5;
            a1->f0x184_f32 = v7;
            v6 = v7;
        }
        if (v6 > 1.0f) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8);
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
    }
    v8 = (struct s_14304ec40_37 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v8 == NULL) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    sub_1409d4f50(((struct s_140030170_0 *)(((char *)((void *)v8)) + 8144)), 1);
    if (a1->f0x140_32 != 9) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    sub_14304f3f0(*(uint32_u *)(v8->f0x1fd0_64 + 156), v1);
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

void sub_14304edb0(struct class_1463be8d0 *a1)
{
    a1->f0x189_8 = 0;
    return;
}

void sub_14304edc0(struct class_1463be8d0 *a1)
{
    uint64_t v1;
    uint32_t v2, v6;
    struct s_14304edc0_34 *v3;
    struct s_14304edc0_37 *v4;
    struct s_14304edc0_39 *v5;
    struct s_1440d9ec0_0 *v7;
    uint8_t local_108[217];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_14304edc0_34 *)sub_144d9f7c0(v2);
    if (a1->f0x189_8 == 0) {
        if ((*(uint8_t *)(sub_144fa1860(v2) + 3648) & 4) != 0 || v3->f0x1bd0_32 == 2) {
            a1->f0x189_8 = 1;
        } else {
            v4 = (struct s_14304edc0_37 *)sub_144da10f0(v2);
            v5 = ((struct s_14006a130_0 *)(*(ptr_u *)(v4->f0x660_64 + 40)));
            if (v5 != NULL) {
                if ((v5->f0xd0_32 & 0x7ff) == 49) {
                    if (sub_144eb7510(((struct class_146628a10 *)(v4->f0x668_64)), 268) != 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v6 = v2;
                        } else {
                            sub_1455db994();
                            v6 = *(uint32_u *)v1;
                        }
                        v7 = (struct s_1440d9ec0_0 *)sub_1405295a0(v6);
                        if (v7 != NULL) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            *(uint64_u *)&local_108[208] = 0;
                            *(uint8_t *)&local_108[216] = 1;
                            *(uint64_u *)local_108 = 0x1ffff00000000;
                            *(uint8_t *)&local_108[8] = 0;
                            *(v256_u *)&local_108[12] = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_108[41] = 0;
                            *(uint64_u *)&local_108[56] = 0;
                            *(uint32_u *)&local_108[64] = 0;
                            *(v256_u *)&local_108[112] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_108[80] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_108[130] = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_108[168] = 0;
                            *(uint64_u *)&local_108[176] = 0x4cbebc2000000000;
                            *(uint32_u *)&local_108[184] = 0;
                            *(uint32_u *)&local_108[192] = 0xbf800000;
                            sub_1440d9ec0(v7, ((struct s_1440d9ec0_1 *)(local_108)));
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x189_8 == 1 && v3->f0x1bd0_32 != 2) {
        if ((*(uint8_t *)(sub_144fa1860(*(uint32_u *)v1) + 3648) & 4) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_14304ef80(struct class_1463be8d0 *a1)
{
    uint32_t v1, v4, v9;
    struct s_14304ef80_33 *v2;
    struct s_14304ef80_34 *v3;
    struct s_14304ef80_35 *v5;
    struct s_14304ef80_36 *v6;
    struct s_1446f02f0_0 *v7;
    uint128_t v8;
    float v10;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14304ef80_33 *)sub_144d9f7c0(v1);
    v3 = (struct s_14304ef80_34 *)sub_144f03110(v1);
    if (v3 != NULL) {
        v4 = v3->f0x50_32;
        if ((uint8_t)sub_14296bbb0(v4) != 0) {
            v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (struct s_14304ef80_36 *)sub_144da6540(*(uint32_u *)(v5->f0x0_64 + (v4 & 0x1ffff) * v5->f0x8_32 + 156));
            if (v6 == NULL) goto L_b6;
            v7 = (struct s_1446f02f0_0 *)v6->f0x2f8_64;
            if (v7 == NULL) goto L_b6;
            sub_1446f02f0(v7, 0.0f);
        }
    }
    v8 = *(uint64_u *)&g_14aaf3f98;
    local_38 = *(uint64_u *)&g_14aaf3fa0;
    local_28 = v8;
    sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v2)) + 5296)), &local_28, &local_38);
L_b6:
    v9 = v2->f0x149c_32;
    if (v9 != 0) {
        if (v9 == 5) {
            v10 = v2->f0x1490_f32;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10)) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
            }
        }
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
}

uint64_t sub_14304f080(uint32_t a1)
{
    struct s_14304f080_33 *v1;
    struct s_14304f080_34 *v2;
    uint32_t v3;

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_144da10f0(a1) + 1640)));
    v2 = ((struct class_1463c1270 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v1->f0x10_32 << 3) + 32)));
    v3 = v2->f0xd0_32 & 0x7ff;
    if (v3 != 268) {
        return   v3;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1456c8970)(v2, 2, 2)));
}

void sub_14304f0d0(struct class_1463be8d0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0xd4_f32 >= 1.5f) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8);
    }
    sub_144ecf9b0(); return;
}

void sub_14304f110(struct class_1463be8d0 *a1)
{
    uint32_t v1, v4, v5, v16;
    uint64_t v2, v7, v8, v11, v12, v13, v14, v17;
    struct s_14304f110_33 *v3;
    void *v6, *v9, *v18, *v19, *v20;
    struct s_14304f110_36 *v10;
    bool v15;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    uint32_t local_b3c;
    uint8_t local_b38[136];
    uint8_t local_aa8[400];
    uint8_t local_918[1664];
    uint8_t local_298[565];

    v1 = a1->f0x128_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x10_64;
    *(uint128_t *)local_b38 = 0;
    v8 = (uint32_t)v2 * v3->f0x8_32;
    *(uint64_u *)&local_b38[16] = 0;
    *(uint64_u *)&local_b38[24] = 0x3f80000000000000;
    *(uint128_t *)&local_b38[32] = 0;
    *(uint64_u *)&local_b38[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_b38[56] = 0x3f8000003f800000;
    *(uint128_t *)&local_b38[64] = 0;
    *(uint32_u *)&local_b38[80] = 0x1ffff;
    *(uint64_u *)&local_b38[84] = 0;
    *(uint16_u *)&local_b38[92] = 255;
    *(uint8_t *)&local_b38[94] = 0;
    *(uint64_u *)&local_b38[96] = 0x1ffff00000000;
    *(uint64_u *)&local_b38[104] = 0x1ffff;
    *(uint32_u *)&local_b38[112] = 0;
    *(uint64_u *)&local_b38[120] = 0x1ffff00000000;
    *(uint64_u *)&local_b38[128] = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(local_b38)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = ((char *)(v6)) + v8;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_b3c = 0;
    }
    sub_1406d2e80(((struct s_1406d2e80_0 *)(local_918)), ((void *)(v7)), ((struct s_1400016d0_33 *)(v9)), &local_b3c);
    sub_1406d5560(local_aa8, local_918);
    *(uint8_t *)&local_298[564] = *(uint8_t *)&local_298[564] | 9;
    sub_141db0e90(((struct s_1406d2d80_0 *)(local_aa8)), ((struct s_1437a3260_2 *)(local_b38)), 0x17aa88a0);
    if (*(uint64_u *)local_b38 != 0) {
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v11 = v10->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 == 0x1fffe) break;
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
            v15 = v11 == v14;
            if (v11 == v14) {
                v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                v17 = v10->f0x28_64 + v12;
                *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
                v18 = (void *)v10->f0x0_64;
                if (v18 == NULL) break;
                v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
                if (v10->f0x18_64 != 0) {
                    sub_14004c030(v10, v19);
                }
                ((struct class_1466605f0 *)((struct class_1466605f0 *)v19))->ctor(((struct s_144672600_2 *)(local_b38)), ((struct s_1400028d0_0 *)(local_298)), 1, 0);
                v20 = ((char *)(v19)) + 2714;
                *(uint8_t *)v20 = (*(uint8_t *)v20 & 0xfd) | (a1->f0x18b_8 << 1);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v19)), 0);
                goto L_b18;
            }
            v11 = v15 ? v11 : v14;
        }
        __trap("bp");
    }
L_b18:
    sub_14101e4e0(((struct s_14101e4e0_0 *)(local_918)));
    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_b38[8]));
    if (v21 != NULL) {
        sub_1450cb0e0(v21, &local_b38[8]);
    }
    *(uint64_u *)&local_b38[8] = 0;
    v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b38));
    if (v22 != NULL) {
        sub_1450cb0e0(v22, local_b38);
    }
    return;
}

void sub_14304f3b0(struct class_1463be8d0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 139) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8);
    }
    sub_144ecf9b0(); return;
}

void sub_14304f3f0(uint32_t a1, void *a2)
{
    struct s_140264ac0_0 *v1;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a1))));
    *(uint8_t *)local_30 = 1;
    sub_140264ac0(v1, 0x79529156, local_30, 4);
    *(ptr_u *)&local_30[8] = (void *)sub_14304f470;
    *(ptr_u *)local_30 = &local_38;
    local_38 = (uint64_t)a2;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    return;
}

uint64_t sub_14304f470(void *a1)
{
    uint64_t v1, v2, v5;
    struct s_14304f470_32 *v3;
    struct s_141564050_0 *v4;
    uint8_t local_68[32];
    uint8_t local_48[56];

    v1 = sub_14522cfb0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), local_48, 6);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = (struct s_14304f470_32 *)v1;
    do {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_68 + (v2 << 3) + 32)));
        if (v4 == NULL) goto continue_b6;
        v3 = (struct s_14304f470_32 *)sub_141564050(v4);
        if (v3 == NULL) goto continue_b6;
        v5 = v3->f0x7f0_64;
        if ((~(uint32_t)v5 & 0x480) != 0) {
            v3->f0x7f0_64 = v5 | 0x480;
        }
    continue_b6:
        v2 = v2 + 1;
    } while ((uint32_t)v1 != v2);
    return (uint64_t)v3;
}

void sub_14304f4e0(void *a1, struct s_14304f4e0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v5, v6, v9, v10, v12, v14, v15, v16, v17, v18, v19, v48, v49, v50, v51, v53, v55;
    float v3, v4, v21, v54;
    struct s_14304f4e0_32 *v7;
    uint32_t v8, v11, v27, v30, v31, v35, v36, v39, v40, v42, v45, v46, v56, v59, v60, v62, v65, v66;
    struct s_140373390_0 *v13;
    uint64_t v20, v22, v23, v24, v28, v37, v41, v43, v57, v61, v63;
    void *v25, *v26, *v32, *v47, *v52, *v67;
    struct s_14304f4e0_33 *v29;
    struct s_14304f4e0_34 *v33;
    struct s_14304f4e0_37 *v34;
    struct s_14304f4e0_39 *v38;
    struct s_14304f4e0_40 *v44;
    struct s_14304f4e0_35 *v58;
    struct s_14304f4e0_36 *v64;
    uint8_t local_368[56];
    uint32_t local_32c;
    uint8_t local_328[32];
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[24];
    uint8_t local_290[24];
    uint8_t local_278[24];
    uint8_t local_260[68];
    uint8_t local_218[112];
    uint8_t local_1a8[260];

    *(ptr_u *)&local_368[48] = a4;
    *(uint32_u *)&local_1a8[256] = 0;
    *(uint64_u *)local_260 = 0;
    *(uint8_t *)&local_1a8[101] = 0;
    *(uint8_t *)&local_1a8[133] = 0;
    *(uint8_t *)&local_1a8[165] = 0;
    *(uint8_t *)&local_1a8[197] = 0;
    *(uint8_t *)&local_1a8[229] = 0;
    *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1a8[48] = 0xffffffff;
    *(v256_u *)&local_1a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_260[24] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_260[56] = 0;
    *(uint8_t *)&local_260[60] = 1;
    *(uint32_u *)&local_260[64] = 0xffffffff;
    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a4);
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = (uint128_t)as_u32(v4 * -0.5f * f32_fma(v4, v3 * v4, -3.0f));
    v6 = v3 > 1e-12f;
    v7 = (struct s_14304f4e0_32 *)sub_145238d70(a2->f0x9c_32);
    *(uint64_u *)&local_260[8] = v7->f0x58_64;
    *(uint32_u *)&local_260[16] = v7->f0x60_32;
    local_2b8 = *(uint128_t *)a3;
    local_2c8 = v_select32x4(v_shl32x4(v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v1), 0x3f800000);
    v8 = (uint32_t)sub_1411f2c80(&local_2b8, &local_2c8, ((struct s_1403aba90_2 *)(local_260)), ((struct s_1403aba90_3 *)(local_1a8)));
    if (v8 == 1) {
        v9 = *(uint128_t *)*(uint64_u *)&local_368[48];
        v10 = v_fadd32x4(v9, v1);
    } else if (v8 != 0) {
        v9 = *(uint128_t *)*(uint64_u *)&local_368[48];
        v10 = v_fmuladd32x4(v1, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v9);
    } else {
        v10 = *(uint128_t *)local_1a8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0) {
            v9 = *(uint128_t *)*(uint64_u *)&local_368[48];
        } else {
            v9 = *(uint128_t *)*(uint64_u *)&local_368[48];
            v10 = v_fmuladd32x4(v1, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v9);
        }
    }
    v11 = a2->f0x9c_32;
    v12 = v_fsub32x4(v10, v9);
    v13 = (struct s_140373390_0 *)sub_144f20050(v11);
    if (v13 == NULL) {
        *(uint128_t *)a1 = v_fadd32x4(v9, v12);
        return;
    }
    v14 = v_fmul32x4(v12, v12);
    *(ptr_u *)&local_328[24] = a1;
    v15 = v_shuffle32x4(v14, 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v12);
    sub_1411f6c50(((struct s_140064f50_2 *)(local_2a8)), v11);
    sub_140373390(v13, ((struct s_140064f50_2 *)(local_290)));
    sub_145454950(((struct s_145454950_0 *)(v13)), ((struct s_140cac2c0_32 *)(local_278)));
    v20 = 0;
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    do {
        v22 = (uint64_t)local_368 + v20 * 24;
        v23 = v22 + 192;
        v24 = v22 + 208;
        v25 = *(ptr_u *)v24;
        v26 = *(ptr_u *)(v22 + 200);
        for (;;) {
            if (__builtin_expect(!!(v26 == v25), 0)) {
                *(ptr_u *)v23 = v26;
                break;
            }
            v27 = *(uint32_u *)v26;
            v28 = (uint64_t)v27 & 0x1ffff;
            if (v28 == 0x1ffff) goto continue_14304f7c9;
            v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
            if (v29 == NULL) goto continue_14304f7c9;
            v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
            if (((v30 >> 17) & 0x3ff) != v27 >> 22) goto continue_14304f7c9;
            v31 = v29->f0x30_32;
            if ((v30 & v31) != v31) goto continue_14304f7c9;
            v32 = (void *)v29->f0x0_64;
            if (v32 == NULL) goto continue_14304f7c9;
            *(ptr_u *)v23 = v26;
            v33 = ((struct s_140001440_32 *)(((char *)(v32)) + (uint32_t)v28 * v29->f0x8_32));
            for (;;) {
                if (v20 == 0) {
                    for (;;) {
                        v34 = (struct s_14304f4e0_37 *)sub_144fbbe70(v33->f0x9c_32);
                        if (v34 == NULL || (v35 = *(uint32_u *)(v34->f0x40_64 + 52), ((uint8_t)v35 & ((v35 & 0x280000) != 0x80000)) != 0)) break;
                        v26 = ((char *)(v26)) + 4;
                        for (;;) {
                            if (__builtin_expect(!!(v26 == v25), 1)) {
                                *(ptr_u *)v23 = v26;
                                goto break_b56;
                            }
                            v36 = *(uint32_u *)v26;
                            v37 = (uint64_t)v36 & 0x1ffff;
                            if (v37 != 0x1ffff) {
                                v38 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                                if (v38 != NULL) {
                                    v39 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                                    if (((v39 >> 17) & 0x3ff) == v36 >> 22) {
                                        v40 = v38->f0x30_32;
                                        if ((v39 & v40) != v40) {
                                            v41 = 0;
                                            goto continue_b48;
                                        }
                                        v41 = (uint32_t)v37 * v38->f0x8_32 + v38->f0x0_64;
                                        goto continue_b48;
                                    }
                                }
                            }
                            v41 = 0;
                        continue_b48:
                            if (__builtin_expect(!!(v41 == 0), 1)) {
                                v26 = ((char *)(v26)) + 4;
                            } else {
                                break;
                            }
                        }
                        *(ptr_u *)v23 = v26;
                        v42 = *(uint32_u *)v26;
                        v43 = (uint64_t)v42 & 0x1ffff;
                        if (v43 == 0x1ffff) goto break_b56;
                        v44 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3))));
                        if (v44 == NULL) goto break_b56;
                        v45 = *(uint32_u *)(v44->f0x28_64 + (v43 << 2));
                        if (((v45 >> 17) & 0x3ff) != v42 >> 22) goto break_b56;
                        v46 = v44->f0x30_32;
                        if ((v45 & v46) != v46) goto break_b56;
                        v47 = (void *)v44->f0x0_64;
                        if (v47 == NULL) goto break_b56;
                        v33 = ((struct s_140001440_32 *)(((char *)(v47)) + (uint32_t)v43 * v44->f0x8_32));
                    }
                }
                local_2e8 = *(uint128_t *)(((char *)((void *)v33)) + 112);
                sub_144dc3790(&local_2e8, &local_2d8);
                v48 = local_2d8;
                v49 = v_fsub32x4(v48, *(uint128_u *)*(uint64_u *)&local_368[48]);
                v50 = v_fmul32x4(v49, v19);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > 0.0f && (v51 = v_fmul32x4(v49, v49), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) > v21)) {
                    *(uint32_u *)local_328 = 0x3f000000;
                    local_32c = (uint32_t)(v48 >> 64);
                    sub_141b8c520(((struct s_14521eb60_0 *)(local_218)), v33, &local_32c, local_328, 0, 0);
                    v52 = *(ptr_u *)&local_368[48];
                    *(uint128_t *)local_328 = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0);
                    v53 = *(uint128_t *)v52;
                    local_308 = v_fadd32x4(v53, v12);
                    local_2f8 = v53;
                    if ((uint8_t)sub_142cf0b00(local_218, ((struct s_140005030_32 *)(&local_2f8)), &local_308, local_328) == 0) {
                        v54 = *(float_u *)local_328;
                        v55 = (uint128_t)as_u32(0.9f * v54);
                        v21 = v54 * v54;
                        v12 = v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v19);
                    }
                    v26 = *(ptr_u *)v23;
                    v25 = *(ptr_u *)v24;
                }
                v26 = ((char *)(v26)) + 4;
                for (;;) {
                    if (__builtin_expect(!!(v26 == v25), 0)) {
                        *(ptr_u *)v23 = v26;
                        goto break_b56;
                    }
                    v56 = *(uint32_u *)v26;
                    v57 = (uint64_t)v56 & 0x1ffff;
                    if (v57 != 0x1ffff) {
                        v58 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v56 >> 17) & 0x1f) << 3))));
                        if (v58 != NULL) {
                            v59 = *(uint32_u *)(v58->f0x28_64 + (v57 << 2));
                            if (((v59 >> 17) & 0x3ff) == v56 >> 22) {
                                v60 = v58->f0x30_32;
                                if ((v59 & v60) != v60) {
                                    v61 = 0;
                                    goto continue_b31;
                                }
                                v61 = (uint32_t)v57 * v58->f0x8_32 + v58->f0x0_64;
                                goto continue_b31;
                            }
                        }
                    }
                    v61 = 0;
                continue_b31:
                    if (v61 == 0) {
                        v26 = ((char *)(v26)) + 4;
                    } else {
                        break;
                    }
                }
                *(ptr_u *)v23 = v26;
                v62 = *(uint32_u *)v26;
                v63 = (uint64_t)v62 & 0x1ffff;
                if (v63 == 0x1ffff) goto break_b56;
                v64 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v62 >> 17) & 0x1f) << 3))));
                if (v64 == NULL) goto break_b56;
                v65 = *(uint32_u *)(v64->f0x28_64 + (v63 << 2));
                if (((v65 >> 17) & 0x3ff) != v62 >> 22) goto break_b56;
                v66 = v64->f0x30_32;
                if ((v65 & v66) != v66) goto break_b56;
                v67 = (void *)v64->f0x0_64;
                if (v67 == NULL) goto break_b56;
                v33 = ((struct s_140001440_32 *)(((char *)(v67)) + (uint32_t)v63 * v64->f0x8_32));
            }
        continue_14304f7c9:
            v26 = ((char *)(v26)) + 4;
        }
    break_b56:
        v20 = v20 + 1;
    } while (v20 != 3);
    v9 = *(uint128_t *)*(uint64_u *)&local_368[48];
    a1 = *(ptr_u *)&local_328[24];
    *(uint128_t *)a1 = v_fadd32x4(v9, v12);
    return;
}
