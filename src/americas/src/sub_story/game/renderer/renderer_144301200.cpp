#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144301200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5af0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/task/ai_1411dd820.h"
#include "americas/src/sub_story/game/task/ai_141627880.h"
#include "americas/src/sub_story/game/system/system_14193ad60.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/task/ai_1437010b0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/network/network_14498f100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/physics/physics_1450a7260.h"
#include "americas/src/sub_story/game/peds/peds_1450a7300.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145b89060.h"
#include "americas/src/sub_story/game/renderer/renderer_145b89180.h"

int32_t class_1465c8660::vf13()
{
    uint64_t rsi;
    struct s_144301200_32 *v1;
    struct class_1462e6510 *v2;
    uint64_t v3, v17, v18, v19, v20, v23, v29;
    uint32_t v4, v14, v15, v22, v25, v27, v28;
    struct s_144301200_33 *v5;
    struct s_144301200_34 *v6;
    struct s_144301990_2 *v7;
    void *v8, *v9, *v11, *v24;
    struct s_140d24360_0 *v10;
    struct class_1464d7c70 *v12;
    struct s_141a289f0_2 *v13;
    struct s_144301200_35 *v16;
    bool v21;
    struct s_144301200_36 *v26;
    uint8_t local_aa;
    uint8_t local_a9;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (struct s_144301200_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct class_1462e6510 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144301520(this, v2);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        return v4;
    }
    v5 = (struct s_144301200_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v5 != NULL && (int8_t)v5->f0x15_8 < 0) {
        return v4;
    }
    if ((uint8_t)sub_143858f50(((struct s_1400016d0_33 *)(v2))) == 0) {
        return v4;
    }
    local_98 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v6 = (struct s_144301200_34 *)sub_14193ad60(&local_98);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        if (this->f0x74_32 == 0) {
            return v4;
        }
        sub_145b89100(this);
        return v4;
    }
    if (__builtin_expect(!!(this->f0x74_32 != v6->f0x14_32), 0)) {
        sub_145b89100(this);
        this->f0x74_32 = v6->f0x14_32;
    }
    v7 = (struct s_144301990_2 *)sub_144f93d60(v6->f0x24_32, ((void *)(v6->f0x28_64)), 185);
    if (v7 == NULL) {
        return v4;
    }
    sub_144301990(this, v2, v7);
    sub_144301a80(this, v2, v6, v7);
    sub_144301e40(this, v2);
    *(uint128_t *)local_a8 = 0;
    sub_144302020(this, v2, ((struct s_140003fc0_0 *)(local_a8)));
    if (__builtin_expect(!!((uint8_t)sub_1443021f0(this) != 0), 0)) {
        sub_144302240(this, ((struct s_1400095e0_32 *)(local_a8)));
        sub_145b89180(this);
        if ((uint8_t)sub_144302330(this, v2) != 0) {
            v8 = ((char *)((void *)this)) + 64;
            sub_145b89080(this);
            v9 = ((char *)((void *)this)) + 80;
            *(uint128_t *)v8 = *(uint128_t *)v9;
            local_88 = *(uint128_t *)v9;
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_78)), &local_88);
            v10 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
            v11 = ((char *)((void *)v10)) + 0x40188;
            sub_140004b40(((struct s_140004b40_0 *)(v11)));
            local_a9 = 0;
            local_aa = 0;
            v12 = (struct class_1464d7c70 *)sub_140d22bb0(((struct s_140040480_0 *)(v10)), 0x705a67cf, ((struct s_1404e9720_34 *)(local_78)), &local_a9, ((uint64_t)(&local_aa)));
            if (local_aa == 1) {
                v13 = (struct s_141a289f0_2 *)sub_140417e10(0x705a67cf);
                if (v13 == NULL) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v11)));
                    v14 = 0x1ffff;
                    this->f0x30_32 = v14;
                    goto L_b10;
                }
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(207)   != 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v11)));
                    v15 = 0x1ffff;
                    this->f0x30_32 = v15;
                    goto L_b10;
                }
                v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                v17 = v16->f0x20_64;
                for (;;) {
                    if ((uint32_t)v17 == 0x1fffe) break;
                    v18 = (uint64_t)(uint32_t)v17 << 2;
                    v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
                    v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
                    v21 = v17 == v20;
                    if (v17 == v20) {
                        v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
                        v23 = v16->f0x28_64 + v18;
                        *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
                        v24 = (void *)v16->f0x0_64;
                        if (v24 == NULL) break;
                        v12 = ((struct class_1464d7c70 *)(((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17));
                        if (v16->f0x18_64 != 0) {
                            sub_14004c030(v16, v12);
                        }
                        ((struct class_1464d7c70 *)(v12))->ctor(v13, ((struct s_1404e9720_34 *)(local_78)));
                        goto L_b29;
                    }
                    v17 = v21 ? v17 : v20;
                }
                __trap("bp");
            }
        L_b29:
            if (!(v12 == NULL)) {
                sub_1454ba4b0(v10, ((struct class_1464de9c0 *)(v12)), (__clobbered_r8 & 0xffffffffffffff00) | local_a9, local_aa);
                sub_144d9dab0(((struct s_140004b40_0 *)(v11)));
                v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
                v27 = (uint32_t)(((uint64_t)v12 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                v28 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                this->f0x30_32 = v28;
            } else {
                sub_144d9dab0(((struct s_140004b40_0 *)(v11)));
                v25 = 0x1ffff;
                this->f0x30_32 = v25;
            }
        }
    }
L_b10:
    *(uint32_u *)&local_a8[4] = 0;
    v29 = *(uint64_u *)&local_a8[8];
    if (v29 == 0) {
        return v4;
    }
    sub_144d9c130(v29);
    return v4;
}

