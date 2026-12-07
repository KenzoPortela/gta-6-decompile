#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d368b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/stats/stats_1428bd5e0.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/task/ai_142d2f2f0.h"
#include "americas/src/sub_story/game/task/ai_142d2f740.h"
#include "americas/src/sub_story/game/task/ai_142d36840.h"
#include "americas/src/sub_story/game/camera/camera_144a503f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/scene/scene_144f031d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"

uint64_t class_146369e50__vf5(uint64_t a1, struct s_142d368b0_1 *a2, struct s_142d368b0_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v3, v10;
    struct s_142d368b0_32 *v2;
    void *v4, *v7, *v11, *v14;
    uint64_t v5, v6, v12, v13;
    struct s_142d372a0_0 *v8;
    struct s_142d368b0_33 *v9;

    v1 = a5;
    v2 = (struct s_142d368b0_32 *)sub_142d36c70(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v2 != NULL) {
        v3 = v2->f0x1c_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x20_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(((char *)(v4)) + v6);
                if (v7 == NULL) goto continue_b6;
                v8 = (struct s_142d372a0_0 *)VCALL(v7, 7)(v7);
                if (v8 != NULL) {
                    sub_142d372a0(v8, a2->f0x9c_32, v1, 1);
                }
            continue_b6:
                v6 = v6 + 8;
            } while (v5 != v6);
        }
    }
    v9 = (struct s_142d368b0_33 *)sub_142d2f2f0(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v9 == NULL) {
        v9 = (struct s_142d368b0_33 *)sub_1414f2740(((void *)(a3->f0x0_64)), a3->f0x8_32);
        if (v9 != NULL) {
            return sub_142d372a0(((struct s_1400016d0_33 *)(v9)), a2->f0x9c_32, v1, 0);
        }
    } else {
        v10 = v9->f0x1c_32;
        if (v10 == 0) {
            return (uint64_t)v9;
        }
        v11 = (void *)v9->f0x20_64;
        v12 = (uint64_t)v10 << 3;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(((char *)(v11)) + v13);
            if (v14 == NULL) goto continue_b13;
            v9 = (struct s_142d368b0_33 *)VCALL(v14, 7)(v14);
            if (v9 != NULL) {
                v9 = (struct s_142d368b0_33 *)sub_142d372a0(((struct s_1400016d0_33 *)(v9)), a2->f0x9c_32, v1, 0);
            }
        continue_b13:
            v13 = v13 + 8;
        } while (v12 != v13);
    }
    return (uint64_t)v9;
}

uint64_t class_146369e50__vf7(uint64_t a1, struct s_142d369c0_1 *a2, struct s_142d369c0_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v5, v13;
    uint64_t v2, v7, v8, v11, v15, v16, v18;
    void *v3, *v6, *v9, *v12, *v14, *v17;
    struct s_142d369c0_32 *v4;
    struct s_142d369c0_33 *v10;

    v1 = a5;
    v2 = ((uint64_t)(sub_140de5ee0(a2->f0x9c_32)));
    if (v2 == 0) {
        return v2;
    }
    v3 = (void *)(v2 + (uint64_t)v1 * 1392);
    v4 = (struct s_142d369c0_32 *)sub_142d36c70(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v4 != NULL) {
        v5 = v4->f0x1c_32;
        if (v5 != 0) {
            v6 = (void *)v4->f0x20_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(((char *)(v6)) + v8);
                if (v9 == NULL) goto continue_b9;
                v10 = (struct s_142d369c0_33 *)VCALL(v9, 7)(v9);
                if (v10 == NULL) goto continue_b9;
                if (sub_144edc640(v10->f0x9c_32) != 0 && *(uint8_t *)(((char *)(v3)) + 1451) == 1) {
                    VCALL(v10, 57)(v10, 0);
                }
            continue_b9:
                v8 = v8 + 8;
            } while (v7 != v8);
        }
        *(uint8_t *)(((char *)(v3)) + 1451) = 0;
    }
    v2 = ((uint64_t)(sub_142d2f2f0(((void *)(a3->f0x0_64)), a3->f0x8_32)));
    if (v2 == 0) {
        v2 = sub_1414f2740(((void *)(a3->f0x0_64)), a3->f0x8_32);
        if (v2 == 0) {
            return v2;
        }
        v11 = ((uint64_t)(sub_144edc640(*(uint32_u *)(v2 + 156))));
        if (v11 == 0) {
            return v11;
        }
        v12 = ((char *)(v3)) + 1450;
        if (*(uint8_t *)v12 != 1) {
            return v11;
        }
        v2 = VCALL(v2, 57)(v2, 0);
    } else {
        v13 = *(uint32_u *)(v2 + 28);
        if (v13 == 0) {
            v12 = ((char *)(v3)) + 1450;
            *(uint8_t *)v12 = 0;
            return v2;
        }
        v14 = *(ptr_u *)(v2 + 32);
        v15 = (uint64_t)v13 << 3;
        v16 = 0;
        do {
            v17 = *(ptr_u *)(((char *)(v14)) + v16);
            if (v17 == NULL) goto continue_b19;
            v2 = VCALL(v17, 7)(v17);
            if (v2 == 0) goto continue_b19;
            v18 = ((uint64_t)(sub_144edc640(*(uint32_u *)(v2 + 156))));
            if (v18 == 0 || *(uint8_t *)(((char *)(v3)) + 1450) != 1) {
                v2 = v18;
            } else {
                v2 = VCALL(v2, 57)(v2, 0);
            }
        continue_b19:
            v16 = v16 + 8;
        } while (v15 != v16);
        v12 = ((char *)(v3)) + 1450;
    }
    *(uint8_t *)v12 = 0;
    return v2;
}

