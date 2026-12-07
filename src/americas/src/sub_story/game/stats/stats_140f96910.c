#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/task/ai_141733170.h"
#include "americas/src/sub_story/game/script/script_1429e21c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f11d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/network/network_1452c9e50.h"

void sub_140f96910(struct class_1462e6510 *a1, struct s_140f96910_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[32];

    local_58 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_58, &local_68);
    if ((uint8_t)sub_140f96a30(&local_68, a2) == 0) {
        if (a2->f0x4d_8 != 1) {
            return;
        }
        class_1462e6510__vf70(a1, local_38);
        v1 = v_fsub32x4(*(uint128_t *)&local_38[16], *(uint128_u *)local_38);
        v2 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)((void *)a1 + 80));
        v3 = local_68;
        v4 = (uint128_t)as_u32(as_f32((uint32_t)v1) * 0.5f);
        local_48 = v_fadd32x4(v2, v3);
        local_78 = v_fsub32x4(v3, v2);
        v5 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 64));
        local_88 = v_fadd32x4(v5, v3);
        local_98 = v_fsub32x4(v3, v5);
        if ((uint8_t)sub_140f96a30(&local_48, a2) == 0) {
            if ((uint8_t)sub_140f96a30(&local_78, a2) == 0) {
                if ((uint8_t)sub_140f96a30(&local_88, a2) == 0) {
                    if ((uint8_t)sub_140f96a30(&local_98, a2) == 0) {
                        return;
                    }
                }
            }
        }
    }
    a2->f0x4c_8 = 1;
    sub_140f96b40(a1, a2);
    a2->f0x4c_8 = 0;
    return;
}

uint64_t sub_140f96a30(void *a1, struct s_140f96a30_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    void *v5, *v7;
    struct s_140f96a30_32 *v6;
    uint128_t v8, v9;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a2->f0x30_32;
    if (v1 > 3) {
        return 0;
    }
    v2 = *(int32_u *)(g_14674fff0 + ((uint64_t)v1 << 2)) + (uint64_t)g_14674fff0;
    switch ((uint64_t)v1) {
    case 0:
        return (v2 & 0xffffffffffffff00) | 1;
    case 1:
        v3 = a2->f0x34_32;
        local_18 = *(uint128_t *)((void *)a2 + 16);
        local_28 = *(uint128_t *)a2;
        local_38 = *(uint128_t *)a1;
        v4 = sub_1429e23c0(&local_38, &local_28, &local_18, v3);
        return v4;
    case 2:
        v5 = (void *)a2->f0x20_64;
        if (v5 != NULL) {
            local_48 = *(uint128_t *)a1;
            v4 = VCALL(v5, 22)(v5, &local_48);
            return v4;
        }
        break;
    case 3:
        v6 = (struct s_140f96a30_32 *)a2->f0x28_64;
        if (v6 != NULL) {
            local_98 = *(uint128_t *)a1;
            v7 = (void *)v6->f0x18_64;
            if (v7 != NULL) {
                v8 = *(uint128_t *)((void *)v6 + 144);
                v9 = local_98;
                local_68 = *(uint128_t *)((void *)v6 + 160);
                local_58 = v8;
                local_78 = v9;
                local_88 = v9;
                if ((uint8_t)sub_144ea88c0(&local_58, &local_68, &local_78, &local_88) != 0) {
                    v4 = VCALL(v7, 8)(v7, &local_98, &local_78, &local_88);
                    return v4;
                }
            }
        }
        break;
    default:
        __unreachable();
    }
    return 0;
}

void sub_140f96b40(struct class_1462e6510 *a1, struct s_140f96bc0_1 *a2)
{
    if ((uint32_t)sub_140f96bc0(a1, a2) == 0) {
        sub_140f96b70(a1);
        sub_1409ea7e0(a1, 0); return;
    }
    return;
}

uint64_t sub_140f96b70(void *a1)
{
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a1;
    local_30 = (uint64_t)&local_28;
    *(ptr_u *)local_20 = &local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_143373f80;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_144f11d80(local_20);
}

