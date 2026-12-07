#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d208f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/vfx/vfx_1415059c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175c9b0.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1f800.h"
#include "americas/src/sub_story/game/audio/audio_142d1fce0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1fd90.h"
#include "americas/src/sub_story/game/vfx/vfx_142d207f0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d20830.h"
#include "americas/src/sub_story/game/peds/peds_143c99890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

struct class_14636f160 *class_14636fdf0::vf1()
{
    struct class_14636f160 *v1;

    v1 = (struct class_14636f160 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636f160 *)(v1))->ctor(this);
    }
    return v1;
}

int8_t class_14636fdf0__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xc50e01dd && a2 != 0x17ebf7b0 && a2 != 0x38ae47b1) {
        v1 = (a2 == 0x1b4761f9) | (a2 == 0x99a7c34c);
    }
    return v1;
}

void *class_14636fdf0__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x38ae47b1;
    return a2;
}

struct class_14659e650 *class_14636fdf0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a14b48));
}

struct class_14636f160 *class_14636f160::ctor(struct class_14636fdf0 *a2)
{
    ((struct class_14636ef20 *)((struct class_14636ef20 *)this))->ctor(((struct class_1466e5550 *)(a2)));
    this->vt = ((struct class_14636f160_vtbl *)((void *)&g_14636f160));
    this->f0x10_32 = 0;
    return this;
}

int8_t class_14636f160__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xa927f885 && a2 != 0xee15315d && a2 != 0x420b08c0) {
        v1 = (a2 == 0xdd6e16fd) | (a2 == 0xf6b29a99);
    }
    return v1;
}

void *class_14636f160__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x420b08c0;
    return a2;
}

