#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450ee3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/peds/peds_140233960.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_140234180.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/physics/physics_144432ff0.h"
#include "americas/src/sub_story/game/physics/physics_1448982c0.h"
#include "americas/src/sub_story/game/physics/physics_14489cab0.h"
#include "americas/src/sub_story/game/physics/physics_14489e0b0.h"
#include "americas/src/sub_story/game/physics/physics_144bb6220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14517ba70.h"
#include "americas/src/sub_story/game/task/ai_14523f7f0.h"
#include "americas/src/sub_story/game/task/ai_14523f820.h"
#include "americas/src/sub_story/game/physics/physics_145439790.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/frontend/frontend_145a508b0.h"
#include "americas/src/sub_story/game/peds/peds_145f35c40.h"
#include "americas/src/sub_story/game/peds/peds_145f35c80.h"
#include "americas/src/sub_story/game/peds/peds_145f35d10.h"
#include "americas/src/sub_story/game/peds/peds_145f35dc0.h"
#include "americas/src/sub_story/game/peds/peds_145f35fa0.h"
#include "americas/src/sub_story/game/peds/peds_145f36010.h"

void sub_1450ee3e0(struct s_1450ee3e0_0 *a1, struct s_1450ee3e0_1 *a2)
{
    struct s_1450ee3e0_32 *v1, *v4, *v5, *v6, *v53, *v54;
    uint32_t v2, v3, v11, v25, v30, v33, v55, v66, v72;
    uint64_t v7, v8, v13, v19, v22, v24, v26, v27, v28, v46, v49, v50, v52, v59, v60, v64, v68, v69, v71;
    uint16_t v9, v10, v15, v17, v18, v41, v44, v48, v51, v58;
    struct s_1450ee3e0_1 *v12, *v14, *v16;
    void *v20, *v31, *v34, *v40, *v45, *v56, *v57, *v63, *v67, *v73;
    struct s_1450ee3e0_35 *v21, *v23;
    struct s_1450ee3e0_34 *v29;
    struct s_1450ee3e0_36 *v32;
    uint8_t v35;
    struct s_1450ee3e0_33 *v36;
    int32_t v37, v38;
    int64_t v39;
    struct s_1450ee3e0_41 *v42;
    struct s_1450ee3e0_42 *v43;
    struct s_1450ee3e0_37 *v47;
    struct s_1450ee3e0_38 *v61;
    struct s_1450ee3e0_39 *v62, *v65;
    struct s_1450ee3e0_40 *v70;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    sub_140198500(a1->f0x10_64, &local_48);
    v1 = (struct s_1450ee3e0_32 *)local_48;
    if (v1 == NULL) {
        return;
    }
    local_6c = 0;
    local_50 = (uint64_t)&a2->f0x20_64;
    local_60 = (uint64_t)a2 + 64;
    local_58 = (uint64_t)&a2->f0xa0_64;
    v2 = 0;
    v3 = 0;
    do {
        local_70 = v2;
        v4 = v1;
        for (;;) {
            v5 = (struct s_1450ee3e0_32 *)v4->f0x28_64;
            if (v5 != NULL) {
                v4 = v5;
            } else {
                break;
            }
        }
        v6 = (struct s_1450ee3e0_32 *)v4->f0x8_64;
        v7 = a2->f0x18_64;
        v8 = (uint64_t)v3 << 1;
        v9 = *(uint16_u *)(a1->f0x50_64 + v8);
        v10 = *(uint16_u *)(a1->f0x40_64 + v8);
        v11 = v10 - local_70;
        if (v7 != (uint64_t)sub_140234180) {
            v12 = a2;
            ((fn_t)v7)(v12, v9, v11);
        } else {
            v13 = a2->f0x0_64;
            v14 = (struct s_1450ee3e0_1 *)a2->f0x10_64;
            if (v13 != (uint64_t)sub_145f35c40) {
                ((fn_t)v13)(v14, v9, v11);
            } else {
                *(uint16_u *)(v14->f0x20_64 + ((uint64_t)v14->f0x46_16 << 1)) = 0;
                v15 = v14->f0x46_16;
                v16 = (struct s_1450ee3e0_1 *)v14->f0x10_64;
                v17 = *(uint16_u *)((void *)v16 + ((uint64_t)v15 << 1));
                v18 = v15 + 1;
                v14->f0x46_16 = v18;
                *(uint16_u *)((void *)v16 + ((uint64_t)v18 << 1)) = v17 + v9;
                sub_1450ee930(v14->f0x38_64, (uint16_t)v11, v9);
            }
        }
        if (v6 != v1) {
            do {
                v19 = a2->f0x38_64;
                v20 = (void *)((uint64_t)((uint32_t)(((uint64_t)v1 - a1->f0x98_64) >> 3) * 0xb6db6db7) * 96 + a1->f0x8_64);
                if (v19 != (uint64_t)sub_145f35d10) {
                    v21 = (struct s_1450ee3e0_35 *)local_50;
                    ((fn_t)v19)(v21, v20);
                } else {
                    v22 = a2->f0x20_64;
                    v23 = (struct s_1450ee3e0_35 *)a2->f0x30_64;
                    if (v22 != (uint64_t)sub_145f35c80) {
                        ((fn_t)v22)(v23, v20);
                    } else {
                        v24 = v23->f0x58_32;
                        v25 = v23->f0x5c_32;
                        v26 = v23->f0x50_64;
                        if (v23->f0x60_8 == 1) {
                            v27 = sub_1402339d0(v20, v26, v25, v24);
                        } else {
                            v27 = sub_1450ee8e0(v20, v26, v25, v24);
                        }
                        v23->f0x5c_32 = v23->f0x5c_32 + (uint32_t)v27;
                        v28 = v23->f0x20_64 + ((uint64_t)((uint32_t)v23->f0x46_16 - 1) << 1);
                        *(uint16_u *)v28 = *(uint16_u *)v28 + 1;
                        if (*(uint8_t *)(v20 + 90) == 2) {
                            v29 = (struct s_1450ee3e0_34 *)v23->f0x8_64;
                            v30 = v29->f0x4_32;
                            v31 = (void *)v29->f0x8_64;
                            v29->f0x4_32 = v30 + 1;
                            *(ptr_u *)(v31 + ((uint64_t)v30 << 3)) = v20;
                        } else {
                            v32 = (struct s_1450ee3e0_36 *)v23->f0x0_64;
                            v33 = v32->f0x4_32;
                            v34 = (void *)v32->f0x8_64;
                            v32->f0x4_32 = v33 + 1;
                            *(ptr_u *)(v34 + ((uint64_t)v33 << 3)) = v20;
                            if (*(uint8_t *)(v20 + 91) == 21) {
                                *(uint16_u *)v28 = *(uint16_u *)v28 + 1;
                            }
                        }
                    }
                }
                v35 = *(uint8_t *)(v20 + 90);
                if (v35 > 2) {
                    v36 = *(ptr_u *)v20;
                    if (v35 != 3) {
                        v37 = v36->f0x24_32;
                        if (v37 < 1) goto L_b33;
                        local_68 = (uint64_t)v36;
                        v38 = v37;
                        v39 = 0;
                        do {
                            v40 = (void *)v36->f0x28_64;
                            local_74 = v38;
                            v41 = *(uint16_u *)(v40 + (v39 << 1));
                            v42 = (struct s_1450ee3e0_41 *)sub_145033d30();
                            v43 = (struct s_1450ee3e0_42 *)sub_14507deb0(*(uint64_u *)(v42->f0x8_64 + v41 * v42->f0x14_32 + 56));
                            if (v43 == NULL) {
                                v36 = (struct s_1450ee3e0_33 *)local_68;
                                v38 = local_74;
                            } else {
                                v44 = *(uint16_u *)(a1->f0x30_64 + ((uint64_t)v43->f0x10_16 << 1));
                                if (v44 == 0xffff) {
                                    v36 = (struct s_1450ee3e0_33 *)local_68;
                                } else {
                                    v36 = (struct s_1450ee3e0_33 *)local_68;
                                    if (v10 > v44) {
                                        if (local_70 > v44) {
                                            v38 = local_74;
                                            goto continue_b57;
                                        }
                                        v45 = (void *)a1->f0x88_64;
                                        v46 = (uint32_t)v44 >> 5;
                                        if ((((uint32_t)1 << ((uint8_t)v44 & 0x1f)) & *(uint32_u *)(v45 + (v46 << 2))) == 0) {
                                            v38 = local_74;
                                            goto continue_b57;
                                        }
                                        ((fn_t)a2->f0x58_64)(local_60, v43, v45, v46);
                                        v36 = (struct s_1450ee3e0_33 *)local_68;
                                        v38 = v36->f0x24_32;
                                        goto continue_b57;
                                    }
                                }
                                v38 = local_74;
                            }
                        continue_b57:
                            v39 = v39 + 1;
                        } while (v39 < v38);
                        goto L_b33;
                    }
                } else {
                    v47 = *(ptr_u *)v20;
                    if (v47 != NULL) {
                        v48 = *(uint16_u *)(a1->f0x30_64 + ((uint64_t)v47->f0x10_16 << 1));
                        if (v48 != 0xffff && v10 > v48) {
                            if (local_70 <= v48) {
                                v49 = (uint32_t)v48 >> 5;
                                if ((((uint32_t)1 << ((uint8_t)v48 & 0x1f)) & *(uint32_u *)(a1->f0x88_64 + (v49 << 2))) != 0) {
                                    v50 = a2->f0x58_64;
                                    if (v50 != (uint64_t)sub_1450eefd0) {
                                        ((fn_t)v50)(local_60, v47, v49, 1);
                                    } else {
                                        sub_1450eefd0(local_60, v47);
                                    }
                                }
                            }
                        }
                    }
                    v36 = *(ptr_u *)(v20 + 8);
                }
                if (v36 != NULL) {
                    v51 = *(uint16_u *)(a1->f0x30_64 + ((uint64_t)v36->f0x10_16 << 1));
                    if (v51 != 0xffff && v10 > v51) {
                        if (local_70 <= v51) {
                            v52 = (uint32_t)v51 >> 5;
                            if ((((uint32_t)1 << ((uint8_t)v51 & 0x1f)) & *(uint32_u *)(a1->f0x88_64 + (v52 << 2))) != 0) {
                                ((fn_t)a2->f0x58_64)(local_60, v36, v52, 1);
                            }
                        }
                    }
                }
            L_b33:
                if (v1 != NULL) {
                    v53 = (struct s_1450ee3e0_32 *)v1->f0x10_64;
                    if (v53 != NULL) {
                        v1 = v53;
                        continue;
                    }
                    for (;;) {
                        v54 = (struct s_1450ee3e0_32 *)v1->f0x8_64;
                        if (v54 != NULL) {
                            v1 = v54;
                            break;
                        }
                        v1 = (struct s_1450ee3e0_32 *)v1->f0x28_64;
                        if (v1 == NULL) break;
                    }
                }
            } while (v6 != v1);
        }
        if ((*(uint32_u *)(a1->f0x78_64 + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1) {
            v55 = local_6c;
            v56 = (void *)a1->f0x70_64;
            local_6c = v55 + 1;
            v57 = v56 + ((uint64_t)v55 << 2);
            v58 = *(uint16_u *)v57;
            v59 = *(uint16_u *)(v57 + 2);
            if (v58 == 0xffff) {
                ((fn_t)a2->f0x98_64)((void *)a2 + 128, v59, v58);
            } else {
                ((fn_t)a2->f0x78_64)((void *)a2 + 96, v59, v58);
            }
        }
        v60 = a2->f0xb8_64;
        if (v60 != (uint64_t)sub_145f36010) {
            v61 = (struct s_1450ee3e0_38 *)local_58;
        } else {
            v60 = a2->f0xa0_64;
            v61 = (struct s_1450ee3e0_38 *)a2->f0xb0_64;
            if (v60 == (uint64_t)sub_145f35fa0) {
                v62 = (struct s_1450ee3e0_39 *)v61->f0x8_64;
                v63 = (void *)v62->f0x8_64;
                v64 = v62->f0x4_32;
                sub_1450eed00(v63, v63 + (v64 << 3), v64);
                v65 = (struct s_1450ee3e0_39 *)v61->f0x8_64;
                v66 = v65->f0x4_32;
                if (v66 != 0) {
                    v67 = (void *)v65->f0x8_64;
                    v68 = (uint64_t)v66 << 3;
                    v69 = 0;
                    do {
                        v70 = (struct s_1450ee3e0_40 *)v61->f0x0_64;
                        v71 = *(uint64_u *)(v67 + v69);
                        v69 = v69 + 8;
                        v72 = v70->f0x4_32;
                        v73 = (void *)v70->f0x8_64;
                        v70->f0x4_32 = v72 + 1;
                        *(uint64_u *)(v73 + ((uint64_t)v72 << 3)) = v71;
                    } while (v68 != v69);
                    v65 = (struct s_1450ee3e0_39 *)v61->f0x8_64;
                }
                v65->f0x4_32 = 0;
                goto continue_b43;
            }
        }
        ((fn_t)v60)(v61);
    continue_b43:
        v1 = v6;
        v2 = v10;
        v3 = v3 + 1;
    } while (v1 != NULL);
    return;
}

int32_t sub_1450ee8e0(struct s_1450ee8e0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    bool v3;
    uint32_t v4;

    v1 = a3;
    v2 = sub_1450ee9b0(a1);
    v3 = (uint32_t)(v2 + v1) >= a4;
    v4 = v3 ? 0 : (uint32_t)v2;
    a1->f0x48_64 = v3 ? 0 : v1 + a2;
    a1->f0x50_32 = v4;
    return v4;
}

uint64_t sub_1450ee930(struct s_1450ee930_0 *a1, uint16_t a2, uint16_t a3)
{
    uint32_t v1, v3, v5;
    void *v2, *v6;
    uint64_t v4, v7;

    v1 = a1->f0x50_32 + 1;
    a1->f0x50_32 = v1;
    v2 = (void *)((uint64_t)v1 << 6);
    v3 = a3 + (uint32_t)a2;
    v4 = a1->f0x48_64 + (uint64_t)v2;
    if (*(uint32_u *)v4 >= v3) {
        return (uint64_t)v2;
    }
    v2 = (void *)sub_144d9c140(4, v3 << 2);
    v5 = *(uint32_u *)(v4 + 4);
    if (v5 != 0) {
        memcpy(v2, *(uint64_u *)(v4 + 8), (uint64_t)v5 << 2);
    }
    v6 = (void *)(v4 + 8);
    v7 = *(uint64_u *)v6;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(ptr_u *)v6 = v2;
    *(uint32_u *)v4 = v3;
    return (uint64_t)v2;
}

uint64_t sub_1450ee9b0(struct s_1450ee9b0_0 *a1)
{
    uint8_t v1, v19;
    uint32_t v2, v5, v9, v16, v17, v18, v21, v22, v24, v25, v26, v27;
    struct s_1450ee9b0_32 *v3;
    uint64_t v4, v12, v20;
    struct s_1450ee9b0_35 *v6;
    struct s_1450ee9b0_36 *v7;
    struct s_1450ee9b0_37 *v8;
    void *v10;
    uint128_t v11;
    bool v13, v23;
    float v14;
    struct s_1450ee9b0_34 *v15;
    uint8_t local_4c[4];
    uint8_t local_48[8];
    uint64_t local_40;

    *(uint32_u *)local_4c = 0;
    v1 = a1->f0x5a_8;
    if (v1 <= 4) {
        switch ((uint64_t)v1) {
        case 0:
            v2 = a1->f0x30_32;
            *(uint32_u *)local_4c = v2;
            break;
        case 1:
            v3 = (struct s_1450ee9b0_32 *)a1->f0x20_64;
            v4 = *(uint64_u *)(v3->f0x0_64 + 144);
            if (v4 != (uint64_t)sub_140004380) {
                if (v4 != (uint64_t)class_14668a760__vf18) {
                    if (v4 != (uint64_t)class_14668abd0__vf18) {
                        ((fn_t)v4)(v3, local_4c, 0);
                    } else {
                        v5 = v3->f0xf1_8;
                        *(uint32_u *)local_4c = v5;
                    }
                } else if (v3->f0xa1_8 == 1 && (v3->f0xa0_8 & 1) != 0) {
                    *(uint32_u *)local_4c = 1;
                }
            }
            break;
        case 2:
            v6 = (struct s_1450ee9b0_35 *)a1->f0x8_64;
            v7 = (struct s_1450ee9b0_36 *)v6->f0x20_64;
            if (((void * (*)(FD_ANYARGS))sub_144ece020)(v7, 216)   != 0) {
                v8 = (struct s_1450ee9b0_37 *)((void * (*)(FD_ANYARGS))sub_144ece020)(v7, 2);
                if ((uint8_t)sub_1411774d0(v8->f0x0_32, v8->f0x4_16) != 0) {
                    *(uint64_u *)local_48 = 0;
                    v9 = 2;
                } else {
                    v10 = (void *)v6->f0x0_64;
                    __unknown("unlifted vcvtps2ph",   0.0,   &v11);
                    VTCALL(v10, 13)(v6, &local_40, v8, (uint32_t)(uint16_t)v11 | 0x10040000);
                    v12 = local_40;
                    *(uint64_u *)local_48 = v12;
                    v13 = f32_unordered(as_f32((uint32_t)(v12 >> 32)), 0.0f);
                    if (f32_lessgreater(as_f32((uint32_t)(v12 >> 32)), 0.0f) || v13) {
                        sub_144433140(v8->f0x0_64, local_48);
                        v14 = *(float_u *)&local_48[4];
                    } else {
                        v14 = as_f32((uint32_t)(v12 >> 32));
                    }
                    if (v14 != 0.0f) {
                        *(uint32_u *)local_4c = 1;
                        v9 = 3;
                    } else {
                        v9 = 2;
                    }
                }
            } else {
                v9 = 2;
            }
            if ((v7->f0x26e_8 & 0x40) != 0) {
                *(uint32_u *)local_4c = v9;
            }
            break;
        case 3:
            v15 = *(ptr_u *)(a1->f0x0_64 + 32);
            if (v15 != NULL) {
                v16 = v15->f0x510_32;
                v17 = ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_145439790)((void *)v15 + 768, 216)   << 16) | v16;
                *(uint32_u *)local_4c = v17;
            }
            break;
        case 4:
            v18 = *(uint32_u *)(a1->f0x0_64 + 36);
            *(uint32_u *)local_4c = v18;
            break;
        default:
            __unreachable();
        }
    }
    v19 = a1->f0x5b_8;
    if (v19 > 21) {
        v20 = 0;
    } else {
        switch ((uint64_t)v19) {
        case 0:
            v20 = sub_140233960(*(uint32_u *)local_4c);
            break;
        case 1: case 4:
            v20 = 592;
            break;
        case 2:
            v20 = sub_140233f80(*(uint8_t *)local_4c);
            break;
        case 3:
            v20 = sub_140234160((uint8_t)*(uint32_u *)local_4c);
            break;
        case 5: case 10:
            v20 = 416;
            break;
        case 6:
            v20 = sub_1402339c0(*(uint32_u *)local_4c != 0);
            break;
        case 7: case 12:
            v20 = 1184;
            break;
        case 8:
            v20 = sub_14489e0b0(*(uint32_u *)local_4c);
            break;
        case 9:
            v20 = sub_140233a20(*(uint32_u *)local_4c);
            break;
        case 11:
            if (*(uint32_u *)local_4c == 0) {
                v20 = 640;
            } else {
                v20 = (uint32_t)(sub_140233960(1) * 3 + 16);
            }
            break;
        case 13:
            v21 = *(uint32_u *)local_4c;
            v22 = (uint32_t)((int32_t)(v21 << 30) >> 31) & 0xd0;
            v23 = ((uint8_t)v21 & 1) == 0;
            v24 = v22 + 16;
            v25 = v22 + 256;
            v20 = v23 ? v24 : v25;
            break;
        case 14:
            v20 = sub_140233fb0(*(uint32_u *)local_4c);
            break;
        case 15:
            v20 = 512;
            break;
        case 16:
            v26 = *(uint32_u *)local_4c;
            v27 = -(v26 & 1) & 0x250;
            v23 = ((uint8_t)v26 & 2) == 0;
            v24 = v27 + 16;
            v25 = v27 + 608;
            v20 = v23 ? v24 : v25;
            break;
        case 17:
            return ((int32_t (*)(FD_ANYARGS))sub_14489cab0)(236);
        case 18:
            v20 = sub_1402339a0(*(uint32_u *)local_4c);
            break;
        case 19:
            v20 = sub_140233990(*(uint32_u *)local_4c);
            break;
        case 20:
            v20 = sub_140233970(*(uint32_u *)local_4c);
            break;
        case 21:
            v20 = sub_140233f60(*(uint32_u *)local_4c);
            break;
        default:
            __unreachable();
        }
    }
    return v20;
}

