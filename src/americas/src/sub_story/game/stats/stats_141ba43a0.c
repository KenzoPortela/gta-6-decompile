#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba43a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/animation/animation_1404579f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141747380.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/camera/camera_143d20bd0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/physics/physics_14507cb50.h"

int32_t sub_141ba43a0(struct s_141ba43a0_0 *a1)
{
    uint64_t rdi;
    uint128_t xmm4;
    uint32_t v1, v2, v3, v5, v14, v21, v23;
    struct s_141ba43a0_32 *v4;
    uint8_t v6, v22;
    struct s_141ba43a0_33 *v7;
    uint64_t v8, v10, v11, v12, v13, v15, v17, v18, v19, v20, v24, v25, v29, v31, v32, v33;
    float v9, v16, v26, v27, v28, v30;
    uint64_t local_70;

    v1 = a1->f0x53c_32;
    if (v1 != 0) {
        if ((uint8_t)sub_144db7770(v1) != 0) {
            a1->f0x53c_32 = 0;
            if ((uint8_t)sub_143d20e70(a1->f0x8_64) == 0) {
                xmm4 = __clobbered_xmm4;
            } else {
                a1->f0x538_32 = *(uint32_u *)&g_14abbef40;
                a1->f0x554_8 = 0;
                sub_143d20ee0(a1, -1.0f);
                xmm4 = __clobbered_xmm4;
            }
        }
    }
    v2 = a1->f0x538_32;
    if (v2 != 0) {
        if ((uint32_t)sub_144dc06c0(v2) <= 0x752f) {
            v3 = (rdi & 0xffffffffffffff00) | 1;
            if (a1->f0x550_8 != 1) {
                return v3;
            }
            if ((uint8_t)sub_141ba4820() == 0) {
                return v3;
            }
        }
    }
    a1->f0x538_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x550_8 = 0;
    v4 = (struct s_141ba43a0_32 *)a1->f0x8_64;
    if ((uint8_t)sub_141747400(v4, a1->f0x554_8) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141ba4820() != 0) {
        sub_143d20ee0(a1, -1.0f);
    } else {
        v4 = (struct s_141ba43a0_32 *)((uint64_t)v4 & 0xfffffffffffffff0);
        v5 = *(uint32_u *)&g_14ab5cdd0 - 6;
        v6 = (*(float_u *)&g_14ab46200 >= 0.45f) & (v5 < 15);
        v7 = (struct s_141ba43a0_33 *)sub_144dc1e80(v4->f0x9c_32);
        sub_144e523e0(&local_70, v4->f0xf8_16);
        if (v7 == NULL) {
            if (v6 == 0) {
                sub_143d20ee0(a1, -1.0f);
            } else {
                v8 = local_70;
                v9 = *(float_u *)&g_14a1e83e8;
                v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
                local_70 = v10;
                if (!(v9 > (float)(int32_t)((uint32_t)v10 & 0x7fffff) * 1.1920929e-7f)) {
                    sub_143d20ee0(a1, -1.0f);
                } else {
                    sub_1404579f0(a1, 83, 0, -1.0f);
                }
            }
        } else if (v7->f0xc4_32 != 0) {
            if (v5 > 14) {
                v11 = 80;
                v12 = 0;
                do {
                    v13 = v7->f0xc8_64 + v11;
                    v14 = *(uint32_u *)(v13 - 24) + 83;
                    if (v14 > 94) break;
                    if ((uint8_t)sub_14507cca0(v4->f0x9c_32, v14) != 0) goto continue_b27;
                    if ((uint8_t)sub_144ec04e0(a1, v14) == 0) goto continue_b27;
                    if (*(uint32_u *)v13 != 0) {
                        v15 = local_70;
                        v16 = *(float_u *)&g_14a1e83e4;
                        v17 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
                        local_70 = v17;
                        if (!(v16 > (float)(int32_t)((uint32_t)v17 & 0x7fffff) * 1.1920929e-7f)) goto continue_b27;
                    }
                    sub_1419b85a0(a1, v14, -1.0f);
                continue_b27:
                    v12 = v12 + 1;
                    v11 = v11 + 160;
                } while (v12 < v7->f0xc4_32);
            } else {
                v18 = 80;
                v19 = 0;
                for (;;) {
                    v20 = v7->f0xc8_64 + v18;
                    v21 = *(uint32_u *)(v20 - 24) + 83;
                    if (v21 > 94) break;
                    if ((uint8_t)sub_14507cca0(v4->f0x9c_32, v21) != 0) goto continue_b14;
                    v22 = (uint8_t)sub_144ec04e0(a1, v21);
                    if ((v6 & v22) != 0) goto continue_b14;
                    v23 = *(uint32_u *)v20;
                    if (v6 == 0) {
                        v24 = local_70;
                        v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
                        local_70 = v25;
                        v26 = (float)(int32_t)((uint32_t)v25 & 0x7fffff) * 1.1920929e-7f;
                        v27 = v26;
                        if (v22 == 0) {
                            if (!(*(float_u *)(g_14a1e83f8 + ((uint64_t)(v23 == 0) << 3)) > v26)) goto continue_b14;
                            sub_1404579f0(a1, v21, 0, -1.0f);
                            xmm4 = __clobbered_xmm4;
                            goto continue_b14;
                        }
                        v28 = *(float_u *)(g_14a1e83fc + ((uint64_t)(v23 == 0) << 3));
                    } else {
                        if (v22 == 0) {
                            if (v23 == 0) goto continue_b14;
                            v29 = local_70;
                            v30 = *(float_u *)&g_14a1e83e8;
                            v31 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                            local_70 = v31;
                            if (!(v30 > (float)(int32_t)((uint32_t)v31 & 0x7fffff) * 1.1920929e-7f)) goto continue_b14;
                            sub_1404579f0(a1, v21, 0, -1.0f);
                            xmm4 = __clobbered_xmm4;
                            goto continue_b14;
                        }
                        v32 = local_70;
                        v33 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
                        local_70 = v33;
                        v28 = *(float_u *)(g_14a1e83ec + ((uint64_t)(v23 == 0) << 3));
                        v27 = (float)(int32_t)((uint32_t)v33 & 0x7fffff) * 1.1920929e-7f;
                    }
                    if (v28 > v27) {
                        sub_1419b85a0(a1, v21, -1.0f);
                        xmm4 = __clobbered_xmm4;
                    }
                continue_b14:
                    v19 = v19 + 1;
                    if (v19 >= v7->f0xc4_32) break;
                    v18 = v18 + 160;
                }
            }
        }
        a1->f0x550_8 = (uint8_t)sub_14507cd10(a1);
    }
    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
}

int8_t sub_141ba4820(void)
{
    uint8_t v1;

    v1 = 1;
    if (!(*(float_u *)&g_14ab46204 > 0.1f)) {
        if (!(*(float_u *)&g_14ab46208 > 0.1f)) {
            v1 = *(float_u *)&g_14ab46354 > 0.1f;
        }
    }
    return v1;
}
