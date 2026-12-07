#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145454420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f090.h"
#include "americas/src/sub_story/game/renderer/renderer_1417741c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd36f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void *sub_145454420(struct s_145454420_0 *a1)
{
    struct s_145454420_32 *v1;
    struct s_145454950_0 *v2;
    float v3;
    void *v4, *v5, *v12, *v40;
    uint128_t v6, v13, v15, v16, v17;
    uint32_t v7, v10, v11, v18, v31, v34, v35, v38, v39;
    uint64_t v8, v25, v27, v30, v32, v36;
    struct s_145454420_33 *v9;
    struct s_145454420_34 *v14;
    struct s_145454420_35 *v19;
    uint8_t v20, v23, v24, v26;
    int8_t v21;
    struct s_145454420_38 *v22;
    struct s_144ffa120_0 *v28;
    struct s_145454420_39 *v29;
    struct s_145454420_36 *v33;
    struct s_145454420_37 *v37;
    uint8_t local_e2[10];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[24];
    uint128_t local_88;

    v1 = (struct s_145454420_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = a1->f0x20_f32;
    local_88 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_88, &local_b8);
    sub_145454950(v2, local_a0);
    v4 = *(ptr_u *)&local_a0[8];
    v5 = *(ptr_u *)&local_a0[16];
    if (v4 == v5) {
        return NULL;
    }
    v6 = (uint128_t)as_u32(v3 * v3);
    do {
        v7 = *(uint32_u *)v4;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_145454781;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) goto continue_145454781;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_145454781;
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11) goto continue_145454781;
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) goto continue_145454781;
        *(ptr_u *)local_a0 = v4;
        v13 = local_b8;
        v14 = v12 + (uint32_t)v8 * v9->f0x8_32;
        do {
            local_d8 = *(uint128_t *)((void *)v14 + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v15 = v_fsub32x4(v13, local_c8);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return NULL;
            }
            v18 = v14->f0x9c_32;
            if ((uint8_t)sub_144e72530(v18) == 0) {
                if ((uint8_t)sub_144e3fa30(v18) == 0) {
                    v19 = (struct s_145454420_35 *)sub_144fe0120(v1, v14, (a1->f0x25_8 & 4) == 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
                    if ((uint8_t)(uint64_t)v19 != 0) {
                        v20 = a1->f0x24_8;
                        v21 = v20;
                        if ((v20 & 1) != 0) {
                            v19 = (struct s_145454420_35 *)sub_144e52850(v14->f0x9c_32);
                            if ((uint8_t)(uint64_t)v19 != 0) goto L_b14;
                        }
                        if ((v20 & 2) != 0) {
                            v19 = (struct s_145454420_35 *)sub_144e23bb0(v14->f0x9c_32);
                            if (v19 == NULL || (v19->f0x10_8 & 1) == 0) goto L_b14;
                        }
                        if ((v20 & 4) != 0) {
                            v19 = (struct s_145454420_35 *)sub_144e23940(v14->f0x9c_32);
                            if ((uint32_t)(uint64_t)v19 > 2) goto L_b14;
                        }
                        if ((v20 & 8) != 0) {
                            v19 = (struct s_145454420_35 *)sub_145451d40(v14->f0x9c_32, 140);
                            if ((uint8_t)(uint64_t)v19 != 0) goto L_b14;
                        }
                        if ((v20 & 0x30) != 0) {
                            v19 = (struct s_145454420_35 *)sub_144f013e0(v14->f0x9c_32);
                            *(ptr_u *)&local_e2[2] = v19;
                            if (v19 != NULL) {
                                sub_140133280(local_e2, 1, 1);
                                v22 = (struct s_145454420_38 *)sub_144f01450(*(uint64_u *)&local_e2[2]);
                                if (v22 == NULL) {
                                    ((void (*)(FD_ANYARGS))sub_140133500)(*(uint8_t *)local_e2, *(uint8_t *)&local_e2[1],   &v19);
                                    v21 = a1->f0x24_8;
                                } else {
                                    v23 = a1->f0x24_8;
                                    *(uint8_t *)&local_e2[2] = v23;
                                    if ((v23 & 0x10) != 0) {
                                        if ((uint8_t)sub_14164f260(v22->f0x0_32, v22->f0x1018_64) != 0) {
                                            if ((uint8_t)sub_144f3ad40(v22) != 0) {
                                                sub_140133500(*(uint8_t *)local_e2, *(uint8_t *)&local_e2[1]);
                                                goto L_b14;
                                            }
                                        }
                                    }
                                    if ((*(uint8_t *)&local_e2[2] & 0x20) == 0) {
                                        ((void (*)(FD_ANYARGS))sub_140133500)(*(uint8_t *)local_e2, *(uint8_t *)&local_e2[1],   &v19);
                                        v21 = a1->f0x24_8;
                                    } else {
                                        if ((uint8_t)sub_141fd36f0(v22) != 0) {
                                            sub_140133500(*(uint8_t *)local_e2, *(uint8_t *)&local_e2[1]);
                                            goto L_b14;
                                        }
                                        ((void (*)(FD_ANYARGS))sub_140133500)(*(uint8_t *)local_e2, *(uint8_t *)&local_e2[1],   &v19);
                                        v21 = a1->f0x24_8;
                                    }
                                }
                            }
                        }
                        if ((v21 & 0x40) != 0) {
                            v19 = (struct s_145454420_35 *)sub_144db7b40(v14->f0x9c_32);
                            if ((uint8_t)(uint64_t)v19 != 0) goto L_b14;
                        }
                        if (v21 < 0) {
                            v19 = (struct s_145454420_35 *)sub_14175f090(v14);
                            if ((uint8_t)(uint64_t)v19 != 0) goto L_b14;
                        }
                        v24 = a1->f0x25_8;
                        if ((v24 & 1) != 0) {
                            v25 = sub_144ef6160(v14);
                            if ((uint8_t)v25 == 0) goto L_b14;
                            v26 = a1->f0x25_8;
                        } else {
                            v26 = v24;
                        }
                        if ((v26 & 2) != 0) {
                            v27 = a1->f0x18_64;
                            if (v27 == 0) goto L_b14;
                            v28 = (struct s_144ffa120_0 *)sub_144f20050(v14->f0x9c_32);
                            if (v28 == NULL) goto L_b14;
                            v29 = (struct s_145454420_39 *)sub_144ffa120(v28, v27);
                            if (v29 == NULL) goto L_b14;
                            v30 = sub_144fd5390(v29->f0x50_32);
                            if ((uint8_t)v30 == 0) goto L_b14;
                            v26 = a1->f0x25_8;
                        }
                        if ((v26 & 8) == 0) {
                            return (void *)v14;
                        }
                        if ((uint8_t)sub_1417741c0(v14) == 0) {
                            return (void *)v14;
                        }
                    }
                }
            }
        L_b14:
            v4 = v4 + 4;
            for (;;) {
                if (v4 == v5) {
                    return NULL;
                }
                v31 = *(uint32_u *)v4;
                v32 = (uint64_t)v31 & 0x1ffff;
                if (v32 != 0x1ffff) {
                    v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3));
                    if (v33 != NULL) {
                        v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                        if (((v34 >> 17) & 0x3ff) == v31 >> 22) {
                            v35 = v33->f0x30_32;
                            if ((v34 & v35) != v35) {
                                v36 = 0;
                                goto continue_b21;
                            }
                            v36 = v33->f0x8_32 * (uint32_t)v32 + v33->f0x0_64;
                            goto continue_b21;
                        }
                    }
                }
                v36 = 0;
            continue_b21:
                if (v36 == 0) {
                    v4 = v4 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v32 == 0x1ffff) {
                return NULL;
            }
            v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3));
            if (v37 == NULL) {
                return NULL;
            }
            v38 = *(uint32_u *)(v37->f0x28_64 + (v32 << 2));
            if (((v38 >> 17) & 0x3ff) != v31 >> 22) {
                return NULL;
            }
            v39 = v37->f0x30_32;
            if ((v38 & v39) != v39) {
                return NULL;
            }
            v40 = (void *)v37->f0x0_64;
            v14 = v40 + v37->f0x8_32 * (uint32_t)v32;
        } while (v40 != NULL);
        return NULL;
    continue_145454781:
        v4 = v4 + 4;
    } while (v4 != v5);
    return NULL;
}
