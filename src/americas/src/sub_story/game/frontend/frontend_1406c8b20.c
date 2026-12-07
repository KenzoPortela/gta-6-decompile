#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c8b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1450dd450.h"
#include "americas/src/sub_story/game/scene/scene_1450dd6d0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/audio/audio_1453795c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145435dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145435f90.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/renderer/renderer_14551ed90.h"
#include "americas/src/sub_story/game/renderer/renderer_1455292f0.h"

void sub_1406c8b20(struct s_1406c8b20_0 *a1, struct s_1406c8b20_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v19, *v21, *v31, *v41, *v45, *v46;
    uint64_t v2, v9, v14, v18, v28, v32, v40, v44;
    struct s_1406c8b20_32 *v3, *v6, *v7, *v10, *v11;
    struct s_144dd33e0_1 *v4, *v8;
    struct s_145435e40_0 *v5;
    uint32_t v12, v17, v20, v26, v27, v29, v39, v42, v43;
    struct s_144dd3550_0 *v13;
    struct s_1406c8b20_35 *v15;
    struct s_1406c8b20_36 *v16;
    uint8_t v22;
    struct s_1406c8b20_37 *v23;
    struct s_1406c8b20_39 *v24;
    struct s_1406c8b20_40 *v25;
    struct s_1406c8b20_38 *v30;
    struct s_1406c8b20_41 *v33;
    uint16_t v34;
    struct s_14551ed90_0 *v35;
    struct s_1406c8b20_33 *v36;
    bool v37;
    struct s_1406c8b20_34 *v38;
    uint128_t v47;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint128_t local_58;

    if (a1->f0x48_64 == 0) {
        return;
    }
    *(uint64_u *)local_68 = 0;
    v1 = (void *)(uint64_t)a4;
    VCALL(a1, 18)(a1, a2, v1);
    v2 = sub_144dd33e0(a2->f0x0_64, a2->f0x8_64, 0xfffffffd, 0);
    v3 = (struct s_1406c8b20_32 *)a2->f0x0_64;
    v4 = (struct s_144dd33e0_1 *)a2->f0x8_64;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144dd33e0(v3, v4, 0, 0) == 0), 1)) {
            *(uint64_u *)&local_68[8] = 0;
            v5 = NULL;
            v6 = NULL;
        } else {
            v7 = (struct s_1406c8b20_32 *)a2->f0x0_64;
            v8 = (struct s_144dd33e0_1 *)a2->f0x8_64;
            *(uint64_u *)&local_68[8] = 0;
            if ((uint8_t)sub_144dd33e0(v7, v8, 0, 0) == 0) {
                v6 = NULL;
            } else {
                v6 = (struct s_1406c8b20_32 *)a2->f0x0_64;
            }
            v5 = (struct s_145435e40_0 *)sub_144dd9c90(a1, a4);
            *(ptr_u *)local_68 = v5;
        }
    } else {
        v9 = sub_144dd33e0(v3, v4, 0xfffffffd, 0);
        v10 = (struct s_1406c8b20_32 *)a2->f0x0_64;
        v11 = (uint8_t)v9 != 0 ? v10 : NULL;
        *(ptr_u *)&local_68[8] = v10;
        v12 = v11->f0x8_32;
        v13 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v12, &local_6c);
        v6 = (struct s_1406c8b20_32 *)sub_144dd3550(v13, local_6c, 0);
        v14 = sub_144dd3460(a2->f0x0_64, a2->f0x8_64);
        v5 = (struct s_145435e40_0 *)sub_1406c90b0(a1, (uint32_t)v14);
        *(ptr_u *)local_68 = v5;
        if (__builtin_expect(!!(((a4 != 0) | (v11 == NULL)) == 0), 0)) {
            v15 = (struct s_1406c8b20_35 *)VCALL(a1, 15)(a1, (uint32_t)v14);
            v16 = (struct s_1406c8b20_36 *)sub_144ddb100(0);
            v17 = v11->f0x0_32;
            v18 = ((int32_t (*)(FD_ANYARGS))sub_1450dd6d0)(v16->f0xd4_8 != 0 ? v17 : (uint32_t)(uint8_t)v17, (uint8_t)v17);
            v19 = (void *)v15->f0x18_64;
            v20 = (uint32_t)sub_1455292f0(v15->f0x10_32, v19, (uint32_t)v18);
            if (v20 == -1) {
                v1 = NULL;
            } else {
                v21 = *(ptr_u *)(v19 + (uint64_t)(v20 >> 4) * 272 + ((v20 & 0xf) << 4) + 24);
                if (v21 == NULL) {
                    v1 = NULL;
                } else {
                    v1 = (void *)(uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(v21, 2))(v21, v19, (uint32_t)v18);
                }
            }
        }
    }
    if (!(v5 == NULL)) {
        sub_145171d80(a2, &local_6c);
        if (local_6c == *(uint32_u *)&g_149e2d230) {
            sub_145435e40(v5);
            sub_145435f90(a1, local_68);
            v22 = 0;
        } else {
            v22 = 0;
        }
    } else {
        sub_145171d80(a2, &local_6c);
        if (__builtin_expect(!!(local_6c == *(uint32_u *)&g_149e2d230), 1)) {
            v22 = 0;
        } else {
            local_58 = *(uint128_u *)a2;
            v23 = (struct s_1406c8b20_37 *)sub_145379730(&local_58, (uint32_t)(uint64_t)v1);
            *(ptr_u *)local_68 = v23;
            if (v23 == NULL) {
                v22 = 0;
            } else {
                if (__builtin_expect(!!(v23->f0x10_64 != 0), 0)) {
                    v24 = (struct s_1406c8b20_39 *)VCALL(a1, 15)(a1);
                    v25 = (struct s_1406c8b20_40 *)sub_144ddb100(0);
                    v26 = *(uint32_u *)v23->f0x10_64;
                    v27 = v25->f0xd4_8 != 0 ? v26 : (uint32_t)(uint8_t)v26;
                    v28 = ((int32_t (*)(FD_ANYARGS))sub_1450dd6d0)(v27, (uint8_t)v26);
                    v1 = (void *)v24->f0x18_64;
                    v29 = (uint32_t)sub_1455292f0(v24->f0x10_32, v1, (uint32_t)v28);
                            if ((uint32_t)v32 != v23->f0x18_32) {
                        v30 = NULL;
                    } else {
                        v31 = v1 + (uint64_t)(v29 >> 4) * 272;
                        v30 = *(ptr_u *)(v31 + ((v29 & 0xf) << 4) + 24);
                        if (v30 == NULL) {
                            v1 = v31;
                        } else {
                            v32 = VCALL(v30, 2)(v30, v1, (uint32_t)v28);
                            if ((uint32_t)v32 != v23->f0x18_32) {
                                v33 = *(ptr_u *)&g_14758fc30;
                                sub_14551cc70(v33, v23);
                                if (v33->f0x18_64 != 0) {
                                    sub_140189080(v33, v23);
                                }
                                *(uint64_u *)local_68 = 0;
                                v22 = 0;
                                goto L_b6;
                            }
                            v1 = v31;
                        }
                    }
                } else {
                    v30 = NULL;
                }
                sub_1453795e0(a1, v23);
                sub_145379680(a1, v30, v23->f0x18_32);
                v22 = 1;
                if (a1->f0x10_8 == 0) {
                    v34 = a1->f0x20_16;
                    if (v34 != 0) {
                        v35 = (struct s_14551ed90_0 *)a1->f0x18_64;
                        sub_14551ed90(v35, (void *)v35 + ((uint64_t)v34 << 3), v34);
                    }
                    a1->f0x10_8 = 1;
                }
            }
        }
    }