uint64_t sub_140f96bc0(struct class_1462e6510 *a1, struct s_140f96bc0_1 *a2)
{
    uint64_t v1, v3, v8, v11, v13;
    uint32_t v2, v12;
    bool v4, v6;
    struct s_140f96bc0_34 *v5;
    uint8_t v7;
    struct s_140f96bc0_32 *v9;
    void *v10, *v16;
    struct s_140f96bc0_33 *v14;
    struct s_140f96bc0_35 *v15;
    uint8_t local_58[10];
    uint128_t local_48;

    if ((uint8_t)(a1->f0xfa_8 - 12) < 3) {
        v1 = 19;
    } else if ((a1->f0xa4_32 & 0xfffe) == 0x7ffe) {
        v1 = 21;
    } else {
        if (a2->f0x4c_8 == 0) {
            local_48 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_48, local_58);
            if ((uint8_t)sub_140f96a30(local_58, a2) == 0) {
                return 4;
            }
        }
        v2 = a1->f0x9c_32;
        v3 = sub_144f855e0(v2);
        if (a2->f0x47_8 == 0) {
            if ((uint8_t)sub_144dd0a60(v2) != 0) {
                return 14;
            }
        }
        v4 = v3 == 0;
        if (!v4) {
            if (a2->f0x48_8 == 0 && (*(uint8_t *)(v3 + 16) & 2) != 0) {
                return 15;
            }
            if (a2->f0x46_8 == 0) {
                if ((*(uint8_t *)(v3 + 480) & 0xfe) == 10) {
                    return 17;
                }
            }
        }
        if (a2->f0x4a_8 == 0) {
            v5 = (struct s_140f96bc0_34 *)sub_144eb34d0(v2);
            if (v5 != NULL) {
                if (v5->f0x104_16 != 0xffff) {
                    return 13;
                }
            }
        }
        if (a2->f0x38_8 == 0) {
            v1 = sub_140f96eb0(a1);
            if ((uint32_t)v1 != 0) {
                return v1;
            }
        }
        v6 = a2->f0x42_8 != 0;
        if (!v6 && !v4 && (a2->f0x44_8 & 1) != 0) {
            v7 = *(uint8_t *)(v3 + 480);
            if ((uint32_t)((uint64_t)v7 - 8) <= 4) goto L_b21;
            if (v7 == 3) goto L_b21;
        }
        if (!v6) {
            if (a2->f0x43_8 != 1) {
                return 12;
            }
            if ((uint8_t)sub_14506c670(a1->f0x20_64, a1->f0x9c_32) == 0) {
                return 12;
            }
        }
    L_b21:
        v8 = sub_141733480();
        v9 = (struct s_140f96bc0_32 *)sub_144eb3780(a1->f0x9c_32);
        if (((v9 == NULL) | (v8 == 0)) == 0) {
            v10 = (void *)v9 + 64;
            v11 = sub_144db6280(v9->f0x8_64);
            v12 = 0;
            for (;;) {
                if ((uint32_t)v11 == v12) break;
                v13 = sub_144db6390(v10, v12);
                if (v13 == 0) goto continue_b25;
                if (sub_144eb37f0(v10) == v13) goto continue_b25;
                if ((uint8_t)sub_1452c9e50(v8 + 32, v13) != 0) {
                    return 11;
                }
            continue_b25:
                v12 = v12 + 1;
            }
        }
        v14 = *(ptr_u *)&g_14ab56e38;
        if (v14 != NULL && (uint8_t)(a1->f0xfa_8 - 9) < 3) {
            v15 = (struct s_140f96bc0_35 *)sub_144e63d10(v14->f0x9c_32);
            if ((v15->f0xb79_8 & 8) != 0) {
                if (sub_1450021b0(v15->f0x688_64) == (uint64_t)a1) {
                    v16 = *(ptr_u *)&g_14ab760c8;
                    if (((v16 == a1) | (v16 == NULL)) != 0) {
                        return 10;
                    }
                }
            }
        }
        *(uint32_u *)local_58 = 0x1010001;
        *(uint8_t *)&local_58[4] = a2->f0x45_8 ^ 1;
        *(uint8_t *)&local_58[5] = a2->f0x49_8;
        *(uint16_u *)&local_58[6] = 0;
        *(uint8_t *)&local_58[8] = 1;
        *(uint8_t *)&local_58[9] = a2->f0x4e_8;
        v1 = (uint64_t)((uint8_t)sub_1404d4da0(a1, local_58, 1) ^ 1) * 9;
    }
    return v1;
}

uint64_t sub_140f96eb0(void *a1)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_28;
    uint8_t local_18[12];

    v1 = VCALL(a1, 67)(a1, local_18);
    v2 = *(uint32_u *)local_18;
    local_28 = *(uint64_u *)&local_18[4];
    return (uint64_t)(uint8_t)sub_144e3bf50(v2, &local_28, v1) * 5;
}
