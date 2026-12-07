#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_141010140.h"
#include "americas/src/sub_story/game/animation/animation_1413919e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4260.h"
#include "americas/src/sub_story/game/control/control_1417ea300.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d080.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d0d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d210.h"
#include "americas/src/sub_story/game/streaming/streaming_143031be0.h"
#include "americas/src/sub_story/game/camera/camera_14304c040.h"
#include "americas/src/sub_story/game/peds/peds_144722900.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f97bf0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6aff0.h"
#include "americas/src/sub_story/game/animation/animation_145d9a440.h"

void sub_141a5f680(struct s_141a5f680_0 *a1, struct s_141a5f680_1 *a2, uint64_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    float v1;
    uint8_t v2, v3, v4;
    uint32_t v5, v6, v7, v9, v10, v14, v28, v40;
    uint64_t v8, v11, v12, v18, v22, v30, v31, v35;
    struct s_141a5f680_32 *v13;
    struct s_141a5f680_33 *v15;
    struct s_141a5f680_34 *v16;
    struct s_141a5f680_35 *v17;
    struct s_141a5f680_42 *v19;
    int32_t v20, v27;
    void *v21, *v26, *v29, *v33, *v36;
    struct s_141a5f680_36 *v23;
    struct s_141a5f680_37 *v24;
    struct s_141a5f680_38 *v25;
    struct s_141a5f680_43 *v32;
    uint16_t v34;
    struct s_141a5f680_40 *v37;
    struct s_141a5f680_41 *v38;
    struct s_1413b4260_0 *v39;
    uint8_t local_85;
    uint8_t local_84[12];
    uint8_t local_78[16];

    v1 = as_f32(a5);
    v2 = a9;
    v3 = a8;
    v4 = a7;
    v5 = a1->f0x0_32;
    v6 = a1->f0x4_32;
    if (v5 != 0 || v6 != 0 || a1->f0x8_32 != 0 || a1->f0xc_32 != 0) {
        *(uint32_u *)local_84 = 3;
        local_85 = 0;
        if (v4 == 0) {
            v7 = a2->f0xd0_32;
            if ((v7 & 0x7ff) == 348) {
                sub_143031be0(local_84, local_78, &local_85, a2);
                v8 = a1->f0x4_32;
                v9 = a1->f0x0_32;
            } else {
                v10 = (int32_t)(v7 << 21) >> 21;
                if (v10 == 151) {
                    *(uint32_u *)local_84 = 0;
                    v8 = v6;
                    v9 = v5;
                } else if (v10 != 7) {
                    v8 = v6;
                    v9 = v5;
                } else {
                    *(uint32_u *)local_84 = 0;
                    local_85 = 1;
                    v8 = v6;
                    v9 = v5;
                }
            }
        } else if (v3 != 0) {
            *(uint32_u *)local_84 = 0;
            v8 = v6;
            v9 = v5;
        } else {
            *(uint32_u *)local_84 = 1;
            v8 = v6;
            v9 = v5;
        }
        v11 = a1->f0x8_64;
        v12 = v9 | (v8 << 32);
        *(uint64_u *)local_78 = v12;
        *(uint64_u *)&local_78[8] = v11;
        if (v12 != 0) {
            v13 = (struct s_141a5f680_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_78)));
            if (v13 != NULL) {
                v14 = v13->f0x9c_32;
                if (sub_144ef6280(v14) != 0) {
                    v15 = (struct s_141a5f680_33 *)sub_144fdf400(v14);
                    if (v15 != NULL) {
                        if ((uint8_t)sub_144e59120(v14) == 0) {
                            v16 = (struct s_141a5f680_34 *)sub_144fab120(v14);
                            v17 = (struct s_141a5f680_35 *)sub_144ef6280(v14);
                            if ((v17->f0x62_8 & 8) == 0 && v16 != NULL) {
                                if ((v17->f0xec_32 & 0x80000) == 0) {
                                    if ((uint8_t)sub_145d9a440(v16->f0x8_64, 1) != 0) {
                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 86))(a2)   != 0) {
                                            v18 = sub_144eb3780(v13->f0x9c_32);
                                            if (v18 != 0) {
                                                v19 = (struct s_141a5f680_42 *)sub_144eb37f0(((void *)(v18 + 64)));
                                                if (v19 != NULL) {
                                                    if ((uint8_t)sub_144e238f0(v19->f0x9c_32) != 0) {
                                                        VCALL(a2, 0)(a2, 1);
                                                        return;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if ((v15->f0x10_8 & 0x20) != 0) {
                                v20 = v15->f0x2fc_32;
                                if (v20 >= 1) {
                                    v21 = ((char *)((void *)v15)) + 440;
                                    v22 = 0;
                                    for (;;) {
                                        v23 = ((struct s_141a5f680_36 *)(*(ptr_u *)(((char *)(v21)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v15)) + (v22 << 1) + 732) << 4) + 8)));
                                        if (v23 != NULL && v23->f0x10_32 == 125) break;
                                        v22 = v22 + 1;
                                        if ((uint64_t)v20 == v22) goto L_b36;
                                    }
                                    v24 = (struct s_141a5f680_37 *)v23->f0xa8_64;
                                    if (v24 != NULL && (v24->f0xd0_32 & 0x7ff) == 73 && v24->f0x184_8 == 1) {
                                        sub_144722900(((struct s_14020ed70_0 *)(v24)), ((struct class_1463ca1c0 *)(a2)));
                                        v15->f0x10_8 = v15->f0x10_8 & 0xdf;
                                        return;
                                    }
                                }
                            }
                        L_b36:
                            v25 = (struct s_141a5f680_38 *)sub_140871a00();
                            if (v25 != NULL) {
                                ((struct class_146215cb0 *)((struct class_146215cb0 *)v25))->ctor(*(uint32_u *)local_84, a2, local_85, v4, v2);
                                v26 = ((char *)((void *)v15)) + 768;
                                v25->f0xb4_f32 = f32_min_x86(v1, as_f32((uint32_t)a4));
                                v25->f0xb8_f32 = v1;
                                sub_140004b40(((struct s_140004b40_0 *)(v26)));
                                v27 = v15->f0x2fc_32;
                                if (v27 > 0) {
                                    v28 = 0;
                                    v29 = ((char *)((void *)v15)) + 440;
                                    v30 = (uint32_t)v27;
                                    for (;;) {
                                        v31 = (uint64_t)v15 + ((uint64_t)v28 << 1) + 732;
                                        v32 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v29)) + ((uint32_t)*(uint16_u *)v31 << 4) + 8)));
                                        if (v32 == NULL || v32->f0x10_32 != 125) {
                                            v28 = v28 + 1;
                                        } else {
                                            v33 = (void *)v32->f0x0_64;
                                            *(ptr_u *)&local_84[4] = v29;
                                            VTCALL(v33, 0)(v32, 1);
                                            v34 = *(uint16_u *)v31;
                                            v30 = (int64_t)(int32_t)v15->f0x2fc_32 - 1;
                                            if ((int32_t)v30 > (int32_t)v28) {
                                                v35 = (int32_t)v28;
                                                do {
                                                    v36 = ((char *)((void *)v15)) + (v35 << 1);
                                                    v35 = v35 + 1;
                                                    *(uint16_u *)(((char *)(v36)) + 732) = *(uint16_u *)(((char *)(v36)) + 734);
                                                } while (v30 != v35);
                                            }
                                            v15->f0x2fc_32 = v30;
                                            *(uint16_u *)(((char *)((void *)v15)) + ((uint64_t)v34 << 1) + 698) = v15->f0x2b8_16;
                                            v29 = *(ptr_u *)&local_84[4];
                                            v15->f0x2b8_16 = v34;
                                        }
                                        if ((int32_t)v28 >= (int32_t)v30) break;
                                    }
                                }
                                sub_144d9dab0(((struct s_140004b40_0 *)(v26)));
                                sub_144f97c90(v15);
                                v15->f0x10_32 = (v15->f0x10_32 & 0xfffffbdf) | 0x400;
                                *(uint8_t *)(((char *)(sub_144e371c0(v13->f0x9c_32))) + 98) = 1;
                                v37 = (struct s_141a5f680_40 *)sub_141f7d210(v13, (uint32_t)a3);
                                if (v37 != NULL) {
                                    v38 = (struct s_141a5f680_41 *)v37->f0x18_64;
                                    if (v38 != NULL && (v38->f0xd0_32 & 0x7ff) == 45) {
                                        sub_14304c040(((struct class_1463bd850 *)(v38)));
                                    }
                                    sub_141f7d080(v37);
                                    sub_141f7d0d0(v37);
                                }
                                v39 = (struct s_1413b4260_0 *)sub_1417ea300();
                                if (v39 != NULL) {
                                    sub_1413b4260(v39, v13, (uint32_t)a3, ((struct s_140032130_34 *)(v25)));
                                }
                                sub_141010140(v13->f0x9c_32, v25, v2 ^ 1, 1);
                                return;
                            }
                        }
                    }
                }
            }
        }
        if (a2 != NULL) {
            VCALL(a2, 0)(a2, 1);
        }
    } else {
        v40 = *(uint32_u *)&g_146dc49b4;
        if (v40 <= 127 && *(uint8_t *)(g_149e1dae0 + v40) == 1) {
            sub_145b6aff0(((struct s_145b6b010_0 *)(g_149e1db60 + (uint64_t)v40 * 216)), a2, (uint32_t)a3); return;
        }
        if (a2 != NULL) {
            VCALL(a2, 0)(a2, 1, v3, a4); return;
        }
    }
    return;
}
