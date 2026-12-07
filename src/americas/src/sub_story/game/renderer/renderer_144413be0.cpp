#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144413be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1409cfde0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/audio/audio_141161d50.h"
#include "americas/src/sub_story/game/task/ai_142368be0.h"
#include "americas/src/sub_story/game/task/ai_142368c50.h"
#include "americas/src/sub_story/game/renderer/renderer_14376f620.h"
#include "americas/src/sub_story/game/audio/audio_144413b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47340.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

int32_t class_14660d190::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rdi;
    uint64_t rbp;
    struct s_144413be0_32 *v1;
    uint64_t v2, v8, v10, v25, v28, v36, v40;
    uint32_t v3, v9, v12, v13, v27, v30, v31, v32, v35, v38, v39, v42, v43, v44;
    struct s_144413be0_33 *v4;
    struct s_144f47340_0 *v5;
    struct s_145454950_0 *v6;
    void *v7, *v14, *v24, *v33, *v34, *v45;
    struct s_144413be0_34 *v11;
    struct s_144413be0_35 *v15;
    float v16;
    uint128_t v17, v18, v19;
    struct s_144413be0_36 *v20;
    uint16_t v21;
    struct s_144413be0_37 *v22;
    uint32_t v23, v26;
    struct s_144413be0_38 *v29;
    struct s_144413be0_39 *v37;
    struct s_144413be0_40 *v41;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[24];

    v1 = (struct s_144413be0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
            v3 = v1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) != 0) {
                v2 = (rdi & 0xffffffffffffff00) | 1;
                rbp = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rbp);
            }
        }
        v4 = (struct s_144413be0_33 *)v1->f0x20_64;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        if (v4 == NULL) {
            rbp = 0;
        } else if ((uint8_t)sub_14376f620(v4->f0x12c_32) == 0) {
            rbp = 0;
        } else {
            v5 = (struct s_144f47340_0 *)sub_144e6ea00(a2, this->f0x14_32);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (v5 == NULL) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rbp);
            }
            if ((uint8_t)sub_144f47340(v5) == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rbp);
            }
            v6 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
            if (v6 == NULL) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rbp);
            }
            sub_145454950(v6, ((struct s_140cac2c0_32 *)(local_70)));
            v7 = *(ptr_u *)&local_70[8];
            v8 = *(uint64_u *)&local_70[16];
            if ((uint64_t)v7 == v8) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rbp);
            }
            do {
                v9 = *(uint32_u *)v7;
                v10 = (uint64_t)v9 & 0x1ffff;
                if (v10 == 0x1ffff) goto continue_144413d1d;
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v11 == NULL) goto continue_144413d1d;
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto continue_144413d1d;
                v13 = v11->f0x30_32;
                if ((v12 & v13) != v13) goto continue_144413d1d;
                v14 = (void *)v11->f0x0_64;
                if (v14 == NULL) goto continue_144413d1d;
                *(ptr_u *)local_70 = v7;
                v15 = ((struct s_1400016d0_33 *)(((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32));
                for (;;) {
                    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_a8, &local_88);
                    local_b8 = *(uint128_t *)(((char *)((void *)v15)) + 112);
                    sub_144dc3790(&local_b8, &local_98);
                    v16 = *(float_u *)&g_149dc5568;
                    v17 = v_fsub32x4(local_88, local_98);
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > v16 * v16) break;
                    v20 = (struct s_144413be0_36 *)sub_144dd7540(v15->f0x9c_32);
                    if (__builtin_expect(!!(v20 != NULL), 1)) {
                        v21 = v20->f0x10_32;
                        if ((((uint8_t)v21 & 0x20) != 0 && v20->f0x898_64 != 0) || ((v21 >> 11) & 1 && v20->f0x8e8_64 != 0)) goto L_b45;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_144fe0120(v1, v15, 0, ((uint64_t)v11 & 0xffffffffffffff00) | 1, 1, 1) == 0), 1)) {
                        if ((uint8_t)sub_144f47340(v15) != 0) {
                            v22 = (struct s_144413be0_37 *)sub_144da10f0(v15->f0x9c_32);
                            if (__builtin_expect(!!(v22 == NULL), 1)) {
                                v2 = (v8 & 0xffffffffffffff00) | 1;
                                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rbp);
                            }
                            v23 = v22->f0x1a4_32;
                            if (v23 < 1) {
                                v2 = (v8 & 0xffffffffffffff00) | 1;
                                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rbp);
                            }
                            v24 = ((char *)((void *)v22)) + 424;
                            v25 = v23;
                            for (;;) {
                                v26 = *(uint32_u *)(((char *)(v24)) + 4);
                                if (((uint32_t)v26 & 0x7fffffff) == 0x6f175677) break;
                                if (v25 == 1) {
                                    v2 = (v8 & 0xffffffffffffff00) | 1;
                                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rbp);
                                }
                                v24 = ((char *)(v24)) + 16;
                                v25 = v25 - 1;
                            }
                            if (v26 < 0) {
                                v2 = (v8 & 0xffffffffffffff00) | 1;
                                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rbp);
                            }
                            v27 = *(uint32_u *)(((char *)(v24)) + 8);
                            v28 = (uint64_t)v27 & 0x1ffff;
                            if (v28 == 0x1ffff) {
                                v2 = (v8 & 0xffffffffffffff00) | 1;
                                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rbp);
                            }
                            v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                            if (v29 == NULL) {
                                v2 = (v8 & 0xffffffffffffff00) | 1;
                                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rbp);
                            }
                            v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                            v31 = (v30 >> 17) & 0x3ff;
                            if (v31 != v27 >> 22 || (v32 = v29->f0x30_32, (v30 & v32) != v32)) {
                                v2 = (v8 & 0xffffffffffffff00) | 1;
                                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rbp);
                            }
                            v33 = (void *)v29->f0x0_64;
                            if (v33 != NULL) {
                                v34 = ((char *)(v33)) + (uint32_t)v28 * v29->f0x8_32;
                                if (*(uint8_t *)(((char *)(v34)) + 48) == 3) {
                                    if (v34 == v1) goto L_b45;
                                    if ((uint8_t)sub_144fe0120(v1, ((struct s_1400016d0_33 *)(v34)), 0, ((uint64_t)v31 & 0xffffffffffffff00) | 1, 1, 1) != 0) goto L_b45;
                                }
                            }
                            v2 = (v8 & 0xffffffffffffff00) | 1;
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rbp);
                        }
                    }
                L_b45:
                    v7 = ((char *)(v7)) + 4;
                    for (;;) {
                        if (__builtin_expect(!!((uint64_t)v7 == v8), 1)) {
                            v2 = 0;
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rbp);
                        }
                        v35 = *(uint32_u *)v7;
                        v36 = (uint64_t)v35 & 0x1ffff;
                        if (v36 != 0x1ffff) {
                            v37 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
                            if (v37 != NULL) {
                                v38 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
                                if (((v38 >> 17) & 0x3ff) == v35 >> 22) {
                                    v39 = v37->f0x30_32;
                                    if ((v38 & v39) != v39) {
                                        v40 = 0;
                                        goto continue_b53;
                                    }
                                    v40 = v37->f0x8_32 * (uint32_t)v36 + v37->f0x0_64;
                                    goto continue_b53;
                                }
                            }
                        }
                        v40 = 0;
                    continue_b53:
                        if (v40 == 0) {
                            v7 = ((char *)(v7)) + 4;
                        } else {
                            break;
                        }
                    }
                    if ((uint32_t)v36 == 0x1ffff) {
                        v2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rbp);
                    }
                    v41 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
                    if (v41 == NULL) {
                        v2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rbp);
                    }
                    v42 = *(uint32_u *)(v41->f0x28_64 + (v36 << 2));
                    v43 = (v42 >> 17) & 0x3ff;
                    if (v43 != v35 >> 22) {
                        v2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rbp);
                    }
                    v44 = v41->f0x30_32;
                    if ((v42 & v44) != v44) {
                        v2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rbp);
                    }
                    v45 = (void *)v41->f0x0_64;
                    if (v45 == NULL) {
                        v2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rbp);
                    }
                    v11 = (struct s_144413be0_34 *)(uint64_t)v43;
                    v15 = ((struct s_1400016d0_33 *)(((char *)(v45)) + v41->f0x8_32 * (uint32_t)v36));
                }
                break;
            continue_144413d1d:
                v7 = ((char *)(v7)) + 4;
            } while ((uint64_t)v7 != v8);
            v2 = 0;
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rbp);
}