L_b6:
    sub_145171d80(a2, &local_6c);
    if (local_6c == *(uint32_u *)&g_149e2d230) {
        return;
    }
    v36 = *(ptr_u *)local_68;
    if (v36 == NULL) {
        return;
    }
    v37 = (uint8_t)a3 == 0;
    if (v37 || (int8_t)v36->f0x1e_8 >= 0) {
        v38 = (struct s_1406c8b20_34 *)a5;
        if (v38 != NULL) {
            v39 = v38->f0x4_32;
            if (v39 != v38->f0x0_32) {
                v40 = v39;
                v41 = (void *)v38->f0x8_64;
            } else {
                v42 = (v39 > 1 ? v39 >> 1 : 1) + v39;
                v41 = (void *)sub_144d9c140(8, ((uint64_t)v42 << 3) + ((uint64_t)v42 << 4));
                v43 = v38->f0x4_32;
                if (v43 != 0) {
                    memcpy(v41, v38->f0x8_64, ((uint64_t)v43 << 3) + ((uint64_t)v43 << 4));
                }
                v44 = v38->f0x8_64;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                v38->f0x8_64 = (uint64_t)v41;
                v38->f0x0_32 = v42;
                v40 = v38->f0x4_32;
            }
            v38->f0x4_32 = v40 + 1;
            v45 = v41 + (uint64_t)(uint32_t)v40 * 24;
            v46 = (void *)sub_1450dd450(v36, a1);
            *(uint32_u *)v45 = ((uint32_t (*)(FD_ANYARGS))VCALL(v46, 2))(v46);
            *(uint8_t *)(v45 + 4) = a3;
            if (v22 != 0) {
                v47 = 0;
            } else {
                v47 = *(uint128_u *)((void *)v36 + 8);
            }
            *(uint128_u *)(v45 + 8) = v_shuffle32x4(v47, v47, 2, 3, 4, 5);
        }
        sub_1406c8ff0(a1, v36, v6, *(uint64_u *)&local_68[8]);
        if (!v37) {
            v36->f0x1e_8 = v36->f0x1e_8 | 0x80;
        }
    }
    if (v22 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 9))(a1, v36->f0x18_32)   != 0) {
            sub_140835b70(a1, v36->f0x18_32, 1);
        }
    }
    return;
}