int32_t sub_144301520(struct class_1465c8660 *a1, struct class_1462e6510 *a2)
{
    struct s_144db7a60_0 *v1;
    uint32_t v2, v4, v17, v33, v48;
    uint64_t v3, v5, v12, v13, v14, v15, v18, v28, v29, v30, v31, v34, v43, v44, v45, v46, v49;
    struct s_140d24360_0 *v6;
    void *v7, *v19, *v23, *v35, *v39, *v50;
    struct class_1464d8190 *v8, *v20;
    uint8_t v9, v21, v25, v37, v52, v53;
    struct s_141a289f0_2 *v10;
    struct s_144301520_33 *v11;
    bool v16, v32, v47;
    struct s_140d24360_0 *v22;
    struct class_1464d8190 *v24, *v36;
    struct s_141a289f0_2 *v26;
    struct s_144301520_34 *v27;
    struct s_140d24360_0 *v38;
    struct class_1464d8190 *v40, *v51;
    struct s_141a289f0_2 *v41;
    struct s_144301520_35 *v42;
    uint8_t local_86;
    uint8_t local_85;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[72];

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
    v3 = sub_144dd7540(v2);
    if (v3 == 0) {
        v4 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144303500(v1, a2) == 0), 1)) {
            return 0;
        }
        local_7c = 0;
        local_80 = 0;
        local_84 = 0xffffffff;
        v5 = sub_142b02130(a2, ((uint64_t)(&local_7c)), ((uint64_t)(&local_80)), &local_84);
        v4 = v5 != 0;
        if (v5 == 0) {
            return v4;
        }
        sub_145b89080(a1);
        sub_14498f100(((struct s_1430bfcf0_36 *)(v3 + 1232)), local_7c, local_84, local_80);
        sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), ((struct s_1400016d0_33 *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))));
        v6 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v7 = ((char *)((void *)v6)) + 0x40188;
        sub_140004b40(((struct s_140004b40_0 *)(v7)));
        local_85 = 0;
        local_86 = 0;
        v8 = (struct class_1464d8190 *)sub_140d22bb0(((struct s_140040480_0 *)(v6)), 0x2dfc3022, ((struct s_1404e9720_34 *)(local_78)), &local_85, ((uint64_t)(&local_86)));
        if (local_86 != 1) {
            if (v8 != NULL) {
                v9 = 0;
                sub_1454ba4b0(v6, ((struct class_1464de9c0 *)(v8)), (__clobbered_r8 & 0xffffffffffffff00) | local_85, v9 & 1);
            }
        } else {
            v10 = (struct s_141a289f0_2 *)sub_140417e10(0x2dfc3022);
            if (v10 != NULL) {
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(34)   == 0) {
                    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                    v12 = v11->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v12 == 0x1fffe) break;
                        v13 = (uint64_t)(uint32_t)v12 << 2;
                        v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
                        v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
                        v16 = v12 == v15;
                        if (v12 == v15) {
                            v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                            v18 = v11->f0x28_64 + v13;
                            *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                            v19 = (void *)v11->f0x0_64;
                            if (v19 == NULL) break;
                            v20 = ((struct class_1464d8190 *)(((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12));
                            if (v11->f0x18_64 != 0) {
                                sub_14004c030(v11, v20);
                            }
                            ((struct class_1464d8190 *)(v20))->ctor(0x2dfc3022, v10, ((struct s_1404e9720_34 *)(local_78)));
                            *(uint8_t *)(((char *)((void *)v20)) + 577) = 1;
                            v21 = local_86;
                            sub_1454ba4b0(v6, ((struct class_1464de9c0 *)(v20)), (__clobbered_r8 & 0xffffffffffffff00) | local_85, v21 & 1);
                            goto L_b18;
                        }
                        v12 = v16 ? v12 : v15;
                    }
                    __trap("bp");
                }
            }
        }
    L_b18:
        sub_144d9dab0(((struct s_140004b40_0 *)(v7)));
        v22 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v23 = ((char *)((void *)v22)) + 0x40188;
        sub_140004b40(((struct s_140004b40_0 *)(v23)));
        local_85 = 0;
        local_86 = 0;
        v24 = (struct class_1464d8190 *)sub_140d22bb0(((struct s_140040480_0 *)(v22)), 0x86965857, ((struct s_1404e9720_34 *)(local_78)), &local_85, ((uint64_t)(&local_86)));
        if (local_86 != 1) {
            if (v24 != NULL) {
                v25 = 0;
                sub_1454ba4b0(v22, ((struct class_1464de9c0 *)(v24)), (__clobbered_r8 & 0xffffffffffffff00) | local_85, v25 & 1);
            }
        } else {
            v26 = (struct s_141a289f0_2 *)sub_140417e10(0x86965857);
            if (v26 != NULL) {
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(87)   == 0) {
                    v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                    v28 = v27->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v28 == 0x1fffe) break;
                        v29 = (uint64_t)(uint32_t)v28 << 2;
                        v30 = (*(uint32_u *)(v27->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000);
                        v31 = atomic_cas64((uint64_t)&v27->f0x20_64, v28, v30);
                        v32 = v28 == v31;
                        if (v28 == v31) {
                            v33 = atomic_add32((uint64_t)&v27->f0x10_32, 1);
                            v34 = v27->f0x28_64 + v29;
                            *(uint32_u *)v34 = *(uint32_u *)v34 | v27->f0x30_32;
                            v35 = (void *)v27->f0x0_64;
                            if (v35 == NULL) break;
                            v36 = ((struct class_1464d8190 *)(((char *)(v35)) + v27->f0x8_32 * (uint32_t)v28));
                            if (v27->f0x18_64 != 0) {
                                sub_14004c030(v27, v36);
                            }
                            ((struct class_1464d8190 *)(v36))->ctor_2(v26, ((struct s_1404e9720_34 *)(local_78)));
                            *(uint8_t *)(((char *)((void *)v36)) + 577) = 1;
                            v37 = local_86;
                            sub_1454ba4b0(v22, ((struct class_1464de9c0 *)(v36)), (__clobbered_r8 & 0xffffffffffffff00) | local_85, v37 & 1);
                            goto L_b31;
                        }
                        v28 = v32 ? v28 : v31;
                    }
                    __trap("bp");
                }
            }
        }
    L_b31:
        sub_144d9dab0(((struct s_140004b40_0 *)(v23)));
        v38 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        v39 = ((char *)((void *)v38)) + 0x40188;
        sub_140004b40(((struct s_140004b40_0 *)(v39)));
        local_85 = 0;
        local_86 = 0;
        v40 = (struct class_1464d8190 *)sub_140d22bb0(((struct s_140040480_0 *)(v38)), 0x13839d6f, ((struct s_1404e9720_34 *)(local_78)), &local_85, ((uint64_t)(&local_86)));
        if (local_86 == 1) {
            v41 = (struct s_141a289f0_2 *)sub_140417e10(0x13839d6f);
            if (v41 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v39)));
                return v4;
            }
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(111)   != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v39)));
                return v4;
            }
            v42 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
            v43 = v42->f0x20_64;
            for (;;) {
                if ((uint32_t)v43 == 0x1fffe) break;
                v44 = (uint64_t)(uint32_t)v43 << 2;
                v45 = (*(uint32_u *)(v42->f0x28_64 + v44) & 0x1ffff) | (v43 & 0xffffffff00000000);
                v46 = atomic_cas64((uint64_t)&v42->f0x20_64, v43, v45);
                v47 = v43 == v46;
                if (v43 == v46) {
                    v48 = atomic_add32((uint64_t)&v42->f0x10_32, 1);
                    v49 = v42->f0x28_64 + v44;
                    *(uint32_u *)v49 = *(uint32_u *)v49 | v42->f0x30_32;
                    v50 = (void *)v42->f0x0_64;
                    if (v50 == NULL) break;
                    v51 = ((struct class_1464d8190 *)(((char *)(v50)) + v42->f0x8_32 * (uint32_t)v43));
                    if (v42->f0x18_64 != 0) {
                        sub_14004c030(v42, v51);
                    }
                    ((struct class_1464d8190 *)(v51))->ctor_3(v41, ((struct s_1404e9720_34 *)(local_78)));
                    *(uint8_t *)(((char *)((void *)v51)) + 577) = 1;
                    v52 = local_86;
                    sub_1454ba4b0(v38, ((struct class_1464de9c0 *)(v51)), (__clobbered_r8 & 0xffffffffffffff00) | local_85, v52 & 1);
                    sub_144d9dab0(((struct s_140004b40_0 *)(v39)));
                    return v4;
                }
                v43 = v47 ? v43 : v46;
            }
            __trap("bp");
        }
        if (v40 != NULL) {
            v53 = 0;
            sub_1454ba4b0(v38, ((struct class_1464de9c0 *)(v40)), (__clobbered_r8 & 0xffffffffffffff00) | local_85, v53 & 1);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v39)));
    }
    return v4;
}