void sub_1450eed00(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v18, v25;
    void *v2, *v3, *v4, *v12, *v23, *v28, *v29, *v32, *v34;
    int64_t v6, v7, v10, v11, v14, v17, v19, v20, v21, v22, v26;
    struct s_1450eed00_33 *v9;
    uint8_t v13, v24, v31;
    struct s_1450eed00_36 *v15;
    struct s_1450eed00_37 *v16;
    struct s_1450eed00_40 *v27;
    struct s_1450eed00_32 *v30, *v33;
    uint8_t local_48[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_144bb6220(local_48, a1, a2);
                v3 = *(ptr_u *)local_48;
                v4 = *(ptr_u *)&local_48[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_1450eed00(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_1450eed00(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) - 1;
        v6 = v5 >> 1;
        v7 = v1 >> 4;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(ptr_u *)(a1 + (v7 << 3) - 8);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = a1 + (v11 << 4);
                    if (*(uint8_t *)(*(uint64_u *)(v12 + 16) + 32) < *(uint8_t *)(*(uint64_u *)(v12 + 8) + 32)) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v11 << 3)) = *(uint64_u *)(a1 + (v10 << 3));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v6) {
                *(uint64_u *)(a1 + (v6 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v10 = v5;
            }
            if (v10 >= v7) {
                v13 = v9->f0x20_8;
                for (;;) {
                    v14 = (v10 - 1) >> 1;
                    v15 = *(ptr_u *)(a1 + (v14 << 3));
                    if (v15->f0x20_8 >= v13) break;
                    *(ptr_u *)(a1 + (v10 << 3)) = v15;
                    if (v14 < v7) {
                        v10 = v14;
                        goto continue_b31;
                    }
                    v10 = v14;
                }
            }
        continue_b31:
            *(ptr_u *)(a1 + (v10 << 3)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = a2 - 8;
            v16 = *(ptr_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v17 = (uint64_t)a2 - (uint64_t)a1;
            v18 = v17 >> 3;
            v19 = v18 - 1;
            v20 = v19 >> 1;
            if (v20 < 1) {
                v21 = 0;
            } else {
                v22 = 0;
                do {
                    v23 = a1 + (v22 << 4);
                    if (*(uint8_t *)(*(uint64_u *)(v23 + 16) + 32) < *(uint8_t *)(*(uint64_u *)(v23 + 8) + 32)) {
                        v21 = (v22 << 1) + 1;
                    } else {
                        v21 = (v22 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v22 << 3)) = *(uint64_u *)(a1 + (v21 << 3));
                    v22 = v21;
                } while (v22 < v20);
            }
            if (((uint8_t)v17 & 8) == 0 && v21 == v20) {
                *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v18 << 3) - 8);
                v21 = v19;
            }
            if (v21 < 1) goto continue_b52;
            v24 = v16->f0x20_8;
            for (;;) {
                v25 = v21 - 1;
                v26 = v25 >> 1;
                v27 = *(ptr_u *)(a1 + (v26 << 3));
                if (v27->f0x20_8 >= v24) break;
                *(ptr_u *)(a1 + (v21 << 3)) = v27;
                if (v25 <= 1) {
                    v21 = 0;
                    break;
                }
                v21 = v26;
            }
        continue_b52:
            *(ptr_u *)(a1 + (v21 << 3)) = v16;
        } while (v17 > 8);
        return;
    }
L_b1:
    v28 = a1 + 8;
    if (((v28 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v29 = a1;
    for (;;) {
        v30 = *(ptr_u *)(v29 + 8);
        v31 = v30->f0x20_8;
        if (v31 < *(uint8_t *)(*(uint64_u *)a1 + 32)) {
            sub_140301860(a1, v28, v29 + 16);
            v32 = a1;
        } else {
            v33 = *(ptr_u *)(v28 - 8);
            v32 = v28;
            while (v31 < v33->f0x20_8) {
                *(ptr_u *)v32 = v33;
                v33 = *(ptr_u *)(v32 - 16);
                v32 = v32 - 8;
            }
        }
        v34 = v28 + 8;
        *(ptr_u *)v32 = v30;
        if (v34 == a2) {
            return;
        }
        v29 = v28;
        v28 = v34;
    }
}

void sub_1450eefd0(struct s_1450eefd0_0 *a1, struct s_1450eefd0_1 *a2)
{
    uint64_t v1, v2, v5, v7, v9, v10, v12, v14, v16, v32, v36, v48, v50, v52, v54, v73, v84, v89, v91,
        v92, v99, v100, v107, v111, v113, v114, v117, v121, v123, v125, v129, v132, v135, v144, v145;
    struct s_1450eefd0_1 *v3, *v6, *v72;
    void *v4, *v13, *v31, *v44, *v47, *v51, *v71, *v77, *v85, *v93, *v108, *v116, *v137, *v138, *v140,
        *v146;
    struct s_1450eefd0_34 *v8, *v11, *v33, *v46, *v49, *v79, *v88, *v90, *v98, *v112, *v124;
    uint32_t v15, v17, v19, v22, v23, v53, v55, v57, v59, v61, v94, v97, v104, v118, v122, v128, v131,
        v133, v139, v141, v142, v143;
    bool v18, v20, v25, v29, v56, v58, v63, v67, v134;
    int64_t v21, v24, v26, v27, v28, v60, v62, v64, v65, v66;
    struct s_1450eefd0_37 *v30, *v68, *v69, *v101;
    struct s_1450eefd0_38 *v34;
    uint8_t v35, v81, v82, v95, v105, v106, v119;
    struct s_1450eefd0_39 *v37;
    struct s_1450eefd0_62 *v38;
    uint16_t v39, v41, v43, v86, v96, v109, v120, v130, v136;
    struct s_1450eefd0_64 *v40;
    struct s_1450eefd0_63 *v42;
    struct s_1450eefd0_52 *v45;
    struct s_1450eefd0_51 *v70;
    struct s_1450f0720_1 *v74;
    struct s_1450eefd0_40 *v75;
    struct s_1450eefd0_41 *v76;
    int32_t v78, v83;
    struct s_1450eefd0_43 *v80;
    struct s_1450eefd0_60 *v87;
    struct s_1450eefd0_45 *v102;
    struct s_1450eefd0_49 *v103;
    struct s_1450eefd0_54 *v110;
    struct s_1450eefd0_50 *v115;
    struct s_1450eefd0_57 *v126;
    struct s_1450eefd0_46 *v127;
    struct s_144ece020_0 *v147;
    uint8_t local_78[56];

    v1 = a1->f0x0_64;
    v2 = a1->f0x10_64;
    if (v1 != (uint64_t)sub_145f35dc0) {
        ((fn_t)v1)(v2, a2); return;
    }
    if ((a2->f0x1c_8 & 8) != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x38_64 + 168) + 128);
    } else {
        v3 = a2;
    }
    v3->f0x1f_8 = v3->f0x1f_8 & 0xfd;
    v4 = (void *)v3->f0x0_64;
    v5 = *(uint64_u *)(v4 + 736);
    if (v5 != (uint64_t)class_14651ccc0__vf92) {
        v6 = (struct s_1450eefd0_1 *)((fn_t)v5)(v3, class_14651ccc0__vf92);
    } else {
        v7 = *(uint64_u *)(v4 + 728);
        if (v7 != (uint64_t)class_146535930__vf91) {
            if (v7 == (uint64_t)sub_14503f490) goto L_b6;
            v6 = (struct s_1450eefd0_1 *)((fn_t)v7)(v3, class_14651ccc0__vf92);
        } else {
            v6 = (struct s_1450eefd0_1 *)((void * (*)(FD_ANYARGS))class_146535930__vf91)((struct class_146535930 *)v3, 240);
        }
    }
    if (v6 != NULL) {
        if ((v6->f0x1c_8 & 8) != 0) {
            v3 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v6->f0x38_64 + 168) + 128);
            a2 = v6;
        } else {
            v3 = v6;
            a2 = v6;
        }
    }
