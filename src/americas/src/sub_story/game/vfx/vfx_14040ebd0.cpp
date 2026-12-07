#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/script/script_140334100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_1404da710.h"
#include "americas/src/sub_story/game/audio/audio_1405c7d50.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/physics/physics_140655f90.h"
#include "americas/src/sub_story/game/camera/camera_14082c910.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/scene/scene_14095c4a0.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/network/network_141712360.h"
#include "americas/src/sub_story/game/text/text_14188ee20.h"
#include "americas/src/sub_story/game/network/network_141952c80.h"
#include "americas/src/sub_story/game/control/control_141bbd220.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc4d80.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc4e90.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc4f60.h"
#include "americas/src/sub_story/game/peds/peds_142789af0.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/script/script_142aff900.h"
#include "americas/src/sub_story/game/script/script_142aff910.h"
#include "americas/src/sub_story/game/script/script_142affb40.h"
#include "americas/src/sub_story/game/script/script_142affe20.h"
#include "americas/src/sub_story/game/script/script_142affe40.h"
#include "americas/src/sub_story/game/script/script_142b004b0.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144edf270.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/peds/peds_145059410.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_1452588f0.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/streaming/streaming_145258af0.h"
#include "americas/src/sub_story/game/network/network_1452d2e60.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1453481f0.h"
#include "americas/src/sub_story/game/audio/audio_145469090.h"
#include "americas/src/sub_story/game/peds/peds_145475f90.h"
#include "americas/src/sub_story/game/script/script_1454b2fb0.h"
#include "americas/src/sub_story/game/peds/peds_1454bfc10.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4420.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bd9f0.h"

void sub_14040ebd0(uint64_t a1, struct s_14040ebd0_1 *a2)
{
    struct s_14040ec60_0 *v1;
    struct s_14040ebd0_32 *v2;
    uint64_t v3, v4;
    uint8_t local_48[32];

    v1 = (struct s_14040ec60_0 *)a2->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14040ebd0_32 *)sub_140655950(a2->f0x38_32);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 55)));
        if (v3 != 0) {
            v4 = sub_14040ec50(*(uint32_u *)(a2->f0x30_64 + 16));
            if (v4 != 0) {
                *(uint64_u *)local_48 = v4;
                *(ptr_u *)&local_48[8] = v2;
                *(uint64_u *)&local_48[16] = v3;
                *(uint64_u *)&local_48[24] = a1;
                sub_14040ec60(v1, ((struct s_14040ec60_1 *)(local_48)));
            }
        }
    }
    return;
}

uint64_t sub_14040ec50(uint32_t a1)
{
    return ((uint64_t)(sub_1450fb340(a1)));
}

void sub_14040ec60(struct s_14040ec60_0 *a1, struct s_14040ec60_1 *a2)
{
    struct s_14040ec60_32 *v1, *v7, *v15, *v24;
    uint32_t v2;
    uint64_t v3, v5, v6, v8, v10, v14, v20, v25;
    void *v4;
    struct s_14040ec60_33 *v9, *v13;
    uint128_t v11, v12, v16, v17, v19, v21, v22;
    float v18;
    uint8_t v23;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14040ec60_32 *)a2->f0x10_64;
    if (__builtin_expect(!!(v1->f0x24_8 == 1), 0)) {
        v2 = a1->f0xc_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = (uint64_t)v2 << 5;
            v4 = ((char *)((void *)a1)) + 16;
            v5 = 0;
            do {
                if (*(uint8_t *)(((char *)((void *)a1)) + v5 + 44) == 1) {
                    sub_140410740(a1, ((struct s_140410740_1 *)(((char *)(v4)) + v5)));
                }
                v5 = v5 + 32;
            } while (v3 != v5);
            v1 = (struct s_14040ec60_32 *)a2->f0x10_64;
        }
        if (v1->f0x25_8 != 0) goto L_b4;
    }
    if (a1->f0x121_8 != 0) {
        return;
    }
    if ((uint8_t)sub_14040ef80(v1->f0xc_32, v1->f0x14_32) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_14040efb0(v1) != 0), 0)) {
            a1->f0x121_8 = 1;
            return;
        }
    }
L_b4:
    v6 = sub_14040ef90(a2);
    local_48 = *(uint128_t *)(a2->f0x0_64 + 112);
    sub_144dc3790(&local_48, &local_108);
    v7 = (struct s_14040ec60_32 *)a2->f0x10_64;
    if ((uint8_t)v6 == 0 || v7->f0x20_8 != 1) {
        v8 = (uint64_t)&local_48;
    } else {
        v9 = (struct s_14040ec60_33 *)a2->f0x8_64;
        local_e8 = local_108;
        v10 = v9->f0x18_64;
        if (v10 == 0) {
            v8 = (uint64_t)&local_48;
        } else {
            v11 = *(uint128_t *)(((char *)((void *)v9)) + 144);
            v12 = local_e8;
            local_68 = *(uint128_t *)(((char *)((void *)v9)) + 160);
            local_58 = v11;
            local_78 = v12;
            local_88 = v12;
            if (__builtin_expect(!!((uint8_t)sub_144ea88c0(&local_58, &local_68, &local_78, &local_88) != 0), 0)) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v10, 8))(v10, &local_e8, &local_78, &local_88)   != 0), 1)) {
                    sub_1456bd9f0(a1, a2);
                    return;
                }
                v7 = (struct s_14040ec60_32 *)a2->f0x10_64;
                v8 = __clobbered_rcx;
            } else {
                v8 = (uint64_t)&local_58;
            }
        }
    }
    v13 = (struct s_14040ec60_33 *)a2->f0x8_64;
    if (__builtin_expect(!!(v7->f0x30_f32 > 0.0f), 0)) {
        v8 = v13->f0x18_64;
        if (v8 == 0) {
            v14 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 13))(v8, &local_108, &local_d8)   == 0) {
            v8 = __clobbered_rcx;
            v14 = 0;
        } else {
            v15 = (struct s_14040ec60_32 *)a2->f0x10_64;
            v16 = v_fsub32x4(local_108, local_d8);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v15->f0x30_f32;
            v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v14 = ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)(v18 * v18 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))));
            v8 = __clobbered_rcx;
        }
    } else {
        local_f8 = local_108;
        v20 = v13->f0x18_64;
        if (v20 == 0) {
            v14 = 0;
        } else {
            v21 = *(uint128_t *)(((char *)((void *)v13)) + 144);
            v22 = local_f8;
            local_a8 = *(uint128_t *)(((char *)((void *)v13)) + 160);
            local_98 = v21;
            local_b8 = v22;
            local_c8 = v22;
            if (__builtin_expect(!!((uint8_t)sub_144ea88c0(&local_98, &local_a8, &local_b8, &local_c8) != 0), 0)) {
                v14 = VCALL(v20, 8)(v20, &local_f8, &local_b8, &local_c8);
                v8 = __clobbered_rcx;
            } else {
                v8 = (uint64_t)&local_98;
                v14 = 0;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x120_8 != (uint8_t)v14), 0)) {
        if (__builtin_expect(!!((uint8_t)v14 == 0), 1)) {
            sub_140655f90(a1);
            v8 = __clobbered_rcx;
        } else {
            sub_1404109b0(a1, ((struct s_1404109b0_1 *)(a2->f0x10_64)));
            v8 = __clobbered_rcx;
        }
    }
    if (a1->f0x120_8 != 1) {
        return;
    }
    v23 = (uint8_t)sub_140005970((v8 & 0xffffffffffffff00) | *(uint8_t *)(a2->f0x10_64 + 36));
    sub_14040f110(a1, (uint8_t)v6 | v23);
    if (__builtin_expect(!!(v23 != 0), 0)) {
        v24 = (struct s_14040ec60_32 *)a2->f0x10_64;
        a1->f0x122_8 = (uint8_t)sub_14040f0d0(a1, v24->f0x34_32);
        v25 = sub_140410700(v24->f0x24_8, ((struct s_14040f1d0_34 *)(a2->f0x18_64)));
    } else {
        if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
            return;
        }
        v25 = sub_14040f0d0(a1, *(uint32_u *)(a2->f0x10_64 + 52));
    }
    if ((uint8_t)v25 == 0) {
        return;
    }
    sub_1456bd9f0(a1, a2);
    return;
}