void sub_144301990(struct class_1465c8660 *a1, struct class_1462e6510 *a2, struct s_144301990_2 *a3)
{
    uint64_t v1, v2, v4, v5;
    void *v3, *v6;

    if (a1->f0xb0_32 == 1 || a1->f0xb4_32 == 4) {
        return;
    }
    if (a1->f0x94_32 != 0) {
        return;
    }
    if (a3->f0x10_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)(a3->f0x8_64 + v1);
            if ((uint8_t)sub_143858fe0(a2, ((struct s_142b017e0_1 *)(v3))) != 0) {
                sub_144302ec0(a1, a2, ((struct s_142b017e0_1 *)(v3)), 0, (uint32_t)v2);
            }
            v2 = v2 + 1;
            v1 = v1 + 96;
        } while (v2 < a3->f0x10_16);
    }
    if (a1->f0xa4_32 != 0) {
        return;
    }
    if (a3->f0x20_16 == 0) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)(a3->f0x18_64 + v4);
        if ((uint8_t)sub_143858fe0(a2, ((struct s_142b017e0_1 *)(v6))) != 0) {
            sub_144302ec0(a1, a2, ((struct s_142b017e0_1 *)(v6)), 1, (uint32_t)v5);
        }
        v5 = v5 + 1;
        v4 = v4 + 96;
    } while (v5 < a3->f0x20_16);
    return;
}

void sub_144301a80(struct class_1465c8660 *a1, struct class_1462e6510 *a2, void *a3, struct s_144301a80_3 *a4)
{
    uint128_t v1, v5, v6, v7, v18, v19, v20, v24, v25, v37, v38, v39;
    uint32_t v2, v4, v13, v14, v17, v23, v32, v33, v36, v42;
    float v3, v21, v40;
    void *v8, *v11, *v16, *v26, *v29, *v35;
    uint64_t v9, v10, v15, v27, v28, v34, v41;
    struct s_144301a80_32 *v12;
    struct class_1465c8660 *v22;
    struct s_144301a80_34 *v30;
    struct class_1465c8660 *v31;
    struct s_144302e00_1 *v43;
    uint32_t local_148;
    uint8_t local_144[28];
    uint8_t local_128[16];
    uint8_t local_118[32];
    uint128_t local_f8;
    uint8_t local_e8[76];

    if (a1->f0xb0_32 == 3) {
        return;
    }
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    *(ptr_u *)&local_118[24] = a3;
    local_f8 = v1;
    sub_144dc3790(&local_f8, local_128);
    v2 = a1->f0x94_32;
    *(ptr_u *)&local_144[20] = a1;
    if (v2 == 0) {
        *(uint64_u *)&local_144[12] = 0;
        local_148 = 0xffffffff;
        *(uint64_u *)&local_144[4] = 0;
        v3 = 3.4028235e38f;
        v4 = 2;
        v5 = 0;
    } else {
        v6 = *(uint32_u *)&local_128[8];
        v7 = *(uint128_t *)local_128;
        v8 = (void *)a1->f0x98_64;
        v9 = (uint64_t)v2 << 4;
        local_148 = 0xffffffff;
        *(uint64_u *)&local_144[4] = 0;
        *(uint64_u *)&local_144[12] = 0;
        v10 = 0;
        v3 = 3.4028235e38f;
        v4 = 2;
        v5 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            v12 = ((struct s_144301a80_32 *)(*(ptr_u *)(((char *)(v11)) + 8)));
            if (v12 == NULL) goto continue_b10;
            if (__builtin_expect(!!(v12->f0x20_32 == 3), 0)) {
                v4 = 1;
                goto L_b14;
            }
            v13 = *(uint32_u *)v11;
            v14 = *(uint32_u *)(v12->f0x0_64 + 32);
            v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
            if (*(uint16_u *)(v15 + 8) == (uint16_t)(v14 >> 16) && *(uint64_u *)v15 != 0) goto continue_b10;
            v16 = (void *)((uint64_t)v13 * 96 + a4->f0x8_64);
            v17 = (uint32_t)sub_142b017e0(a2, ((struct s_142b017e0_1 *)(v16)));
            *(uint32_u *)local_144 = v17;
            *(uint128_t *)local_118 = 0;
            sub_142b01ae0(local_e8, a2, ((struct s_142b017e0_1 *)(v16)), local_144, ((uint64_t)(local_118)));
            v18 = *(uint128_t *)local_e8;
            v19 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v18, v6, 0, 1, 4, 3), v18, 0, 1, 2, 4), v7);
            v20 = v_fmul32x4(v19, v19);
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            if (v3 > v21) {
                local_148 = v13;
                *(ptr_u *)&local_144[4] = v16;
                *(uint64_u *)&local_144[12] = v17;
                v3 = v21;
                v5 = v18;
            }
            v4 = 3;
        continue_b10:
            v10 = v10 + 16;
        } while (v9 != v10);
    }
