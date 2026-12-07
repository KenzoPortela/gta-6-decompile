#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1408907d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/script/script_1404be110.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e17b0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3c00.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/physics/physics_1416d4c50.h"
#include "americas/src/sub_story/game/physics/physics_141e11da0.h"
#include "americas/src/sub_story/game/physics/physics_14211fe40.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/peds/peds_145404800.h"
#include "americas/src/sub_story/game/peds/peds_145404a00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_1456e7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_145f2bee0.h"

int8_t sub_1408907d0(void)
{
    sub_1408907e0();
    return 1;
}

void sub_1408907e0(void)
{
    uint8_t local_4048[16392];
    uint8_t local_40[48];

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            __chkstk();
            sub_144e52aa0(local_40, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_4048, 0x4000);
            sub_140890870(*(uint32_u *)&g_14aa31a7c);
            sub_144e529a0(local_40);
        }
    }
    return;
}

void sub_140890870(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_140890870_32 *v5;
    struct s_145404a00_0 *v6;
    struct s_145404a00_0 *v7;
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[32];
    uint8_t local_40[32];

    v1 = *(uint32_u *)&g_14a9f3f9c;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14a9f3fa0;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        for (;;) {
            v5 = (struct s_140890870_32 *)sub_1408973a0(*(uint32_u *)(v2 + v4), 255);
            if (v5 != NULL) {
                v5->f0x104_8 = v5->f0x104_8 | 0x40;
            }
            v4 = v4 + 4;
            if (v3 == v4) break;
        }
    }
    *(uint32_u *)&g_14a9f3f9c = 0;
    sub_1408909d0();
    sub_140890ac0();
    sub_145404800(a1);
    v6 = *(ptr_u *)&g_14a9f48e8;
    if (v6 != NULL) {
        sub_145404a00(v6, a1);
    }
    v7 = *(ptr_u *)&g_14a9f48e0;
    if (v7 != NULL) {
        sub_145404a00(v7, a1);
    }
    *(ptr_u *)local_40 = &local_88;
    *(ptr_u *)&local_40[8] = (void *)sub_145f2bee0;
    *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
    local_88 = (uint64_t)&g_14a9ecd60;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_145404d10(&g_14a9f3f08, local_40);
    *(ptr_u *)local_60 = &local_88;
    *(ptr_u *)&local_60[8] = (void *)sub_1456e7ce0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_145404d10(&g_14a9f3ee8, local_60);
    *(ptr_u *)local_80 = &local_88;
    *(ptr_u *)&local_80[8] = (void *)sub_1456e7ce0;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_145404d10(&g_14a9f3f18, local_80);
    return;
}

void sub_1408909d0(void)
{
    struct s_145404e90_0 *v1;
    struct s_145404e90_0 *v2;

    v1 = *(ptr_u *)&g_14a9f48e8;
    if (v1 != NULL) {
        sub_145404e90(v1);
    }
    v2 = *(ptr_u *)&g_14a9f48e0;
    if (v2 == NULL) {
        return;
    }
    sub_145404e90(v2);
    sub_145404fc0(*(uint64_u *)&g_14a9f48e0); return;
}

uint64_t sub_140890a10(uint64_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14aa57814;
    if (v1 != 0) {
        v2 = (void *)&g_14aa57820;
        v3 = (uint64_t)v1 * 0x3030;
        do {
            if (*(uint64_u *)v2 == a1) {
                return (uint64_t)v2;
            }
            v2 = v2 + 0x3030;
            v3 = v3 - 0x3030;
        } while (v3 != 0);
    }
    return 0;
}

int8_t sub_140890a40(void *a1)
{
    void *v1;
    struct s_140890a40_34 *v2;

    if (a1 != NULL) {
        v1 = a1 + 408;
        if (*(uint64_u *)(sub_1450c56b0(v1) + 16) != 0) {
            v2 = *(ptr_u *)(sub_1450c56b0(v1) + 16);
            return v2->f0x30_8 == 3;
        }
    }
    return 0;
}

int32_t sub_140890a80(struct s_140890a80_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144e66200(a1->f0xf0_64);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = atomic_add32((uint64_t)&g_149eddca0, 1);
        v3 = v2 + 1;
        a1->f0x134_32 = v3;
        v1 = v3;
    }
    return v1;
}