uint64_t class_14636f160::vf53(struct s_1414f31a0_36 *a2)
{
    struct s_142d209e0_33 *v1;
    struct s_142d209e0_34 *v2;
    float v3, v38;
    struct s_1452dfd90_0 *v4;
    struct s_140373390_0 *v5;
    struct s_142d209e0_32 *v6, *v49, *v75;
    void *v7, *v8, *v9, *v10, *v11, *v18, *v35, *v37, *v41, *v42, *v50, *v51, *v52, *v58, *v74;
    uint128_t v12, v19, v21, v22, v23, v24, v25, v39, v40, v45, v46, v47, v48, v59, v61, v62, v63, v64;
    uint32_t v13, v16, v17, v26, v29, v30, v33, v34, v53, v56, v57, v65, v68, v69, v72, v73;
    uint64_t v14, v27, v31, v54, v66, v70;
    struct s_142d209e0_35 *v15;
    struct s_142d209e0_38 *v20;
    struct s_142d209e0_39 *v28;
    struct s_142d209e0_40 *v32;
    struct s_1450caf90_0 *v36;
    struct s_142d209e0_36 *v43;
    struct s_142d21810_1 *v44;
    struct s_142d209e0_37 *v55;
    struct s_142d21810_1 *v60;
    struct s_142d209e0_41 *v67;
    struct s_142d209e0_42 *v71;
    struct s_1450caf90_0 *v76;
    uint8_t local_138[16];
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_142d209e0_33 *)sub_143c99890(((struct s_1415059c0_0 *)(a2->f0x30_64)));
    if (v1 == NULL) {
        this->f0x10_32 = 3;
    } else {
        if (__builtin_expect(!!(this->f0x10_32 != 0), 0)) {
            return (uint64_t)v1;
        }
        this->f0x10_32 = 3;
        v2 = (struct s_142d209e0_34 *)sub_142d21630(((void *)(this->f0x8_64)));
        local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_a8, &local_108);
        v3 = v2->f0xb0_f32;
        if (this->f0x20_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v4 = (struct s_1452dfd90_0 *)this->f0x20_64;
            if (v4 != NULL) {
                sub_1452dfd90(v4, ((char *)((void *)this)) + 32);
            }
            this->f0x20_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
        v5 = (struct s_140373390_0 *)sub_144f20050(v1->f0x9c_32);
        if (v5 == NULL) {
            return (uint64_t)v5;
        }
        sub_140373390(v5, ((struct s_140064f50_2 *)(local_128)));
        v6 = (struct s_142d209e0_32 *)a2->f0x30_64;
        v7 = (void *)sub_1415059c0(v6, a2->f0x504_32, 0x19c1de04);
        if (v2->f0xb4_8 == 0) {
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v8 = ((char *)((void *)this)) + 32;
                goto L_b23;
            }
            v9 = *(ptr_u *)v7;
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v9, 24))(v7, v9, 0x19c1de04)   == 0) {
                v6 = (struct s_142d209e0_32 *)a2->f0x30_64;
                v8 = ((char *)((void *)this)) + 32;
                goto L_b23;
            }
        }
        *(ptr_u *)&local_138[8] = ((char *)((void *)this)) + 32;
        v10 = *(ptr_u *)&local_128[8];
        v11 = *(ptr_u *)&local_128[16];
        *(ptr_u *)&local_128[24] = v2;
        v12 = (uint128_t)as_u32(v3 * v3);
        while (v10 != v11) {
            v13 = *(uint32_u *)v10;
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 == 0x1ffff) goto continue_b14;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
            if (v15 == NULL) goto continue_b14;
            v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            if (((v16 >> 17) & 0x3ff) != v13 >> 22 || (v17 = v15->f0x30_32, (v16 & v17) != v17)) goto continue_b14;
            v18 = (void *)v15->f0x0_64;
            if (v18 == NULL) goto continue_b14;
            *(ptr_u *)local_128 = v10;
            v19 = local_108;
            v20 = ((struct s_1400016d0_33 *)(((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32));
            v21 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            for (;;) {
                if ((uint8_t)sub_14003eee0(v20->f0x9c_32, v1) != 0) {
                    if ((uint8_t)sub_142d21810(((void *)(this->f0x8_64)), v20, a2) != 0) {
                        local_e8 = *(uint128_t *)(((char *)((void *)v20)) + 112);
                        sub_144dc3790(&local_e8, &local_c8);
                        v22 = v_fsub32x4(local_c8, v19);
                        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v21, v25) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            sub_145302dc0(((void *)(*(uint64_u *)&local_138[8])), v20);
                            v21 = v25;
                        }
                    }
                }
                v8 = *(ptr_u *)&local_138[8];
                v10 = ((char *)(v10)) + 4;
                for (;;) {
                    if (v10 != v11) {
                        v26 = *(uint32_u *)v10;
                        v27 = (uint64_t)v26 & 0x1ffff;
                        if (v27 != 0x1ffff) {
                            v28 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                            if (v28 != NULL) {
                                v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                                if (((v29 >> 17) & 0x3ff) == v26 >> 22) {
                                    v30 = v28->f0x30_32;
                                    if ((v29 & v30) != v30) {
                                        v31 = 0;
                                        goto continue_b64;
                                    }
                                    v31 = v28->f0x8_32 * (uint32_t)v27 + v28->f0x0_64;
                                    goto continue_b64;
                                }
                            }
                        }
                        v31 = 0;
                        goto continue_b64;
                    }
                L_b72:
                    *(ptr_u *)local_128 = v10;
                    goto L_b16;
                continue_b64:
                    if (v31 == 0) {
                        v10 = ((char *)(v10)) + 4;
                    } else {
                        break;
                    }
                }
                if ((uint32_t)v27 != 0x1ffff) {
                    v32 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                    if (v32 != NULL) {
                        v33 = *(uint32_u *)(v32->f0x28_64 + (v27 << 2));
                        if (((v33 >> 17) & 0x3ff) == v26 >> 22) {
                            v34 = v32->f0x30_32;
                            if ((v33 & v34) == v34) goto continue_142d20f77;
                        }
                    }
                L_b70:
                    v8 = *(ptr_u *)&local_138[8];
                }
                goto L_b72;
            continue_142d20f77:
                v35 = (void *)v32->f0x0_64;
                if (v35 == NULL) goto L_b70;
                v20 = ((struct s_1400016d0_33 *)(((char *)(v35)) + v32->f0x8_32 * (uint32_t)v27));
            }
        continue_b14:
            v10 = ((char *)(v10)) + 4;
        }
        *(ptr_u *)local_128 = v10;
        v8 = *(ptr_u *)&local_138[8];
    L_b16:
        v6 = (struct s_142d209e0_32 *)a2->f0x30_64;
        if (*(uint64_u *)v8 != 0) {
            v36 = (struct s_1450caf90_0 *)this->vt->vf11(this);
            *(ptr_u *)local_138 = v36;
            if (v36 == NULL) {
                v1 = NULL;
            } else {
                sub_1450caf90(v36, local_138);
                v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_138));
            }
            v37 = ((char *)((void *)v6)) + 5832;
            if ((void *)v37 == local_138) goto L_b48;
            goto L_b47;
        }
        v2 = ((struct s_142d209e0_34 *)(*(ptr_u *)&local_128[24]));
    L_b23:
        v38 = v2->f0xb0_f32;
        v39 = (uint128_t)as_u32(v38 * v38);
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = (void *)sub_1415059c0(v6, a2->f0x504_32, 0xc59c0217);
        if (__builtin_expect(!!(v2->f0xb5_8 == 0), 1)) {
            if (v41 == NULL) goto L_b29;
            v42 = *(ptr_u *)v41;
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v42, 24))(v41, v42, 0xc59c0217)   == 0) goto L_b29;
        }
        v43 = (struct s_142d209e0_36 *)sub_144dd7540(v1->f0x9c_32);
        if (v43 != NULL) {
            v44 = (struct s_142d21810_1 *)v43->f0x8a8_64;
            if ((uint8_t)sub_142d21810(((void *)(this->f0x8_64)), v44, a2) != 0) {
                v45 = local_108;
                local_b8 = *(uint128_t *)(((char *)((void *)v44)) + 112);
                sub_144dc3790(&local_b8, &local_98);
                v46 = v_fsub32x4(local_98, v45);
                v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v40) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    sub_145302dc0(v8, v44);
                    v37 = (void *)(a2->f0x30_64 + 5832);
                    *(ptr_u *)local_138 = v44;
                    sub_1450caf90(v44, local_138);
                    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_138));
                    if ((void *)v37 == local_138) goto L_b48;
                    goto L_b47;
                }
            }
        }
    L_b29:
        v49 = (struct s_142d209e0_32 *)a2->f0x30_64;
        if (v49 != NULL) {
            if ((uint8_t)sub_14175ca00(v49->f0x8_64, v49->f0x1640_8) != 0) {
                v1 = (struct s_142d209e0_33 *)sub_1415059c0(v49, a2->f0x504_32, 0xd38cfe2e);
                if (__builtin_expect(!!(v2->f0xb6_8 == 0), 1)) {
                    if (v1 == NULL) {
                        return (uint64_t)v1;
                    }
                    v50 = *(ptr_u *)v1;
                    v1 = (struct s_142d209e0_33 *)VTCALL(v50, 24)(v1, v50, 0xd38cfe2e);
                    if ((uint8_t)(uint64_t)v1 == 0) {
                        return (uint64_t)v1;
                    }
                }
            }
        }
        v51 = *(ptr_u *)&local_128[8];
        v52 = *(ptr_u *)&local_128[16];
        while (v51 != v52) {
            v53 = *(uint32_u *)v51;
            v54 = (uint64_t)v53 & 0x1ffff;
            if (v54 == 0x1ffff) goto continue_b41;
            v55 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3))));
            if (v55 == NULL) goto continue_b41;
            v56 = *(uint32_u *)(v55->f0x28_64 + (v54 << 2));
            if (((v56 >> 17) & 0x3ff) != v53 >> 22 || (v57 = v55->f0x30_32, (v56 & v57) != v57)) goto continue_b41;
            v58 = (void *)v55->f0x0_64;
            if (v58 == NULL) goto continue_b41;
            *(ptr_u *)local_128 = v51;
            v59 = local_108;
            *(ptr_u *)&local_138[8] = v8;
            v60 = ((struct s_1400016d0_33 *)(((char *)(v58)) + (uint32_t)v54 * v55->f0x8_32));
            for (;;) {
                if ((uint8_t)sub_142d21810(((void *)(this->f0x8_64)), v60, a2) != 0) {
                    local_f8 = *(uint128_t *)(((char *)((void *)v60)) + 112);
                    sub_144dc3790(&local_f8, &local_d8);
                    v61 = v_fsub32x4(local_d8, v59);
                    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v40, v64) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        sub_145302dc0(((void *)(*(uint64_u *)&local_138[8])), v60);
                        v40 = v64;
                    }
                }
                v51 = ((char *)(v51)) + 4;
                for (;;) {
                    if (v51 != v52) {
                        v65 = *(uint32_u *)v51;
                        v66 = (uint64_t)v65 & 0x1ffff;
                        if (__builtin_expect(!!(v66 != 0x1ffff), 0)) {
                            v67 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v65 >> 17) & 0x1f) << 3))));
                            if (v67 != NULL) {
                                v68 = *(uint32_u *)(v67->f0x28_64 + (v66 << 2));
                                if (((v68 >> 17) & 0x3ff) == v65 >> 22) {
                                    v69 = v67->f0x30_32;
                                    if ((v68 & v69) != v69) {
                                        v70 = 0;
                                        goto continue_b87;
                                    }
                                    v70 = v67->f0x8_32 * (uint32_t)v66 + v67->f0x0_64;
                                    goto continue_b87;
                                }
                            }
                        }
                        v70 = 0;
                        goto continue_b87;
                    }
                L_b94:
                    *(ptr_u *)local_128 = v51;
                    goto L_b43;
                continue_b87:
                    if (v70 == 0) {
                        v51 = ((char *)(v51)) + 4;
                    } else {
                        break;
                    }
                }
                if ((uint32_t)v66 != 0x1ffff) {
                    v71 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v65 >> 17) & 0x1f) << 3))));
                    if (v71 != NULL) {
                        v72 = *(uint32_u *)(v71->f0x28_64 + (v66 << 2));
                        if (((v72 >> 17) & 0x3ff) == v65 >> 22) {
                            v73 = v71->f0x30_32;
                            if ((v72 & v73) == v73) goto continue_142d21122;
                        }
                    }
                }
            L_b93:
                goto L_b94;
            continue_142d21122:
                v74 = (void *)v71->f0x0_64;
                if (v74 == NULL) goto L_b93;
                v60 = ((struct s_1400016d0_33 *)(((char *)(v74)) + v71->f0x8_32 * (uint32_t)v66));
            }
        continue_b41:
            v51 = ((char *)(v51)) + 4;
        }
        *(ptr_u *)local_128 = v51;
    L_b43:
        v75 = (struct s_142d209e0_32 *)a2->f0x30_64;
        v76 = (struct s_1450caf90_0 *)this->vt->vf11(this);
        *(ptr_u *)local_138 = v76;
        if (v76 == NULL) {
            v1 = NULL;
        } else {
            sub_1450caf90(v76, local_138);
            v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_138));
        }
        v37 = ((char *)((void *)v75)) + 5832;
        if ((void *)v37 != local_138) {
        L_b47:
            sub_14546b690(v37, v1);
            v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_138));
        }
    L_b48:
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            v1 = (struct s_142d209e0_33 *)sub_1450cb0e0(v1, local_138);
        }
    }
    return (uint64_t)v1;
}