L_b14:
    v22 = ((struct class_1465c8660 *)(*(ptr_u *)&local_144[20]));
    v23 = v22->f0xa4_32;
    if (v23 != 0) {
        v25 = *(uint128_t *)local_128;
        v24 = *(uint32_u *)&local_128[8];
        v26 = (void *)v22->f0xa8_64;
        v27 = (uint64_t)v23 << 4;
        v28 = 0;
        do {
            v29 = ((char *)(v26)) + v28;
            v30 = ((struct s_144301a80_34 *)(*(ptr_u *)(((char *)(v29)) + 8)));
            if (v30 == NULL) goto continue_b23;
            if (v30->f0x20_32 == 3) {
                v4 = 1;
                v31 = ((struct class_1465c8660 *)(*(ptr_u *)&local_144[20]));
                v31->f0xb0_32 = v4;
                return;
            }
            v32 = *(uint32_u *)v29;
            v33 = *(uint32_u *)(v30->f0x0_64 + 32);
            v34 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v33 << 4);
            if (*(uint16_u *)(v34 + 8) == (uint16_t)(v33 >> 16) && *(uint64_u *)v34 != 0) goto continue_b23;
            v35 = (void *)((uint64_t)v32 * 96 + a4->f0x18_64);
            v36 = (uint32_t)sub_142b017e0(a2, ((struct s_142b017e0_1 *)(v35)));
            *(uint32_u *)local_144 = v36;
            *(uint128_t *)local_118 = 0;
            sub_142b01ae0(local_e8, a2, ((struct s_142b017e0_1 *)(v35)), local_144, ((uint64_t)(local_118)));
            v37 = *(uint128_t *)local_e8;
            v38 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v37, v24, 0, 1, 4, 3), v37, 0, 1, 2, 4), v25);
            v39 = v_fmul32x4(v38, v38);
            v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
            if (v3 > v40) {
                local_148 = v32;
                *(ptr_u *)&local_144[4] = v35;
                *(uint64_u *)&local_144[12] = v36;
                v3 = v40;
                v5 = v37;
            }
            v4 = 3;
        continue_b23:
            v28 = v28 + 16;
        } while (v27 != v28);
    }
    v31 = ((struct class_1465c8660 *)(*(ptr_u *)&local_144[20]));
    if (v4 == 3) {
        v41 = *(uint64_u *)&local_144[4];
        v42 = local_148;
        v43 = ((struct s_140050480_35 *)(*(ptr_u *)&local_118[24]));
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_e8[52] = 0;
        *(uint64_u *)&local_e8[64] = v41;
        *(uint32_u *)&local_e8[72] = *(uint64_u *)&local_144[12];
        *(uint32_u *)&local_e8[48] = v42;
        *(uint128_t *)&local_e8[32] = v5;
        sub_144302e00(v31, v43, ((struct s_144302e00_2 *)(local_e8)));
        v4 = 3;
    }
    v31->f0xb0_32 = v4;
    return;
}

void sub_144301e40(struct class_1465c8660 *a1, struct class_1462e6510 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint32_t v9, v12, v13;
    uint8_t v10;
    struct s_144301e40_35 *v11;
    uint32_t local_144;
    uint8_t local_140[4];
    uint32_t local_13c;
    uint8_t local_138[15];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[116];

    if (a1->f0xb0_32 != 3) {
        return;
    }
    if ((a1->f0xd4_8 & 4) != 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 184;
    sub_140c47c80(((struct s_1403fb050_0 *)(v1)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_138[7] = 0;
        *(uint64_u *)local_138 = 0;
    }
    *(uint8_t *)&local_138[4] = 66;
    *(uint8_t *)&local_138[1] = 144;
    *(uint8_t *)&local_138[12] = 8;
    *(uint8_t *)&local_138[8] = 16;
    local_128 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_128, &local_f8);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v_fmul32x4(v2, 0), local_f8);
    sub_144fe3300(((struct s_1400016d0_33 *)(a2)), &local_13c, local_140);
    a1->f0xd0_f32 = as_f32(local_13c) + 1.0f;
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    local_118 = v7;
    local_108 = v8;
    sub_140eda650(((struct s_140eda650_0 *)(local_e8)), 0, &local_118, &local_108);
    v9 = *(uint32_u *)&g_149e41d14;
    *(ptr_u *)&local_e8[56] = local_138;
    *(uint32_u *)&local_e8[48] = v9;
    v10 = a2->f0x30_8;
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
    v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
    *(ptr_u *)&local_e8[104] = &local_144;
    *(uint32_u *)&local_e8[112] = 1;
    local_144 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((v13 << 5) & 0xffc00000);
    sub_140edb250(((struct s_1403fb050_0 *)(v1)), ((struct s_140edb250_1 *)(local_e8)));
    return;
}

