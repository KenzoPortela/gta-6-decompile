#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b3d570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"
#include "americas/src/sub_story/game/renderer/renderer_141f71080.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/scene/scene_145855980.h"

void sub_141b3d570(struct s_141b3d570_0 *a1)
{
    if (a1->f0x1121_8 == 1) {
        sub_141b3d580(a1); return;
    }
    return;
}

void sub_141b3d580(struct s_141b3d580_0 *a1)
{
    uint32_t v1;
    struct s_141b3d580_32 *v2;
    uint64_t v3;
    struct s_141b3d580_33 *v4;
    struct s_141b3d580_34 *v5;
    uint8_t v6;
    uint8_t local_38[16];
    uint32_t local_1c;

    v1 = a1->f0x1f5c_32;
    v2 = (struct s_141b3d580_32 *)a1->f0x10_64;
    if (v2 != NULL && v2->f0x30_8 == 2) {
        if ((uint8_t)sub_145855980(v2, a1) != 0) {
            return;
        }
    }
    if (v1 + 2 > 2) {
        v3 = v1;
    } else {
        v4 = (struct s_141b3d580_33 *)a1->f0x8_64;
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v5 = (struct s_141b3d580_34 *)v4->f0x20_64;
            if (v5 == NULL) {
                v3 = v1;
            } else {
                sub_141b3d770(local_38, v5->f0x68_32);
                v3 = *(uint32_u *)local_38;
            }
        }
    }
    v6 = 1;
    if ((uint32_t)(v3 + 2) <= 2 && a1->f0x1110_8 == 1) {
        if (a1->f0x1108_f32 > 0.0f) {
            *(uint128_t *)local_38 = 0;
            if ((uint8_t)sub_145171e80(sub_144ddb100(0), 0x6645fc59, local_38) == 0) {
                v6 = 1;
            } else {
                sub_145171d80(local_38, &local_1c);
                v3 = local_1c;
                v6 = (uint8_t)sub_144e6bf20();
            }
        }
    }
    if ((uint32_t)(v3 + 2) <= 2) {
        sub_141b3d6b0(local_38, a1->f0x0_32);
        v3 = *(uint32_u *)local_38;
    }
    if ((uint32_t)(v3 + 2) < 3) {
        return;
    }
    sub_141b3d800(sub_144dd3550(sub_144ddb100(0), (uint32_t)v3, 89), a1, v6); return;
}

void sub_141b3d6b0(void *a1, int32_t a2)
{
    struct s_1451e3ff0_1 *v1;
    uint64_t v2, v4, v5;
    int32_t v3;
    uint32_t v6, v7;

    if (a2 > 67) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    v1 = *(ptr_u *)&g_147591660;
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    v2 = sub_141b3d750((uint32_t)a2);
    v3 = (uint32_t)sub_145352f90(v1);
    if (v3 < 1) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    v4 = 0;
    v5 = (uint32_t)(v3 - 1);
    do {
        v6 = (uint32_t)(v4 + v5) >> 1;
        v7 = (uint32_t)sub_145352f70(v1, v6);
        if (v7 < (uint32_t)v2) {
            v4 = v6 + 1;
        } else {
            if (v7 <= (uint32_t)v2) {
                sub_1451e3fc0(a1, v1, v6);
                if (*(uint32_u *)a1 + 2 < 3) break;
                return;
            }
            v5 = v6 - 1;
        }
    } while ((int32_t)v4 <= (int32_t)v5);
    *(uint32_u *)a1 = 0xffffffff;
    return;
}

