#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4bf80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2e40.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/streaming/streaming_14194d380.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/network/network_141a4c6c0.h"
#include "americas/src/sub_story/game/network/network_141a4c750.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeeb20.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee30b0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141a4bf80(struct s_141a4bf80_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        sub_141a4bfb0(v1, (void *)a1 + 6332);
    }
    a1->f0x18bc_8 = 0;
    return;
}

uint64_t sub_141a4bfb0(struct s_141a4bfb0_0 *a1, void *a2)
{
    uint32_t v1, v6, v7, v11, v23;
    struct s_141a4bfb0_33 *v2;
    uint64_t v3, v4, v13, v15, v21, v28, v30, v34, v40, v42, v43, v44, v48, v49;
    struct s_141a4bfb0_34 *v5;
    void *v8, *v12, *v19, *v20, *v22, *v27, *v29, *v33, *v35, *v38, *v39, *v46, *v47;
    struct s_141a4bfb0_43 *v9;
    struct s_141a4c750_2 *v10;
    uint8_t v14, v41;
    struct s_141a4bfb0_39 *v16;
    struct s_141a4bfb0_35 *v17, *v25, *v31, *v36;
    struct s_141a4bfb0_40 *v18;
    struct s_1454164a0_2 *v24;
    struct s_141a4bfb0_45 *v26;
    struct s_141a4bfb0_44 *v32;
    struct s_141a4bfb0_36 *v37;
    struct s_141a4bfb0_37 *v45;
    uint64_t local_348;
    uint32_t local_340;
    uint32_t local_33c;
    uint128_t local_338;
    uint32_t local_31c;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[16];
    uint8_t local_2d8[31];
    uint8_t local_2b9[89];
    uint8_t local_238[31];
    uint8_t local_219[89];
    uint8_t local_198[31];
    uint8_t local_179[89];
    uint8_t local_f8[31];
    uint8_t local_d9[89];

    v1 = a1->f0x9c_32;
    local_348 = (uint64_t)a2;
    v2 = (struct s_141a4bfb0_33 *)sub_141a4c6c0(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141a4bfb0_33 *)sub_1404dd470(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_141a4c650(v1);
    v4 = sub_141a4c5d0(v2);
    v5 = (struct s_141a4bfb0_34 *)sub_144ef6280(a1->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = v5->f0x13c_32;
        local_33c = v7;
        if (v7 != 0) {
            v8 = (void *)v2 + 400;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                local_340 = 0xffffffff;
                if (v9->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                local_340 = 0xffffffff;
            }
            local_31c = 1;
            v10 = (struct s_141a4c750_2 *)sub_141aeeb20(v8, &local_33c, &local_31c, &local_340);
            if (__builtin_expect(!!(v10 == NULL), 1)) {
                v6 = v7;
            } else {
                v11 = v5->f0x140_32;
                v12 = (void *)local_348;
                local_2f8 = 0;
                v13 = sub_141a4c750(a1, v2, v10, v12, &local_2f8, v11, 1);
                v14 = ((uint8_t)v13 ^ 1) | (uint8_t)v3;
                v15 = (v13 & 0xffffffffffffff00) | v14;
                if (v14 != 1) {
                    return v15;
                }
                v6 = v7;
            }
        } else {
            v6 = 0;
        }
    }
    if ((uint8_t)sub_141a4c5e0(a1->f0x9c_32) == 0) {
        v16 = (struct s_141a4bfb0_39 *)sub_14194d380((void *)v2 + 400);
        if (__builtin_expect(!!(v16->f0x0_64 != 0), 0)) {
            if (v16->f0x8_64 != 0) {
                v17 = (struct s_141a4bfb0_35 *)v2->f0x10_64;
                v18 = (struct s_141a4bfb0_40 *)sub_140dfa9a0(v17->f0x60_32, v17->f0x68_64, v16);
                if (v18 != NULL) {
                    v19 = (void *)v18->f0x38_64;
                    v20 = (void *)(v19 != NULL ? (uint64_t)v19 + 8 : (uint64_t)&g_14671a1d0);
                    if (*(uint32_u *)v20 != v6) {
                        if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
                            v21 = VCALL(v2, 1)(v2, v20);
                            if ((uint8_t)sub_1404e2e40(v18, (uint32_t)v21) != 0) goto L_b6;
                        }
                        v22 = (void *)local_348;
                        local_308 = 0;
                        sub_141a4c750(a1, v2, v18, v22, &local_308, 0, 1);
                    }
                }
            }
        }
    } else {
        v23 = v2->f0x3ec_32;
        if (__builtin_expect(!!(v23 != 0), 0)) {
            v24 = (struct s_1454164a0_2 *)((uint64_t)v23 * 24 + v2->f0x3f0_64);
            if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
                if ((uint8_t)v3 == 0) {
                    for (;;) {
                        v25 = (struct s_141a4bfb0_35 *)v2->f0x10_64;
                        v24 = (void *)v24 - 24;
                        v26 = (struct s_141a4bfb0_45 *)sub_140dfa9a0(v25->f0x60_32, v25->f0x68_64, v24);
                        if (v26 != NULL) {
                            v27 = (void *)v26->f0x38_64;
                            if (*(uint32_u *)(v27 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v27 + 8) != v6) {
                                v28 = VCALL(v2, 1)(v2);
                                if ((uint8_t)sub_1404e2e40(v26, (uint32_t)v28) == 0) {
                                    v29 = (void *)local_348;
                                    local_338 = 0;
                                    v30 = sub_141a4c750(a1, v2, v26, v29, &local_338, 0, 1);
                                    if ((uint8_t)v30 != 0) {
                                        return v30;
                                    }
                                }
                            }
                        }
                        if ((uint64_t)v24 == v2->f0x3f0_64) break;
                    }
                } else {
                    for (;;) {
                        v31 = (struct s_141a4bfb0_35 *)v2->f0x10_64;
                        v24 = (void *)v24 - 24;
                        v32 = (struct s_141a4bfb0_44 *)sub_140dfa9a0(v31->f0x60_32, v31->f0x68_64, v24);
                        if (v32 != NULL) {
                            v33 = (void *)v32->f0x38_64;
                            if (*(uint32_u *)(v33 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v33 + 8) != v6) {
                                v34 = VCALL(v2, 1)(v2);
                                if ((uint8_t)sub_1404e2e40(v32, (uint32_t)v34) == 0) {
                                    v35 = (void *)local_348;
                                    local_338 = 0;
                                    sub_141a4c750(a1, v2, v32, v35, &local_338, 0, 1);
                                }
                            }
                        }
                        if ((uint64_t)v24 == v2->f0x3f0_64) break;
                    }
                }
            } else {
                for (;;) {
                    v36 = (struct s_141a4bfb0_35 *)v2->f0x10_64;
                    v24 = (void *)v24 - 24;
                    v37 = (struct s_141a4bfb0_36 *)sub_140dfa9a0(v36->f0x60_32, v36->f0x68_64, v24);
                    if (v37 != NULL) {
                        v38 = (void *)v37->f0x38_64;
                        if (*(uint32_u *)(v38 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v38 + 8) != v6) {
                            v39 = (void *)local_348;
                            local_338 = 0;
                            v40 = sub_141a4c750(a1, v2, v37, v39, &local_338, 0, 1);
                            v41 = ((uint8_t)v40 ^ 1) | (uint8_t)v3;
                            if (v41 != 1) {
                                return (v40 & 0xffffffffffffff00) | v41;
                            }
                        }
                    }
                    if ((uint64_t)v24 == v2->f0x3f0_64) break;
                }
            }
        }
    }
