#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cf53c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_140674770.h"
#include "americas/src/sub_story/game/script/script_140c96470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/scene/scene_14208ebc0.h"
#include "americas/src/sub_story/game/scene/scene_14208ec30.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_1451edfd0.h"
#include "americas/src/sub_story/game/scene/scene_1453f8b90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_143cf53c0(struct s_143cf53c0_0 *a1, struct s_143cf53c0_1 *a2, void *a3, struct s_143cf53c0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    float v1, v49, v52;
    void *v2, *v3, *v13, *v17, *v47, *v50;
    struct s_143cf53c0_33 *v4;
    uint64_t v5, v31, v36, v38, v40, v45, v54, v55;
    struct s_143cf53c0_34 *v6;
    uint32_t v7, v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v24, v37, v48;
    uint128_t v14, v18, v51, v53;
    struct s_143cf53c0_36 *v23;
    struct s_143cf53c0_37 *v25;
    struct s_143cf53c0_38 *v26;
    bool v27;
    struct s_1453f8b90_0 *v28;
    struct s_143cf53c0_39 *v29;
    uint8_t v30, v32;
    uint16_t v33, v42, v43;
    struct s_143cf53c0_45 *v34;
    int16_t v35;
    struct s_143cf53c0_48 *v39;
    struct s_143cf53c0_50 *v41;
    struct s_143cf53c0_52 *v44;
    struct s_143cf53c0_53 *v46;
    uint64_t local_70;

    v1 = as_f32(a8);
    v2 = (void *)a9;
    v3 = (void *)a10;
    *(float_u *)v2 = v1;
    *(uint8_t *)v3 = 0;
    v4 = (struct s_143cf53c0_33 *)sub_144ebbf10(a1->f0x9c_32);
    if (v4 != NULL) {
        if ((uint8_t)sub_14208ebc0(v4, *(uint64_u *)a3) != 0) {
            v5 = sub_14208ec30(v4, *(uint64_u *)a3);
            if ((int32_t)sub_14018fb50(v4->f0x2c4_32, v4->f0x2c8_64, (uint32_t)v5) > -1) {
                return 0;
            }
        }
    }
    v6 = (struct s_143cf53c0_34 *)sub_144fe37f0(a1->f0x9c_32);
    if (v6 != NULL) {
        v7 = v6->f0x30_32;
        if (v7 != 0) {
            v8 = v7 - 1;
            v9 = *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104);
            v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            v13 = (void *)v6->f0x38_64;
            v14 = (uint8_t)v12 & 0x7f;
            v15 = v12 >> 7;
            for (;;) {
                v16 = v15 & v8;
                v17 = v13 + (uint64_t)v16 * 144;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(v17 + ((uint64_t)v21 << 3) + 16) != v9) goto continue_143cf54f4;
                        v22 = (v16 << 4) | v21;
                        if (v22 == -1) goto break_b16;
                        v23 = *(ptr_u *)(v6->f0x28_64 + ((uint64_t)*(uint32_u *)(v13 + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3));
                        if (v23 == NULL || v23->f0x37_8 != 1) goto break_b16;
                        if (!(v23->f0x38_f32 > a4->f0x8_f32)) goto break_b16;
                        return 0;
                    continue_143cf54f4:
                        v24 = (v20 - 1) & v20;
                        v20 = v24;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
        }
    }
