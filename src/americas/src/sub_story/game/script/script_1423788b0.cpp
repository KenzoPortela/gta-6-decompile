#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1423788b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ee60.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/audio/audio_140886650.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/renderer/renderer_140d11730.h"
#include "americas/src/sub_story/game/camera/camera_140e9dc10.h"
#include "americas/src/sub_story/game/audio/audio_140fb7a80.h"
#include "americas/src/sub_story/game/system/system_14131ae90.h"
#include "americas/src/sub_story/game/script/script_1419695c0.h"
#include "americas/src/sub_story/game/peds/peds_141feec10.h"
#include "americas/src/sub_story/game/script/script_142378480.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/animation/animation_145750f80.h"

void *sub_1423788b0(struct s_1423788b0_0 *a1, struct s_1423788b0_1 *a2, void *a3)
{
    struct s_145454950_0 *v1;
    uint32_t v2, v6, v7, v9, v13, v16, v17, v29, v32, v35, v36, v39, v40;
    uint64_t v3, v14, v20, v25, v26, v33, v37;
    struct s_145750f80_3 *v4;
    struct s_1423788b0_32 *v5;
    float v8, v12;
    void *v10, *v11, *v18, *v41;
    struct s_1423788b0_33 *v15;
    struct s_1423788b0_34 *v19, *v28;
    uint128_t v21, v22, v23, v24;
    struct s_1423788b0_38 *v27;
    struct s_144ffa120_0 *v30;
    struct s_1423788b0_39 *v31;
    struct s_1423788b0_40 *v34;
    struct s_1423788b0_41 *v38;
    uint128_t local_238;
    uint64_t local_228;
    uint64_t local_220;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f0[24];
    uint8_t local_1d8[350];

    *(uint8_t *)a3 = 0;
    v1 = (struct s_145454950_0 *)sub_144f20050(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a2->f0x24_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_145750f80_3 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        } else {
            v4 = NULL;
        }
    }
    v8 = a2->f0x18_f32;
    ((struct class_1463b7370 *)((struct class_1463b7370 *)local_1d8))->ctor();
    v9 = a2->f0x14_32;
    local_238 = 0;
    sub_145750f80(((struct class_1463b7340 *)(local_1d8)), v9, a1, v4, __unset(stack_28), __unset(stack_30));
    sub_145454950(v1, ((struct s_140cac2c0_32 *)(local_1f0)));
    v10 = *(ptr_u *)&local_1f0[8];
    v11 = *(ptr_u *)&local_1f0[16];
    if (v10 == v11) {
        return NULL;
    }
    v12 = v8 * v8;
    do {
        v13 = *(uint32_u *)v10;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) goto continue_142378a41;
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) goto continue_142378a41;
        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
        if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_142378a41;
        v17 = v15->f0x30_32;
        if ((v16 & v17) != v17) goto continue_142378a41;
        v18 = (void *)v15->f0x0_64;
        if (v18 == NULL) goto continue_142378a41;
        *(ptr_u *)local_1f0 = v10;
        v19 = ((struct s_1400016d0_33 *)(((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32));
        v20 = 0;
        do {
            v21 = *(uint128_t *)(((char *)((void *)v19)) + 112);
            local_228 = v20;
            local_218 = v21;
            sub_144dc3790(&local_218, &local_208);
            v22 = v_fsub32x4(local_208, *(uint128_u *)a2);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > v12)) {
                if ((uint8_t)sub_14050ee60(v19->f0x9c_32) != 0) {
                    if ((uint8_t)sub_140fb7d50(v19) == 0) {
                        if ((uint8_t)sub_140fb7c80(v19->f0x9c_32) != 0) {
                            if ((uint8_t)sub_140e9dc10(v19->f0x9c_32) != 0) {
                                if ((uint8_t)sub_140fb7cc0(v19) == 0) {
                                    if ((uint8_t)sub_140fb7bc0(v19) == 0) {
                                        if ((uint8_t)sub_141feec10(v19->f0x9c_32) == 0) {
                                            if ((uint8_t)sub_140d11730(v19, 0) == 0) {
                                                v25 = ((uint64_t)(sub_144fe0500(v19->f0x9c_32)));
                                                local_220 = v25;
                                                if (v25 != 0) {
                                                    if ((uint8_t)sub_140447980(((struct class_1463035f0 *)(local_220))) != 0) goto L_b38;
                                                    v26 = ((uint64_t)(sub_140083360(*(uint32_u *)(local_220 + 32))));
                                                    local_220 = v26;
                                                    if (v26 != 0) {
                                                        if ((uint8_t)sub_140083270(*(uint32_u *)(local_220 + 396)) != 0) goto L_b38;
                                                        v27 = (struct s_1423788b0_38 *)sub_1408e7d50(*(uint32_u *)(local_220 + 388));
                                                        if (v27 != NULL && (int32_t)v27->f0x204_32 > 0) goto L_b38;
                                                    }
                                                }
                                                *(uint8_t *)&local_1d8[349] = (uint8_t)sub_140886650(v19, 0);
                                                sub_140886ed0(((struct class_1463b7340 *)(local_1d8)), v19);
                                                if ((uint8_t)sub_1419695c0(v19, ((struct class_1463b7340 *)(local_1d8))) != 0) {
                                                    v28 = (struct s_1423788b0_34 *)local_228;
                                                    v29 = v19->f0x9c_32;
                                                    local_228 = v28 == NULL ? (uint64_t)v19 : (uint64_t)v28;
                                                    v30 = (struct s_144ffa120_0 *)sub_144f20050(v29);
                                                    if (v30 != NULL) {
                                                        v31 = (struct s_1423788b0_39 *)sub_144ffa120(v30, a1);
                                                        if (v31 != NULL && v31->f0x54_32 > a2->f0x10_32) {
                                                            if ((int32_t)v31->f0x208_32 > 1) {
                                                                v20 = local_228;
                                                                goto L_b39;
                                                            }
                                                            *(uint8_t *)a3 = 1;
                                                            return (void *)v19;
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
                }
            }
        L_b38:
            v20 = local_228;
        L_b39:
            v10 = ((char *)(v10)) + 4;
            for (;;) {
                if (v10 == v11) {
                    return (void *)v20;
                }
                v32 = *(uint32_u *)v10;
                v33 = (uint64_t)v32 & 0x1ffff;
                if (v33 != 0x1ffff) {
                    v34 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
                    if (v34 != NULL) {
                        v35 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                        if (((v35 >> 17) & 0x3ff) == v32 >> 22) {
                            v36 = v34->f0x30_32;
                            if ((v35 & v36) != v36) {
                                v37 = 0;
                                goto continue_b47;
                            }
                            v37 = v34->f0x8_32 * (uint32_t)v33 + v34->f0x0_64;
                            goto continue_b47;
                        }
                    }
                }
                v37 = 0;
            continue_b47:
                if (v37 == 0) {
                    v10 = ((char *)(v10)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v33 == 0x1ffff) {
                return (void *)v20;
            }
            v38 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
            if (v38 == NULL) {
                return (void *)v20;
            }
            v39 = *(uint32_u *)(v38->f0x28_64 + (v33 << 2));
            if (((v39 >> 17) & 0x3ff) != v32 >> 22) {
                return (void *)v20;
            }
            v40 = v38->f0x30_32;
            if ((v39 & v40) != v40) {
                return (void *)v20;
            }
            v41 = (void *)v38->f0x0_64;
            v19 = ((struct s_1400016d0_33 *)(((char *)(v41)) + v38->f0x8_32 * (uint32_t)v33));
        } while (v41 != NULL);
        return (void *)v20;
    continue_142378a41:
        v10 = ((char *)(v10)) + 4;
    } while (v10 != v11);
    return NULL;
}