void sub_144302020(struct class_1465c8660 *a1, struct class_1462e6510 *a2, struct s_144302020_2 *a3)
{
    void *v1, *v4, *v10;
    uint32_t v2, v3, v5, v9;
    uint64_t v6, v7, v8;
    uint8_t local_f28[32];
    uint8_t local_f08[3796];

    if (a1->f0xb0_32 != 3) {
        return;
    }
    if ((a1->f0xd4_8 & 4) == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 184;
    *(uint64_u *)local_f28 = 0xffffffff;
    *(uint32_u *)&local_f28[8] = 0;
    *(uint128_t *)&local_f28[16] = 0;
    *(uint32_u *)&local_f08[1536] = 64;
    *(v256_u *)&local_f08[1556] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f08[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f08[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_f08[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint32_u *)&local_f08[1552] = 1;
    *(uint32_u *)&local_f08[1684] = 0;
    *(uint32_u *)&local_f08[3792] = 0;
    if ((uint8_t)sub_1411dd820(((struct s_1403fb050_0 *)(v1)), ((struct s_1411dd820_1 *)(local_f28))) != 0 && *(uint32_u *)&local_f28[4] != 0) {
        a1->f0xb4_32 = 2;
        if ((uint8_t)sub_1443024b0(a1, a2, ((struct s_1443024b0_2 *)(local_f28))) == 0) {
            if ((uint8_t)sub_144302720(a1, a2) == 0) {
                sub_140c47c80(((struct s_1403fb050_0 *)(v1)));
                return;
            }
        } else {
            v2 = *(uint32_u *)&local_f08[1536];
            if (a3->f0x0_32 >= v2) {
                v3 = v2;
            } else {
                v4 = (void *)sub_144d9c140(16, (uint64_t)v2 << 4);
                v5 = a3->f0x4_32;
                if (v5 != 0) {
                    memcpy(v4, ((void *)(a3->f0x8_64)), (uint64_t)v5 << 4);
                }
                v6 = a3->f0x8_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                a3->f0x8_64 = (uint64_t)v4;
                a3->f0x0_32 = v2;
                v3 = *(uint32_u *)&local_f08[1536];
            }
            if (v3 != 0) {
                v7 = 0;
                v8 = (uint64_t)local_f08;
                do {
                    v9 = a3->f0x4_32;
                    v10 = (void *)a3->f0x8_64;
                    v7 = v7 + 1;
                    a3->f0x4_32 = v9 + 1;
                    *(uint128_t *)(((char *)(v10)) + ((uint64_t)v9 << 4)) = *(uint128_t *)v8;
                    v8 = v8 + 16;
                } while (v7 < *(uint32_u *)&local_f08[1536]);
            }
        }
        a1->f0xb4_32 = 3;
        sub_140c47c80(((struct s_1403fb050_0 *)(v1)));
        return;
    }
    a1->f0xb4_32 = 4;
    return;
}

int8_t sub_1443021f0(struct class_1465c8660 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0xb0_32;
    if (v1 != 2) {
        v2 = a1->f0xb4_32;
        if (v2 == 3) {
            v3 = v1;
            return v3 == 3;
        }
        if (v2 != 2) {
            v3 = v2;
            return v3 == 3;
        }
    }
    sub_145b89080(a1);
    sub_145b89180(a1);
    return 0;
}

void sub_144302240(struct class_1465c8660 *a1, struct s_144302240_1 *a2)
{
    uint32_t v1, v3;
    struct s_144302240_33 *v2;
    void *v4;
    uint64_t v5, v6, v7;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
    v2 = (struct s_144302240_33 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return;
    }
    sub_14498f100(((struct s_1430bfcf0_36 *)(((char *)((void *)v2)) + 1232)), a1->f0x74_32, a1->f0x70_32, a1->f0x78_32);
    if (__builtin_expect(!!((void *)&v2->f0x818_32 == a2), 1)) {
        return;
    }
    v2->f0x81c_32 = 0;
    v3 = a2->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x8_64;
    v5 = (uint64_t)v3 << 4;
    if (v2->f0x818_32 < v3) {
        v6 = v2->f0x820_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v2->f0x820_64 = 0;
        v2->f0x818_32 = 0;
        v7 = sub_144d9c140(16, v5);
        v2->f0x820_64 = v7;
        if (v7 == 0) {
            __trap("bp");
        }
        v2->f0x818_32 = v3;
    }
    memcpy(((void *)(v2->f0x820_64)), v4, v5);
    v2->f0x81c_32 = v3;
    return;
}

uint64_t sub_144302330(struct class_1465c8660 *a1, struct class_1462e6510 *a2)
{
    struct s_144302330_32 *v1;
    struct s_144302330_33 *v2;
    uint32_t v3, v10, v12, v14, v15;
    struct s_144302330_34 *v4;
    uint64_t v5, v6, v7, v11;
    struct s_144302330_35 *v8;
    uint128_t v9;
    struct s_144302330_36 *v13;

    v1 = (struct s_144302330_32 *)sub_144f80af0(a2->f0x9c_32);
    if (v1 != NULL && (v1->f0x7e8_8 & 1) != 0) {
        return 0;
    }
    v2 = (struct s_144302330_33 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_144302330_34 *)sub_144302460(v3);
    if (v4 != NULL && ((uint32_t)v4->f0x15_16 & 0x180) != 0) {
        return 0;
    }
    v5 = sub_144f3aef0(v3);
    if (v5 != 0) {
        v6 = sub_1450e52e0(((void *)(v5 + 16)), 186);
        if ((uint32_t)v6 != 0) {
            v7 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v6, 186);
            if (*(float_u *)&g_149e41d54 > (float)(int64_t)(uint64_t)(uint32_t)v7 * 0.001f) {
                return 0;
            }
        }
    }
    v8 = (struct s_144302330_35 *)sub_1450572a0(a2->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    if ((v8->f0x10_8 & 4) == 0) {
        return 0;
    }
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v10 = movemask32x4(v_fcmp_oeq32x4(v9, 0));
    v11 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v10 & 7) != 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, *(uint128_u *)(((char *)((void *)a1)) + 64))) & 7) != 0) {
        return v11;
    }
    v12 = a1->f0x30_32;
    if (v12 == 0x1ffff) {
        return v11;
    }
    v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9b3f48));
    v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
    if ((v12 ^ v14) > 0x1ffff || (v15 = v13->f0x30_32, (v14 & v15) != v15)) {
        return v11;
    }
    if (v13->f0x0_64 == 0) {
        return v11;
    }
    return 0;
}

void *sub_144302460(uint32_t a1)
{
    uint16_t v1;
    struct s_144302460_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 71) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_141627880_33 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x478_64 + v2->f0x470_64);
        }
    }
    return NULL;
}

int8_t sub_1443024b0(struct class_1465c8660 *a1, struct class_1462e6510 *a2, struct s_1443024b0_2 *a3)
{
    uint64_t rax;
    void *v1, *v5, *v19, *v35;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22,
        v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v37, v38, v39;
    uint32_t v26, v34;
    int32_t v36;
    uint8_t local_c8[16];

    if (a3->f0x4_32 != 1) {
        return 0;
    }
    if (a3->f0x620_32 == 0) {
        return 0;
    }
    if ((a3->f0x630_8 & 1) != 0) {
        return 1;
    }
    v1 = (void *)a1->f0x80_64;
    v2 = VCALL(v1, 3)(v1, a2, a3);
    v3 = cosf(v2);
    v4 = sinf(v2);
    v5 = (void *)a1->f0x80_64;
    v6 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v_shuffle32x4(v6, v3, 0, 4, -1, -1), v6, 0, 1, 2, 4);
    v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v9, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v8, 0x3f800000));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
    v16 = v_fmul32x4(v15, v10);
    v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v18 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmul32x4(v17, v9));
    VCALL(v5, 1)(v5, local_c8, v17, v15);
    v19 = (void *)a1->f0x80_64;
    v20 = *(uint32_u *)local_c8;
    v21 = *(uint32_u *)&local_c8[4];
    v22 = *(uint32_u *)&local_c8[8];
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    VCALL(v19, 2)(v19, local_c8);
    v24 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)local_c8);
    v25 = v_shuffle32x4(v6, v3, 0, -1, 4, -1);
    v26 = a3->f0x620_32;
    v27 = v_shuffle32x4(v_shuffle32x4(v24, 0x3f800000, 0, 1, 4, 3), v24, 0, 1, 2, 4);
    v28 = v_shuffle32x4(v16, v18, 0, 4, 1, 5);
    v29 = v_shuffle32x4(v28, v25, 0, 4, 1, 5);
    v30 = v_shuffle32x4(v28, v25, 2, 6, 3, 7);
    v31 = v_shuffle32x4(v18, v16, 6, -1, 2, -1);
    v32 = v_fmuladd32x4(v_fneg32x4(v23), v31, v_fneg32x4(v_fmuladd32x4(v30, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v29))));
    v33 = v_fadd32x4(v27, v32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v34 = v26 + 1;
    v35 = ((char *)((void *)a3)) + ((uint64_t)v26 << 4) + 16;
    do {
        v36 = v34 - 1;
        if (v36 < 1) {
            return 0;
        }
        v37 = *(uint32_u *)v35;
        v38 = *(uint32_u *)(((char *)(v35)) + 4);
        v39 = v_fmuladd32x4(v23, v31, v_fmuladd32x4(v30, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v29)));
        v34 = v36;
        v35 = ((char *)(v35)) - 16;
    } while ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v33, v39) & v_fcmp_ole32x4(v39, v_fsub32x4(v27, v32))) & 7) != 0);
    rax = sub_144302720(a1, a2);
    if ((uint8_t)rax == 0) {
        return 0;
    }
    return 1;
}

