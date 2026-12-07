#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141985040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/system/system_140457040.h"
#include "americas/src/sub_story/game/renderer/renderer_140466780.h"
#include "americas/src/sub_story/game/stats/stats_140466a70.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/scene/scene_14095c500.h"
#include "americas/src/sub_story/game/camera/camera_140b947a0.h"
#include "americas/src/sub_story/game/stats/stats_140f9a040.h"
#include "americas/src/sub_story/game/task/ai_14173ee40.h"
#include "americas/src/sub_story/game/task/ai_141f6c570.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1463257b0::vf1(struct s_141985040_1 *a2)
{
    struct s_141985040_32 *v1;
    uint64_t v2, v12, v13, v15, v16, v24, v25, v27, v29;
    struct s_1450a0e20_0 *v3;
    uint8_t v4;
    void *v5, *v7, *v9, *v17, *v26, *v31;
    uint128_t v6, v8, v18, v19;
    uint32_t v10, v11, v20, v32, v34;
    int32_t v14, v22, v30;
    struct s_14173ee40_0 *v21;
    struct s_141985040_33 *v23;
    struct s_14004d4a0_0 *v28;
    struct s_141985040_35 *v33;
    uint8_t local_21d8[40];
    uint8_t local_21a6;
    uint8_t local_21a5[5];
    uint32_t local_21a0;
    uint8_t local_219c[12];
    uint32_t local_2190;
    uint8_t local_218c[28];
    uint8_t local_216c[4];
    uint8_t local_2168[32];
    uint128_t local_2148;
    uint128_t local_2138;
    uint128_t local_2128;
    uint128_t local_2118;
    uint128_t local_2108;
    uint128_t local_20f8;
    uint128_t local_20e8;
    uint128_t local_20d8;
    uint128_t local_20c8;
    uint128_t local_20b8;
    uint128_t local_20a8;
    uint128_t local_2098;
    uint128_t local_2088;
    uint8_t local_2078[16];
    uint8_t local_2068[8196];

    __chkstk();
    v1 = (struct s_141985040_32 *)sub_140655950(a2->f0x38_32);
    if (v1 == NULL) {
        v2 = sub_140466780(((struct s_140466780_0 *)(a2)));
        return v2;
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        local_2088 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_2088, local_2168);
        v5 = ((char *)((void *)v1)) + 144;
        v6 = *(uint128_t *)v5;
        v7 = ((char *)((void *)v1)) + 160;
        v8 = *(uint128_t *)local_2168;
        local_20a8 = *(uint128_t *)v7;
        local_2098 = v6;
        local_20b8 = v8;
        local_20c8 = v8;
        if ((uint8_t)sub_144ea88c0(&local_2098, &local_20a8, &local_20b8, &local_20c8) != 0) {
            local_20d8 = *(uint128_t *)local_2168;
            v9 = (void *)v1->f0x18_64;
            if (v9 == NULL) {
                v4 = 0;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 8))(v9, &local_20d8, &local_20b8, &local_20c8)   == 0) {
                v4 = 0;
            } else {
                if ((uint8_t)sub_141985510() != 0) {
                    *(uint32_u *)local_2068 = 0xc26052a2;
                    v10 = this->f0x28_32;
                    if (v10 != 0) {
                        v11 = v10;
                    } else {
                        v11 = a2->f0x4_32;
                    }
                    *(uint8_t *)&local_21d8[32] = 0;
                    v12 = (uint64_t)&local_21a0;
                    v13 = (uint64_t)local_2068;
                    goto L_b29;
                }
                *(uint32_u *)&local_2068[8192] = 0;
                if ((uint8_t)sub_141985590(v3, ((struct s_140f9a040_0 *)(local_2068))) != 0) {
                    v14 = *(uint32_u *)&local_2068[8192];
                    if (v14 != 0) {
                        v15 = (int64_t)v14 << 3;
                        v16 = 0;
                        do {
                            local_20f8 = *(uint128_t *)(*(uint64_u *)(local_21d8 + v16 + 368) + 112);
                            sub_144dc3790(&local_20f8, &local_20e8);
                            v17 = (void *)v1->f0x18_64;
                            if (v17 == NULL) goto continue_b43;
                            v18 = *(uint128_t *)v5;
                            v19 = local_20e8;
                            local_2118 = *(uint128_t *)v7;
                            local_2108 = v18;
                            local_2128 = v19;
                            local_2138 = v19;
                            if ((uint8_t)sub_144ea88c0(&local_2108, &local_2118, &local_2128, &local_2138) == 0) goto continue_b43;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 8))(v17, &local_20e8, &local_2128, &local_2138)   == 0) goto continue_b43;
                            local_21a0 = 0xc26052a2;
                            v20 = this->f0x28_32;
                            if (v20 != 0) {
                                v11 = v20;
                            } else {
                                v11 = a2->f0x4_32;
                            }
                            *(uint8_t *)&local_21d8[32] = 0;
                            v12 = (uint64_t)local_218c;
                            v13 = (uint64_t)&local_21a0;
                            goto L_b29;
                        continue_b43:
                            v16 = v16 + 8;
                        } while (v15 != v16);
                    }
                }
                v4 = (uint8_t)sub_1450a0e20(v3, 0);
                sub_1450a0e20(v3, 0);
            }
        } else {
            v4 = 0;
        }
    }
    if (v4 == 0 && *(uint32_u *)&g_14875f7cc + *(uint32_u *)&g_14875f7d0 + *(uint32_u *)&g_14875f828 < this->f0x2c_32) {
        v2 = sub_140466780(((struct s_140466780_0 *)(a2)));
        return v2;
    }
    v21 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    *(ptr_u *)&local_219c[4] = this;
    local_21a0 = 528;
    *(uint32_u *)local_218c = 16;
    *(v256_u *)local_2168 = *(v256_u *)(((char *)((void *)v1)) + 144);
    v22 = (uint32_t)sub_14173ee40(v21, local_2168, local_2068, 1024, ((uint64_t)(&local_21a0)), ((uint64_t)(local_218c)));
    if (v22 < 1) {
        v2 = sub_140466780(((struct s_140466780_0 *)(a2)));
        return v2;
    }
    v23 = ((struct s_14001c6c0_32 *)(*(ptr_u *)&local_219c[4]));
    *(uint32_u *)&local_21a5[1] = 0;
    *(uint64_u *)&local_218c[12] = (uint32_t)v22;
    *(uint64_u *)&local_218c[4] = f32_to_i64_trunc(f32_round_ceil((float)v22 * v23->f0x30_f32));
    *(uint64_u *)&local_218c[20] = 0xe3b102ab;
    v24 = 0;
    do {
        v25 = *(uint64_u *)(*(uint64_u *)(local_21d8 + (v24 << 3) + 368) - 32) & 0xfffffffffffffff0;
        if (v25 == 0) goto continue_b19;
        v26 = (void *)(v25 + 156);
        v27 = sub_144e6ea40(*(uint32_u *)v26);
        if (v27 == 0) goto continue_b19;
        v28 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v27)));
        v29 = *(uint64_u *)&local_218c[20];
        *(uint32_u *)local_219c = 0;
        sub_140140130(v28, v29, local_219c);
        *(uint32_u *)local_2168 = 0;
        sub_14027f120(v28, 0xe582010e, local_2168);
        *(uint8_t *)local_21a5 = 0;
        sub_14004d4a0(v28, 0x5b5deaed, local_21a5);
        local_21a6 = 0;
        sub_14004d4a0(v28, 0x8b377db9, &local_21a6);
        if (*(uint8_t *)local_21a5 == 0) {
            if (!(*(float_u *)local_2168 > 0.9f)) {
                v30 = *(uint32_u *)local_219c;
                if (v30 > 1467455270) {
                    if (v30 != 2052267057) {
                        if (v30 == 1467455271) goto L_1419852dd;
                        goto continue_b19;
                    }
                } else if (v30 != 234256247) {
                    if (v30 != 746977844) goto continue_b19;
                    goto L_1419852dd;
                }
                if ((uint8_t)sub_14501ce60(*(uint32_u *)v26) == 0) goto continue_b19;
            }
        }
    L_1419852dd:
        local_2148 = *(uint128_t *)(v25 + 112);
        sub_144dc3790(&local_2148, local_2078);
        v31 = (void *)v1->f0x18_64;
        if (v31 == NULL) goto continue_b19;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v31, 8))(v31, local_2078)   == 0) goto continue_b19;
        v32 = *(uint32_u *)&local_21a5[1] + 1;
        *(uint32_u *)&local_21a5[1] = v32;
        if ((v32 < *(uint32_u *)&local_218c[4] || *(uint32_u *)&local_21a5[1] < *(uint32_u *)(*(uint64_u *)&local_219c[4] + 44)) && local_21a6 != 1) goto continue_b19;
        v33 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)&local_219c[4]));
        local_2190 = 0xc26052a2;
        v34 = v33->f0x28_32;
        if (v34 == 0) {
            v11 = a2->f0x4_32;
        } else {
            v11 = v34;
        }
        *(uint8_t *)&local_21d8[32] = 0;
        v12 = (uint64_t)local_216c;
        v13 = (uint64_t)&local_2190;
        goto L_b29;
    continue_b19:
        v24 = v24 + 1;
    } while (*(uint64_u *)&local_218c[12] != v24);
    v2 = sub_140466780(((struct s_140466780_0 *)(a2)));
    return v2;
