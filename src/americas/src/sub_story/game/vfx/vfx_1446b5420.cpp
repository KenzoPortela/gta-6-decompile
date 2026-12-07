#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1446b5420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcb20.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/control/control_1409f52e0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/audio/audio_140fc5260.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a630.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/peds/peds_141bab670.h"
#include "americas/src/sub_story/game/audio/audio_14205f420.h"
#include "americas/src/sub_story/game/camera/camera_1426feb50.h"
#include "americas/src/sub_story/game/peds/peds_142f78bc0.h"
#include "americas/src/sub_story/game/network/network_1436e7880.h"
#include "americas/src/sub_story/game/task/ai_1436f0e00.h"
#include "americas/src/sub_story/game/network/network_1436f43e0.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/vfx/vfx_144303790.h"
#include "americas/src/sub_story/game/renderer/renderer_144551800.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/network/network_145269790.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430d20.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14666d080::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 == 2), 0)) {
            if (a3 == 1) {
                return sub_1446b5e50(this);
            }
        } else {
            if (a2 != 1) {
                if (__builtin_expect(!!(a2 != 0), 1)) {
                    return 1;
                }
                if (__builtin_expect(!!(a3 == 2), 1)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_1446b5b00(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1446b5ac0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1446b5c60(this);
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14666d080::vf28()
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2;
    struct s_1446b54a0_32 *v4;

    v1 = this->f0x118_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 1;
    } else {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 1;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (v4->f0x0_64 == 0) | ((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) != 0);
        }
    }
    return v3;
}

void class_14666d080::vf31()
{
    struct s_1446b5510_32 *v1;
    struct s_1446b5510_33 *v2;

    v1 = (struct s_1446b5510_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_145044930(v1->f0x30_8, v1->f0x9c_32) == 0) {
            sub_1446b5570(this, 0);
            sub_1446b5a40(((struct s_1400016d0_33 *)(this->f0x10_64)), ((char *)((void *)this)) + 292);
            v2 = (struct s_1446b5510_33 *)sub_144dd7540(v1->f0x9c_32);
            if (v2 != NULL) {
                v2->f0x556_8 = v2->f0x556_8 & 0xdf;
            }
        }
    }
    return;
}