int8_t sub_14040ef80(uint32_t a1, uint32_t a2)
{
    return (a1 | a2) != 0;
}

int8_t sub_14040ef90(struct s_14040f1d0_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_14040f1d0(a1) == 0;
    return v1;
}

int8_t sub_14040efb0(struct s_14040efb0_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5, v6, v7;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        rax = sub_14040f010(v1);
        if (__builtin_expect(!!((uint8_t)rax == 0), 1)) {
            return 0;
        }
    }
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = ((uint64_t)v2 << 2) - 4;
    v5 = 0;
    for (;;) {
        v6 = sub_14040f010(*(uint32_u *)(((char *)(v3)) + v5));
        if ((uint8_t)v6 == 0) {
            return v6;
        }
        v7 = v5 + 4;
        if (__builtin_expect(!!(v4 == v5), 1)) {
            return v6;
        }
        v5 = v7;
    }
}

int8_t sub_14040f010(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15;
    void *v2, *v7, *v10, *v14;
    uint128_t v4, v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149e25070;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e25078;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 3344;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 208) != a1) goto continue_14040f083;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                v14 = ((char *)(v2)) + (uint64_t)(v13 >> 4) * 3344;
                return *(uint8_t *)(((char *)(v14)) + (uint64_t)(v12 & 0xf) * 208 + 40) & 1;
            continue_14040f083:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

int8_t sub_14040f0d0(struct s_14040f0d0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2, v3;
    uint64_t v4, v5;

    v1 = a1->f0xc_32;
    v2 = a2 == 1;
    v3 = v2;
    if (v1 == 0) {
        return 1;
    }
    v4 = (uint64_t)v1 << 5;
    v5 = 0;
    do {
        if (*(uint8_t *)(((char *)((void *)a1)) + v5 + 45) != v2) {
            v3 = a2 != 1;
            break;
        }
        v5 = v5 + 32;
    } while (v4 != v5);
    return v3;
}

void sub_14040f110(struct s_14040f110_0 *a1, uint8_t a2)
{
    uint32_t v1, v9, v10, v11, v12;
    uint64_t v2, v3, v8;
    void *v4;
    struct s_14040f110_32 *v5;
    struct s_144edf270_0 *v6;
    uint8_t v7;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 5;
    if (a2 == 0) {
        v3 = 0;
        for (;;) {
            v4 = ((char *)((void *)a1)) + v3;
            *(uint32_u *)(((char *)(v4)) + 40) = 0;
            *(uint8_t *)(((char *)(v4)) + 45) = 0;
            v3 = v3 + 32;
            if (v2 == v3) {
                return;
            }
        }
    }
    v5 = ((struct s_14040f110_32 *)(((char *)((void *)a1)) + 16));
    do {
        v6 = (struct s_144edf270_0 *)v5->f0x0_64;
        if (v6 == NULL) {
            v5->f0x18_32 = 0;
            v7 = 0;
        } else if ((uint8_t)sub_1454b2fb0(v6) == 0) {
            v5->f0x18_32 = 0;
            v7 = 0;
        } else {
            v8 = sub_144edf270(v6);
            if ((int32_t)v8 >= (int32_t)v5->f0x10_32) {
                if (__builtin_expect(!!(v5->f0x1c_8 == 1), 0)) {
                    if ((uint8_t)sub_140410740(a1, ((struct s_140410740_1 *)(v5))) == 0) {
                        v5->f0x18_32 = 0;
                        v7 = 0;
                        goto L_b7;
                    }
                }
                v9 = v5->f0x18_32;
                v10 = *(uint32_u *)&g_14abbef40;
                if (v9 - 1 >= v10) {
                    v5->f0x18_32 = v10;
                    v11 = v10;
                } else {
                    v11 = v9;
                }
                v12 = v10 - v11;
                if (v12 < v5->f0x14_32) goto continue_b8;
                v7 = 1;
            } else {
                v5->f0x18_32 = 0;
                v7 = 0;
            }
        }
    L_b7:
        v5->f0x1d_8 = v7;
    continue_b8:
        v5 = ((struct s_14040f110_32 *)(((char *)((void *)v5)) + 32));
        v2 = v2 - 32;
    } while (v2 != 0);
    return;
}