int32_t class_146369e50::vf38(void *a2, struct s_140004ce0_1 *a3)
{
    uint64_t rbp;
    uint32_t v1, v3, v12;
    struct s_142d36b30_32 *v2;
    void *v4, *v7, *v13, *v16;
    uint64_t v5, v6, v11, v14, v15;
    struct s_142d36cc0_1 *v8;
    struct s_142d36b30_33 *v9;
    struct s_142d36cc0_1 *v10;
    struct s_142d36cc0_1 *v17;

    if ((uint8_t)sub_142d36c50() == 0) {
        v1 = 0;
        return (uint64_t)v1;
    }
    v2 = (struct s_142d36b30_32 *)sub_142d36c70(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v2 != NULL) {
        v3 = v2->f0x1c_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x20_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(((char *)(v4)) + v6);
                if (v7 == NULL) goto continue_b7;
                v8 = (struct s_142d36cc0_1 *)VCALL(v7, 7)(v7);
                if (v8 != NULL) {
                    if ((uint8_t)this->sub_142d36cc0(v8, a3, a2, 1) == 0) {
                        v1 = 0;
                        return (uint64_t)v1;
                    }
                }
            continue_b7:
                v6 = v6 + 8;
            } while (v5 != v6);
        }
    }
    v9 = (struct s_142d36b30_33 *)sub_142d2f2f0(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v9 == NULL) {
        v10 = (struct s_142d36cc0_1 *)sub_1414f2740(((void *)(a3->f0x0_64)), a3->f0x8_32);
        if (v10 == NULL) {
            v1 = (rbp & 0xffffffffffffff00) | 1;
            return (uint64_t)v1;
        }
        v11 = this->sub_142d36cc0(v10, a3, a2, 0);
        return v11;
    }
    v12 = v9->f0x1c_32;
    v1 = (rbp & 0xffffffffffffff00) | 1;
    if (v12 == 0) {
        return (uint64_t)v1;
    }
    v13 = (void *)v9->f0x20_64;
    v14 = (uint64_t)v12 << 3;
    v15 = 0;
    do {
        v16 = *(ptr_u *)(((char *)(v13)) + v15);
        if (v16 == NULL) goto continue_b14;
        v17 = (struct s_142d36cc0_1 *)VCALL(v16, 7)(v16);
        if (v17 != NULL) {
            if ((uint8_t)this->sub_142d36cc0(v17, a3, a2, 0) == 0) {
                v1 = 0;
                return (uint64_t)v1;
            }
        }
    continue_b14:
        v15 = v15 + 8;
    } while (v14 != v15);
    return (uint64_t)v1;
}