void sub_1446b5570(struct class_14666d080 *a1, uint8_t a2)
{
    struct s_1446b5570_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v10, v12, v13, v14, v17, v20, v21, v34, v37, v39, v45, v47, v48, v50,
        v51, v52, v53;
    struct s_1446b5570_36 *v3;
    void *v8, *v9, *v15, *v22, *v23, *v25, *v36, *v42, *v54;
    struct s_1446b5570_37 *v11;
    struct s_1446b5570_38 *v16;
    uint64_t v18, v29, v30, v31, v32, v35, v40;
    struct s_1446b5570_33 *v19;
    struct s_140d24360_0 *v24;
    struct class_1464b6fd0 *v26;
    struct s_141a289f0_2 *v27;
    struct s_1446b5570_34 *v28;
    bool v33;
    struct s_1446b5570_35 *v38;
    struct s_140d24360_0 *v41;
    struct s_1454ba4b0_1 *v43;
    uint8_t v44;
    struct s_1446b5570_39 *v46;
    struct s_1446b5570_40 *v49;
    uint8_t local_8a;
    uint8_t local_89;
    uint8_t local_88[72];

    v1 = (struct s_1446b5570_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1452cd3a0(v1->f0x9c_32) == 0) {
        return;
    }
    if (a2 == 0) {
        v2 = a1->f0x11c_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((v2 ^ v5) <= 0x1ffff) {
                v6 = v3->f0x30_32;
                v7 = v5 & v6;
                if (v7 == v6) {
                    v8 = (void *)v3->f0x0_64;
                    if (v8 != NULL) {
                        v9 = ((char *)(v8)) + v4 * v3->f0x8_32;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 0xd5cbb7e8, v7)   != 0) {
                            VCALL(v9, 165)(v9, v1);
                        }
                        sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(v9)), 0);
                        a1->f0x11c_32 = 0x1ffff;
                    }
                }
            }
        }
        v10 = a1->f0x120_32;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((v10 ^ v13) <= 0x1ffff) {
                v14 = v11->f0x30_32;
                if ((v13 & v14) == v14) {
                    v15 = (void *)v11->f0x0_64;
                    if (v15 != NULL) {
                        sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v15)) + v12 * v11->f0x8_32)), 0);
                        a1->f0x120_32 = 0x1ffff;
                    }
                }
            }
        }
        v16 = (struct s_1446b5570_38 *)sub_144fa1860(v1->f0x9c_32);
        if (v16 != NULL) {
            v16->f0xe4f_8 = v16->f0xe4f_8 & 0xf7;
        }
    } else {
        v17 = a1->f0x118_32;
        v18 = (uint64_t)v17 & 0x1ffff;
        if (v18 == 0x1ffff) {
            return;
        }
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
        if (v19 == NULL) {
            return;
        }
        v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
        if (((v20 >> 17) & 0x3ff) != v17 >> 22) {
            return;
        }
        v21 = v19->f0x30_32;
        if ((v20 & v21) != v21) {
            return;
        }
        v22 = (void *)v19->f0x0_64;
        if (v22 == NULL) {
            return;
        }
        v23 = ((char *)(v22)) + (uint32_t)v18 * v19->f0x8_32;
        sub_145071840(((struct s_1400ff690_0 *)(local_88)));
        sub_1446b5a90(((struct s_1400ff690_0 *)(local_88)), ((struct s_1400016d0_33 *)(v23)));
        if (sub_140417e10(0x18476421) != 0) {
            v24 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
            v25 = ((char *)((void *)v24)) + 0x40188;
            sub_140004b40(((struct s_140004b40_0 *)(v25)));
            local_8a = 0;
            local_89 = 0;
            v26 = (struct class_1464b6fd0 *)sub_140d22bb0(((struct s_140040480_0 *)(v24)), 0x18476421, ((struct s_1404e9720_34 *)(local_88)), &local_8a, ((uint64_t)(&local_89)));
            if (local_89 == 1) {
                v27 = (struct s_141a289f0_2 *)sub_140417e10(0x18476421);
                if (v27 == NULL) {
                    v26 = NULL;
                } else {
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(33)   == 0) {
                        v28 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                        v29 = v28->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v29 == 0x1fffe) break;
                            v30 = (uint64_t)(uint32_t)v29 << 2;
                            v31 = (*(uint32_u *)(v28->f0x28_64 + v30) & 0x1ffff) | (v29 & 0xffffffff00000000);
                            v32 = atomic_cas64((uint64_t)&v28->f0x20_64, v29, v31);
                            v33 = v29 == v32;
                            if (v29 == v32) {
                                v34 = atomic_add32((uint64_t)&v28->f0x10_32, 1);
                                v35 = v28->f0x28_64 + v30;
                                *(uint32_u *)v35 = *(uint32_u *)v35 | v28->f0x30_32;
                                v36 = (void *)v28->f0x0_64;
                                if (v36 == NULL) break;
                                v26 = ((struct class_1464b6fd0 *)(((char *)(v36)) + v28->f0x8_32 * (uint32_t)v29));
                                if (v28->f0x18_64 != 0) {
                                    sub_14004c030(v28, v26);
                                }
                                ((struct class_1464b6fd0 *)(v26))->ctor(v27, ((struct s_1404e9720_34 *)(local_88)));
                                goto L_b19;
                            }
                            v29 = v33 ? v29 : v32;
                        }
                        __trap("bp");
                    }
                    v26 = NULL;
                }
            }
        L_b19:
            if (v26 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v25)));
                v37 = 0x1ffff;
            } else {
                sub_1454ba4b0(v24, ((struct class_1464de9c0 *)(v26)), (__clobbered_r8 & 0xffffffffffffff00) | local_8a, local_89);
                sub_144d9dab0(((struct s_140004b40_0 *)(v25)));
                v38 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
                v39 = (uint32_t)(((uint64_t)v26 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
                v37 = (*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) & 0xfffe0000) | v39;
            }
            a1->f0x11c_32 = v37;
        }
        v40 = sub_14205f420(v1->f0x9c_32);
        if (a1->f0x12a_8 == 0) {
            if (sub_140417e10(0x4b43269e) != 0) {
                if ((uint8_t)sub_14385f150(v1, ((struct s_1400016d0_33 *)(v23)), (uint32_t)v40) != 0) {
                    v41 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
                    v42 = ((char *)((void *)v41)) + 0x40188;
                    sub_140004b40(((struct s_140004b40_0 *)(v42)));
                    local_8a = 0;
                    local_89 = 0;
                    v43 = (struct s_1454ba4b0_1 *)sub_140d22bb0(((struct s_140040480_0 *)(v41)), 0x4b43269e, ((struct s_1404e9720_34 *)(local_88)), &local_8a, ((uint64_t)(&local_89)));
                    v44 = local_89;
                    if (v44 == 1) {
                        v43 = (struct s_1454ba4b0_1 *)sub_144303c90(((struct s_1404e9720_34 *)(local_88)));
                    }
                    if (v43 == NULL) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(v42)));
                        v45 = 0x1ffff;
                    } else {
                        sub_1454ba4b0(v41, v43, (__clobbered_r8 & 0xffffffffffffff00) | local_8a, v44);
                        sub_144d9dab0(((struct s_140004b40_0 *)(v42)));
                        v46 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
                        v47 = (uint32_t)(((uint64_t)v43 - v46->f0x0_64) / v46->f0x8_32) & 0x1ffff;
                        v45 = (*(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2)) & 0xfffe0000) | v47;
                    }
                    a1->f0x120_32 = v45;
                }
            }
        }
        if (a1->f0x12a_8 != 1) {
            return;
        }
        v48 = a1->f0x11c_32;
        if (v48 == 0x1ffff) {
            return;
        }
        v49 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v50 = v48 & 0x1ffff;
        v51 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2));
        if ((v48 ^ v51) <= 0x1ffff) {
            v52 = v49->f0x30_32;
            v53 = v51 & v52;
            if (v53 == v52) {
                v54 = (void *)v49->f0x0_64;
                if (v54 != NULL) {
                    sub_1436f1260(((char *)(v54)) + v50 * v49->f0x8_32, __noarg, v53);
                }
            }
        }
    }
    return;
}