int32_t sub_14040f1d0(struct s_14040f1d0_0 *a1)
{
    struct s_14040f1d0_33 *v1;
    uint32_t v2, v3, v5, v7, v9, v10, v13, v15, v16, v17, v18, v19, v21, v23, v24, v27, v29, v30, v31,
        v33, v35, v38;
    uint64_t v4, v36, v40, v41;
    void *v6, *v11, *v14, *v20, *v25, *v28, *v32, *v39;
    uint128_t v8, v12, v22, v26;
    struct s_14040f1d0_35 *v34;
    struct s_14040f1d0_36 *v37;
    uint32_t local_164;
    uint64_t local_160;
    uint128_t local_158;
    uint8_t local_140;
    uint8_t local_128[258];

    v1 = (struct s_14040f1d0_33 *)a1->f0x10_64;
    v2 = v1->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_14040f680(v2) != 0), 0)) {
        v3 = 10;
    } else if ((uint8_t)sub_14040f640(((void *)(*(uint64_u *)(a1->f0x18_64 + 152))), v2) == 0) {
        v3 = 3;
    } else {
        if (v1->f0x50_32 != 0 || v1->f0x54_32 != 0 || v1->f0x58_32 != 0 || v1->f0x5c_32 != 0) {
            local_158 = *(uint128_u *)&v1->f0x50_32;
            sub_145258940(&local_158, &local_160);
            v4 = local_160;
            v5 = *(uint32_u *)&g_14a922d08;
            if (v5 != 0) {
                v6 = *(ptr_u *)&g_14a922d10;
                v7 = v5 - 1;
                v8 = (uint8_t)v4 & 0x7f;
                v9 = (uint32_t)v4 >> 7;
                for (;;) {
                    v10 = v9 & v7;
                    v11 = ((char *)(v6)) + (uint64_t)v10 * 272;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = ((char *)(v11)) + 16;
                        v15 = (uint16_t)v13;
                        for (;;) {
                            v16 = ctz32(v15);
                            if (*(uint64_u *)(((char *)(v14)) + (v16 << 4)) == v4) {
                                v17 = (v10 << 4) | v16;
                                if (v17 == -1) goto break_b23;
                                if (*(uint64_u *)(((char *)(v6)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24) != 0) goto L_b6;
                                goto break_b23;
                            }
                            v18 = (v15 - 1) & v15;
                            if (v18 == 0) break;
                            v15 = v18;
                        }
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                    v9 = v10 + 1;
                }
            }
        break_b23:
            v19 = *(uint32_u *)&g_14a922c08;
            if (v19 != 0) {
                v20 = *(ptr_u *)&g_14a922c10;
                v21 = v19 - 1;
                v22 = (uint8_t)v4 & 0x7f;
                v23 = (uint32_t)v4 >> 7;
                for (;;) {
                    v24 = v23 & v21;
                    v25 = ((char *)(v20)) + (uint64_t)v24 * 272;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v27 != 0) {
                        v28 = ((char *)(v25)) + 16;
                        v29 = (uint16_t)v27;
                        do {
                            v30 = ctz32(v29);
                            if (*(uint64_u *)(((char *)(v28)) + (v30 << 4)) != v4) goto continue_14040f513;
                            v31 = (v24 << 4) | v30;
                            if (v31 == -1) goto L_b6;
                            v32 = *(ptr_u *)(((char *)(v20)) + (uint64_t)(v31 >> 4) * 272 + ((v30 & 0xf) << 4) + 24);
                            if (v32 == NULL) goto L_b6;
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            }
                            sub_14040f6d0(((struct s_140410080_0 *)(local_128)), v32, 0);
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                sub_1455db994();
                            }
                            local_164 = 1;
                            sub_145258af0(((struct s_1407ba790_0 *)(&local_140)), ((struct s_14040f7e0_0 *)(local_128)), &local_164);
                            if (local_140 == 1) {
                                v1 = (struct s_14040f1d0_33 *)a1->f0x10_64;
                                goto L_b6;
                            }
                            return 4;
                        continue_14040f513:
                            v33 = (v29 - 1) & v29;
                            v29 = v33;
                        } while (v29 != 0);
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                    v23 = v24 + 1;
                }
            }
        }
    L_b6:
        if (v1->f0x22_8 == 1) {
            if (*(uint8_t *)(a1->f0x18_64 + 208) != 1) {
                return 5;
            }
        }
        v34 = (struct s_14040f1d0_35 *)a1->f0x0_64;
        if (__builtin_expect(!!(v34->f0x30_8 == 3), 1)) {
            v35 = v34->f0x9c_32;
            v36 = sub_144ef6280(v35);
            if (v36 != 0) {
                if ((*(uint8_t *)(v36 + 111) & 8) != 0 || (*(uint8_t *)(v36 + 251) & 8) != 0) {
                    return 7;
                }
            }
            if (__builtin_expect(!!(v1->f0x21_8 == 0), 1)) {
                v37 = (struct s_14040f1d0_36 *)sub_144dd7540(v35);
                if (v37 != NULL && (v37->f0x10_8 & 0x20) != 0 && v37->f0x898_64 != 0) {
                    return 8;
                }
            }
        }
        if (v1->f0x28_64 != 0) {
            *(uint16_u *)local_128 = 0;
            *(uint8_t *)&local_128[2] = 1;
            *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_128[72] = 0;
            *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_128[112] = 0;
            *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_128, 0, v34);
            if (__builtin_expect(!!((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(a1->f0x10_64 + 40))), ((struct s_1400704c0_1 *)(local_128))) == 0), 1)) {
                return 9;
            }
            v1 = (struct s_14040f1d0_33 *)a1->f0x10_64;
        }
        if (__builtin_expect(!!((uint8_t)sub_14040f660(v1->f0xc_32) != 0), 0)) {
            return 2;
        }
        v38 = v1->f0x14_32;
        if (v38 == 0) {
            return 0;
        }
        v39 = (void *)v1->f0x18_64;
        v40 = (uint64_t)v38 << 2;
        v41 = 0;
        for (;;) {
            if ((uint8_t)sub_14040f660(*(uint32_u *)(((char *)(v39)) + v41)) != 0) break;
            v41 = v41 + 4;
            if (__builtin_expect(!!(v40 == v41), 1)) {
                return 0;
            }
        }
        v3 = 2;
    }
    return v3;
}

int8_t sub_14040f640(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 6), 0)) {
        return 0;
    }
    return !((*(uint32_u *)a1 >> (a2 & 0x1f)) & 1);
}

int8_t sub_14040f660(uint32_t a1)
{
    struct s_14040f660_32 *v1;
    uint8_t v2;

    v1 = (struct s_14040f660_32 *)sub_142f04fe0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x10_8 & 2) >> 1;
    }
    return v2;
}

int8_t sub_14040f680(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;
    uint32_t local_14;

    sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_14);
    v1 = ((uint64_t)(sub_14040f700(local_14)));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint32_u *)(v1 + ((uint64_t)(a1 >> 5) << 2));
        v3 = (v2 >> (a1 & 0x1f)) & 1;
    } else {
        v3 = 0;
    }
    return v3;
}

struct s_140410080_0 *sub_14040f6d0(struct s_140410080_0 *a1, void *a2, uint32_t a3)
{
    sub_140410080(a1);
    sub_1452588f0(((struct s_14040f7e0_0 *)(a1)), a2, a3);
    return a1;
}