break_b16:
    v25 = (struct s_143cf53c0_37 *)a5;
    if ((v25->f0x154_8 & 1) == 0) {
        v26 = NULL;
    } else {
        v26 = (struct s_143cf53c0_38 *)v25->f0x48_64;
    }
    v27 = v26 == NULL;
    if (!v27) {
        v28 = (struct s_1453f8b90_0 *)sub_144dd11e0(v26->f0x9c_32);
        if (v28 != NULL) {
            v29 = (struct s_143cf53c0_39 *)sub_1453f8b90(v28);
            if (v29 != NULL && v29->f0x12c_8 != 0) {
                return 0;
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 22))(v25)   == 0) {
        v30 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
        if (*(uint16_u *)v31 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) {
                v32 = 0;
                goto L_b36;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)&g_14a95dee0 + 0x20c36) != 1) {
            v32 = 0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v31 = *(uint16_u *)v31 + 1;
            v32 = 1;
        }
    L_b36:
        v33 = (uint16_t)sub_140193d70(v25, *(uint64_u *)a6, 0);
        if (v33 != 0xffff) {
            v34 = (struct s_143cf53c0_45 *)v25->f0x1a8_64;
            v35 = *(uint16_u *)(v34->f0x28_64 + ((uint32_t)((uint64_t)v33 * 5) << 4) + 72);
            if (v35 != -1) {
                if ((*(uint8_t *)(v34->f0x20_64 + (int64_t)v35 * 112) & 8) != 0) {
                    if (v32 == 0) {
                        return 0;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v31 = *(uint16_u *)v31 - 1;
                    return 0;
                }
            }
        }
        if (v32 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v31 = *(uint16_u *)v31 - 1;
        }
        if (v27) {
            v3 = (void *)a10;
            v30 = 0;
        } else {
            v3 = (void *)a10;
            if (v26->f0x38_64 != (uint64_t)v25) {
                v30 = 0;
            } else {
                v36 = sub_1451edfd0(v25);
                if ((uint8_t)v36 == 0) {
                    v30 = 0;
                } else {
                    v30 = v1 > 5.0f;
                }
            }
        }
    }
    *(uint8_t *)v3 = v30;
    if ((v25->f0xfa_8 & 8) != 0) {
        v37 = *(uint32_u *)a6;
        v38 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v37 << 4);
        if (*(uint16_u *)(v38 + 8) == (uint16_t)(v37 >> 16)) {
            v39 = *(ptr_u *)v38;
            if (v39 != NULL) {
                v40 = v39->f0xf8_64;
                v41 = *(ptr_u *)(v39->f0x8_64 + 32);
                if (v41->f0x10_8 == 6) {
                    v42 = *(uint16_u *)(a6 + 4);
                    if (v42 != 0xfffe) {
                        if (v41->f0x88_64 != 0) {
                            v43 = (uint16_t)sub_1403dc2f0(v39, v42);
                            if (v43 == 0xffff) goto L_b58;
                            v40 = v40 & *(uint64_u *)(v41->f0x88_64 + ((uint32_t)v43 << 4));
                        }
                    }
                }
                if ((v40 >> 19) & 1) {
                    return 0;
                }
            }
        }
    }
L_b58:
    if (v1 > 9000.0f) {
        v44 = (struct s_143cf53c0_52 *)sub_144f1bf10(a1->f0x9c_32);
        if (v44 != NULL) {
            v45 = sub_14108d2a0(*(uint64_u *)a3);
            v46 = (struct s_143cf53c0_53 *)sub_144ed5cb0(v44->f0x24_32, v44->f0x30_64, (uint32_t)v45);
            if (v46 != NULL) {
                v47 = (void *)v46->f0x0_64;
                if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v47 + 12)) == 0) {
                    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v47 + 13)) == 0 && (*(uint8_t *)(v46->f0x8_64 + 24) & 2) == 0) {
                        if ((uint8_t)sub_1412b1f70((uint8_t)v46->f0x58_32, v46->f0xb8_32) != 0) {
                            v48 = v46->f0x58_32;
                            if (((uint8_t)v48 & 1) != 0) {
                                if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v46->f0x0_64 + 14)) != 0) {
                                    v46->f0x58_32 = v48 | 0x10;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v49 = as_f32(a7);
    if ((a2->f0x1d_8 & 2) != 0) {
        v50 = (void *)a2->f0x8_64;
        v51 = VCALL(v50, 8)(v50);
    } else {
        sub_144e43930(a2, &local_70);
        v51 = VCALL(a2, 8)(a2, local_70, 0, 0);
    }
    v52 = as_f32((uint32_t)v51) * v1 / (v49 + 1.0f);
    v53 = insert128(v51, as_u32(v52), 0, 32);
    *(float_u *)v2 = v52;
    if (*(uint8_t *)v3 == 0) {
        if (0.1f > f32_max_x86(as_f32((uint32_t)(v53 ^ u128(0x8000000080000000, 0x8000000080000000))), v52)) {
            return 0;
        }
    }
    v54 = sub_144e2a3b0(a1->f0x9c_32);
    v55 = VCALL(a1, 125)(a1, (uint32_t)v54);
    if ((uint8_t)v55 == 0) {
        return 1;
    }
    return 0;
}