void sub_1446b5a40(struct s_1446b5a40_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1446b5a40_32 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)a2;
    if (v1 != -1) {
        v2 = (struct s_1446b5a40_32 *)sub_140d6b730(a1->f0x9c_32, 0, 0);
        if (v2 != NULL && v2->f0x2bc_32 == v1) {
            sub_14176ac80(v2);
            *(uint32_u *)a2 = 0xffffffff;
        }
    }
    return;
}

void sub_1446b5a90(struct s_14096b6e0_0 *a1, struct s_14096b6e0_1 *a2)
{
    uint128_t local_18;

    if (a2 != NULL) {
        local_18 = 0;
        sub_14096b6e0(a1, a2, &local_18, 1);
    }
    return;
}

void sub_1446b5ac0(struct class_14666d080 *a1)
{
    struct s_1446b5ac0_32 *v1;
    struct s_1446b5ac0_33 *v2;

    v1 = (struct s_1446b5ac0_32 *)a1->f0x10_64;
    v2 = (struct s_1446b5ac0_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0xe4f_8 = v2->f0xe4f_8 | 8;
    }
    if ((uint8_t)sub_14384f830(v1) != 0) {
        a1->f0x129_8 = 1;
    }
    return;
}

void sub_1446b5b00(struct class_14666d080 *a1)
{
    struct s_1446b5b00_32 *v1;
    float v2;
    uint32_t v3, v5, v8, v9;
    uint64_t v4, v6, v10;
    struct s_1446b5b00_33 *v7;

    v1 = (struct s_1446b5b00_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v2 = a1->f0xd4_f32;
    if (v2 >= 3.0f) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    if (0.1f >= v2 && a1->f0x129_8 != 0) {
        return;
    }
    a1->f0x129_8 = 0;
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_1451540e0(v3, 1) != 0) {
        return;
    }
    if ((uint8_t)sub_145269790(v3) != 0) {
        return;
    }
    if ((uint8_t)sub_1409f52e0(v3) != 0) {
        return;
    }
    if ((uint8_t)sub_1446b62e0(a1) != 0) {
        if (a1->f0x124_32 == -1) {
            return;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        v4 = sub_144e58980(v1->f0x9c_32);
        v5 = a1->f0x118_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 != NULL) {
                v8 = v7->f0x30_32;
                v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                v10 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
                a1->f0x12a_8 = v4 == v10;
                sub_1446b5570(a1, 1); return;
            }
        }
        v10 = 0;
        a1->f0x12a_8 = v4 == v10;
        sub_1446b5570(a1, 1); return;
    }
    if (a1->f0x12d_8 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    return;
}