int32_t sub_141b3d750(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 + 1;
    if (v1 > 68) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1461fc9d0 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_141b3d770(void *a1, uint32_t a2)
{
    struct s_1451e3ff0_1 *v1;
    int32_t v2;
    uint64_t v3, v4;
    uint32_t v5, v6;

    v1 = *(ptr_u *)&g_147591668;
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    v2 = (uint32_t)sub_145352f90(v1);
    if (v2 < 1) {
        *(uint32_u *)a1 = 0xffffffff;
        return;
    }
    v3 = 0;
    v4 = (uint32_t)(v2 - 1);
    do {
        v5 = (uint32_t)(v3 + v4) >> 1;
        v6 = (uint32_t)sub_145352f70(v1, v5);
        if (v6 < a2) {
            v3 = v5 + 1;
        } else {
            if (v6 <= a2) {
                sub_1451e3fc0(a1, v1, v5);
                if (*(uint32_u *)a1 + 2 > 2) {
                    return;
                }
                *(uint32_u *)a1 = 0xffffffff;
                return;
            }
            v4 = v5 - 1;
        }
    } while ((int32_t)v3 <= (int32_t)v4);
    *(uint32_u *)a1 = 0xffffffff;
    return;
}

void sub_141b3d800(struct s_141b3d800_0 *a1, struct s_141b3d800_1 *a2, uint8_t a3)
{
    struct s_144dd3550_0 *v1;
    struct s_141b3d800_32 *v2;
    uint32_t v3;
    struct s_1452e2b10_0 *v4;
    uint8_t local_288[544];
    uint8_t local_68[56];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(a1->f0x40_32, local_288);
    v2 = (struct s_141b3d800_32 *)sub_144dd3550(v1, *(uint32_u *)local_288, 195);
    if (v2 != NULL && v2->f0xc_16 != 0) {
        *(uint64_u *)local_288 = 16;
        *(uint128_t *)&local_288[528] = 0;
        *(uint128_u *)&local_68[8] = 0;
        *(uint64_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[32] = 0xffffffff;
        *(uint8_t *)&local_68[40] = 1;
        *(uint32_u *)&local_68[44] = 0xfffcffff;
        *(uint64_u *)&local_68[48] = 0;
        sub_1450bc1b0(local_68, a2->f0x8_64);
        *(uint32_u *)&local_68[44] = a2->f0x1f58_32;
        *(ptr_u *)&local_288[528] = a1;
        *(ptr_u *)&local_288[536] = v2;
        *(uint128_t *)&local_68[16] = *(uint128_t *)((void *)a2 + 96);
        *(uint8_t *)&local_68[36] = (a2->f0x1108_f32 > 0.0f) & a2->f0x1110_8;
        v3 = a2->f0x0_32;
        *(uint8_t *)&local_68[37] = (v3 == 12) | a2->f0x112c_8;
        *(ptr_u *)&local_68[48] = a2;
        *(uint8_t *)&local_68[38] = a2->f0x112a_8;
        *(uint8_t *)&local_68[39] = (uint8_t)sub_141b3d950(a2);
        *(uint32_u *)&local_68[32] = v3;
        *(uint8_t *)&local_68[40] = a3;
        sub_141b3d980(local_288);
        v4 = *(ptr_u *)&local_68[8];
        if (v4 != NULL) {
            sub_1452e2b10(v4, *(uint16_u *)local_68);
        }
    }
    return;
}

int8_t sub_141b3d950(struct s_141b3d950_0 *a1)
{
    struct s_141b3d950_32 *v1;
    uint8_t v2;

    v1 = (struct s_141b3d950_32 *)sub_1452f7180(a1->f0x1a44_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_32 == 0x45eae10d;
    }
    return v2;
}

void sub_141b3d980(struct s_141b3d980_0 *a1)
{
    uint32_t v1, v2, v4, v6, v11, v14, v20, v22, v24;
    bool v3, v21, v26, v30;
    void *v5, *v8, *v10, *v17;
    uint64_t v7, v12, v13, v15, v19;
    struct s_1450caf90_0 *v9, *v16;
    struct s_1452e2b10_0 *v18;
    int64_t v23, v25, v27, v28, v29;
    uint8_t local_2a8[8];
    uint8_t local_298[530];
    uint8_t local_80[60];

    if (a1->f0x218_64 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147591680;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147591680, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint32_u *)&g_14aac1aa4 == *(uint32_u *)&g_14aac1aa0) {
                sub_140465670(&g_147591680);
                return;
            }
            *(uint64_u *)local_2a8 = 16;
            v4 = *(uint32_u *)&g_14aa31a7c;
            v5 = (void *)a1 + 16;
            v6 = a1->f0x4_32;
            if (v6 != 0) {
                v7 = (uint64_t)v6 << 5;
                if (v6 >= 17) {
                    *(uint32_u *)local_2a8 = v6;
                }
                memcpy(local_298, v5, v7);
                *(uint32_u *)&local_2a8[4] = v6;
            }
            v8 = (void *)a1 + 528;
            *(uint128_t *)&local_298[512] = *(uint128_t *)v8;
            v9 = (struct s_1450caf90_0 *)a1->f0x228_64;
            *(ptr_u *)local_80 = v9;
            if (v9 != NULL) {
                *(uint16_u *)&local_298[528] = (uint16_t)sub_1450caf90(v9, local_80);
            }
            *(uint64_u *)&local_80[40] = a1->f0x250_64;
            v10 = (void *)a1 + 560;
            *(v256_u *)&local_80[8] = *(v256_u *)v10;
            *(uint32_u *)&local_80[56] = v4;
            if (sub_141f71080(local_2a8) == 0) {
                v11 = *(uint32_u *)&g_14aac1aa4;
                v12 = (uint64_t)v11 * 608;
                *(uint32_u *)&g_14aac1aa4 = v11 + 1;
                v13 = v12 + (uint64_t)g_14aac1ab0;
                *(uint64_u *)v13 = 16;
                v14 = a1->f0x4_32;
                if (v14 != 0) {
                    v15 = (uint64_t)v14 << 5;
                    if (v14 >= 17) {
                        *(uint32_u *)v13 = v14;
                    }
                    memcpy((void *)&g_14aac1ac0 + v12, v5, v15);
                    *(uint32_u *)(g_14aac1ab4 + v12) = v14;
                }
                *(uint128_t *)(g_14aac1cc0 + v12) = *(uint128_t *)v8;
                v16 = (struct s_1450caf90_0 *)a1->f0x228_64;
                v17 = (void *)g_14aac1cd8 + v12;
                *(ptr_u *)v17 = v16;
                if (v16 != NULL) {
                    *(uint16_u *)(g_14aac1cd0 + v12) = (uint16_t)sub_1450caf90(v16, v17);
                }
                *(uint64_u *)(g_14aac1d00 + v12) = a1->f0x250_64;
                *(v256_u *)(g_14aac1ce0 + v12) = *(v256_u *)v10;
            }
            v18 = *(ptr_u *)local_80;
            if (v18 != NULL) {
                sub_1452e2b10(v18, *(uint16_u *)&local_298[528]);
            }
            sub_140465670(&g_147591680);
            return;
        }
        v19 = v1;
        v20 = atomic_cas32((uint64_t)&g_147591680, v1, v1 + 0x10000);
        v21 = v1 == v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)*(uint64_u *)&g_147591690 >> 7) & 0xffffff;
        if (v22 != 0) {
            v23 = *(uint64_u *)&g_147591690;
            v24 = v22;
            for (;;) {
                if (v23 < 4294967296) {
                    pause();
                    v23 = *(uint64_u *)&g_147591690;
                } else {
                    v25 = atomic_cas64((uint64_t)&g_147591690, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                    v26 = v23 == v25;
                    v27 = v26 ? v23 : v25;
                    if (v23 == v27) goto L_b18;
                    v23 = v27;
                }
                if (v24 == 1) break;
                v24 = v24 - 1;
            }
        }
        v28 = *(uint64_u *)&g_147591690;
        do {
            *(uint64_u *)local_2a8 = v28;
            for (; v28 <= 4294967295; v28 = *(uint64_u *)local_2a8) {
                if ((uint8_t)sub_140006180(&g_147591690, 1, local_2a8) != 0) goto L_b18;
            }
            v29 = atomic_cas64((uint64_t)&g_147591690, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
            v30 = v28 == v29;
            v28 = v30 ? v28 : v29;
        } while (*(uint64_u *)local_2a8 != (uint64_t)v28);
    L_b18:
        v1 = v19;
    }
}