void sub_140890ac0(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v14, v16, v17, v18, v21, v22, v23, v24, v25, v28, v30, v32;
    bool v3, v12, v29, v34, v38;
    void *v5, *v10, *v15;
    uint64_t v9, v13, v19, v26, v27;
    struct s_140890ac0_32 *v20;
    uint64_t v31, v33, v35, v36, v37;
    uint64_t local_38;

    if (__builtin_expect(!!((*(uint32_u *)&g_14a9f3dbc | *(uint32_u *)&g_14a9f3dac) == 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_149e713d0;
    for (;;) {
    continue_b3:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e713d0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a9f3db8;
            v6 = v4 << 4;
            v5 = *(ptr_u *)&g_14a9f3dc0;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 400 + (v7 & 0xf) * 24;
            if (v9 != (uint64_t)(v4 & 0xfffffff) * 400) {
                v10 = v5 + (v9 + 16);
                do {
                    sub_1416d4c50(v10 + 8);
                    if (v7 == v6) {
                        v11 = v6;
                        goto continue_b34;
                    }
                    v11 = v7 + 1;
                    for (;;) {
                        v12 = v11 == v6;
                        if (v11 >= v6) {
                            if (v12) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) goto continue_b34;
                        v11 = v11 + 1;
                    }
                    v11 = v6;
                continue_b34:
                    v13 = (uint64_t)(v11 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v11 & 0xf) * 24;
                    v10 = (void *)(v13 + 16);
                    v7 = v11;
                } while (v13 != (uint64_t)(*(uint32_u *)&g_14a9f3db8 & 0xfffffff) * 400 + *(uint64_u *)&g_14a9f3dc0);
            }
            sub_141e11da0(&g_14a9f3db8);
            v14 = *(uint32_u *)&g_14a9f3da8;
            v15 = *(ptr_u *)&g_14a9f3db0;
            v16 = v14 << 4;
            if (v16 == 0) {
                v17 = 0;
            } else {
                v17 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) break;
                    v18 = v17 + 1;
                    if (v16 == v18) {
                        v17 = v16;
                        break;
                    }
                    v17 = v18;
                }
            }
            v19 = (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf) * 24;
            if (__builtin_expect(!!(v19 == (uint64_t)(v14 & 0xfffffff) * 400), 0)) {
                sub_140465670(&g_149e713d0); return;
            }
            v20 = v15 + (v19 + 16);
            v21 = v16;
            do {
                sub_14486cd60((void *)v20 + 8);
                if (__builtin_expect(!!(v20->f0xc_32 == 0), 1)) {
                    if (v17 != v21) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) break;
                            v22 = v17 + 1;
                            if (v21 == v22) {
                                v17 = v21;
                                break;
                            }
                            v17 = v22;
                        }
                    }
                    sub_14211fe40(&g_14a9f3da8, v17);
                    v15 = *(ptr_u *)&g_14a9f3db0;
                    v23 = *(uint32_u *)&g_14a9f3da8 << 4;
                    if (v17 != v23) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                v21 = v23;
                                break;
                            }
                            v24 = v17 + 1;
                            if (v23 == v24) {
                                v21 = v23;
                                v17 = v21;
                                break;
                            }
                            v17 = v24;
                        }
                    } else {
                        v21 = v17;
                    }
                } else if (v17 == v21) {
                    v21 = v17;
                } else {
                    for (;;) {
                        v25 = v17 + 1;
                        if (v25 >= v21) {
                            if (v25 == v21) break;
                            v17 = v25;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v25 >> 4) * 400 + (v25 & 0xf)))) {
                                v17 = v25;
                                goto continue_b59;
                            }
                            v17 = v25;
                        }
                    }
                    v17 = v21;
                }
            continue_b59:
                v26 = (uint64_t)(v17 >> 4) * 400 + (uint64_t)v15 + (uint64_t)(v17 & 0xf) * 24;
                v20 = (struct s_140890ac0_32 *)(v26 + 16);
            } while (v26 != (uint64_t)(*(uint32_u *)&g_14a9f3da8 & 0xfffffff) * 400 + *(uint64_u *)&g_14a9f3db0);
            sub_140465670(&g_149e713d0); return;
        }
        v27 = v1;
        v28 = atomic_cas32((uint64_t)&g_149e713d0, v1, v1 + 0x10000);
        v29 = v1 == v28;
        if (v1 != v28) {
            v1 = v29 ? v27 : (uint64_t)v28;
            continue;
        }
        v30 = ((uint32_t)*(uint64_u *)&g_149e713e0 >> 7) & 0xffffff;
        v31 = *(uint64_u *)&g_149e713e0;
        v32 = v30;
        while (v32 != 0) {
            if (__builtin_expect(!!(v31 < 4294967296), 0)) {
                pause();
                v31 = *(uint64_u *)&g_149e713e0;
            } else {
                v33 = atomic_cas64((uint64_t)&g_149e713e0, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                v34 = v31 == v33;
                v35 = v34 ? v31 : v33;
                if (v31 == v35) {
                    v1 = v27;
                    goto continue_b3;
                }
                v31 = v35;
            }
            v32 = v32 - 1;
        }
        v36 = *(uint64_u *)&g_149e713e0;
        do {
            local_38 = v36;
            for (; v36 <= 4294967295; v36 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e713e0, 1, &local_38) != 0) {
                    v1 = v27;
                    goto continue_b3;
                }
            }
            v37 = atomic_cas64((uint64_t)&g_149e713e0, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
            v38 = v36 == v37;
            v36 = v38 ? v36 : v37;
        } while (local_38 != (uint64_t)v36);
        v1 = v27;
    }
}