int8_t sub_144302720(struct class_1465c8660 *a1, struct class_1462e6510 *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v24, v25,
        v26;
    float v2, v20, v22, v23;
    struct s_144302720_32 *v19;
    uint32_t v27;
    uint64_t v28, v36, v37;
    v256_t v29, v30, v31, v32, v33, v34;
    void *v35;
    uint8_t v38;
    uint8_t local_ed8[16];
    uint64_t local_ec8;
    uint64_t local_ec0;
    uint8_t local_eb8[64];
    uint128_t local_e78;
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[16];
    uint8_t local_e38[16];
    uint8_t local_e28[40];
    uint8_t local_e00[8];
    uint8_t local_df8[1264];
    uint8_t local_908[40];
    uint8_t local_8e0[1133];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    *(uint128_t *)local_e38 = 0;
    sub_140378370(((struct s_1400016d0_33 *)(a2)), local_e38);
    v2 = *(float_u *)&local_e38[8];
    v1 = *(uint128_t *)local_e38;
    local_e58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_e58, local_e48);
    v3 = v_fsub32x4(v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 96), (uint128_t)*(uint32_u *)&local_e48[8], 0, 1, 4, 3), *(uint128_u *)local_e48);
    v4 = v_fmul32x4(v3, v3);
    v5 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v11, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v10, 0x3f800000));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
    *(uint128_t *)local_eb8 = v17;
    *(uint128_t *)&local_eb8[16] = v9;
    v18 = *(uint128_t *)local_e48;
    *(uint128_t *)&local_eb8[32] = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), v11));
    *(uint128_t *)&local_eb8[48] = v18;
    v19 = (struct s_144302720_32 *)sub_144dd1230(a2->f0x9c_32);
    if (v19 != NULL && (v19->f0x10_8 & 1) != 0 && v19->f0x14_32 != 0) {
        v20 = v19->f0x18_f32;
        if (v20 > -100000000.0f) {
            *(float_u *)&local_eb8[56] = v20 + v2;
        }
    }
    v21 = insert128(v1, as_u32(as_f32((uint32_t)v1) + -0.075f), 0, 32);
    *(ptr_u *)local_ed8 = a2;
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v23 = as_f32(rsqrtss(as_u32(v22)));
    v24 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v21, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32), 0, 4, 2, 3), (uint128_t)as_u32(v2), 0, 1, 4, 3), v21, 0, 1, 2, 4);
    v25 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
    v26 = v_shuffle32x4(v_shuffle32x4(v25, v1 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 6, 7), v25, 0, -1, 2, 4);
    *(uint64_u *)&local_ed8[8] = ((uint64_u)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)))));
    *(uint32_u *)&local_468[368] = 0;
    *(uint128_u *)&local_468[376] = 0;
    *(ptr_u *)&local_468[392] = local_2d8;
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_2d8[568] = 0;
    sub_14010a590(((struct s_14010a590_0 *)(local_e28)));
    if (*(uint8_t *)(*(uint64_u *)local_e28 + 30) != 3) {
        memcpy(local_908, local_e28, 1312);
    } else {
        v27 = *(uint32_u *)&local_e28[36];
        *(v256_u *)local_908 = *(v256_u *)local_e28;
        *(uint64_u *)&local_908[32] = 256;
        if (v27 != 0) {
            v28 = (uint64_t)v27 << 2;
            if (v27 >= 257) {
                *(uint32_u *)&local_908[32] = v27;
            }
            memcpy(local_8e0, local_e00, v28);
            *(uint32_u *)&local_908[36] = v27;
        }
        v29 = *(v256_u *)&local_df8[1048];
        v30 = *(v256_u *)&local_df8[1080];
        v31 = *(v256_u *)&local_df8[1016];
        *(v256_u *)&local_8e0[1101] = *(v256_u *)&local_df8[1093];
        *(v256_u *)&local_8e0[1088] = v30;
        *(v256_u *)&local_8e0[1056] = v29;
        v32 = *(v256_u *)&local_df8[1136];
        v33 = *(v256_u *)&local_df8[1168];
        *(v256_u *)&local_8e0[1024] = v31;
        *(v256_u *)local_468 = v32;
        *(v256_u *)&local_468[32] = v33;
        v34 = *(v256_u *)&local_df8[1232];
        *(v256_u *)&local_468[64] = *(v256_u *)&local_df8[1200];
        *(v256_u *)&local_468[96] = v34;
    }
    *(ptr_u *)local_e28 = local_df8;
    *(uint128_u *)&local_e28[8] = 0;
    *(uint64_u *)&local_e28[24] = 0x1ffffffff;
    *(ptr_u *)local_908 = local_468;
    *(uint32_u *)&local_e28[32] = 0;
    *(uint8_t *)&local_e28[36] = 0;
    *(ptr_u *)&local_468[376] = local_e28;
    *(v256_u *)&local_df8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_df8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_df8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_df8[40] = 0xffff;
    sub_144f65500(((struct class_146208640 *)(local_468)), local_df8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_908 + 16) = local_e28;
    *(uint64_u *)&local_8e0[1096] = 324;
    v35 = (void *)sub_144febb80(local_908);
    local_e78 = v24;
    local_e68 = v26;
    sub_14010a690(v35, local_eb8, &local_e68, &local_e78);
    *(uint8_t *)&local_8e0[1129] = 1;
    *(uint64_u *)&local_8e0[1104] = 0x800000;
    *(uint64_u *)&local_8e0[1112] = 0x80a00;
    sub_1451ae770(((struct s_140095710_0 *)(local_908)), local_ed8, 2, 224);
    *(uint64_u *)(*(uint64_u *)local_908 + 8) = 0x8000000000000;
    local_ec0 = 0;
    local_ec8 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_144302c70)), 0, &local_ec0)));
    sub_1451ae490(((struct s_140095710_0 *)(local_908)), &local_ec8);
    v36 = sub_1400d0610(((struct s_140095710_0 *)(local_908)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_e28)));
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_468[388] = 0;
    v37 = *(uint64_u *)&local_468[392];
    if (__builtin_expect(!!((uint64_t)local_2d8 != v37 && v37 != 0), 0)) {
        sub_144d9c130(v37);
    }
    v38 = (uint8_t)v36 ^ 1;
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_468[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_908)));
    return v38;
}