void *sub_14040f700(uint32_t a1)
{
    uint32_t v1, v3, v7, v9, v10, v11, v14, v15, v16, v17, v18;
    void *v2, *v8, *v12;
    uint64_t v4;
    uint128_t v5, v13;
    struct s_14040f700_32 *v6;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149e25434;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e25438;
    v4 = ((uint64_t)v1 << 4) + (uint64_t)v2;
    v3 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    do {
        v6 = ((struct s_1400262f0_0 *)(*(ptr_u *)v2));
        if (v6 == NULL) goto L_14040f7aa;
        v7 = v6->f0x0_32;
        if (v7 == 0) goto L_14040f7aa;
        v8 = (void *)v6->f0x8_64;
        v9 = v7 - 1;
        v10 = v3;
        for (;;) {
            v11 = v10 & v9;
            v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != a1) goto continue_14040f784;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) goto L_14040f7aa;
                    return ((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20;
                continue_14040f784:
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    L_14040f7aa:
        v2 = ((char *)(v2)) + 16;
    } while ((uint64_t)v2 != v4);
    return NULL;
}

void sub_14040f7e0(struct s_14040f7e0_0 *a1, uint64_t a2, struct s_14040f7e0_2 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v38, v39, v40, v41, v42, v43, v44, v45, v46, v49,
        v50, v64, v65, v66, v67, v68, v69, v70, v71, v72, v75, v76, v77, v78, v79, v81, v83, v85, v86,
        v87, v88, v89, v90, v92, v103, v105, v106, v107, v108, v110, v111, v112, v113, v114, v116, v118,
        v120, v124, v125, v126, v127, v132, v133, v134, v135;
    uint32_t v2, v47, v48, v52, v54, v55, v58, v60, v61, v62, v63, v73, v80, v91, v94, v96, v97, v100,
        v101, v102, v104, v119, v122;
    struct s_14040f7e0_35 *v7;
    uint8_t v18, v24, v123, v129;
    void *v34, *v51, *v56, *v59, *v74, *v82, *v84, *v93, *v98, *v109, *v117, *v128;
    uint128_t v35, v36, v37, v53, v57, v95, v99, v131;
    uint16_t v115;
    struct s_145059410_1 *v121;
    struct s_14188ee20_1 *v130;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint16_t local_ba;
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x18_64;
    local_c8 = a2;
    local_d8 = v1;
    v2 = a1->f0x30_32;
    *(uint64_u *)local_d0 = v2;
    if (v2 == 0) {
        v3 = a3->f0x0_64;
        v4 = a3->f0x8_64;
        v5 = (a1->f0x2a_8 & 1) == 0;
        if (v3 == 0) {
            v6 = ((fn_t)v4)(1, 0, v5);
        } else {
            v6 = ((fn_t)v4)(v3, 1, 0, v5);
        }
        if ((uint8_t)v6 == 0) {
            return;
        }
        if (a1->f0x30_32 == 0) {
            if ((uint8_t)sub_1455b4420() == 0) {
                v7 = (struct s_14040f7e0_35 *)a1->f0x0_64;
                if (v7 != NULL) {
                    v8 = sub_144e23920(v7->f0x9c_32);
                    v10 = (uint8_t)v8 ^ 1;
                    v9 = a3->f0x0_64;
                    v11 = a3->f0x8_64;
                    if (v9 == 0) {
                        v12 = ((fn_t)v11)(3, 0, v10);
                    } else {
                        v12 = ((fn_t)v11)(v9, 3, 0, v10);
                    }
                    if ((uint8_t)v12 == 0) {
                        return;
                    }
                }
            }
        }
    }
    v13 = *(uint64_u *)local_d0;
    v14 = *(uint64_t __seg_gs *)0x58;
    v15 = v13 != 2 ? local_d8 + (v13 << 4) + 64 : (uint64_t)&g_147bd6018;
    if (*(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = *(uint64_t __seg_gs *)0x58;
        v16 = *(uint64_u *)v15;
        if (*(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = __clobbered_rcx;
        }
    } else {
        v16 = *(uint64_u *)v15;
    }
    v17 = *(uint64_u *)(v15 + 8);
    v18 = (uint32_t)v16 == 0;
    if ((v18 & (v16 >> 32 == 0)) != 0) {
        v19 = (v14 & 0xffffffffffffff00) | v18;
    } else {
        v20 = a3->f0x0_64;
        v21 = a3->f0x8_64;
        v22 = ((~a1->f0x2c_32 & (uint32_t)(v16 >> 32)) | (~a1->f0x28_32 & (uint32_t)v16)) == 0;
        if (v20 == 0) {
            v23 = ((fn_t)v21)(4, 0, v22);
        } else {
            v23 = ((fn_t)v21)(v20, 4, 0, v22);
        }
        if ((uint8_t)v23 == 0) {
            return;
        }
        v19 = __clobbered_rcx;
    }
    v24 = (uint32_t)v17 == 0;
    if ((v24 & (v17 >> 32 == 0)) != 0) {
        v25 = (v19 & 0xffffffffffffff00) | v24;
    } else {
        v26 = a3->f0x0_64;
        v27 = a3->f0x8_64;
        v28 = (((uint32_t)(v17 >> 32) & a1->f0x2c_32) | (a1->f0x28_32 & (uint32_t)v17)) == 0;
        if (v26 == 0) {
            v29 = ((fn_t)v27)(5, 0, v28);
        } else {
            v29 = ((fn_t)v27)(v26, 5, 0, v28);
        }
        if ((uint8_t)v29 == 0) {
            return;
        }
        v25 = __clobbered_rcx;
    }
    if (*(uint32_u *)local_d0 != 2) {
        if ((*(uint8_t *)(local_d8 + 36) & 1) != 0) {
            v30 = (uint8_t)sub_1454bfc10(a1->f0x20_64);
            v31 = a3->f0x0_64;
            v32 = a3->f0x8_64;
            if (__builtin_expect(!!(v31 == 0), 0)) {
                v33 = ((fn_t)v32)(6, 0, v30);
            } else {
                v33 = ((fn_t)v32)(v31, 6, 0, v30);
            }
            if ((uint8_t)v33 == 0) {
                return;
            }
            v25 = __clobbered_rcx;
        }
        v34 = (void *)local_d8;
        if (*(uint64_u *)local_d0 == 0) {
            if (*(uint8_t *)(((char *)(v34)) + 32) == 2) {
                if ((*(uint8_t *)(((char *)(v34)) + 38) & 0x10) != 0) goto L_b75;
                sub_1453481f0(((void *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), &local_a8);
                v35 = v_fsub32x4(local_a8, *(uint128_u *)(((char *)((void *)a1)) + 64));
                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = a3->f0x0_64;
                v39 = a3->f0x8_64;
                v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > *(float_u *)(g_146165770 + ((uint64_t)((*(uint8_t *)(local_d8 + 37) & 0x10) == 0) << 2));
                if (v38 == 0) {
                    v41 = ((fn_t)v39)(15, 0, v40);
                } else {
                    v41 = ((fn_t)v39)(v38, 15, 0, v40);
                }
                if ((uint8_t)v41 != 0) goto L_b75;
                return;
            }
        }
        if (*(uint64_u *)local_d0 != 0) goto L_b44;
    L_b75:
        local_68 = *(uint128_u *)local_d8;
        v42 = sub_1452d2e60(&local_68);
        v44 = (uint8_t)v42 ^ 1;
        v43 = a3->f0x0_64;
        v45 = a3->f0x8_64;
        if (v43 == 0) {
            v46 = ((fn_t)v45)(2, 0, v44);
        } else {
            v46 = ((fn_t)v45)(v43, 2, 0, v44);
        }
        if ((uint8_t)v46 == 0) {
            return;
        }
        v47 = *(uint32_u *)local_c8;
        if (((uint8_t)v47 & 8) == 0) {
            v48 = *(uint32_u *)&g_14a922d08;
            if (__builtin_expect(!!(v48 == 0), 0)) {
                v49 = 0;
            } else {
                v51 = *(ptr_u *)&g_14a922d10;
                v50 = a1->f0x20_64;
                v52 = v48 - 1;
                v53 = (uint8_t)v50 & 0x7f;
                v54 = (uint32_t)v50 >> 7;
                for (;;) {
                    v55 = v54 & v52;
                    v56 = ((char *)(v51)) + (uint64_t)v55 * 272;
                    v57 = *(uint128_t *)v56;
                    v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v58 != 0) {
                        v59 = ((char *)(v56)) + 16;
                        v60 = (uint16_t)v58;
                        for (;;) {
                            v61 = ctz32(v60);
                            if (__builtin_expect(!!(*(uint64_u *)(((char *)(v59)) + (v61 << 4)) == v50), 0)) {
                                v62 = (v55 << 4) | v61;
                                if (v62 == -1) {
                                    v49 = 0;
                                    goto break_b96;
                                }
                                v49 = *(uint64_u *)(((char *)(v51)) + (uint64_t)(v62 >> 4) * 272 + ((v61 & 0xf) << 4) + 24);
                                goto break_b96;
                            }
                            v63 = (v60 - 1) & v60;
                            if (v63 == 0) break;
                            v60 = v63;
                        }
                    }
                    if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) {
                        v49 = 0;
                        break;
                    }
                    v54 = v55 + 1;
                }
            }
        break_b96:
            v64 = a3->f0x0_64;
            v65 = a3->f0x8_64;
            v66 = v49 == 0;
            if (v64 == 0) {
                v67 = ((fn_t)v65)(10, 0, v66);
            } else {
                v67 = ((fn_t)v65)(v64, 10, 0, v66);
            }
            if (__builtin_expect(!!((uint8_t)v67 == 0), 0)) {
                return;
            }
        }
        v68 = sub_145469090(((struct s_145469090_0 *)(local_d8)), (uint8_t)((v47 & 8) >> 3));
        v70 = (uint8_t)v68 ^ 1;
        v69 = a3->f0x0_64;
        v71 = a3->f0x8_64;
        if (v69 == 0) {
            v72 = ((fn_t)v71)(8, 0, v70);
        } else {
            v72 = ((fn_t)v71)(v69, 8, 0, v70);
        }
        if ((uint8_t)v72 == 0) {
            return;
        }
        v73 = *(uint32_u *)(local_d8 + 100);
        if (v73 != 0) {
            v74 = (void *)local_d8;
            if ((uint8_t)sub_142aff900(*(uint8_t *)(((char *)(v74)) + 32)) == 0) {
                ((int32_t (*)(FD_ANYARGS))sub_142affaf0)(v73, *(uint8_t *)(((char *)(v74)) + 104), *(uint8_t *)(((char *)(v74)) + 105),   &v75);
            } else {
                ((int32_t (*)(FD_ANYARGS))sub_142aff910)(v73, 0, 0,   &v75);
            }
            v76 = a3->f0x0_64;
            v77 = (uint8_t)v75 ^ 1;
            v78 = a3->f0x8_64;
            if (v76 == 0) {
                v79 = ((fn_t)v78)(11, 0, v77);
            } else {
                v79 = ((fn_t)v78)(v76, 11, 0, v77);
            }
            if ((uint8_t)v79 == 0) {
                return;
            }
        }
        v80 = *(uint32_u *)(local_d8 + 116);
        if (v80 == 0) {
            v25 = __clobbered_rcx;
            goto L_b44;
        }
        v81 = (uint64_t)v80 << 3;
        v82 = *(ptr_u *)(local_d8 + 120);
        v83 = 0;
        for (;;) {
            v84 = ((char *)(v82)) + v83;
            if (*(uint8_t *)(((char *)(v84)) + 4) == 1) goto continue_b116;
            if ((uint8_t)sub_142affb40(*(uint32_u *)v84) != 0) {
                v85 = 0;
                break;
            }
        continue_b116:
            v83 = v83 + 8;
            if (__builtin_expect(!!(v81 == v83), 1)) {
                v85 = 1;
                break;
            }
        }
        v86 = a3->f0x0_64;
        v87 = a3->f0x8_64;
        if (v86 == 0) {
            v88 = 12;
            v89 = ((fn_t)v87)(v88, 0, (uint32_t)v85, v85);
        } else {
            v90 = 12;
            v89 = ((fn_t)v87)(v86, v90, 0, v85);
        }
    } else {
        v91 = *(uint32_u *)&g_14a922ce8;
        if (__builtin_expect(!!(v91 != 0), 0)) {
            v92 = a1->f0x20_64;
            v93 = *(ptr_u *)&g_14a922cf0;
            v94 = v91 - 1;
            v95 = (uint8_t)v92 & 0x7f;
            v96 = (uint32_t)v92 >> 7;
            for (;;) {
                v97 = v96 & v94;
                v98 = ((char *)(v93)) + (uint64_t)v97 * 144;
                v99 = *(uint128_t *)v98;
                v100 = movemask8x16(v_eq8x16(v99, v_shuffle8x16(v95, v95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v100 != 0) {
                    v101 = (uint16_t)v100;
                    do {
                        v102 = ctz32(v101);
                        if (*(uint64_u *)(((char *)(v98)) + ((uint64_t)v102 << 3) + 16) == v92) {
                            v103 = (v102 | (v97 << 4)) == -1;
                            goto break_b26;
                        }
                        v104 = (v101 - 1) & v101;
                        v101 = v104;
                    } while (v101 != 0);
                }
                if (movemask8x16(v_select8x16(v99, v_neg8x16(v99), v99) & v_ne8x16(v99, 0)) != 0) {
                    v103 = 1;
                    break;
                }
                v96 = v97 + 1;
            }
        } else {
            v103 = 1;
        }
    break_b26:
        v105 = a3->f0x0_64;
        v106 = a3->f0x8_64;
        if (v105 == 0) {
            v107 = 7;
            v89 = ((fn_t)v106)(v107, 0, (uint32_t)v103, v103);
        } else {
            v108 = 7;
            v89 = ((fn_t)v106)(v105, v108, 0, v103);
        }
    }
    if ((uint8_t)v89 == 0) {
        return;
    }
    v25 = __clobbered_rcx;
L_b44:
    if (a1->f0x30_32 != 2) {
        v109 = (void *)a1->f0x18_64;
        if ((*(uint8_t *)(((char *)(v109)) + 37) & 0x20) != 0) {
            sub_1453481f0(((void *)(a1->f0x10_64)), v109, &local_b8);
            if (a1->f0x30_32 == 0) {
                if ((uint8_t)sub_142affe20(*(uint8_t *)(a1->f0x18_64 + 32)) != 0) {
                    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                }
            }
            v110 = sub_145475f90(0, ((uint64_t)(&local_b8)), 0x1ffff);
            v112 = (uint8_t)v110 ^ 1;
            v111 = a3->f0x0_64;
            v113 = a3->f0x8_64;
            if (v111 == 0) {
                v114 = ((fn_t)v113)(14, 0, v112);
            } else {
                v114 = ((fn_t)v113)(v111, 14, 0, v112);
            }
            if ((uint8_t)v114 == 0) {
                return;
            }
            v25 = __clobbered_rcx;
        }
    }
    v115 = *(uint16_u *)(local_d8 + 136);
    if (v115 != 0) {
        v25 = *(uint64_u *)local_d0;
        v116 = (uint32_t)v115 << 3;
        v117 = *(ptr_u *)(local_d8 + 128);
        v118 = (uint32_t)v25 >> 5;
        v119 = (uint32_t)1 << ((uint8_t)v25 & 0x1f);
        v120 = 0;
        do {
            v121 = ((struct s_14295b950_35 *)(*(ptr_u *)(((char *)(v117)) + v120)));
            if (v121 == NULL || (*(uint32_u *)(((char *)((void *)v121)) + (v118 << 2) + 8) & v119) == 0) goto continue_b66;
            v122 = *(uint32_u *)local_c8;
            if (((uint8_t)v122 & 4) == 0) {
                v123 = v122;
            } else {
                if ((uint8_t)sub_142affe40(v121) != 0) {
                    v25 = __clobbered_rcx;
                    goto continue_b66;
                }
                v123 = *(uint32_u *)local_c8;
            }
            if ((v123 & 1) != 0) {
                if ((uint8_t)sub_140334100(v121) != 0) {
                    v25 = __clobbered_rcx;
                    goto continue_b66;
                }
            }
            v124 = sub_145059410(((struct s_1400f0f10_33 *)(a1)), v121);
            v125 = a3->f0x0_64;
            v126 = a3->f0x8_64;
            if (v125 == 0) {
                v127 = ((fn_t)v126)(16, v121, (uint32_t)v124);
            } else {
                v127 = ((fn_t)v126)(v125, 16, v121, (uint32_t)v124);
            }
            if ((uint8_t)v127 == 0) {
                return;
            }
            v25 = __clobbered_rcx;
        continue_b66:
            v120 = v120 + 8;
        } while (v116 != v120);
    }
    if (*(uint64_u *)local_d0 != 0) {
        return;
    }
    if ((*(uint8_t *)local_c8 & 0x10) != 0) {
        return;
    }
    if ((uint8_t)sub_144da4370((v25 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14aae3b70 + 256)) != 0) {
        return;
    }
    v128 = (void *)local_d8;
    v129 = *(uint8_t *)(((char *)(v128)) + 32);
    if (((v129 == 8) | ((*(uint8_t *)(((char *)(v128)) + 38) & 4) >> 2)) != 0) {
        return;
    }
    v130 = (struct s_14188ee20_1 *)local_d8;
    v131 = *(uint128_t *)v130;
    local_78 = v131;
    sub_145258940(&local_78, &local_90);
    sub_141712360(local_90, &local_ba);
    v132 = *(uint64_u *)&g_14a922f78;
    local_88 = v131;
    sub_141fc4d80(&local_a8, &local_88, v129);
    v133 = (uint8_t)sub_14188ee20(v132, v130, local_ba, 0, ((uint64_t)(&local_a8)));
    v134 = a3->f0x0_64;
    v135 = a3->f0x8_64;
    if (v134 == 0) {
        ((fn_t)v135)(13, 0, v133);
        return;
    }
    ((fn_t)v135)(v134, 13, 0, v133);
    return;
}

struct s_140410080_0 *sub_140410080(struct s_140410080_0 *a1)
{
    uint64_t v1, v2, v3, v12, v16, v17, v18, v20, v21, v28;
    struct s_140410080_36 *v4, *v30;
    struct s_140410080_37 *v5;
    uint32_t v6, v8, v10, v11, v13, v14, v15, v19, v24, v25, v29, v31, v32, v33, v40, v41, v42, v44, v46,
        v47, v48, v49, v51, v52;
    struct s_140410080_38 *v7;
    struct s_140410080_39 *v9, *v22;
    struct s_140066b50_0 *v23;
    uint128_t v26, v27, v36, v37, v38, v57;
    struct s_140410080_41 *v34;
    uint8_t v35, v45;
    float v39, v56;
    struct s_140410080_43 *v43;
    struct s_140410080_44 *v50;
    struct s_140410080_45 *v53;
    struct s_140410080_46 *v54;
    struct s_140410080_47 *v55;
    uint32_t local_8c;
    uint128_t local_88;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    a1->f0x0_64 = *(uint64_u *)&g_14ab56e38;
    *(v256_u *)&a1->f0x8_64 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x28_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x34_32 = 0;
    }
    v3 = *(uint64_u *)&g_14a922eb0;
    a1->f0x28_64 = v3;
    v4 = (struct s_140410080_36 *)a1->f0x0_64;
    if (v4 != NULL) {
        local_68 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_68, &local_48);
        *(uint128_t *)(((char *)((void *)a1)) + 64) = local_48;
        v5 = ((struct s_140083200_32 *)(*(ptr_u *)&g_14ab769a0));
        if (v5 == NULL) {
            v6 = 0;
        } else if ((uint8_t)sub_140083270(v5->f0x18c_32) != 0) {
            v6 = 2048;
        } else {
            v7 = (struct s_140410080_38 *)sub_1408e7d50(v5->f0x184_32);
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v6 = (uint32_t)((int32_t)v7->f0x204_32 > 0) << 11;
            }
        }
        v8 = ((uint32_t)v3 & 0xfffff7ff) | v6;
        a1->f0x28_32 = v8;
        v9 = (struct s_140410080_39 *)sub_144dd7510(v4->f0x9c_32);
        a1->f0x8_64 = (uint64_t)v9;
        v10 = (v8 & 0xffffff7f) | ((uint32_t)(v9 != NULL) << 7);
        a1->f0x28_32 = v10;
        if (v9 == NULL) {
            v11 = v10;
        } else {
            v12 = sub_144eb3750(v9->f0x9c_32);
            if (v12 == 0) {
                v11 = v10;
            } else {
                v13 = (v10 & 0xffdfffff) | ((uint32_t)(v12 != (uint64_t)v4) << 21);
                a1->f0x28_32 = v13;
                v11 = v13;
            }
        }
        if ((~v4->f0xa4_32 & 0x7ffe) == 0) {
            v14 = 0;
        } else {
            v15 = v4->f0xa0_32;
            v14 = (uint32_t)(uint8_t)sub_144d9d7a0((uint16_t)v15, v15 >> 16) << 5;
        }
        a1->f0x28_32 = (v11 & 0xffffffdf) | v14;
        v16 = sub_1450a0e20(v4, 0);
        a1->f0x28_32 = (a1->f0x28_32 & 0xffffffef) | ((uint32_t)(uint8_t)v16 << 4);
        v17 = sub_1419554f0(*(uint32_u *)(a1->f0x0_64 + 156));
        a1->f0x28_32 = (a1->f0x28_32 & 0xffffbfff) | ((uint32_t)(uint8_t)v17 << 14);
        v18 = sub_141fc4e90(((struct s_1400016d0_33 *)(a1->f0x0_64)));
        a1->f0x28_32 = (a1->f0x28_32 & 0xffff7fff) | ((uint32_t)(uint8_t)v18 << 15);
        v19 = *(uint32_u *)(a1->f0x0_64 + 156);
        v20 = sub_144e6ea40(v19);
        if (v20 == 0) {
            v21 = v19;
            v22 = (struct s_140410080_39 *)a1->f0x8_64;
            v20 = 0;
        } else {
            v23 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v20)));
            if ((uint8_t)sub_140066b50(v23, 0xf6ae325e) == 0) {
                v24 = a1->f0x28_32;
                v25 = 0;
            } else {
                v26 = sub_1401ff510(v23, 0xc43ddcf8);
                v27 = sub_142789b90();
                v24 = a1->f0x28_32;
                if (!(as_f32((uint32_t)v26) > as_f32((uint32_t)v27))) {
                    v25 = 0;
                } else {
                    v25 = 0x100000;
                }
            }
            a1->f0x28_32 = (v24 & 0xffefffff) | v25;
            v21 = *(uint32_u *)(a1->f0x0_64 + 156);
            v22 = (struct s_140410080_39 *)a1->f0x8_64;
        }
        v28 = sub_141fc4f60(v21, ((struct s_140080cb0_32 *)(v22)), v20);
        v29 = (a1->f0x28_32 & 0xfff7ffff) | ((uint32_t)(uint8_t)v28 << 19);
        a1->f0x28_32 = v29;
        v30 = (struct s_140410080_36 *)a1->f0x0_64;
        if ((uint8_t)sub_144e67180(v30->f0x9c_32) == 0) {
            *(uint8_t *)&g_147bd67c8 = 0;
            *(uint8_t *)&g_147bd67c9 = 0;
            v31 = v29;
            v32 = 0;
            v33 = 0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v34 = ((struct s_14002dec0_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072)));
            if (__builtin_expect(!!(v34 == NULL), 0)) {
                v30 = (struct s_140410080_36 *)a1->f0x0_64;
            } else {
                v30 = (struct s_140410080_36 *)a1->f0x0_64;
                if (v34->f0x80_64 == *(uint64_u *)&g_1499aad40) {
                    v35 = v30->f0x30_8;
                    if ((uint8_t)sub_144dd12a0(v35, v30->f0x9c_32, &local_8c) == 0) {
                        local_88 = 0;
                        goto L_b35;
                    }
                    local_88 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v35 << 3)) + 8) + ((uint64_t)local_8c << 4));
                    goto L_b35;
                }
            }
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v30->f0x9c_32))), &local_88);
            v30 = (struct s_140410080_36 *)a1->f0x0_64;
        L_b35:
            v36 = local_88;
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
            v40 = *(uint8_t *)&g_147bd67c8 != 0 ? (uint32_t)(v39 > 1600.0f) : (uint32_t)(v39 > 1849.0f);
            *(uint8_t *)&g_147bd67c8 = v40;
            v41 = *(uint8_t *)&g_147bd67c9 != 0 ? (uint32_t)(v39 > 2500.0f) : (uint32_t)(v39 > 2809.0f);
            *(uint8_t *)&g_147bd67c9 = v41;
            v31 = a1->f0x28_32;
            v32 = -v41;
            v33 = v40 << 8;
        }
        v42 = ((v32 ^ v31) & 0x800000) ^ ((v31 & 0xfffffeff) | v33);
        a1->f0x28_32 = v42;
        v43 = (struct s_140410080_43 *)sub_144f68b80(v30->f0x9c_32);
        if (v43 == NULL) {
            v44 = v42 & 0xbefffffd;
        } else {
            v45 = (uint8_t)sub_14095c4a0(v30, (uint16_t)v43->f0x10_32, v43->f0x56f0_32);
            v46 = (a1->f0x28_32 & 0xfffffffd) + ((uint64_t)v45 << 1);
            a1->f0x28_32 = v46;
            if (v45 != 0) {
                v47 = v46;
                v48 = 0;
            } else {
                sub_140019da0(v43->f0xcc00_32, &local_6c);
                v49 = *(uint32_u *)sub_140081740(v43, local_6c);
                v48 = (uint32_t)(sub_1452fb8a0(v49, 1) != 0) << 24;
                v47 = a1->f0x28_32;
            }
            a1->f0x28_32 = (v47 & 0xfeffffff) | v48;
            v50 = (struct s_140410080_44 *)sub_1452fb8a0(v43->f0x56f0_32, 0);
            if (v50 == NULL) {
                v51 = 0;
            } else {
                v51 = (uint32_t)(int8_t)(v50->f0xb26e_8 << 5) & 0x40000000;
            }
            v30 = (struct s_140410080_36 *)a1->f0x0_64;
            v44 = (a1->f0x28_32 & 0xbfffffff) | v51;
        }
        a1->f0x28_32 = v44;
        v52 = (v44 & 0xfbffffff) | ((uint32_t)(uint8_t)sub_1451a5a90(v30) << 26);
        a1->f0x28_32 = v52;
        v53 = (struct s_140410080_45 *)sub_144dd7540(v30->f0x9c_32);
        if (v53 != NULL) {
            v54 = (struct s_140410080_46 *)v53->f0x898_64;
            if (v54 != NULL) {
                v55 = (struct s_140410080_47 *)sub_14082c910(v54->f0x9c_32, v54->f0xfa_8, 0);
                if (v55 != NULL) {
                    a1->f0x28_32 = (v52 & 0xf7ffffff) | ((uint32_t)(v55->f0x2d4_8 == 2) << 27);
                }
            }
        }
    }
    if ((uint8_t)sub_142b004b0(&local_88) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 64) = local_88;
    }
    a1->f0x28_32 = (a1->f0x28_32 & 0xffffffbf) | ((uint32_t)(*(uint32_u *)&g_149df7a3c != 0) << 6);
    v56 = *(float_u *)&g_14ab46204;
    if (v56 >= 0.05f) {
        a1->f0x34_8 = a1->f0x34_8 | 1;
    }
    if (v56 > 0.0f && 0.4f > v56) {
        a1->f0x34_8 = a1->f0x34_8 | 0x40;
    }
    if (v56 > 0.4f) {
        a1->f0x34_8 = a1->f0x34_8 | 0x80;
    }
    if ((uint8_t)sub_1405c7d50() != 0) {
        a1->f0x34_8 = a1->f0x34_8 | 2;
    }
    if (*(float_u *)&g_14ab46214 > 0.1f) {
        a1->f0x34_8 = a1->f0x34_8 | 4;
    }
    if (*(float_u *)&g_14ab46200 > 0.25f) {
        a1->f0x34_8 = a1->f0x34_8 | 8;
    }
    if (a1->f0x0_64 != 0) {
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        ((void (*)(FD_ANYARGS))sub_14506f480)(&local_58, 0,   &v57);
        if (as_f32((uint32_t)v57) > 25.0f) {
            a1->f0x34_8 = a1->f0x34_8 | 0x10;
        }
    }
    if (*(float_u *)&g_149aacaf0 > 0.0f) {
        a1->f0x34_8 = a1->f0x34_8 | 0x20;
    }
    return a1;
}