struct class_1463713c0 *class_14636f160::vf54()
{
    struct s_142d211b0_32 *v1;
    struct class_1463713c0 *v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v19;
    uint32_t v8, v9, v10, v11, v16, v17, v18, v21;
    struct s_142d211b0_33 *v12;
    uint64_t v13, v15;
    struct s_142d211b0_35 *v14;
    struct s_142d211b0_34 *v20;

    v1 = (struct s_142d211b0_32 *)sub_142d21630(((void *)(this->f0x8_64)));
    v2 = (struct class_1463713c0 *)sub_144f97130(1216);
    if (v2 != NULL) {
        memset(v2, 0, 1216);
        v2->f0x50_64 = (uint64_t)&g_1463710b0;
        *(uint128_t *)(((char *)((void *)v2)) + 128) = 0;
        v2->f0x90_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 152) = 0;
        v2->f0xa8_32 = 0;
        *(v256_u *)&v2->f0x170_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 216) = v256(0, 0, 0, 0);
        *(v256_u *)&v2->f0xf8_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 184) = v256(0, 0, 0, 0);
        v3 = ((char *)((void *)v2)) + 280;
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 312) = v256(0, 0, 0, 0);
        *(v256_u *)&v2->f0x158_32 = v256(0, 0, 0, 0);
        v2->f0xe0_32 = 6;
        *(uint128_u *)(((char *)((void *)v2)) + 376) = 0;
        v2->f0x188_16 = 0;
        v2->f0xb0_64 = (uint64_t)&g_1463710c0;
        v2->f0xf8_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 232) = 0;
        v2->f0x110_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 256) = 0;
        v2->f0x128_32 = 0;
        *(uint128_u *)v3 = 0;
        v2->f0x140_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 304) = 0;
        v2->f0x158_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 328) = 0;
        v2->f0x170_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 352) = 0;
        v2->f0xe4_32 = 6;
        v2->f0x1a0_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 400) = 0;
        v2->f0x1b8_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 424) = 0;
        *(v256_u *)(((char *)((void *)v2)) + 500) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 480) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 448) = v256(0, 0, 0, 0);
        *(uint128_u *)(((char *)((void *)v2)) + 536) = 0;
        v2->f0x228_32 = 0;
        v2->f0x240_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 560) = 0;
        v2->f0x258_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 584) = 0;
        v2->f0x270_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 608) = 0;
        v2->f0x288_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 632) = 0;
        v2->f0x2a0_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 656) = 0;
        v2->f0x2b8_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 680) = 0;
        v2->f0x2d0_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 704) = 0;
        v2->f0x2e8_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 728) = 0;
        *(v256_u *)(((char *)((void *)v2)) + 769) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 752) = v256(0, 0, 0, 0);
        v2->f0x338_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 808) = 0;
        v2->f0x350_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 832) = 0;
        v2->f0x368_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 856) = 0;
        v2->f0x380_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 880) = 0;
        v2->f0x3a0_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 912) = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 944) = 0;
        v2->f0x3c0_32 = 0x1ffff;
        v2->vt = ((struct class_1463713c0_vtbl *)((void *)&g_1463713c0));
        *(uint128_u *)(((char *)((void *)v2)) + 989) = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 976) = 0;
        v2->f0x400_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 1008) = 0;
        v2->f0x418_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 1032) = 0;
        v2->f0x430_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 1056) = 0;
        v2->f0x448_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 1080) = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 1117) = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 1104) = 0;
        v2->f0x480_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 1136) = 0;
        v2->f0x498_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 1160) = 0;
        v2->f0x4b0_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 1184) = 0;
    }
    this->vt->vf70(this, v2);
    v2->f0x3e4_32 = v1->f0xb0_32;
    v4 = v1->f0xb4_8;
    if (v2->f0x400_8 != v4) {
        v2->f0x400_8 = v4;
    }
    v5 = v1->f0xb5_8;
    if (v2->f0x418_8 != v5) {
        v2->f0x418_8 = v5;
    }
    v6 = v1->f0xb7_8;
    if (v2->f0x430_8 != v6) {
        v2->f0x430_8 = v6;
    }
    v7 = v1->f0xb8_8;
    if (v2->f0x448_8 != v7) {
        v2->f0x448_8 = v7;
    }
    v2->f0x464_32 = v1->f0xbc_32;
    v8 = v1->f0xc0_32;
    if (v2->f0x480_32 != v8) {
        v2->f0x480_32 = v8;
    }
    v9 = v1->f0xc4_32;
    if (v2->f0x498_32 != v9) {
        v2->f0x498_32 = v9;
    }
    v10 = v1->f0xc8_32;
    if (v2->f0x4b0_32 != v10) {
        v2->f0x4b0_32 = v10;
    }
    v11 = v2->f0x3c0_32;
    v12 = (struct s_142d211b0_33 *)this->f0x20_64;
    v13 = (uint64_t)v11 & 0x1ffff;
    if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v16 = v14->f0x30_32;
            v17 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            v15 = (((v11 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0;
        }
    } else {
        v15 = 0;
    }
    if (__builtin_expect(!!(v15 == (uint64_t)v12), 1)) {
        return v2;
    }
    if (__builtin_expect(!!(v12 == NULL), 1)) {
        v18 = 0x1ffff;
    } else {
        v19 = v12->f0x30_8;
        v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
        v21 = (uint32_t)(((uint64_t)v12 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        v18 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
    }
    v2->f0x3c0_32 = v18;
    return v2;
}

void *sub_142d21630(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0x38ae47b1)   != 0 ? a1 : NULL;
}

struct class_1463713c0 *class_1463713c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463713c0_vtbl *)((void *)&g_1463711e0));
    this->f0x50_64 = (uint64_t)&g_1463710b0;
    this->f0xb0_64 = (uint64_t)&g_1461f6a70;
    this->f0xe0_64 = 6;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192, &g_1461f6a70, &g_1463710b0);
    }
    return this;
}