struct class_14659e650 *class_14660d190__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d06f10));
}

struct class_14660d130 *sub_144414050(void)
{
    struct class_14660d130 *v1;

    v1 = (struct class_14660d130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_14660d130_vtbl *)((void *)&g_14660d130));
    }
    return v1;
}

void sub_144414090(uint64_t a1, struct class_14660d130 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_14660d130_vtbl *)((void *)&g_14660d130));
    }
    return;
}

int8_t class_14660d130__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0xf3957f42);
}

void *class_14660d130__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf3957f42;
    return a2;
}

int32_t class_14660d130::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444140e0_32 *v1;
    struct s_1444140e0_33 *v2;
    struct s_1444140e0_34 *v3;
    struct s_1444140e0_35 *v4;
    uint8_t v5;
    struct s_1444140e0_36 *v6;
    uint64_t v7, v9, v16;
    struct s_144ffa120_0 *v8;
    uint128_t v10, v12, v14, v15;
    struct s_144f01450_0 *v11;
    float v13, v17;
    uint64_t local_70;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (struct s_1444140e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1444140e0_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1444140e0_34 *)sub_144ef6110(v1->f0x9c_32);
    if ((uint8_t)sub_144ef6160(v1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        if (sub_144f81f90(v3->f0x128_32) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_141161d50(v1, 0, 0) == 0) {
        return 0;
    }
    v4 = (struct s_1444140e0_35 *)sub_1452a8db0(v1, v2, 0);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140f4a770(v4->f0xaca8_8, v4->f0xb25c_32) != 0) {
        return 0;
    }
    if ((uint32_t)sub_14105cf50(v2, &local_70, 1) == 0) {
        v5 = 0;
    } else {
        v6 = (struct s_1444140e0_36 *)local_70;
        if ((uint8_t)sub_144e23920(v6->f0x9c_32) == 0) {
            v5 = 0;
        } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v6->f0x20_64 + 612)) == 0) {
            v5 = 0;
        } else {
            sub_1409cfde0(local_68, v1->f0x9c_32);
            if (*(uint32_u *)local_68 != 0xc91d8b07) {
                v7 = (uint64_t)local_68;
                return (v7 & 0xffffffffffffff00) | 1;
            }
            v5 = 1;
        }
    }
    v8 = (struct s_144ffa120_0 *)sub_144f20050(v1->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    v9 = ((uint64_t)(sub_144ffa120(v8, v2)));
    if (v9 == 0) {
        return 0;
    }
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, local_68);
    v10 = v_fsub32x4(*(uint128_t *)local_68, *(uint128_u *)(v9 + 16));
    v11 = (struct s_144f01450_0 *)sub_144f013e0(v1->f0x9c_32);
    if (v11 == NULL) {
        v7 = 0;
    } else {
        v7 = ((uint64_t)(sub_144f01450(v11)));
    }
    if ((v5 | (uint8_t)sub_142368c50(v1, v2)) == 1) {
        v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v13 = *(float_u *)&g_149dc5564;
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = (uint128_t)as_u32(v13 * v13);
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
    }
    v16 = sub_142368be0(v2->f0x9c_32);
    if (v7 != 0 && (uint8_t)v16 != 0) {
        v17 = *(float_u *)(g_149dc554c + ((uint64_t)((uint32_t)v4->f0xaca8_8 & 1) << 2));
        if ((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(*(uint32_u *)(v7 + 4752)) * 0.001f > v17) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
