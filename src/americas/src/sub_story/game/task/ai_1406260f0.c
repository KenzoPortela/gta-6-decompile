#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406260f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_140289570.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_14124f690.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/camera/camera_143884220.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/network_14534a5d0.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145a67d30.h"

int32_t sub_1406260f0(struct s_1406261c0_0 *a1)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3;
    uint8_t local_24[4];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    v4 = sub_1406261c0(a1, local_24);
    if ((uint8_t)v4 != 0) {
        sub_140626330(a1);
        sub_14124f690(a1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return v4;
}

int8_t sub_1406261c0(struct s_1406261c0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v23;
    struct s_1406261c0_32 *v2;
    void *v9, *v13, *v21;
    uint128_t v10, v14;
    struct s_1406261c0_34 *v19;
    uint64_t v20, v22;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144fe33d0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_1406261c0_32 *)sub_144fe37f0(v1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9e98 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_140626275;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return 0;
                }
                v19 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                if (v19 == NULL) {
                    return 0;
                }
                if ((uint8_t)sub_14534a5d0(v1) == 0) {
                    return 0;
                }
                v20 = sub_140289570(a1, 0x1b5fbc3c, a2);
                if ((uint8_t)v20 != 0) {
                    return (v20 & 0xffffffffffffff00) | 1;
                }
                if (v19->f0x10_16 == 0) {
                    return 0;
                }
                v21 = (void *)v19->f0x8_64;
                do {
                    v22 = sub_140289570(a1, *(uint32_u *)v21, a2);
                    if ((uint8_t)v22 != 0) {
                        return v22;
                    }
                    v21 = v21 + 4;
                } while ((uint64_t)v21 != ((uint32_t)v19->f0x10_16 << 2) + v19->f0x8_64);
                return v22;
            continue_140626275:
                v23 = (v16 - 1) & v16;
                v16 = v23;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return 0;
}

void sub_140626330(struct s_140626330_0 *a1)
{
    struct s_140626330_32 *v1;
    uint32_t v2, v4, v6, v9, v10, v13;
    void *v3, *v5, *v11, *v12;
    uint64_t v7, v17, v23;
    struct s_140626330_33 *v8;
    struct s_140626330_34 *v14;
    struct s_140626330_35 *v15;
    uint8_t v16, v18, v22;
    uint128_t v19;
    struct s_140626330_36 *v20;
    struct s_140626330_37 *v21;
    uint64_t local_a8;
    uint8_t local_a0[32];
    uint8_t local_80[40];

    v1 = (struct s_140626330_32 *)sub_145406060(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (!(a1->f0x68_f32 > 0.5f)) {
        return;
    }
    if (v1->f0x98c_8 != 0) {
        return;
    }
    v2 = v1->f0x94c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x950_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = *(uint32_u *)v3;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b24;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) goto continue_b24;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b24;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b24;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b24;
        v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
        if (*(uint8_t *)(v12 + 48) != 4) goto continue_b24;
        v13 = *(uint32_u *)(v12 + 156);
        if ((uint8_t)sub_144dd11b0(v13) == 0) {
            if ((uint8_t)sub_14518ceb0(v13) == 0) {
                v14 = (struct s_140626330_34 *)sub_144e258f0(v12);
                v15 = *(ptr_u *)(v12 + 56);
                if (v14 == NULL) {
                    if (v15 == NULL) goto L_b26;
                    v16 = v15->f0x156_8 == 2;
                } else {
                    if (v15 == NULL) goto L_b26;
                    v17 = sub_144e34620(v14->f0x170_64);
                    v18 = v15->f0x156_8;
                    if ((uint8_t)v17 != 0) {
                        if (v18 != 2) goto continue_b24;
                        goto L_b26;
                    }
                    v16 = v18 == 2;
                }
                ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v15->f0x20_64,   &v19);
                if (v16 == 0) {
                    if (f32_lessgreater(as_f32((uint32_t)v19), 1.0f)) goto continue_b24;
                    if (f32_unordered(as_f32((uint32_t)v19), 1.0f)) goto continue_b24;
                }
            L_b26:
                v20 = (struct s_140626330_36 *)sub_145a67d30(v12);
                if (v20 != NULL) {
                    v21 = (struct s_140626330_37 *)v20->f0xb0_64;
                    if (v21 == NULL) goto continue_b24;
                    v22 = v21->f0x5c_32;
                    local_a8 = (uint64_t)v20;
                    if ((uint8_t)sub_145a67e00(v22) != 0) {
                        v23 = local_a8;
                        *(ptr_u *)local_80 = v12;
                        *(ptr_u *)&local_80[8] = a1;
                        *(ptr_u *)local_a0 = local_80;
                        *(ptr_u *)&local_a0[8] = (void *)sub_143884220;
                        *(ptr_u *)&local_a0[16] = (void *)sub_1422e66b0;
                        *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
                        *(uint64_u *)&local_80[16] = v23;
                        *(ptr_u *)&local_80[24] = v1;
                        *(ptr_u *)&local_80[32] = v21;
                        sub_1402e5b80(4, local_a0);
                        v4 = v1->f0x94c_32;
                        v5 = (void *)v1->f0x950_64;
                    }
                }
            }
        }
    continue_b24:
        v3 = v3 + 12;
    } while ((uint64_t)v3 != (uint64_t)v5 + (uint64_t)v4 * 12);
    return;
}