void sub_1446b5c60(struct class_14666d080 *a1)
{
    uint32_t v1, v5, v6, v8, v10, v11, v12, v15, v17, v18, v19, v20;
    uint64_t v2;
    struct s_1446b5c60_32 *v3;
    struct s_1446b5c60_33 *v4;
    struct s_1446b5c60_34 *v7;
    struct s_1446b5c60_35 *v9;
    void *v13, *v14, *v21;
    struct s_1446b5c60_36 *v16;

    v1 = a1->f0x118_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v4 = (struct s_1446b5c60_33 *)a1->f0x10_64;
    if (v4 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6 || v3->f0x0_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v7 = (struct s_1446b5c60_34 *)sub_144dd7540(v4->f0x9c_32);
    if (v7 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    if ((uint8_t)sub_1446b5fc0(v4, v1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v8 = a1->f0x11c_32;
    if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((v8 ^ v11) <= 0x1ffff) {
            v12 = v9->f0x30_32;
            if ((v11 & v12) == v12) {
                v13 = (void *)v9->f0x0_64;
                if (v13 != NULL) {
                    v14 = ((char *)(v13)) + v10 * v9->f0x8_32;
                    if ((*(uint8_t *)(((char *)(v14)) + 137) & 8) == 0) {
                        if ((v7->f0x3e_8 & 1) != 0) {
                            if (a1->f0x12a_8 == 0) {
                                sub_1446b6120(a1);
                            }
                            a1->f0x12b_8 = 1;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
                        }
                        if ((uint8_t)sub_144f9fed0(((struct class_1464de9c0 *)(v14))) == 0) {
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
                        }
                    }
                }
            }
        }
    }
    v15 = a1->f0x120_32;
    if (__builtin_expect(!!(v15 == 0x1ffff), 1)) {
        return;
    }
    v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v17 = v15 & 0x1ffff;
    v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
    if ((v15 ^ v18) > 0x1ffff) {
        return;
    }
    v19 = v16->f0x30_32;
    v20 = v18 & v19;
    if (v20 != v19) {
        return;
    }
    v21 = (void *)v16->f0x0_64;
    if (v21 == NULL) {
        return;
    }
    if ((*(uint8_t *)(((char *)(v21)) + v17 * v16->f0x8_32 + 137) & 8) == 0) {
        if ((uint8_t)sub_145430e70(v4->f0x9c_32, 156) == 0) {
            if ((uint8_t)sub_143840140(v4, ((void *)(156)), v20) == 0) {
                return;
            }
        }
        a1->f0x12c_8 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    return;
}

int32_t sub_1446b5e50(struct class_14666d080 *a1)
{
    uint8_t v1;
    uint32_t v2, v5, v8, v9, v12;
    struct s_1446b5e50_32 *v3;
    struct s_1446b5e50_35 *v4;
    uint64_t v6;
    struct s_1446b5e50_33 *v7;
    void *v10;
    struct s_1446b5e50_34 *v11;

    v1 = a1->f0x12b_8;
    if (v1 == 1) {
        if (0.5f > a1->f0xd4_f32) {
            v2 = (uint32_t)(uint8_t)sub_1436e89e0() + 3;
            sub_1436f0e70(v2, 1);
            return 0;
        }
    }
    v3 = (struct s_1446b5e50_32 *)a1->f0x10_64;
    if ((a1->f0x110_8 & 1) == 0) {
        if (v1 == 0) {
            if ((a1->f0x12c_8 & (v3 != NULL)) == 0) {
                return 1;
            }
        } else if (v3 == NULL) {
            return 1;
        }
        v4 = (struct s_1446b5e50_35 *)sub_144dd7540(v3->f0x9c_32);
        if (v4 == NULL) {
            return 1;
        }
        v4->f0x556_8 = v4->f0x556_8 | 0x20;
        return 1;
    }
    if (((v3 == NULL) | (v1 ^ 1)) != 0) {
        return 1;
    }
    v5 = a1->f0x118_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return 1;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v7 == NULL) {
        return 1;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
        return 1;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) != v9) {
        return 1;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return 1;
    }
    v11 = (struct s_1446b5e50_34 *)sub_1400f7490(*(uint32_u *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32 + 156));
    if (v11 != NULL) {
        v12 = *(uint32_u *)&g_149e43f6c;
        if (v12 == 0) {
            v11->f0x18_8 = v11->f0x18_8 | 2;
            return 1;
        }
        v11->f0x30_32 = v12 + *(uint32_u *)&g_14abbef40;
        return 1;
    }
    return 1;
}

int8_t sub_1446b5fc0(struct s_1446b5fc0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1, v6, v7;
    uint32_t v2, v4, v5;
    struct s_1446b5fc0_32 *v3;
    uint128_t v8, v9, v10, v11, v12, v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (rax & 0xffffffffffffff00) | 1;
    v2 = a2 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v3->f0x30_32;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    v6 = (((a2 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v2 * v3->f0x8_32 + v3->f0x0_64 : 0;
    if (__builtin_expect(!!(a1 == NULL || v6 == 0), 0)) {
        return v1;
    }
    local_58 = *(uint128_t *)(v6 + 112);
    sub_144dc3790(&local_58, &local_38);
    v7 = ((uint64_t)(sub_145430d20(((struct s_1400016d0_33 *)(v6)))));
    v8 = local_38;
    if (v7 != 0) {
        v9 = v_fadd32x4(*(uint128_t *)(v7 + 112), u128(0x3f800000, 0x0));
        v10 = (uint32_t)v9;
        v8 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), *(uint128_u *)(v6 + 96), v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), *(uint128_u *)(v6 + 80), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(v6 + 64), v8)));
    }
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v11 = v_fsub32x4(local_48, v8);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 100.0f) {
        v1 = (v7 & 0xffffffffffffff00) | 1;
    } else if (sub_144e58980(a1->f0x9c_32) == v6) {
        v1 = 0;
    } else {
        v1 = sub_14384e920(a1);
    }
    return v1;
}