int8_t sub_142d36c50(void)
{
    bool v1;

    v1 = (uint32_t)sub_1428c0440() < 101;
    return v1;
}

void *sub_142d36c70(void *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)sub_140504440(a1, a2, 0x7a4e95b7);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 50))(v1, __noarg, 0x7a4e95b7)   != 0) {
            v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x62a60362)   != 0 ? v1 : NULL;
            return v2;
        }
    }
    return NULL;
}

int8_t class_146369e50::sub_142d36cc0(struct s_1400016d0_33 *a2, struct s_140004ce0_1 *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = a5;
    v2 = (void *)sub_140504440(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xc540ef82);
    if (v2 != NULL) {
        v3 = *(ptr_u *)v2;
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v3, 24))(v2, v3, 0xc540ef82)   != 0) {
            v4 = a2->f0x9c_32;
            if ((uint8_t)sub_144db7b20(v4) == 0) {
                return 0;
            }
            if ((uint8_t)sub_144eb1320(v4) != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_142d36db0(__noarg, a2, ((void *)(a3->f0x0_64)), a3->f0x8_32) == 0) {
        return 0;
    }
    if ((uint8_t)this->sub_142d36e30(a2, a3) == 0) {
        return 0;
    }
    if ((uint8_t)this->sub_142d36fb0(a2, a3, a4) == 0) {
        return 0;
    }
    if (v1 != 0) {
        v5 = sub_140de63c0(((void *)(a3->f0x0_64)), a3->f0x8_32, 0x90c8862, 0);
        if ((uint8_t)v5 == 0) {
            return 1;
        }
    }
    v5 = this->sub_142d370b0(a2, a3, a4);
    if ((uint8_t)v5 == 0) {
        return 0;
    }
    return 1;
}

int32_t sub_142d36db0(uint64_t a1, struct s_142d36db0_1 *a2, void *a3, uint32_t a4)
{
    struct s_14067cd10_0 *v1;
    uint128_t v2;
    uint64_t v3;

    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a2, 0)   != 0 && (a2->f0x34_8 & 1) != 0) {
        v1 = (struct s_14067cd10_0 *)sub_144edc640(a2->f0x9c_32);
        if (v1 != NULL) {
            ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3, a4, 0x84b6abb9,   &v2);
            v3 = sub_14067cd10(v1, v2, 0, 0, 0);
            return v3;
        }
    }
    return 0;
}