int8_t sub_140410700(uint8_t a1, struct s_140410720_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_140410720(a1, a2) == 0;
    return v1;
}

int32_t sub_140410720(uint8_t a1, struct s_140410720_1 *a2)
{
    if ((a1 & 1) != 0) {
        if (a2->f0xd1_8 != 1) {
            return 6;
        }
    }
    return 0;
}

int8_t sub_140410740(void *a1, struct s_140410740_1 *a2)
{
    uint128_t v1, v3, v5;
    struct s_140410740_32 *v2;
    uint32_t v4;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_8c = 0;
    sub_144f2b0e0(&local_88);
    sub_1451fccf0(&local_58);
    v2 = (struct s_140410740_32 *)a2->f0x8_64;
    v1 = local_88;
    v3 = v_fmul32x4(u128(0x43fa000043fa0000, 0x43fa000043fa0000), local_58);
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v5 = local_88;
        local_68 = v_fadd32x4(v1, v3);
        local_78 = v5;
        v2 = (struct s_140410740_32 *)sub_140410810(((void *)(v2->f0x18_64)), ((uint64_t)(&local_78)), ((uint64_t)(&local_68)), &local_8c);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return 0;
        }
        v4 = local_8c;
    }
    *(uint128_t *)(((char *)(a1)) + 272) = v_fmuladd32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), v3, v1);
    return 1;
}