void sub_1446b6120(struct class_14666d080 *a1)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v8, v11;
    struct s_1446b6120_33 *v3;
    struct s_1450bc1b0_1 *v5;
    void *v7;
    struct s_144551800_1 *v9;
    struct s_14006c4f0_0 *v10;
    uint8_t local_98[24];
    uint8_t local_80[104];

    v1 = a1->f0x118_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x30_32;
    v5 = (struct s_1450bc1b0_1 *)a1->f0x10_64;
    v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v7 = (void *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
    if (__builtin_expect(!!(v5 == NULL || v7 == NULL || *(uint8_t *)(((char *)(v7)) + 48) != 2), 0)) {
        return;
    }
    if (a1->f0x128_8 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_98[16] = 0;
        *(uint128_t *)local_98 = 0;
    }
    v8 = sub_141bab670(v5, ((struct s_1400016d0_33 *)(v7)), 6, 0, 0, ((uint64_t)(local_98)), 0);
    v9 = (struct s_144551800_1 *)sub_14096f9f0(((struct s_1400016d0_33 *)(v7)), (uint32_t)v8);
    if (v9 != NULL) {
        sub_144551800(((struct s_1400016d0_33 *)(v7)), v9, 1, 0);
    }
    v10 = (struct s_14006c4f0_0 *)sub_144e9dbe0(*(uint32_u *)(((char *)(v7)) + 156));
    if (v10 != NULL) {
        *(uint128_u *)&local_80[80] = 0;
        *(uint64_u *)&local_80[96] = 0;
        sub_14006be10(v10, ((void *)(&g_14666d4a0)), 3, 1, 1, 0, ((uint64_t)(local_80)));
    }
    v11 = sub_144f862f0();
    sub_140fc5260(((struct s_1400016d0_33 *)(v7)), 0, (uint8_t)v11);
    a1->f0x128_8 = 1;
    return;
}

