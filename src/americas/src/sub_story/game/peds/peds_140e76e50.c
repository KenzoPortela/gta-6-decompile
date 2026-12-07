#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e76e50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/control/control_140bbe0c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t sub_140e76e50(struct s_140e76e70_0 *a1, struct s_140e76e50_1 *a2)
{
    return sub_140e76e70(a1, a2->f0x8_64, a2->f0x48_64, a2->f0x10_32);
}

int32_t sub_140e76e70(struct s_140e76e70_0 *a1, uint64_t a2, uint64_t a3, float a4)
{
    struct s_140e76e70_32 *r15;
    struct s_140e76e70_33 *r12;
    uint64_t v1, v2, v3, v4, v6, v10, v11, v16, v23, v34;
    void *v5, *v25;
    int16_t v7, v15;
    struct s_140e76e70_36 *v8;
    int16_t v9;
    struct s_140e76e70_39 *v12;
    struct s_140e76e70_37 *v13, *v26, *v30;
    uint8_t v14, v18, v19, v21, v22, v28, v29;
    float v17, v35;
    uint32_t v20;
    struct s_140e76e70_44 *v24;
    struct s_140e76e70_42 *v27;
    struct s_140e76e70_47 *v31;
    struct s_1400746e0_0 *v32;
    struct s_140e76e70_45 *v33;
    uint128_t v36;
    uint8_t local_85;
    uint32_t local_84;
    uint64_t local_80;

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_1450f0680(v1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (uint32_t)(uint16_t)a2 << 4;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v4 + 8) == (uint16_t)(a2 >> 16)) {
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5)   != 0) {
                v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
                if (*(uint16_u *)(v6 + 8) != (uint16_t)(a2 >> 16)) {
                    r15 = NULL;
                } else {
                    r15 = *(ptr_u *)v6;
                }
                v7 = (uint16_t)sub_140193d70(r15, a2, 0);
                if (v7 != 0xffff) {
                    v8 = (struct s_140e76e70_36 *)r15->f0x1a8_64;
                    v9 = *(uint16_u *)(v8->f0x28_64 + ((uint32_t)((uint64_t)v7 * 5) << 4) + 72);
                    if (v9 != -1 && (*(uint8_t *)(v8->f0x20_64 + (int64_t)v9 * 112) & 8) != 0) {
                        v2 = 0;
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                }
            }
        }
    }
    v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(a2 >> 16)) {
        v11 = __clobbered_r8;
    } else {
        v12 = *(ptr_u *)v10;
        if (v12 == NULL) {
            v11 = __clobbered_r8;
        } else {
            r15 = (struct s_140e76e70_32 *)v12->f0xf8_64;
            v13 = (struct s_140e76e70_37 *)(a2 >> 32);
            r12 = *(ptr_u *)(v12->f0x8_64 + 32);
            v14 = ((uint16_t)(a2 >> 32) == 0xfffe) | (r12->f0x10_8 != 6);
            v11 = (__clobbered_r8 & 0xffffffffffffff00) | v14;
            if (v14 == 0) {
                if (r12->f0x88_64 != 0) {
                    v15 = (uint16_t)sub_1403dc2f0(v12, v13);
                    if (v15 == 0xffff) {
                        v11 = __clobbered_r8;
                        goto L_b17;
                    }
                    r15 = (struct s_140e76e70_32 *)((uint64_t)r15 & *(uint64_u *)(r12->f0x88_64 + ((uint32_t)v15 << 4)));
                    v11 = __clobbered_r8;
                }
            }
            if (((uint64_t)r15 >> 19) & 1) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
L_b17:
    v16 = v1 & 0xfffffffffffffff0;
    v17 = *(float_u *)(*(uint64_u *)(v16 + 56) + 120);
    v18 = *(uint8_t *)(v16 + 48);
    v19 = 0.0f > v17;
    if (__builtin_expect(!!(v18 != 2), 0)) {
        v20 = (v11 & 0xffffffffffffff00) | (uint8_t)(v18 == 3);
        v21 = v19;
    } else {
        local_85 = v19;
        v22 = *(uint8_t *)(v16 + 250);
        if (v22 > 8) {
            v20 = (uint32_t)sub_144e24560(*(uint64_u *)(v16 + 32), v22);
        } else if (((uint32_t)388 >> ((uint32_t)v22 & 0x1f)) & 1) {
            v20 = (v11 & 0xffffffffffffff00) | 1;
        } else {
            v20 = (uint32_t)sub_144e24560(*(uint64_u *)(v16 + 32), v22);
        }
        r12 = (struct s_140e76e70_33 *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
        v23 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v3;
        if (*(uint16_u *)(v23 + 8) != (uint16_t)(a2 >> 16)) {
            v24 = NULL;
        } else {
            v24 = *(ptr_u *)v23;
            if (v24 != NULL) {
                if (v24->f0x155_8 != 13) {
                    r12 = NULL;
                } else {
                    v25 = (void *)sub_144eb3780(*(uint32_u *)(v16 + 156));
                    if (v25 == NULL) {
                        r12 = NULL;
                        v20 = v20;
                    } else {
                        if ((v24->f0x154_8 & 1) == 0) {
                            v26 = NULL;
                        } else {
                            v26 = (struct s_140e76e70_37 *)v24->f0x48_64;
                        }
                        if ((uint8_t)sub_140bbe0c0(v25, v26) != 0) {
                            v2 = 0;
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        r12 = NULL;
                        v20 = v20;
                    }
                }
            }
        }
        v27 = *(ptr_u *)(v16 + 32);
        if (v27 != NULL) {
            local_85 = v27->f0x400_f32 > v17;
        }
        v28 = v22 - 9;
        if (!(v28 > 2)) {
            v33 = *(ptr_u *)&g_14a9b33c0;
            v21 = local_85;
            v34 = a3 & v33->f0x10_64;
            if (v34 >= v33->f0x18_32) {
                v34 = 0;
            }
            if (__builtin_expect(!!(1e-6f > *(float_u *)(v33->f0x20_64 + v33->f0x1c_32 * v34 + 128)), 0)) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        } else {
            v21 = local_85;
            v29 = (uint8_t)(uint64_t)r12 | (v28 < 254);
            r12 = (struct s_140e76e70_33 *)(((uint64_t)r12 & 0xffffffffffffff00) | v29);
            if (v29 == 0) {
                v30 = (struct s_140e76e70_37 *)v24->f0x48_64;
                if (((v30 == NULL) | ((v24->f0x154_8 & 1) == 0)) == 0 && v30->f0x30_8 == 2) {
                    v31 = *(ptr_u *)(sub_144e25990(v30->f0x9c_32) + 24);
                    v32 = (struct s_1400746e0_0 *)sub_144e25940(v31->f0x170_64, v31->f0x1a0_64);
                    if (v32 != NULL) {
                        local_84 = 0xffffffff;
                        if ((uint8_t)sub_1400746e0(v32, 0x5a323121, &local_84) != 0) {
                            sub_144e25ab0(v31, &local_80, local_84);
                            if ((local_80 & 0xffffffffffff) == (a2 & 0xffffffffffff)) {
                                v2 = 0;
                                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                            }
                            v21 = local_85;
                        }
                        if ((uint8_t)sub_1400746e0(v32, 0x70e8de62, &local_84) != 0) {
                            sub_144e25ab0(v31, &local_80, local_84);
                            if ((local_80 & 0xffffffffffff) == (a2 & 0xffffffffffff)) {
                                v2 = 0;
                                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                            }
                        }
                    }
                    v20 = v20;
                }
            }
        }
    }
    if ((uint8_t)v20 != 0) {
        v35 = 0.0f;
    } else {
        v35 = 4.0f;
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(a1->f0x8_64,   &v36);
    v2 = ((uint64_t)r12 & 0xffffffffffffff00) | ((a4 > as_f32((uint32_t)v36) * v35) | v21);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