void *sub_140410810(void *a1, uint64_t a2, uint64_t a3, void *a4)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 8)(a1);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return ((void *)(VCALL(a1, 15)(a1, a2, a3, a4)));
        }
        *(uint32_u *)a4 = 0;
        v1 = (void *)((v2 & 0xffffffffffffff00) | 1);
    }
    return v1;
}

int32_t class_1466cdac0::vf15(void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v6;
    float v8;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a3, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v6 = 0;
    } else {
        v7 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)this)) + 16));
        v8 = this->f0x20_f32;
        v9 = (uint128_t)as_u32(v8 * v8);
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v10, v13) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 0;
        }
        v14 = v_shuffle32x4(v_fmul32x4(v7, v2), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fmuladd32x4(v5, v_fsub32x4(v10, v13), v_fmul32x4(v16, v16));
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v17, 0)) == 0) {
            return 0;
        }
        v18 = rcpps(v5);
        v19 = rsqrtps(v17);
        v20 = v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v17), v16), v_fmuladd32x4(v_fmuladd32x4(v18, v5, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)));
        if ((v_fcmp_uge32x4(v20, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20)) == 0) {
            v6 = 0;
        } else if (a4 == NULL) {
            v6 = 1;
        } else {
            *(uint32_u *)a4 = v20;
            v6 = 1;
        }
    }
    return v6;
}