struct class_14636f160 *class_1463713c0::vf1()
{
    struct class_14636f160 *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v8;
    struct s_142d216b0_32 *v4;
    struct s_145302dc0_1 *v5;
    uint8_t local_e8[204];

    ((struct class_14636fdf0 *)((struct class_14636fdf0 *)local_e8))->ctor();
    this->vt->vf2(this, local_e8);
    *(uint32_u *)&local_e8[176] = this->f0x3e4_32;
    *(uint8_t *)&local_e8[180] = this->f0x400_8;
    *(uint8_t *)&local_e8[181] = this->f0x418_8;
    *(uint8_t *)&local_e8[183] = this->f0x430_8;
    *(uint8_t *)&local_e8[184] = this->f0x448_8;
    *(uint32_u *)&local_e8[188] = this->f0x464_32;
    *(uint32_u *)&local_e8[192] = this->f0x480_32;
    *(uint32_u *)&local_e8[196] = this->f0x498_32;
    *(uint32_u *)&local_e8[200] = this->f0x4b0_32;
    v1 = (struct class_14636f160 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636f160 *)(v1))->ctor(((struct class_14636fdf0 *)(local_e8)));
    }
    v2 = this->f0x3c0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (struct s_145302dc0_1 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
        }
    } else {
        v5 = NULL;
    }
    sub_141a7c310(((struct class_14636b4e0 *)(v1)), v5);
    *(ptr_u *)local_e8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_e8[28] = 0;
    v8 = *(uint64_u *)&local_e8[32];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    return v1;
}