L_b6:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_78[24] = 0xffffffff;
    *(uint64_u *)&local_78[48] = v2;
    *(ptr_u *)&local_78[40] = a2;
    if (v8->f0x12e8_16 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v9 == 0) {
            v10 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v11->f0x1440_8 = 1;
                v12 = sub_1400063f0();
                v11->f0x1438_64 = v12;
                v13 = (void *)v11 + 5176;
            } else {
                v13 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v12 = *(uint64_u *)v13;
            }
            if (v12 != v10) {
                v14 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v12 = sub_1400063f0();
                    *(uint64_u *)v13 = v12;
                }
                if (v12 != v14) {
                    v15 = *(uint32_u *)&g_14a95deb8;
                    for (;;) {
                    continue_b160:
                        v16 = v15;
                        if ((v15 & 0x1ff0000) == 0) {
                            v17 = atomic_cas32((uint64_t)&g_14a95deb8, v15, v15 + 1);
                            v18 = v15 == v17;
                            if (v18) break;
                            v15 = v18 ? v16 : (uint64_t)v17;
                        } else {
                            v19 = atomic_cas32((uint64_t)&g_14a95deb8, v15, v15 + 256);
                            v20 = v15 == v19;
                            if (v15 != v19) {
                                v15 = v20 ? v16 : (uint64_t)v19;
                                continue;
                            }
                            v21 = *(uint64_u *)&g_14a95dec0;
                            v22 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                            v23 = v22;
                            while (v23 != 0) {
                                if (v21 < 4294967296) {
                                    pause();
                                    v21 = *(uint64_u *)&g_14a95dec0;
                                } else {
                                    v24 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                                    v25 = v21 == v24;
                                    v26 = v25 ? v21 : v24;
                                    if (v21 == v26) {
                                        v15 = v16;
                                        goto continue_b160;
                                    }
                                    v21 = v26;
                                }
                                v23 = v23 - 1;
                            }
                            v27 = *(uint64_u *)&g_14a95dec0;
                            do {
                                *(uint64_u *)local_78 = v27;
                                for (; v27 <= 4294967295; v27 = *(uint64_u *)local_78) {
                                    if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_78) != 0) {
                                        v15 = v16;
                                        goto continue_b160;
                                    }
                                }
                                v28 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                                v29 = v27 == v28;
                                v27 = v29 ? v27 : v28;
                            } while (*(uint64_u *)local_78 != (uint64_t)v27);
                            v15 = v16;
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v9 = *(uint16_u *)v9 + 1;
        v30 = (struct s_1450eefd0_37 *)v3->f0x38_64;
        if (v30 != NULL) {
            v31 = (void *)*(uint64_t __seg_gs *)0x58;
            v32 = v30->f0xa8_64;
            v33 = *(ptr_u *)v31;
            v34 = *(ptr_u *)(v31 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v35 = v34->f0x8_8;
            v36 = 0;
            v37 = (void *)v33 + 4848;
            for (;;) {
                if (v35 == 0) {
                    sub_1455db994();
                    v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v35 = v38->f0x8_8;
                }
                v39 = v33->f0x12ea_16;
                if (v36 >= v39) break;
                if (v35 == 0) {
                    sub_1455db994();
                    v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v35 = v40->f0x8_8;
                }
                if (v37->f0x0_64 == v32) {
                    v37->f0x8_16 = v37->f0x8_16 + 1;
                    *(uint64_u *)&local_78[24] = v36;
                    goto L_b18;
                }
                v36 = v36 + 1;
                v37 = (void *)v37 + 16;
            }
            if (v35 == 0) {
                sub_1455db994();
                v41 = v33->f0x12ea_16;
                v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v33->f0x12ea_16 = (uint32_t)v41 + 1;
                if (v42->f0x8_8 != 0) {
                    v43 = v41;
                } else {
                    sub_1455db994();
                    v43 = v41;
                }
            } else {
                v33->f0x12ea_16 = v39 + 1;
                v43 = v39;
            }
            v44 = (void *)*(uint64_t __seg_gs *)0x58;
            v45 = (struct s_1450eefd0_52 *)v30->f0xa8_64;
            *(uint64_u *)&local_78[24] = v43;
            v46 = *(ptr_u *)v44;
            v47 = (void *)v46 + ((uint32_t)v43 << 4);
            *(ptr_u *)(v47 + 4848) = v45;
            *(uint16_u *)(v47 + 4856) = 1;
            v48 = v45->f0x20_64;
            if (v46->f0x1440_8 != 1) {
                v49 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v49->f0x1440_8 = 1;
                v50 = sub_1400063f0();
                v49->f0x1438_64 = v50;
                v51 = (void *)v49 + 5176;
            } else {
                v51 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v50 = *(uint64_u *)v51;
            }
            if (v50 != v48) {
                v52 = v45->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v50 = sub_1400063f0();
                    *(uint64_u *)v51 = v50;
                }
                if (v50 != v52) {
                    v53 = v45->f0x8_32;
                    for (;;) {
                    continue_b177:
                        v54 = v53;
                        if ((v53 & 0x1ff0000) == 0) {
                            v55 = atomic_cas32((uint64_t)&v45->f0x8_32, v53, v53 + 1);
                            v56 = v53 == v55;
                            if (v56) break;
                            v53 = v56 ? v54 : (uint64_t)v55;
                        } else {
                            v57 = atomic_cas32((uint64_t)&v45->f0x8_32, v53, v53 + 256);
                            v58 = v53 == v57;
                            if (v53 != v57) {
                                v53 = v58 ? v54 : (uint64_t)v57;
                                continue;
                            }
                            v59 = ((uint32_t)v45->f0x10_64 >> 7) & 0xffffff;
                            v60 = v45->f0x10_64;
                            v61 = v59;
                            while (v61 != 0) {
                                if (v60 < 4294967296) {
                                    pause();
                                    v60 = v45->f0x10_64;
                                } else {
                                    v62 = atomic_cas64((uint64_t)&v45->f0x10_64, (uint64_t)v60, (uint64_t)(v60 + -4294967296));
                                    v63 = v60 == v62;
                                    v64 = v63 ? v60 : v62;
                                    if (v60 == v64) {
                                        v53 = v54;
                                        goto continue_b177;
                                    }
                                    v60 = v64;
                                }
                                v61 = v61 - 1;
                            }
                            v65 = v45->f0x10_64;
                            do {
                                *(uint64_u *)local_78 = v65;
                                for (; v65 <= 4294967295; v65 = *(uint64_u *)local_78) {
                                    if ((uint8_t)sub_140006180((void *)v45 + 16, 1, local_78) != 0) {
                                        v53 = v54;
                                        goto continue_b177;
                                    }
                                }
                                v66 = atomic_cas64((uint64_t)&v45->f0x10_64, (uint64_t)v65, (uint64_t)(v65 + -4294967296));
                                v67 = v65 == v66;
                                v65 = v67 ? v65 : v66;
                            } while (*(uint64_u *)local_78 != (uint64_t)v65);
                            v53 = v54;
                        }
                    }
                }
            }
        }
    }