uint64_t sub_1406c8fd0(void)
{
    return 0x9218d2f8;
}

uint64_t sub_1406c8fe0(void)
{
    return 0x3b8f078a;
}

void sub_1406c8ff0(struct s_1406c8ff0_0 *a1, struct s_1406c8ff0_1 *a2, struct s_1406c8ff0_2 *a3, uint64_t a4)
{
    struct s_1406c8ff0_32 *v1;

    v1 = (struct s_1406c8ff0_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x4_8 & 1) != 0), 0)) {
        a1->f0x68_32 = a1->f0x68_32 - 1;
    }
    if (a3 != NULL && (a3->f0x4_8 & 1) != 0) {
        a1->f0x68_32 = a1->f0x68_32 + 1;
    }
    sub_1406c9050(a2, a3, a4);
    VCALL(a1, 12)(a1, a2); return;
}

__regs_t sub_1406c9050(struct s_1406c9050_0 *a1, struct s_145379900_1 *a2, uint64_t a3)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v3, v5, v6;
    uint128_t v2;
    void *v4;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    v1 = ((int8_t (*)(FD_ANYARGS))sub_145379900)(a1, a2,   &v2);
    v3 = sub_1453798e0(a1, a3);
    v4 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (((uint8_t)v1 | (uint8_t)v3) == 1) {
            v5 = (uint8_t)v3 != 0 ? (uint64_t)224 : 128;
            v6 = *(uint64_u *)v4;
            __indirect_jump(*(uint64_u *)(v6 + v5),   v6,   v4,   v5);
        }
    }
    return __regs(  v3,   v2);
}

void *sub_1406c90b0(struct s_1406c90b0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v10;
    struct s_1406c90b0_32 *v2;
    uint32_t v4, v6, v8;
    struct s_1406c90b0_33 *v7;
    uint16_t v9;
    int32_t v11;

    if (a1->f0x20_16 == 0) {
        v1 = NULL;
    } else {
        v2 = *(ptr_u *)&g_14758fc30;
        v3 = (void *)v2->f0x28_64;
        v4 = v2->f0x30_32;
        v5 = (void *)v2->f0x0_64;
        v6 = v2->f0x8_32;
        v7 = (void *)a1 + 16;
        v8 = 0;
        do {
            v9 = *(uint16_u *)(v7->f0x8_64 + ((uint64_t)v8 << 3) + 4);
            v1 = v5 + v9 * v6;
            v10 = *(ptr_u *)(((~*(uint32_u *)(v3 + ((uint64_t)v9 << 2)) & v4) == 0 ? (uint64_t)v1 : 0) + 16);
            if (v10 != NULL && *(uint32_u *)v10 == a2) {
                return v1;
            }
            v11 = v8 + 1;
            if (v11 < v7->f0x10_16) {
                v8 = v11;
            } else {
                v8 = 0;
                v7 = NULL;
            }
        } while (((v7 != NULL) | (v8 != 0)) != 0);
        v1 = NULL;
    }
    return v1;
}