int8_t sub_142d21810(void *a1, struct s_142d21810_1 *a2, struct s_142d21810_2 *a3)
{
    struct s_142d21810_32 *v1, *v19, *v22, *v30, *v33;
    struct s_142d21810_33 *v2;
    struct s_142d21810_34 *v3;
    struct s_1415059c0_0 *v4;
    uint32_t v5, v8, v10, v13, v15, v20, v25, v34;
    int32_t v6;
    void *v7, *v9, *v11, *v12, *v26, *v29;
    float v14;
    struct s_142d21810_35 *v16, *v24, *v32, *v35;
    uint64_t v17, v18, v23, v27, v28, v31;
    uint8_t v21;
    uint8_t local_60[8];
    uint128_t local_58;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_14525ef70(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_142d21810_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142d21810_33 *)v1->f0xf8_64;
    v3 = (struct s_142d21810_34 *)sub_142d21630(a1);
    v4 = (struct s_1415059c0_0 *)a3->f0x30_64;
    v5 = a3->f0x504_32;
    v6 = v3->f0xc0_32;
    v7 = (void *)sub_1415059c0(v4, v5, 0xbaa1df3c);
    if (v7 == NULL) {
        v8 = v5;
    } else {
        v9 = *(ptr_u *)v7;
        v6 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v9, 23))(v7, v9, 0xbaa1df3c);
        v4 = (struct s_1415059c0_0 *)a3->f0x30_64;
        v8 = a3->f0x504_32;
    }
    v10 = v3->f0xc4_32;
    v11 = (void *)sub_1415059c0(v4, v8, 0xa80922c7);
    if (v11 != NULL) {
        v12 = *(ptr_u *)v11;
        v10 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v12, 23))(v11, v12, 0xa80922c7);
    }
    v13 = v2->f0x845_8;
    if (v10 < v13) {
        return 0;
    }
    if (v6 >= 0 && v6 > (int32_t)v13) {
        return 0;
    }
    if (v3->f0xb7_8 == 1) {
        if ((uint8_t)sub_144dc1de0(a2->f0x9c_32) != 0) {
            return 0;
        }
    }
    if (v3->f0xb8_8 == 1) {
        if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(a2->f0x20_64)), a2->f0x9c_32) != 0) {
            return 0;
        }
    }
    v14 = v3->f0xbc_f32;
    if (v14 > 0.0f) {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        if ((uint8_t)sub_142d21af0(&local_58, v14) == 0) {
            return 0;
        }
    }
    v15 = v3->f0xc8_32;
    v16 = (struct s_142d21810_35 *)sub_1415059c0(((struct s_1415059c0_0 *)(a3->f0x30_64)), a3->f0x504_32, v15);
    if (v16 == NULL) {
        return 1;
    }
    v17 = VCALL(v16, 40)(v16, __noarg, v15);
    v18 = *(uint64_u *)(v16->f0x0_64 + 8);
    if ((uint8_t)v17 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v18))(v16, 0x7257f711)   != 0) {
            v19 = (struct s_142d21810_32 *)a2->f0x20_64;
            if (v19 == NULL) {
                v20 = 0;
            } else {
                v20 = v19->f0x68_32;
            }
            VCALL(v16, 25)(v16, local_60);
            v21 = 1;
            if (v20 != *(uint32_u *)local_60) {
                return 0;
            }
            return v21;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 1))(v16, 0x9bc10fde)   == 0) {
            return 0;
        }
        v22 = (struct s_142d21810_32 *)a2->f0x20_64;
        if (v22 == NULL) {
            v23 = 0;
        } else {
            v23 = v22->f0x60_64;
        }
        VCALL(v16, 27)(v16, local_60);
        v21 = 1;
        if (v23 != *(uint64_u *)local_60) {
            return 0;
        }
        return v21;
    }
    v24 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v18))(v16, 0x62a60362)   == 0 ? NULL : v16;
    v25 = v24->f0x1c_32;
    if (v25 == 0) {
        return 0;
    }
    v26 = (void *)v24->f0x20_64;
    v27 = (uint64_t)v25 << 3;
    v28 = 0;
    do {
        v29 = *(ptr_u *)(((char *)(v26)) + v28);
        if (v29 == NULL) goto continue_b34;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 1))(v29, 0x7257f711)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 1))(v16, 0x9bc10fde)   == 0) goto continue_b34;
            v30 = (struct s_142d21810_32 *)a2->f0x20_64;
            if (v30 == NULL) {
                v31 = 0;
            } else {
                v31 = v30->f0x60_64;
            }
            VCALL(v16, 27)(v16, local_60,   &v32);
            if (v31 == *(uint64_u *)local_60) {
                v16 = v32;
                return 1;
            }
        } else {
            v33 = (struct s_142d21810_32 *)a2->f0x20_64;
            if (v33 == NULL) {
                v34 = 0;
            } else {
                v34 = v33->f0x68_32;
            }
            VCALL(v29, 25)(v29, local_60,   &v35);
            if (v34 == *(uint32_u *)local_60) {
                v16 = v35;
                return 1;
            }
        }
    continue_b34:
        v28 = v28 + 8;
    } while (v27 != v28);
    return 0;
}

int8_t sub_142d21af0(void *a1, uint128_t a2)
{
    uint128_t v1;
    struct s_1407e7cc0_0 *v2;
    bool v3;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[8];
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = *(uint128_t *)a1;
    v2 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_64 = 208;
    local_68 = 144;
    local_58 = v1;
    sub_144dc3790(&local_58, local_48);
    v3 = (uint32_t)sub_1453e2820(v2, local_48, a2, ((uint64_t)(local_60)), 1, ((uint64_t)(&local_64)), ((uint64_t)(&local_68)), 0) == 0;
    return v3;
}