L_b18:
    v68 = (struct s_1450eefd0_37 *)v3->f0x38_64;
    if (v68 != NULL) {
        v69 = v68;
        for (;;) {
            v70 = (struct s_1450eefd0_51 *)v69->f0x98_64;
            if (v70 != NULL) {
                v71 = (void *)v70->f0x80_64;
                break;
            }
            v69 = (struct s_1450eefd0_37 *)v69->f0x88_64;
            if (v69 == NULL) {
                v71 = NULL;
                break;
            }
        }
    } else {
        v71 = NULL;
    }
    v72 = v3;
    while (v72 != v71) {
        v72->f0x1f_8 = v72->f0x1f_8 & 0xfd;
        v73 = *(uint64_u *)(v72->f0x0_64 + 720);
        if (v73 != (uint64_t)sub_14503f490) {
            if (v73 != (uint64_t)class_14651c380__vf90) {
                v74 = (struct s_1450f0720_1 *)((fn_t)v73)(v72);
            } else {
                v74 = (struct s_1450f0720_1 *)class_14651c380__vf90((struct class_14651c380 *)v72);
            }
            if (v74 != NULL) {
                sub_1450f0720(local_78, v74);
                v75 = *(ptr_u *)&local_78[8];
                v76 = *(ptr_u *)&local_78[16];
                while (v75 != NULL) {
                    v75->f0x1f_8 = v75->f0x1f_8 & 0xfd;
                    if (v76 == NULL) break;
                    v76 = (struct s_1450eefd0_41 *)v76->f0xa0_64;
                    if (v76 == NULL) break;
                    v75 = (struct s_1450eefd0_40 *)v76->f0x80_64;
                }
                if (*(uint8_t *)&local_78[4] == 1) {
                    *(uint8_t *)&local_78[4] = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (v8->f0x12e8_16 == 0) {
                        v77 = (void *)*(uint64_t __seg_gs *)0x58;
                        v78 = *(uint32_u *)local_78;
                        v79 = *(ptr_u *)v77;
                        v80 = *(ptr_u *)(v77 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v81 = v80->f0x8_8;
                        if (v78 < 0) {
                            v82 = v81;
                        } else {
                            if (v81 != 0) {
                                v83 = v78;
                            } else {
                                sub_1455db994();
                                v83 = *(uint32_u *)local_78;
                            }
                            v84 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((int64_t)v83 << 4);
                            v85 = (void *)(v84 + 4856);
                            v86 = *(uint16_u *)v85;
                            *(uint16_u *)v85 = v86 - 1;
                            if (v86 == 1) {
                                v87 = *(ptr_u *)(v84 + 4848);
                                v88 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                v89 = v87->f0x20_64;
                                if (v88->f0x1440_8 != 1) {
                                    v90 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                    *(ptr_u *)&local_78[32] = v87;
                                    v90->f0x1440_8 = 1;
                                    v91 = sub_1400063f0();
                                    v87 = *(ptr_u *)&local_78[32];
                                    v88->f0x1438_64 = v91;
                                } else {
                                    v91 = v88->f0x1438_64;
                                }
                                if (v91 != v89) {
                                    sub_1402c59f0((void *)v87 + 8);
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v92 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                                *(uint16_u *)v92 = *(uint16_u *)v92 - 1;
                            }
                            *(uint32_u *)local_78 = 0xffffffff;
                            v93 = (void *)*(uint64_t __seg_gs *)0x58;
                            v82 = *(uint8_t *)(*(uint64_u *)(v93 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        }
                        if (v82 == 0) {
                            sub_1455db994();
                            v94 = (uint32_t)v79->f0x1370_16 - 1;
                            v95 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            v79->f0x1370_16 = v94;
                            if (v95 != 0) {
                                v96 = v94;
                            } else {
                                sub_1455db994();
                                v96 = v79->f0x1370_16;
                            }
                        } else {
                            v97 = (uint32_t)v79->f0x1370_16 - 1;
                            v79->f0x1370_16 = v97;
                            v96 = v97;
                        }
                        if (v96 == 0) {
                            v98 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v99 = *(uint64_u *)&g_14a95ded0;
                            if (v98->f0x1440_8 != 1) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v100 = sub_1400063f0();
                                v98->f0x1438_64 = v100;
                            } else {
                                v100 = v98->f0x1438_64;
                            }
                            if (v100 != v99) {
                                sub_1402c59f0(&g_14a95deb8);
                            }
                        }
                    }
                }
            }
        }
        if (v68 == NULL) {
            v72 = NULL;
            v68 = NULL;
        } else {
            v101 = (struct s_1450eefd0_37 *)v68->f0xa0_64;
            if (v101 == NULL) {
                v72 = NULL;
            } else {
                v72 = (struct s_1450eefd0_1 *)v101->f0x80_64;
                v68 = v101;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v102 = *(ptr_u *)&local_78[48];
    if (v8->f0x12e8_16 == 0) {
        v103 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v104 = *(uint64_u *)&local_78[24];
        v105 = v103->f0x8_8;
        if ((int32_t)v104 < 0) {
            v106 = v105;
        } else {
            if (v105 == 0) {
                sub_1455db994();
                v104 = *(uint64_u *)&local_78[24];
            }
            v107 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v104 << 4);
            v108 = (void *)(v107 + 4856);
            v109 = *(uint16_u *)v108;
            *(uint16_u *)v108 = v109 - 1;
            if (v109 == 1) {
                v110 = *(ptr_u *)(v107 + 4848);
                v111 = v110->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v112 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v112->f0x1440_8 = 1;
                    v113 = sub_1400063f0();
                    v112->f0x1438_64 = v113;
                } else {
                    v113 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v113 != v111) {
                    sub_1402c59f0((void *)v110 + 8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v114 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v114 = *(uint16_u *)v114 - 1;
            }
            v115 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v106 = v115->f0x8_8;
        }
        if (v106 == 0) {
            sub_1455db994();
            v116 = (void *)*(uint64_t __seg_gs *)0x58;
            v117 = *(uint64_u *)v116 + 4976;
            v118 = (uint32_t)*(uint16_u *)v117 - 1;
            v119 = *(uint8_t *)(*(uint64_u *)(v116 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v117 = v118;
            if (v119 != 0) {
                v120 = v118;
            } else {
                sub_1455db994();
                v120 = *(uint16_u *)v117;
            }
        } else {
            v121 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v122 = (uint32_t)*(uint16_u *)v121 - 1;
            *(uint16_u *)v121 = v122;
            v120 = v122;
        }
        if (v120 == 0) {
            v123 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v124 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v124->f0x1440_8 = 1;
                v125 = sub_1400063f0();
                v124->f0x1438_64 = v125;
            } else {
                v125 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v125 != v123) {
                sub_1402c59f0(&g_14a95deb8);
            }
        }
    }
    if (v102->f0x60_8 != 0) {
        v126 = (struct s_1450eefd0_57 *)v3->f0x20_64;
        if (v126 != NULL) {
            if ((uint8_t)sub_140233b20(v102->f0x38_64, v3) != 0 && (v126->f0x26e_8 & 2) != 0) {
                sub_140233c80(v126, __noarg, __noarg, __noarg);
            }
        }
    } else {
        if ((uint8_t)sub_1450efd40(*(uint64_u *)&local_78[40]) == 0) {
            return;
        }
        v127 = (struct s_1450eefd0_46 *)v102->f0x38_64;
        v128 = v3->f0x10_32;
        v129 = v127->f0x10_64 + ((uint64_t)(uint16_t)v128 << 1);
        v130 = *(uint16_u *)v129;
        if (v130 < (uint16_t)v127->f0x1c_32 && *(uint32_u *)(v127->f0x20_64 + ((uint64_t)v130 << 2)) == v128) {
            return;
        }
        if (v130 < (uint16_t)v127->f0x1c_32) {
            if (*(uint32_u *)(v127->f0x20_64 + ((uint64_t)v130 << 2)) == v128) goto L_b62;
        }
        v131 = v127->f0x18_32;
        if ((uint16_t)v127->f0x1c_32 < (uint16_t)v131) {
            *(uint16_u *)v129 = v127->f0x1c_32;
            v132 = v127->f0x1c_32;
            for (;;) {
                if ((uint32_t)v132 == v131) break;
                v133 = atomic_cas32((uint64_t)&v127->f0x1c_32, (uint32_t)v132, (uint32_t)(v132 + 1));
                v134 = (uint32_t)v132 == v133;
                v135 = v134 ? v132 : (uint64_t)v133;
                if ((uint32_t)v132 == v133) {
                    *(uint32_u *)(v127->f0x20_64 + ((uint64_t)(uint32_t)v135 << 2)) = v128;
                    break;
                }
                v132 = v135;
            }
        L_b62:
            v136 = *(uint16_u *)v129;
            if (v136 != 0xffff) {
                *(uint32_u *)(v127->f0x38_64 + ((uint64_t)v136 << 2)) = 0xffff;
            }
        }
        v137 = (void *)(v127->f0x48_64 + ((uint64_t)v127->f0x50_32 << 6));
        v138 = v137 + 4;
        v139 = *(uint32_u *)v138;
        if (v139 == *(uint32_u *)v137) {
            v140 = v137 + 16;
            v141 = *(uint32_u *)v140;
            if (v141 == 0) {
                sub_145a508b0(v137);
                v142 = *(uint32_u *)v140;
            } else {
                v142 = v141;
            }
            v138 = v137 + 20;
            v143 = *(uint32_u *)v138;
            if (v143 != v142) {
                v144 = 24;
                v145 = v143;
            } else {
                sub_14571fe80(v140, (v142 > 1 ? v142 >> 1 : 1) + v142);
                v144 = 24;
                v145 = *(uint32_u *)v138;
            }
        } else {
            v144 = 8;
            v145 = v139;
        }
        v146 = *(ptr_u *)(v137 + v144);
        *(uint32_u *)v138 = v145 + 1;
        *(uint32_u *)(v146 + ((uint64_t)(uint32_t)v145 << 2)) = v128;
        v147 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v128 << 4)) + 32);
        if (v147 != NULL) {
            if (sub_14517be70(v147) != 0) {
                *(uint8_t *)(v137 + 62) = 1;
            }
        }
        if (*(uint8_t *)&g_14a95dea8 == 1) {
            sub_1450f12d0(v3);
        }
    }
    return;
}
