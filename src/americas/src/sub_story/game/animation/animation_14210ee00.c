#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14210ee00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ae0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int32_t sub_14210ee00(struct s_14210ee00_0 *a1, struct s_14210ee00_1 *a2, void *a3, void *a4)
{
    int32_t v1;
    uint32_t v2, v7, v10, v11, v14, v29, v33, v34, v40, v43, v44;
    uint64_t v3, v8, v12, v13, v30, v32, v36, v41, v45, v47, v48;
    struct s_14210ee00_44 *v4;
    struct s_14210ee00_45 *v5;
    struct s_14210ee00_46 *v6;
    struct s_14210ee00_48 *v9;
    struct s_14210ee00_52 *v15;
    struct s_14210ee00_53 *v16;
    struct s_14210ee00_54 *v17;
    uint128_t v18, v19, v20;
    struct s_1451d0260_0 *v21;
    struct s_14210ee00_55 *v22;
    struct s_14210ee00_33 *v23;
    struct s_14210ee00_34 *v24;
    struct s_14210ee00_35 *v25;
    struct s_14210ee00_36 *v26;
    struct s_14210ee00_37 *v27;
    struct s_14210ee00_38 *v28;
    struct s_14210ee00_47 *v31;
    struct s_14210ee00_39 *v35;
    struct s_14210ee00_40 *v37;
    struct s_14210ee00_41 *v38;
    struct s_14210ee00_42 *v39;
    struct s_14210ee00_43 *v42;
    struct s_14210ee00_32 *v46;
    struct s_14210ee00_49 *v49;
    struct s_14210ee00_50 *v50;
    struct s_14210ee00_51 *v51;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x10_32;
    if (v1 != 264) {
        if (v1 > 199) {
            v2 = v1 - 226;
            if (v2 <= 47) {
                if (((uint64_t)0xa00600000001 >> ((uint64_t)v2 & 0x3f)) & 1) {
                    a4 = NULL;
                    goto L_b22;
                }
                if (v1 == 248) goto L_b36;
            }
            if (v1 != 200) {
                if (v1 == 221) {
                    a4 = NULL;
                    goto L_b22;
                }
                a4 = NULL;
                return (uint64_t)a4;
            }
        L_b36:
            v3 = VCALL(a1, 62)(a1);
            if (v3 == 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
            v4 = (struct s_14210ee00_44 *)sub_144ef6310(a2->f0x9c_32);
            if (v4 == NULL) {
                a4 = NULL;
                return (uint64_t)a4;
            }
            v5 = (struct s_14210ee00_45 *)sub_144fce000(v4->f0x14_32);
            if (v5 == NULL) {
                a4 = NULL;
                return (uint64_t)a4;
            }
            v6 = (struct s_14210ee00_46 *)sub_144fcdfb0(v5->f0x88_32);
            if (v6 == NULL) {
                a4 = NULL;
                return (uint64_t)a4;
            }
            v7 = v6->f0x2a78_32;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 != 0x1ffff) {
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                if (v9 != NULL) {
                    v10 = v9->f0x30_32;
                    v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                    v12 = (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
                    if (v12 == v3) {
                        a4 = (void *)1;
                        return (uint64_t)a4;
                    }
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
            v12 = 0;
            if (v12 == v3) {
                a4 = (void *)1;
                return (uint64_t)a4;
            }
            a4 = NULL;
            return (uint64_t)a4;
        }
        if (v1 < 165) {
            if (v1 == 32) {
                a4 = NULL;
            } else {
                if (v1 == 47) {
                    v13 = VCALL(a1, 58)(a1);
                    if (v13 == 0) {
                        a4 = NULL;
                        return (uint64_t)a4;
                    }
                    v14 = a2->f0x9c_32;
                    v15 = (struct s_14210ee00_52 *)sub_144ef6310(v14);
                    if (v15 == NULL) {
                        a4 = NULL;
                        return (uint64_t)a4;
                    }
                    v16 = (struct s_14210ee00_53 *)sub_144fce000(v15->f0x14_32);
                    if (v16 == NULL) {
                        a4 = NULL;
                        return (uint64_t)a4;
                    }
                    v17 = (struct s_14210ee00_54 *)sub_144fcdfb0(v16->f0x88_32);
                    if (v17 == NULL) {
                        a4 = NULL;
                        return (uint64_t)a4;
                    }
                    if (sub_144de7c70(v17->f0x2a78_32) != v13) {
                        a4 = NULL;
                        return (uint64_t)a4;
                    }
                    local_68 = *(uint128_t *)(v13 + 112);
                    sub_144dc3790(&local_68, &local_48);
                    local_78 = *(uint128_t *)((void *)a2 + 112);
                    sub_144dc3790(&local_78, &local_58);
                    v18 = v_fsub32x4(local_48, local_58);
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    if (!(144.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) {
                        a4 = NULL;
                        return (uint64_t)a4;
                    }
                    v21 = (struct s_1451d0260_0 *)sub_145311f50(v14);
                    if (v21 == NULL) {
                        a4 = NULL;
                        return (uint64_t)a4;
                    }
                    v22 = (struct s_14210ee00_55 *)sub_1451d0260(v21, v13);
                    if (v22 == NULL) {
                        a4 = NULL;
                        return (uint64_t)a4;
                    }
                    if ((uint8_t)sub_144ed0ae0(v22->f0x0_64) == 0) {
                        a4 = NULL;
                        return (uint64_t)a4;
                    }
                    a4 = (void *)(((uint64_t)v14 & 0xffffffffffffff00) | 1);
                    if ((v22->f0x8b_8 & 0x40) == 0) {
                        a4 = NULL;
                        return (uint64_t)a4;
                    }
                    return (uint64_t)a4;
                }
                if (v1 != 160) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
                a4 = NULL;
            }
        } else {
            if (v1 != 165) {
                a4 = NULL;
                return (uint64_t)a4;
            }
            v23 = (struct s_14210ee00_33 *)VCALL(a1, 58)(a1);
            a4 = (void *)VCALL(a1, 62)(a1);
            v24 = (struct s_14210ee00_34 *)sub_144ef6310(a2->f0x9c_32);
            if (v24 != NULL) {
                v25 = (struct s_14210ee00_35 *)sub_144fce000(v24->f0x14_32);
                if (v23 != NULL && a4 != NULL && v25 != NULL) {
                    v26 = (struct s_14210ee00_36 *)sub_144ef6310(v23->f0x9c_32);
                    if (v26 == NULL) {
                        v27 = NULL;
                    } else {
                        v27 = (struct s_14210ee00_37 *)sub_144fce000(v26->f0x14_32);
                    }
                    v28 = (struct s_14210ee00_38 *)sub_144fcdfb0(v25->f0x88_32);
                    if (v28 != NULL) {
                        v29 = v28->f0x2a78_32;
                        v30 = (uint64_t)v29 & 0x1ffff;
                        if (v30 != 0x1ffff) {
                            v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3));
                            if (v31 == NULL) {
                                v32 = 0;
                            } else {
                                v33 = v31->f0x30_32;
                                v34 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                                v32 = (((v29 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v31->f0x8_32 * (uint32_t)v30 + v31->f0x0_64 : 0;
                            }
                        } else {
                            v32 = 0;
                        }
                        if (v32 == (uint64_t)a4) {
                            if (v28->f0x2b58_32 == 1) {
                                if (v27 != NULL) {
                                    v35 = (struct s_14210ee00_39 *)sub_144fcdfb0(v27->f0x88_32);
                                    if (v35 != NULL && v35->f0x2b58_32 == 1) goto L_b22;
                                }
                                a4 = (void *)(((uint64_t)a4 & 0xffffffffffffff00) | 1);
                                if ((v28->f0xaca8_8 & 1) == 0) {
                                    return (uint64_t)a4;
                                }
                                if ((uint8_t)sub_1451ad1b0(v28) == 0) {
                                    return (uint64_t)a4;
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b22:
        v36 = VCALL(a1, 58)(a1);
        if (v36 == 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
        v37 = (struct s_14210ee00_40 *)sub_144ef6310(a2->f0x9c_32);
        if (v37 == NULL) {
            a4 = NULL;
            return (uint64_t)a4;
        }
        v38 = (struct s_14210ee00_41 *)sub_144fce000(v37->f0x14_32);
        if (v38 == NULL) {
            a4 = NULL;
            return (uint64_t)a4;
        }
        v39 = (struct s_14210ee00_42 *)sub_144fcdfb0(v38->f0x88_32);
        if (v39 == NULL) {
            a4 = NULL;
            return (uint64_t)a4;
        }
        v40 = v39->f0x2a78_32;
        v41 = (uint64_t)v40 & 0x1ffff;
        if (v41 != 0x1ffff) {
            v42 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3));
            if (v42 != NULL) {
                v43 = v42->f0x30_32;
                v44 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
                v45 = (((v40 >> 22) ^ ((v44 >> 17) & 0x3ff)) | ((v44 & v43) ^ v43)) == 0 ? v42->f0x8_32 * (uint32_t)v41 + v42->f0x0_64 : 0;
                if (v45 != v36) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
                a4 = (void *)(((uint64_t)a4 & 0xffffffffffffff00) | 1);
                return (uint64_t)a4;
            }
        }
        v45 = 0;
        if (v45 != v36) {
            a4 = NULL;
            return (uint64_t)a4;
        }
        a4 = (void *)(((uint64_t)a4 & 0xffffffffffffff00) | 1);
        return (uint64_t)a4;
    }
    v46 = (struct s_14210ee00_32 *)VCALL(a1, 58)(a1);
    if (v46 == NULL) {
        a4 = NULL;
        return (uint64_t)a4;
    }
    v47 = sub_144e72530(v46->f0x9c_32);
    if ((uint8_t)v47 != (uint8_t)sub_1400825f0(v46)) {
        a4 = NULL;
        return (uint64_t)a4;
    }
    *(uint8_t *)a3 = 1;
    *(uint32_u *)a4 = 444;
    v48 = VCALL(a1, 62)(a1);
    if (v48 == 0) {
        a4 = NULL;
        return (uint64_t)a4;
    }
    v49 = (struct s_14210ee00_49 *)sub_144ef6310(a2->f0x9c_32);
    if (v49 == NULL) {
        a4 = NULL;
        return (uint64_t)a4;
    }
    v50 = (struct s_14210ee00_50 *)sub_144fce000(v49->f0x14_32);
    if (v50 == NULL) {
        a4 = NULL;
        return (uint64_t)a4;
    }
    v51 = (struct s_14210ee00_51 *)sub_144fcdfb0(v50->f0x88_32);
    if (v51 == NULL) {
        a4 = NULL;
        return (uint64_t)a4;
    }
    if (sub_144de7c70(v51->f0x2a78_32) != v48) {
        a4 = NULL;
        return (uint64_t)a4;
    }
    a4 = (void *)(((uint64_t)a4 & 0xffffffffffffff00) | 1);
    return (uint64_t)a4;
}