int32_t class_146369e50::sub_142d36e30(struct s_1400016d0_33 *a2, struct s_140004ce0_1 *a3)
{
    uint64_t v1;
    struct s_142d36e30_32 *v2;
    uint128_t v3, v4, v7;
    struct s_144a503f0_0 *v5;
    void *v6;
    uint32_t local_50;
    uint32_t local_4c;

    sub_142d2f740(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_50, 0x28290ea3, this->f0x3c_32);
    sub_142d2f740(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_4c, 0x8ad43848, this->f0x40_32);
    v1 = ((uint64_t)&local_4c & 0xffffffffffffff00) | 1;
    if (local_4c == 0 || local_50 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_142d36e30_32 *)sub_144f031d0(a2->f0x9c_32);
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xec7de98f,   &v3);
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xd32551f6,   &v4);
    v5 = (struct s_144a503f0_0 *)sub_144f3ea60(((void *)(v2->f0x70_64)), 1, 0);
    if (v5 == NULL) {
        v6 = (void *)v2->f0x78_64;
        v5 = (struct s_144a503f0_0 *)sub_144f3ea60(v6, 1, 0);
        if (v5 == NULL) goto L_b7;
    }
    if ((uint8_t)sub_144a503f0(v5, local_50, local_4c) != 0) {
        v7 = sub_1452cb6a0(v5);
        v1 = (uint32_t)(v_fcmp_ole32x4(v3, v7) & v_fcmp_ole32x4(v7, v4));
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v6 = (void *)v2->f0x78_64;
L_b7:
    v5 = (struct s_144a503f0_0 *)sub_144f3ea60(v6, 1, 0);
    if (v5 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_144a503f0(v5, local_50, local_4c) != 0) {
        v7 = sub_1452cb6a0(v5);
        v1 = (uint32_t)(v_fcmp_ole32x4(v3, v7) & v_fcmp_ole32x4(v7, v4));
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t class_146369e50::sub_142d36fb0(void *a2, struct s_140004ce0_1 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint8_t v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0x94f225f4,   &v1);
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0x736aa25a,   &v2);
    local_78 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)(((char *)(a4)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v3 = v_fsub32x4(local_58, local_68);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if ((!f32_lessgreater(as_f32((uint32_t)v1), -1.0f) && !f32_unordered(as_f32((uint32_t)v1), -1.0f)) || as_f32((uint32_t)v6) >= as_f32((uint32_t)v1) * as_f32((uint32_t)v1)) {
        v7 = 1;
        if ((!f32_lessgreater(as_f32((uint32_t)v2), -1.0f) && !f32_unordered(as_f32((uint32_t)v2), -1.0f)) || as_f32((uint32_t)v2) * as_f32((uint32_t)v2) >= as_f32((uint32_t)v6)) {
            return v7;
        }
    }
    return 0;
}

int32_t class_146369e50::sub_142d370b0(struct s_1400016d0_33 *a2, struct s_140004ce0_1 *a3, void *a4)
{
    uint64_t rdi;
    uint32_t v1;
    struct s_1403e2be0_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a2->f0x30_8 != 3) {
        return v1;
    }
    if ((uint8_t)sub_140de63c0(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xa1d546e3, ((uint64_t)a4 & 0xffffffffffffff00) | this->f0x54_8) == 0) {
        return v1;
    }
    v2 = (struct s_1403e2be0_0 *)sub_144fa1020(a2->f0x9c_32);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_88 = 0x3f800000;
    *(uint32_u *)&local_88[20] = 0x3f800000;
    *(uint32_u *)&local_88[40] = 0x3f800000;
    if ((uint8_t)sub_1403e2be0(v2, 0x34c53e77, local_88) == 0) {
        return v1;
    }
    v3 = *(uint128_t *)&local_88[48];
    local_b8 = v_shuffle32x4(v3, v3, 1, 2, 6, 7);
    if ((uint8_t)sub_144e3bf50(v3, &local_b8, 0.2f) == 0) {
        v1 = 0;
    } else {
        if ((uint8_t)sub_140de63c0(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xd0c727f2, (__clobbered_r9 & 0xffffffffffffff00) | this->f0x55_8) == 0) {
            return v1;
        }
        (void)((uint8_t)sub_144e72530(a2->f0x9c_32) != 0);
        ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xc6950fb5,   &v4);
        v5 = *(uint128_t *)&local_88[16];
        local_c8 = *(uint128_t *)(((char *)(a4)) + 112);
        sub_144dc3790(&local_c8, &local_98);
        local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_d8, &local_a8);
        v6 = v_fsub32x4(local_98, local_a8);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9) & v_fmul32x4(rsqrtps(v9), v6), v5), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v1 = ((uint64_t)&local_98 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) >= as_f32((uint32_t)as_u128(cosf(v4))));
    }
    return v1;
}

uint64_t sub_142d372a0(struct s_142d372a0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = ((uint64_t)(sub_140de5ee0(a2)));
    if (v1 == 0) {
        return v1;
    }
    v2 = a1->f0x9c_32;
    if (sub_144edc640(v2) == 0) {
        if ((a1->f0x30_8 & 0xfe) != 2) {
            v3 = sub_142b1dcc0(a1);
        } else {
            if (sub_144edc640(v2) != 0) goto L_b7;
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 66, 1, 1, 1, 1, 5);
            v3 = ((uint64_t)(sub_144edc640(a1->f0x9c_32)));
        }
        if (v3 == 0) {
            return v3;
        }
    }
L_b7:
    VCALL(a1, 57)(a1, 1);
    v4 = (void *)(v1 + 80);
    v1 = (uint64_t)a3 * 1392;
    if (a4 == 0) {
        *(uint8_t *)(((char *)(v4)) + v1 + 1370) = 1;
    } else {
        *(uint8_t *)(((char *)(v4)) + v1 + 1371) = 1;
    }
    return v1;
}