int32_t sub_144302c70(struct s_144302c70_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v16, v20, v24;
    struct s_144302c70_33 *v2;
    struct s_1450a7300_1 *v4;
    struct s_144302c70_34 *v5;
    int16_t v6, v7, v8;
    uint64_t v9, v10, v11, v12, v13, v14, v17, v19;
    void *v15, *v18, *v21;
    struct s_144302c70_36 *v22;
    struct s_144302c70_37 *v23;
    uint8_t local_58[32];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
    v2 = (struct s_144302c70_33 *)sub_144dd7510(v1);
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = (struct s_1450a7300_1 *)v2->f0x38_64;
    if (v4 == NULL) {
        return v3;
    }
    v5 = ((struct s_1401a5af0_34 *)(*(ptr_u *)&g_14abbf348));
    v6 = v5->f0x10_16;
    v7 = v5->f0x14_16;
    v8 = v6 + 1;
    if (v6 != 0xffff) {
        v9 = (uint32_t)(((uint64_t)v8 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v10 = (uint64_t)local_58 - v9;
        v11 = v10;
    } else {
        v10 = 0;
        v11 = (uint64_t)local_58;
    }
    if (v7 == 0) {
        *(uint16_u *)(v11 - 16) = 0;
        v12 = 0;
        v13 = v11 - 48;
    } else {
        v14 = (uint32_t)(((uint64_t)v7 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v12 = v11 - v14;
        *(uint16_u *)(v12 - 16) = v7;
        v13 = v12 - 48;
    }
    sub_14527dee0(((struct s_14527dee0_0 *)(local_58)), v10, v8, ((void *)(v12)), __unset(stack_28));
    *(uint8_t *)(v13 + 32) = 0;
    sub_1450a7260(((struct s_140076200_36 *)(local_58)), v4, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    v15 = *(ptr_u *)&local_58[24];
    v16 = *(uint32_u *)&local_58[20];
    if (v16 == 0) {
        sub_14527df60(((struct s_140123d80_1 *)(local_58)));
        return v3;
    }
    v17 = (uint64_t)v16 << 2;
    v18 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v19 = 0;
    do {
        v20 = *(uint32_u *)(((char *)(v15)) + v19);
        v21 = ((char *)(v18)) + ((uint32_t)(uint16_t)v20 << 4);
        if (*(uint16_u *)(((char *)(v21)) + 8) != (uint16_t)(v20 >> 16)) goto continue_144302dd0;
        v22 = ((struct s_144302c70_36 *)(*(ptr_u *)v21));
        if (v22 == NULL || (v22->f0x154_8 & 1) == 0) goto continue_144302dd0;
        v23 = (struct s_144302c70_37 *)v22->f0x48_64;
        if (v23 == NULL) goto continue_144302dd0;
        v24 = v23->f0x30_32;
        if (((uint32_t)28 >> (v24 & 0x1f)) & 1 && ((v22 == a2) & ((uint8_t)v24 == 4)) != 0) {
            v3 = 0;
            break;
        }
    continue_144302dd0:
        v19 = v19 + 4;
    } while (v17 != v19);
    sub_14527df60(((struct s_140123d80_1 *)(local_58)));
    return v3;
}

void sub_144302e00(struct class_1465c8660 *a1, struct s_144302e00_1 *a2, struct s_144302e00_2 *a3)
{
    uint32_t v1, v2, v5;
    void *v3, *v6, *v7;
    uint64_t v4;
    uint128_t local_28;

    if (a3->f0x30_32 == -1) {
        return;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 96) = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v1 = a3->f0x30_32;
    if (v1 != a1->f0x70_32 || a2->f0x14_32 != a1->f0x74_32) {
        v2 = v1;
    } else {
        v3 = (void *)a3->f0x40_64;
        v4 = VCALL(v3, 6)(v3);
        if ((uint32_t)v4 == a1->f0x78_32) {
            v5 = a3->f0x48_32;
            if (v5 == a1->f0x88_32) {
                return;
            }
            a1->f0x88_32 = v5;
            sub_142b01eb0(&local_28, ((char *)((void *)a3)) + 72, ((void *)(a3->f0x40_64)));
            *(uint128_t *)(((char *)((void *)a1)) + 80) = local_28;
            return;
        }
        v2 = a3->f0x30_32;
    }
    v6 = (void *)a3->f0x40_64;
    a1->f0x80_64 = (uint64_t)v6;
    a1->f0x70_32 = v2;
    sub_142b01eb0(&local_28, ((char *)((void *)a3)) + 72, v6);
    *(uint128_t *)(((char *)((void *)a1)) + 80) = local_28;
    v7 = (void *)a3->f0x40_64;
    a1->f0x78_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 6))(v7);
    a1->f0x88_32 = a3->f0x48_32;
    return;
}

void sub_144302ec0(struct class_1465c8660 *a1, struct class_1462e6510 *a2, struct s_144302ec0_2 *a3, uint32_t a4, uint32_t a5)
{
    void *v1, *v2, *v5, *v8, *v11, *v13, *v43, *v46;
    struct s_144302ec0_32 *v3;
    uint32_t v4, v6, v9, v10, v24;
    uint64_t v7, v12, v25, v33, v34, v37, v38, v39, v41, v47;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v45;
    struct s_144302ec0_33 *v22;
    float v23;
    v256_t v26, v27, v28, v29, v30, v31;
    struct s_144302ec0_35 *v32;
    int64_t v35;
    struct s_144302ec0_38 *v36, *v42, *v44;
    uint16_t v40;
    uint8_t local_e98[16];
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint8_t local_e58[48];
    uint8_t local_e28[12];
    uint8_t local_e18[40];
    uint8_t local_df0[1272];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = ((char *)((void *)a1)) + ((uint64_t)a4 << 4);
    v2 = ((char *)(v1)) + 144;
    v3 = (struct s_144302ec0_32 *)sub_144f97130(40);
    if (v3 != NULL) {
        v3->f0x10_64 = 0;
        *(uint128_u *)v3 = 0;
        v3->f0x18_64 = 0x1ffffffff;
        v3->f0x20_32 = 0;
        v3->f0x24_8 = 0;
    }
    v4 = a5;
    v5 = ((char *)(v1)) + 148;
    v6 = *(uint32_u *)v5;
    if (v6 != *(uint32_u *)v2) {
        v7 = v6;
        v8 = *(ptr_u *)(((char *)(v1)) + 152);
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 4);
        v10 = *(uint32_u *)v5;
        if (v10 != 0) {
            memcpy(v8, ((void *)(*(uint64_u *)(((char *)(v1)) + 152))), (uint64_t)v10 << 4);
        }
        v11 = ((char *)(v1)) + 152;
        v12 = *(uint64_u *)v11;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(ptr_u *)v11 = v8;
        *(uint32_u *)v2 = v9;
        v7 = *(uint32_u *)v5;
    }
    *(uint32_u *)v5 = v7 + 1;
    v13 = ((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 4);
    *(uint32_u *)v13 = v4;
    *(ptr_u *)(((char *)(v13)) + 8) = v3;
    v14 = VCALL(a3, 3)(a3);
    local_e68 = 0;
    sub_142b01a80(local_e28, a2, a3, &local_e68);
    v15 = cosf(v14);
    v16 = as_u128(sinf(v14)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_shuffle32x4(v_shuffle32x4(v16, v15, 0, 4, -1, -1), v16, 0, 1, -1, 4);
    class_1462e6510__vf70(a2, local_8f8);
    v18 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v19 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_8f8[16], *(uint128_u *)local_8f8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v20 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v21 = v_fmuladd32x4(v18, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v20, 0x3f800000));
    *(uint128_t *)local_e58 = v21;
    *(uint128_t *)&local_e58[16] = v17;
    *(uint128_t *)&local_e58[32] = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), v18));
    v22 = (struct s_144302ec0_33 *)sub_144dd1230(a2->f0x9c_32);
    if (v22 != NULL && (v22->f0x10_8 & 1) != 0 && v22->f0x14_32 != 0) {
        v23 = v22->f0x18_f32;
        if (v23 > -100000000.0f) {
            *(float_u *)&local_e28[8] = v23 + as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2));
        }
    }
    *(ptr_u *)local_e98 = a2;
    *(uint64_u *)&local_e98[8] = ((uint64_u)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)))));
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_14010a590(((struct s_14010a590_0 *)(local_e18)));
    if (*(uint8_t *)(*(uint64_u *)local_e18 + 30) != 3) {
        memcpy(local_8f8, local_e18, 1312);
    } else {
        v24 = *(uint32_u *)&local_e18[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_e18;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v24 != 0) {
            v25 = (uint64_t)v24 << 2;
            if (v24 >= 257) {
                *(uint32_u *)&local_8f8[32] = v24;
            }
            memcpy(local_8d0, local_df0, v25);
            *(uint32_u *)&local_8f8[36] = v24;
        }
        v26 = *(v256_u *)&local_df0[1056];
        v27 = *(v256_u *)&local_df0[1088];
        v28 = *(v256_u *)&local_df0[1024];
        *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_df0[1101];
        *(v256_u *)&local_8d0[1088] = v27;
        *(v256_u *)&local_8d0[1056] = v26;
        v29 = *(v256_u *)&local_df0[1144];
        v30 = *(v256_u *)&local_df0[1176];
        *(v256_u *)&local_8d0[1024] = v28;
        *(v256_u *)local_458 = v29;
        *(v256_u *)&local_458[32] = v30;
        v31 = *(v256_u *)&local_df0[1240];
        *(v256_u *)&local_458[64] = *(v256_u *)&local_df0[1208];
        *(v256_u *)&local_458[96] = v31;
    }
    *(ptr_u *)local_8f8 = local_458;
    v32 = ((struct s_144302ec0_35 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v1)) + 152) + ((uint64_t)(*(uint32_u *)v5 - 1) << 4) + 8)));
    *(ptr_u *)&local_458[376] = v32;
    if (__builtin_expect(!!(v32 == NULL), 1)) {
        v33 = (uint64_t)local_458;
        v34 = 0;
        v35 = 0;
    } else {
        if (v32->f0x20_32 == 3) {
            sub_144e71130(v32->f0x18_32);
            v32->f0x1e_16 = 0;
            v32->f0x20_32 = 0;
            v36 = (struct s_144302ec0_38 *)v32->f0x0_64;
            if (v36 == NULL) goto L_b35;
            memset(v36, 0, (uint32_t)v32->f0x1c_16 << 6);
            if (v32->f0x1c_16 != 0) {
                v37 = 0;
                v38 = 42;
                do {
                    v37 = v37 + 1;
                    v39 = v32->f0x0_64 + v38;
                    *(uint64_u *)(v39 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v39 = 0;
                    *(uint16_u *)(v39 - 2) = 0xffff;
                    v38 = v38 + 64;
                } while (v37 < v32->f0x1c_16);
            }
        }
        v34 = v32->f0x0_64;
        if (v34 == 0) {
        L_b35:
            sub_144ec6720();
            v40 = v32->f0x1c_16;
            v41 = (uint32_t)v40 << 6;
            v42 = (struct s_144302ec0_38 *)sub_144f97130(v41);
            if (v40 != 0 && v42 != NULL) {
                v43 = ((char *)((void *)v42)) + v41;
                v44 = v42;
                do {
                    *(v256_u *)(((char *)((void *)v44)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v44 = v256(0, 0, 0, 0);
                    v44->f0x20_64 = 0xffffffff00000000;
                    v44->f0x28_16 = 0xffff;
                    v44 = ((struct s_1400dd220_37 *)(((char *)((void *)v44)) + 64));
                } while (v44 != v43);
            }
            v32->f0x0_64 = (uint64_t)v42;
            sub_144ec6670();
            v32->f0x24_8 = 1;
            v34 = v32->f0x0_64;
        }
        v33 = *(uint64_u *)local_8f8;
        v35 = v32->f0x1c_16;
    }
    sub_144f65500(((struct class_146208640 *)(v33)), ((void *)(v34)), v35, 0);
    v45 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = v32;
    *(uint64_u *)&local_8d0[1096] = 324;
    v46 = (void *)sub_144febb80(local_8f8);
    local_e88 = v19;
    local_e78 = v45;
    sub_14010a690(v46, local_e58, &local_e78, &local_e88);
    *(uint8_t *)&local_8d0[1129] = 1;
    *(uint64_u *)&local_8d0[1104] = 0x800000;
    *(uint64_u *)&local_8d0[1112] = 0x80a00;
    sub_1451ae770(((struct s_140095710_0 *)(local_8f8)), local_e98, 2, 224);
    *(uint64_u *)(*(uint64_u *)local_8f8 + 8) = 0x8000000000000;
    *(uint64_u *)&local_e18[8] = 0;
    *(uint64_u *)local_e18 = ((uint64_u)(sub_140bdcb00(a1, ((uint64_t)(sub_144302c70)), 0, &local_e18[8])));
    sub_1451ae490(((struct s_140095710_0 *)(local_8f8)), local_e18);
    sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 1);
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v47 = *(uint64_u *)&local_458[392];
    if ((uint64_t)local_2c8 != v47 && v47 != 0) {
        sub_144d9c130(v47);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return;
}

int8_t sub_144303500(struct s_144db7a60_0 *a1, struct class_1462e6510 *a2)
{
    struct s_144303500_32 *v1;
    struct s_144303500_33 *v2;
    uint32_t v3, v5;
    struct s_140603290_0 *v4;
    struct s_144303500_34 *v6;

    v1 = (struct s_144303500_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144303500_33 *)sub_144302460(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x16_8 & 1) != 0) {
        return 0;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_140603290_0 *)sub_1450572a0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        if ((uint8_t)sub_140603290(v4, v1) != 0) {
            return 0;
        }
        v5 = a2->f0x9c_32;
    }
    v6 = (struct s_144303500_34 *)sub_144f80af0(v5);
    if (v6 != NULL) {
        return v6->f0x7e8_8 >> 7;
    }
    return 0;
}