int32_t sub_1446b62e0(struct class_14666d080 *a1)
{
    struct s_1446b62e0_32 *v1;
    struct s_1446b62e0_33 *v2;
    uint32_t v3, v7, v8, v12, v13;
    uint64_t v4, v10;
    struct s_14096b6e0_1 *v5;
    struct s_1446b62e0_34 *v6;
    uint128_t v9;
    struct s_1446b62e0_35 *v11;
    struct class_1462b03e0 *v14;
    uint8_t local_168[21];
    uint8_t local_150[32];
    uint8_t local_128[165];
    uint8_t local_80[32];

    v1 = (struct s_1446b62e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1446b62e0_33 *)sub_140d6b730(v1->f0x9c_32, 0, 0);
    if (v2 == NULL) {
        a1->f0x12d_8 = 0;
        sub_145071840(((struct s_1400ff690_0 *)(local_168)));
        v3 = a1->f0x118_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v5 = NULL;
            } else {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                v5 = (struct s_14096b6e0_1 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
            }
        }
        sub_1446b5a90(((struct s_1400ff690_0 *)(local_168)), v5);
        sub_140d92eb0(((struct s_140c13470_0 *)(local_128)), 15, 22);
        v9 = *(uint128_t *)local_168;
        *(uint8_t *)&local_128[72] = 0;
        *(uint8_t *)&local_128[83] = 1;
        *(uint32_u *)&local_128[108] = 0x3e800000;
        *(uint8_t *)&local_128[88] = 1;
        *(uint32_u *)&local_128[120] = *(uint32_u *)&local_128[120] | 0x4040;
        v10 = *(uint64_u *)&local_168[13];
        *(uint128_t *)&local_128[144] = v9;
        *(uint64_u *)&local_128[157] = v10;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_80)), ((struct s_1400028d0_0 *)(local_150)));
        *(uint64_u *)&local_80[24] = *(uint64_u *)&local_150[24];
        v11 = (struct s_1446b62e0_35 *)sub_140d93a80(v1, ((struct s_140d93a80_1 *)(local_128)));
        if (v11 == NULL) {
            v12 = a1->f0x124_32;
        } else {
            v13 = v11->f0x2bc_32;
            a1->f0x124_32 = v13;
            v12 = v13;
        }
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v12 != -1);
    }
    if (a1->f0x12d_8 == 0) {
        *(uint32_u *)local_168 = v2->f0x2bc_32;
        sub_1446b5a40(v1, local_168);
        v14 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146239870 *)((struct class_146239870 *)local_128))->ctor(v1);
        v14->vt->vf1(v14, local_128, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_128))->dtor();
        a1->f0x12d_8 = 1;
        return 0;
    }
    return 0;
}