L_b6:
    if ((uint8_t)v3 == 0) {
        v42 = sub_141a4c5f0(a1->f0x9c_32);
        if ((uint8_t)v42 == 0) {
            return v42;
        }
    }
    sub_1419e0ef0(local_2e8);
    sub_144f97310(local_2d8, v2, local_2e8, 0);
    sub_1400fb230(local_2d8, local_238);
    v43 = *(uint64_u *)&local_2b9[81];
    if (v43 != 0) {
        ((fn_t)v43)((uint64_t)local_2b9 & 0xfffffffffffffff0);
    }
    if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        sub_142ee30b0(local_238, local_f8, (uint32_t)-(int32_t)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) | 1);
        v44 = *(uint64_u *)&local_d9[81];
        if (v44 != 0) {
            ((fn_t)v44)((uint64_t)local_d9 & 0xfffffffffffffff0);
        }
    }
    sub_1400fb180(local_238, local_2d8);
    sub_1400fb0d0(local_238, local_198);
    for (;;) {
        if ((uint8_t)sub_144f97150(local_2d8, local_198) == 0) break;
        v45 = (struct s_141a4bfb0_37 *)sub_144f97140(local_2d8);
        v46 = (void *)v45->f0x38_64;
        if (*(uint32_u *)(v46 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v46 + 8) != v6) {
            v47 = (void *)local_348;
            local_318 = 0;
            if ((((uint8_t)sub_141a4c750(a1, v2, v45, v47, &local_318, 0, 1) ^ 1) | (uint8_t)v3) != 1) break;
        }
        sub_144f97160(local_2d8);
    }
    v48 = *(uint64_u *)&local_179[81];
    if (v48 != 0) {
        ((fn_t)v48)((uint64_t)local_179 & 0xfffffffffffffff0);
    }
    v49 = *(uint64_u *)&local_2b9[81];
    if (v49 != 0) {
        ((fn_t)v49)((uint64_t)local_2b9 & 0xfffffffffffffff0);
    }
    v2 = *(ptr_u *)&local_219[81];
    if (v2 != NULL) {
        v2 = (struct s_141a4bfb0_33 *)((fn_t)v2)((uint64_t)local_219 & 0xfffffffffffffff0);
    }
    return (uint64_t)v2;
}

int8_t sub_141a4c5d0(struct s_144fd5ee0_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144fd5ee0(a1) ^ 1;
    return v1;
}

int8_t sub_141a4c5e0(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144e238f0(a1) ^ 1;
    return v1;
}

int8_t sub_141a4c5f0(uint32_t a1)
{
    struct s_141a4c5f0_32 *v1;

    if ((uint8_t)sub_144e238f0(a1) == 0) {
        v1 = (struct s_141a4c5f0_32 *)sub_141a4c620(a1);
        if (v1 != NULL) {
            return v1->f0x20_8;
        }
    }
    return 0;
}

void *sub_141a4c620(uint32_t a1)
{
    struct s_141a4c620_32 *v1;
    void *v2;

    v1 = (struct s_141a4c620_32 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)(v1->f0x20_64 + 3288);
    }
    return v2;
}

int32_t sub_141a4c650(uint32_t a1)
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    v1 = sub_144ef6280(a1);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    if ((*(uint8_t *)(v1 + 72) & 0x40) != 0 || (*(uint8_t *)(v1 + 212) & 0x40) != 0) {
        v2 = sub_144e3fa30(a1);
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
    }
    if ((*(uint8_t *)(v1 + 113) & 4) != 0 || (*(uint8_t *)(v1 + 253) & 4) != 0) {
        v4 = sub_144db7b40(a1);
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) {
            return v3;
        }
    }
    return 0;
}
