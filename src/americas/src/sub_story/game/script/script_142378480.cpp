#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142378480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ee60.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/renderer/renderer_140d11730.h"
#include "americas/src/sub_story/game/audio/audio_140fb7a80.h"
#include "americas/src/sub_story/game/system/system_14131ae90.h"
#include "americas/src/sub_story/game/script/script_1419695c0.h"
#include "americas/src/sub_story/game/peds/peds_141feec10.h"
#include "americas/src/sub_story/game/script/script_1420862f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void *sub_142378480(struct s_142378480_0 *a1, void *a2)
{
    struct s_142378480_32 *v1;
    struct s_145454950_0 *v2;
    float v3, v4;
    uint32_t v5, v8, v11, v12, v22, v25, v28, v31, v32, v35, v36;
    void *v6, *v7, *v13, *v37;
    uint64_t v9, v15, v29, v33;
    struct s_142378480_33 *v10;
    struct s_142378480_34 *v14, *v24;
    uint128_t v16, v17, v18, v19;
    struct s_140447980_0 *v20;
    struct s_142378480_36 *v21;
    struct s_142378480_38 *v23;
    struct s_144ffa120_0 *v26;
    struct s_142378480_39 *v27;
    struct s_142378480_40 *v30;
    struct s_142378480_41 *v34;
    uint64_t local_230;
    uint64_t local_228;
    uint32_t local_21c;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f0[24];
    uint128_t local_1d8;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_142378480_32 *)VCALL(a1, 94)(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 139))(a1)   == 0) {
        v3 = 225.0f;
    } else {
        v4 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 120))(a1, 0));
        v3 = v4 * v4;
    }
    VCALL(a1, 72)(a1, &local_208);
    v5 = a1->f0x90_32;
    sub_145454950(v2, ((struct s_140cac2c0_32 *)(local_1f0)));
    v6 = *(ptr_u *)&local_1f0[8];
    v7 = *(ptr_u *)&local_1f0[16];
    if (v6 == v7) {
        return NULL;
    }
    local_21c = v5;
    do {
        v8 = *(uint32_u *)v6;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_14237859e;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) goto continue_14237859e;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_14237859e;
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12) goto continue_14237859e;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_14237859e;
        *(ptr_u *)local_1f0 = v6;
        v14 = ((struct s_1400016d0_33 *)(((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32));
        v15 = 0;
        do {
            v16 = *(uint128_t *)(((char *)((void *)v14)) + 112);
            local_230 = v15;
            local_218 = v16;
            sub_144dc3790(&local_218, &local_1d8);
            v17 = v_fsub32x4(local_1d8, local_208);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > v3)) {
                if ((uint8_t)sub_14050ee60(v14->f0x9c_32) != 0) {
                    if ((uint8_t)sub_140fb7cc0(v14) == 0) {
                        if ((uint8_t)sub_140fb7bc0(v14) == 0) {
                            if ((uint8_t)sub_141feec10(v14->f0x9c_32) == 0) {
                                if ((uint8_t)sub_140d11730(v14, 0) == 0) {
                                    v20 = (struct s_140447980_0 *)sub_144fe0500(v14->f0x9c_32);
                                    if (v20 != NULL) {
                                        local_228 = (uint64_t)v20;
                                        if ((uint8_t)sub_140447980(v20) != 0) goto L_b36;
                                        v21 = (struct s_142378480_36 *)sub_140083360(*(uint32_u *)(local_228 + 32));
                                        if (v21 != NULL) {
                                            v22 = v21->f0x18c_32;
                                            local_228 = (uint64_t)v21;
                                            if ((uint8_t)sub_140083270(v22) != 0) goto L_b36;
                                            v23 = (struct s_142378480_38 *)sub_1408e7d50(*(uint32_u *)(local_228 + 388));
                                            if (v23 != NULL && (int32_t)v23->f0x204_32 > 0) goto L_b36;
                                        }
                                    }
                                    if ((uint8_t)sub_1420862f0(v14, v1, 1, __noarg) == 0) {
                                        ((struct class_1463b7370 *)((struct class_1463b7370 *)&local_1d8))->ctor();
                                        sub_140886360(((struct class_1463b7370 *)(&local_1d8)), a1, v14, v1);
                                        if ((uint8_t)sub_1419695c0(v14, ((struct class_1463b7340 *)(&local_1d8))) != 0) {
                                            v24 = (struct s_142378480_34 *)local_230;
                                            v25 = v14->f0x9c_32;
                                            local_230 = v24 == NULL ? (uint64_t)v14 : (uint64_t)v24;
                                            v26 = (struct s_144ffa120_0 *)sub_144f20050(v25);
                                            if (v26 != NULL) {
                                                v27 = (struct s_142378480_39 *)sub_144ffa120(v26, v1);
                                                if (v27 != NULL && v27->f0x54_32 > local_21c) {
                                                    if ((int32_t)v27->f0x208_32 > 1) {
                                                        v15 = local_230;
                                                        goto L_b37;
                                                    }
                                                    *(uint8_t *)a2 = 1;
                                                    return (void *)v14;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b36:
            v15 = local_230;
        L_b37:
            v6 = ((char *)(v6)) + 4;
            for (;;) {
                if (v6 == v7) {
                    return (void *)v15;
                }
                v28 = *(uint32_u *)v6;
                v29 = (uint64_t)v28 & 0x1ffff;
                if (v29 != 0x1ffff) {
                    v30 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
                    if (v30 != NULL) {
                        v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                        if (((v31 >> 17) & 0x3ff) == v28 >> 22) {
                            v32 = v30->f0x30_32;
                            if ((v31 & v32) != v32) {
                                v33 = 0;
                                goto continue_b45;
                            }
                            v33 = v30->f0x8_32 * (uint32_t)v29 + v30->f0x0_64;
                            goto continue_b45;
                        }
                    }
                }
                v33 = 0;
            continue_b45:
                if (v33 == 0) {
                    v6 = ((char *)(v6)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v29 == 0x1ffff) {
                return (void *)v15;
            }
            v34 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
            if (v34 == NULL) {
                return (void *)v15;
            }
            v35 = *(uint32_u *)(v34->f0x28_64 + (v29 << 2));
            if (((v35 >> 17) & 0x3ff) != v28 >> 22) {
                return (void *)v15;
            }
            v36 = v34->f0x30_32;
            if ((v35 & v36) != v36) {
                return (void *)v15;
            }
            v37 = (void *)v34->f0x0_64;
            v14 = ((struct s_1400016d0_33 *)(((char *)(v37)) + v34->f0x8_32 * (uint32_t)v29));
        } while (v37 != NULL);
        return (void *)v15;
    continue_14237859e:
        v6 = ((char *)(v6)) + 4;
    } while (v6 != v7);
    return NULL;
}