L_b29:
    *(uint32_u *)v12 = v11;
    v2 = sub_140466a70(((struct s_140466780_0 *)(a2)), ((void *)(v12)), ((void *)(v13)), 0, *(uint64_u *)&local_21d8[32]);
    return v2;
}

int8_t sub_141985510(void)
{
    struct s_141985510_32 *v1;
    struct s_141985510_33 *v2;
    struct s_141985510_34 *v3;
    uint8_t v4;
    struct s_141985510_35 *v5;
    struct s_141985510_36 *v6;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141985510_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141985510_34 *)v2->f0x898_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0xfa_8;
    if (v4 > 6) {
        return 0;
    }
    if (!(((uint32_t)98 >> ((uint32_t)v4 & 0x1f)) & 1)) {
        return 0;
    }
    v5 = (struct s_141985510_35 *)sub_144fe39f0(v3->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_141985510_36 *)((uint64_t (*)(FD_ANYARGS))sub_144eb7510)(v5->f0x78_64, 551, 98);
        if (v6 != NULL) {
            return v6->f0x300_8;
        }
    }
    return 0;
}

int32_t sub_141985590(void *a1, struct s_141f6c570_1 *a2)
{
    uint32_t v1, v2, v6, v8, v10, v12;
    bool v3, v9, v14, v18;
    void *v4;
    uint64_t v5, v7;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14751ad38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)sub_142367fd0(a1);
            if (v4 == NULL) {
                v5 = (uint64_t)v4;
            } else {
                v5 = sub_141f6c570(((struct s_1423668a0_0 *)(((char *)(v4)) + 8)), a2);
            }
            v6 = ((uint64_t)&g_14751ad40 & 0xffffffffffffff00) | ((v4 != NULL) & (uint8_t)v5);
            sub_140323580(((struct s_14002cd70_36 *)(&g_14751ad38)));
            return v6;
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&g_14751ad38, v1, v1 + 256);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_14751ad40 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = *(uint64_u *)&g_14751ad40;
            v12 = v10;
            for (;;) {
                if (v11 < 4294967296) {
                    pause();
                    v11 = *(uint64_u *)&g_14751ad40;
                } else {
                    v13 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = *(uint64_u *)&g_14751ad40;
        do {
            local_40 = v16;
            for (; v16 <= 4294967295; v16 = local_40) {
                if ((uint8_t)sub_140006180(&g_14751ad40, 1, &local_40) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&g_14751ad40, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_40 != (uint64_t)v16);
    L_b17:
        v1 = v7;
    }
}
