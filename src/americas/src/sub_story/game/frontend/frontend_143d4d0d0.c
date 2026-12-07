#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143d4d0d0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140461710.h"
#include "americas/src/sub_story/game/scene/scene_140555400.h"
#include "americas/src/sub_story/game/audio/audio_140a33710.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/peds/peds_141a10c40.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/peds/peds_14380a9d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/scene/scene_1452ff750.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"

void sub_143d4d0d0(struct s_143d4d0d0_0 *a1, float a2)
{
    uint32_t v1, v7, v8, v18, v19, v20, v21, v22, v23, v26, v27, v30, v31, v32, v33, v34, v38, v41, v42,
        v43, v44, v45, v46, v49, v50, v53, v54, v55, v56, v57;
    void *v2, *v3, *v10, *v14, *v24, *v28, *v47, *v51;
    struct s_143d4d0d0_32 *v4;
    float v5, v6, v13, v37;
    uint64_t v9;
    uint128_t v11, v25, v29, v48, v52;
    struct s_143d4d0d0_33 *v12;
    uint8_t v15, v16, v36;
    bool v17;
    struct s_143d4d0d0_35 *v35, *v39, *v40, *v58, *v59;
    struct s_143d4d0d0_37 *v60;
    uint8_t local_a8[12];
    uint128_t local_98;

    v1 = a1->f0x220_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = v2 + 156;
    v4 = (struct s_143d4d0d0_32 *)sub_144dd1230(*(uint32_u *)v3);
    if (v4 != NULL) {
        if ((v4->f0x10_8 & 1) != 0) {
            a1->f0x220_32 = v1 & 0xfffeffff;
            v5 = v4->f0x44_f32;
            if (v4->f0x14_32 == 0) {
                v6 = -100000000.0f;
            } else {
                v6 = as_f32(v4->f0x18_32);
            }
            v7 = *(uint32_u *)v3;
            if (!(v5 > 0.0f)) {
                v8 = v7;
            } else {
                v9 = sub_144e98ba0(v7);
                if (v9 == 0 || *(uint8_t *)(v2 + 250) == 8) {
                    v5 = as_f32((uint32_t)sub_140461710(v4));
                    v8 = *(uint32_u *)v3;
                } else {
                    v10 = (void *)(v9 + 48);
                    v11 = sub_1452ff750(v10, 3, 1);
                    v5 = as_f32((uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v11)) & as_u32(as_f32((uint32_t)sub_140555400(v10, 3, 1)) / as_f32((uint32_t)v11)));
                    v8 = v7;
                }
            }
            v12 = (struct s_143d4d0d0_33 *)sub_144fe37f0(v8);
            if ((uint8_t)sub_144e72d10(*(uint64_u *)(v2 + 32)) != 0) {
                v13 = 0.5f;
            } else {
                v13 = 5.0f;
            }
            v14 = v2 + 250;
            v15 = *(uint8_t *)v14;
            if (v15 == 6) {
                v16 = v5 > 0.5f;
                v13 = 1.0f;
            } else if (v15 != 1) {
                if ((uint8_t)(v15 - 5) > 1) {
                    if (v15 != 2) {
                        if ((uint8_t)(v15 - 7) > 1) {
                            v17 = !(v5 > 0.4f);
                        } else {
                            v13 = 5.0f;
                            v17 = !(v5 > 0.9f);
                        }
                    } else {
                        v17 = !(v5 > 0.5f);
                    }
                    v16 = !v17;
                } else {
                    v16 = v5 > 0.5f;
                    v13 = 1.0f;
                }
            } else {
                local_98 = *(uint128_t *)(v2 + 112);
                v16 = v5 > 0.1f;
                sub_144dc3790(&local_98, local_a8);
                if ((v4->f0x10_8 & 1) == 0) {
                    v13 = 1.0f;
                } else if (!(v6 - *(float_u *)&local_a8[8] > 3.0f)) {
                    v13 = 1.0f;
                } else {
                    v18 = v12->f0x30_32;
                    v16 = 1;
                    if (v18 == 0) {
                        v13 = 0.0f;
                    } else {
                        v19 = v18 - 1;
                        v20 = *(uint32_u *)(*(uint64_u *)&g_146c4e370 + 104);
                        v21 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                        v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                        v23 = (v22 >> 16) ^ v22;
                        v24 = (void *)v12->f0x38_64;
                        v25 = (uint8_t)v23 & 0x7f;
                        v26 = v23 >> 7;
                        for (;;) {
                            v27 = v26 & v19;
                            v28 = v24 + (uint64_t)v27 * 144;
                            v29 = *(uint128_t *)v28;
                            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v30 != 0) {
                                v31 = (uint16_t)v30;
                                do {
                                    v32 = ctz32(v31);
                                    if (*(uint32_u *)(v28 + ((uint64_t)v32 << 3) + 16) != v20) goto continue_143d4d32a;
                                    v33 = (v27 << 4) | v32;
                                    if (v33 == -1) {
                                        v13 = 0.0f;
                                        goto break_b39;
                                    }
                                    if (*(uint64_u *)(v12->f0x28_64 + ((uint64_t)*(uint32_u *)(v24 + (uint64_t)(v33 >> 4) * 144 + ((uint64_t)(v32 & 0xf) << 3) + 20) << 3)) != 0) {
                                        v13 = 1.0f;
                                        goto break_b39;
                                    }
                                    v13 = 0.0f;
                                    goto break_b39;
                                continue_143d4d32a:
                                    v34 = (v31 - 1) & v31;
                                    v31 = v34;
                                } while (v31 != 0);
                            }
                            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                                v13 = 0.0f;
                                break;
                            }
                            v26 = v27 + 1;
                        }
                    }
                }
            }
        break_b39:
            v35 = (struct s_143d4d0d0_35 *)sub_1416934b0(v8);
            if (v35 == NULL) {
                v36 = 1;
            } else {
                v13 = 0.0f;
                v36 = v35->f0x498_8;
            }
            if (v16 == 0) {
                a1->f0x45c_32 = 0;
            } else {
                v37 = a2 + a1->f0x45c_f32;
                a1->f0x45c_f32 = v37;
                if (v15 <= 8) {
                    if (((uint32_t)388 >> ((uint32_t)v15 & 0x1f)) & 1) {
                        v38 = a1->f0x220_32;
                        v39 = (struct s_143d4d0d0_35 *)sub_144eb3750(*(uint32_u *)v3);
                        if (v39 != NULL) {
                            v40 = (struct s_143d4d0d0_35 *)sub_144dd1230(v39->f0x9c_32);
                            if (v40 != NULL && !((v38 >> 19) & 1)) {
                                if (v40->f0x44_f32 > 0.9f) {
                                    sub_14380a9d0(v2);
                                    v37 = a1->f0x45c_f32;
                                }
                            }
                        }
                    }
                }
                if ((v36 & (v37 > v13)) != 1 || *(uint8_t *)v14 == 6) {
                    if ((uint8_t)(*(uint8_t *)v14 - 9) < 3) {
                        return;
                    }
                    sub_141a10c40(v2); return;
                }
                v41 = v12->f0x30_32;
                if (v41 != 0) {
                    v42 = v41 - 1;
                    v43 = *(uint32_u *)(*(uint64_u *)&g_146c4e370 + 104);
                    v44 = ((v43 >> 16) ^ v43) * 0x85ebca6b;
                    v45 = ((v44 >> 13) ^ v44) * 0xc2b2ae35;
                    v46 = (v45 >> 16) ^ v45;
                    v47 = (void *)v12->f0x38_64;
                    v48 = (uint8_t)v46 & 0x7f;
                    v49 = v46 >> 7;
                    for (;;) {
                        v50 = v49 & v42;
                        v51 = v47 + (uint64_t)v50 * 144;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v53 != 0) {
                            v54 = (uint16_t)v53;
                            do {
                                v55 = ctz32(v54);
                                if (*(uint32_u *)(v51 + ((uint64_t)v55 << 3) + 16) != v43) goto continue_143d4d50d;
                                v56 = (v50 << 4) | v55;
                                if (v56 == -1) goto break_b65;
                                if (*(uint64_u *)(v12->f0x28_64 + ((uint64_t)*(uint32_u *)(v47 + (uint64_t)(v56 >> 4) * 144 + ((uint64_t)(v55 & 0xf) << 3) + 20) << 3)) == 0) goto break_b65;
                                if ((uint8_t)(*(uint8_t *)v14 - 9) < 3) {
                                    return;
                                }
                                sub_141a10c40(v2); return;
                            continue_143d4d50d:
                                v57 = (v54 - 1) & v54;
                                v54 = v57;
                            } while (v54 != 0);
                        }
                        if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) break;
                        v49 = v50 + 1;
                    }
                }
            break_b65:
                v58 = (struct s_143d4d0d0_35 *)sub_14515d910(*(uint32_u *)v3);
                if (v58 != NULL) {
                    if ((uint8_t)sub_1454ba180(v58) != 0) {
                        if ((uint8_t)(*(uint8_t *)v14 - 9) < 3) {
                            return;
                        }
                        sub_141a10c40(v2); return;
                    }
                }
                a1->f0x222_8 = a1->f0x222_8 | 1;
                if ((v1 >> 16) & 1 || *(uint8_t *)v14 != 8) {
                    if ((uint8_t)(*(uint8_t *)v14 - 9) < 3) {
                        return;
                    }
                    sub_141a10c40(v2); return;
                }
                v59 = (struct s_143d4d0d0_35 *)sub_1451e6790(*(uint32_u *)v3);
                if (v59 != NULL) {
                    v60 = (struct s_143d4d0d0_37 *)v59->f0x80_64;
                    if (v60 != NULL && v60->f0x30_8 == 3) {
                        sub_143331640(v2, v60);
                    }
                }
            }
            if ((uint8_t)(*(uint8_t *)v14 - 9) < 3) {
                return;
            }
            sub_141a10c40(v2); return;
        }
    }
    a1->f0x45c_32 = 0;
    a1->f0x220_32 = v1 & 0xfffeffff;
    return;
}