void sub_1404109b0(struct s_1404109b0_0 *a1, struct s_1404109b0_1 *a2)
{
    uint64_t v1, v3, v7, v8, v11;
    uint32_t v2, v5, v18;
    uint8_t v4, v21;
    void *v6, *v10, *v19, *v20;
    float v9, v15;
    struct s_1404109b0_36 *v12;
    struct s_1404109b0_37 *v13;
    struct s_140f3aef0_0 *v14;
    int32_t v16;
    int64_t v17;
    uint32_t local_84;
    uint64_t local_80;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) != 0), 0)) {
        v3 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    v5 = a2->f0x3c_32;
    if (v5 == 0) {
        a1->f0x120_8 = 1;
        return;
    }
    if (a1->f0xc_32 == a1->f0x8_32) {
        a1->f0x120_8 = 1;
        return;
    }
    v6 = (void *)a2->f0x40_64;
    v7 = (uint64_t)v5 << 2;
    v8 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840;
    v9 = (float)(int32_t)(f32_to_i32_trunc(0.5f + *(float_u *)(g_14a94c2d0 + v8)) * f32_to_i32_trunc(0.5f + *(float_u *)(g_14a94c2d4 + v8))) * 0.01f;
    v10 = ((char *)((void *)a1)) + 16;
    v11 = 0;
    do {
        if (a1->f0xc_32 == a1->f0x8_32) goto continue_b13;
        v12 = (struct s_1404109b0_36 *)sub_144f1f810(*(uint32_u *)(((char *)(v6)) + v11));
        if (v12 == NULL) goto continue_b13;
        v13 = (struct s_1404109b0_37 *)sub_144f93d60(v12->f0x24_32, ((void *)(v12->f0x28_64)), 58);
        if (v13 == NULL) goto continue_b13;
        v14 = (struct s_140f3aef0_0 *)sub_140f3ae40(0xffffffff);
        if (v14 != NULL) {
            sub_141bbd220(v14, ((struct s_141bbd220_1 *)(v12)));
            v15 = 1000.0f * v13->f0xc_f32;
            v16 = f32_to_i32_trunc(v9 * v13->f0x8_f32);
            local_84 = v16;
            v17 = f32_to_i64_trunc(v15);
            local_80 = v17;
            v18 = a1->f0xc_32;
            a1->f0xc_32 = v18 + 1;
            v19 = ((char *)(v10)) + ((uint64_t)v18 << 5);
            v20 = ((char *)(v19)) + 8;
            *(ptr_u *)v19 = v14;
            v21 = a2->f0x23_8;
            *(ptr_u *)v20 = v12;
            sub_1450caf90(((struct s_1400016d0_33 *)(v12)), v20);
            *(uint32_u *)(((char *)(v19)) + 16) = v16;
            *(uint32_u *)(((char *)(v19)) + 20) = v17;
            *(uint32_u *)(((char *)(v19)) + 24) = 0;
            *(uint8_t *)(((char *)(v19)) + 28) = v21;
            *(uint8_t *)(((char *)(v19)) + 29) = 0;
        }
    continue_b13:
        v11 = v11 + 4;
    } while (v7 != v11);
    a1->f0x120_8 = 1;
    return;
}
