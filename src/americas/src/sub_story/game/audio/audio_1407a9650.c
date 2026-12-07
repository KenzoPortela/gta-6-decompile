#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a9650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/audio/audio_140113a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140113be0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/scene/scene_1404a5f80.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/audio/audio_1407693e0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc05e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/audio/audio_145125430.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d02f0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_1452b2cb0.h"
#include "americas/src/sub_story/game/task/ai_1453600b0.h"
#include "americas/src/sub_story/game/audio/audio_1453cdb90.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/task/ai_1453db530.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1407a9650(uint64_t a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    sub_1407a9660(a1 & 0xfffffffffffffff0, a2, a3, a4); return;
}

void sub_1407a9660(struct s_1407a9660_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4)
{
    struct s_1407a9660_32 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_1407a9660_33 *v4;
    struct s_1407a9660_34 *v5;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
        sub_1407a96e0(a1->f0x9c_32, v3);
        sub_1407a9740(a1->f0x9c_32, v2); return;
    }
    v4 = (struct s_1407a9660_33 *)sub_144da6540(v1->f0x9c_32);
    if (v4 == NULL) {
        v2 = 0;
        v3 = 0;
        sub_1407a96e0(a1->f0x9c_32, v3);
        sub_1407a9740(a1->f0x9c_32, v2); return;
    }
    v5 = (struct s_1407a9660_34 *)v4->f0x10e0_64;
    if (v5 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1407a9960(v5, a1, a3, a4) != 0), 0)) {
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v2 = 0;
            sub_1407a96e0(a1->f0x9c_32, v3);
            sub_1407a9740(a1->f0x9c_32, v2); return;
        }
        v2 = (uint8_t)sub_1407a98c0(v5->f0xa0_32, a1);
        v3 = 0;
        sub_1407a96e0(a1->f0x9c_32, v3);
        sub_1407a9740(a1->f0x9c_32, v2); return;
    }
    v2 = 0;
    v3 = 0;
    sub_1407a96e0(a1->f0x9c_32, v3);
    sub_1407a9740(a1->f0x9c_32, v2); return;
}

void sub_1407a96e0(uint32_t a1, uint8_t a2)
{
    sub_1407a9710(sub_144e59150(a1), 0x8000, a2); return;
}

void sub_1407a9710(struct s_1407a9710_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a1->f0x28_16 == 0xffff) {
        return;
    }
    sub_1407a9770(*(uint64_u *)&g_14ab72e08, (void *)a1 + 40, a2, a3 != 0 ? a2 : 0); return;
}

void sub_1407a9740(uint32_t a1, uint8_t a2)
{
    sub_1407a9710(sub_144e59150(a1), 0x10000, a2); return;
}

void sub_1407a9770(struct s_1407a9770_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint16_t v1, v4;
    uint32_t v2, v6, v7, v10, v12, v14;
    bool v3, v8, v11, v16, v20;
    uint64_t v5, v9;
    uint64_t v13, v15, v17, v18, v19;
    uint8_t local_50[16];

    v1 = *(uint16_u *)a2;
    if (v1 == 0xffff) {
        return;
    }
    v2 = a1->f0x58_32;
    v3 = v2 == 0;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = v1;
        v5 = a1->f0x40_64 + v4;
        *(uint32_u *)v5 = (~(uint32_t)a3 & *(uint32_u *)v5) | (uint32_t)a4;
        sub_14268d440(a1, v3); return;
    }
    *(uint32_u *)&local_50[8] = a3;
    *(uint32_u *)&local_50[12] = a4;
    v6 = a1->f0x0_32;
    for (;;) {
        if ((v6 & 0x10000ff) == 0) {
            v7 = atomic_cas32((uint64_t)a1, v6, v6 | 0x1000000);
            v8 = v6 == v7;
            if (v6 == v7) {
                v4 = *(uint16_u *)a2;
                a3 = *(uint32_u *)&local_50[8];
                a4 = *(uint32_u *)&local_50[12];
                break;
            }
            v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
        } else {
            v9 = v6;
            v10 = atomic_cas32((uint64_t)a1, v6, v6 + 0x10000);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
            v13 = a1->f0x10_64;
            v14 = v12;
            while (v14 != 0) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = a1->f0x10_64;
                } else {
                    v15 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b18;
                    v13 = v17;
                }
                v14 = v14 - 1;
            }
            v18 = a1->f0x10_64;
            do {
                *(uint64_u *)local_50 = v18;
                for (; v18 <= 4294967295; v18 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180((void *)a1 + 16, 1, local_50) != 0) goto L_b18;
                }
                v19 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v20 = v18 == v19;
                v18 = v20 ? v18 : v19;
            } while (*(uint64_u *)local_50 != (uint64_t)v18);
        L_b18:
            v6 = v9;
        }
    }
    v5 = a1->f0x40_64 + v4;
    *(uint32_u *)v5 = (~(uint32_t)a3 & *(uint32_u *)v5) | (uint32_t)a4;
    sub_14268d440(a1, v3); return;
}

int8_t sub_1407a98c0(uint128_t a1, struct s_1407a98c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_38;

    if (a2 != NULL) {
        v1 = a2->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_1407a9930(v1) != 0), 0)) {
            if ((uint8_t)sub_1453d8230(v1) == 0) {
                local_38 = *(uint128_t *)((void *)a2 + 112);
                v2 = sub_1453db530(a1, &local_38, v1);
                return (uint8_t)v2 ^ 1;
            }
        }
    }
    return 0;
}

int8_t sub_1407a9930(uint32_t a1)
{
    uint64_t v1;
    struct s_1407a9930_32 *v2;
    uint8_t v3;

    v1 = sub_144ef6110(a1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_1407a9930_32 *)sub_144ef6100(v1);
        v3 = (v2->f0xf_8 & 0x20) >> 5;
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_1407a9960(struct s_1407a9960_0 *a1, struct s_1407a9960_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint32_t v1, v11, v17;
    struct s_1407a9960_33 *v2;
    uint64_t v3, v9, v10, v21;
    struct s_144fbfe40_0 *v4;
    struct s_1407a9960_34 *v5;
    struct s_1407a9960_36 *v6;
    struct s_1407a9960_38 *v7;
    struct s_1407a9960_37 *v8;
    struct s_1407a9960_35 *v12;
    void *v13;
    uint8_t v14, v18;
    struct s_1407a9960_40 *v15;
    struct s_1451d02f0_0 *v16;
    struct s_1407a9960_41 *v19;
    struct s_1407a9960_42 *v20;
    struct s_144ffa120_0 *v22;
    uint128_t local_278;
    uint8_t local_268[32];
    uint8_t local_248[72];

    if (a2 == NULL) {
        rbp = 0;
        return rbp;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1407a9960_33 *)sub_144eda820(v1);
    v3 = sub_144ef6280(v1);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x13_8 & 1) != 0), 0)) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    if (v3 != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v3 + 116) & 0x10) != 0 || (*(uint8_t *)(v3 + 256) & 0x10) != 0 || *(int8_t *)(v3 + 133) < 0 || *(int8_t *)(v3 + 273) < 0) {
            return rbp;
        }
    }
    if ((uint8_t)sub_144db7b20(v1) != 0) {
        rbp = 0;
        return rbp;
    }
    if ((uint8_t)sub_144eb1320(v1) != 0) {
        rbp = 0;
        return rbp;
    }
    v4 = (struct s_144fbfe40_0 *)sub_144fdf400(v1);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        rbp = 0;
        return rbp;
    }
    v5 = (struct s_1407a9960_34 *)a1->f0x8_64;
    if ((uint8_t)sub_144fe0120(a2, v5, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        rbp = 0;
        return rbp;
    }
    if (__builtin_expect(!!((uint8_t)sub_1452b2cb0(a2->f0x9c_32) != 0), 0)) {
        v6 = (struct s_1407a9960_36 *)sub_144fe0500(a2->f0x9c_32);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v7 = (struct s_1407a9960_38 *)sub_140083360(v6->f0x20_32);
            if (v7 != NULL) goto L_b38;
        }
        v8 = (struct s_1407a9960_37 *)sub_144efb270(v5->f0x9c_32);
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_1407a9960_38 *)sub_144efb2c0(v8->f0x13c_32);
        }
        if (v6 == NULL) goto L_b13;
    L_b38:
        if (__builtin_expect(!!((uint8_t)sub_141111d60(v6, 0) != 0), 0)) {
            if (v7 != NULL) {
                v9 = sub_1406e5ea0(v7->f0xf0_64, v7->f0xf8_16, v5, 0);
                v10 = sub_144fc05e0(v5, a2);
                if (__builtin_expect(!!(v9 != 0 && (uint8_t)v10 != 0), 0)) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
            } else {
                sub_144fc05e0(v5, a2);
            }
        }
    }
L_b13:
    v11 = a2->f0x9c_32;
    v12 = (struct s_1407a9960_35 *)sub_144fab120(v11);
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140688e20(v12->f0xec_32) != 0), 1)) {
            rbp = v11;
        } else if (*(uint8_t *)(sub_1406b8d70(v12) + 123) != 1) {
            rbp = v11;
        } else {
            v13 = (void *)sub_144e23bb0(v11);
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v15 = (struct s_1407a9960_40 *)sub_145130f70(v13, 1);
                if (v15 == NULL) {
                    v14 = 0;
                } else {
                    v14 = (v15->f0x54_8 & 0x10) >> 4;
                }
            }
            v16 = (struct s_1451d02f0_0 *)sub_144fdf400(v11);
            if (v16 == NULL) {
                v17 = v11;
                v18 = 0;
            } else {
                v18 = (uint8_t)sub_1451d02f0(v16, v5);
                v17 = a2->f0x9c_32;
            }
            v19 = (struct s_1407a9960_41 *)sub_144dd1230(v5->f0x9c_32);
            v20 = (struct s_1407a9960_42 *)sub_144dd1230(v17);
            if (__builtin_expect(!!(v19 == NULL || v20 == NULL), 0)) {
                rbp = 0;
            } else if ((v19->f0x10_8 & 1) == 0) {
                rbp = 0;
            } else {
                rbp = v20->f0x10_8;
            }
            local_278 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_278, local_248);
            *(v256_u *)local_268 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_248[16] = 0;
            *(uint8_t *)&local_248[24] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v21 = *(uint64_u *)&g_14ab771c0;
            *(uint32_u *)&local_248[56] = 109;
            *(uint128_u *)&local_248[40] = 0;
            *(uint128_u *)&local_248[28] = 0;
            *(uint32_u *)&local_248[40] = 1;
            *(uint32_u *)&local_248[60] = 2;
            *(uint64_u *)&local_248[64] = v21;
            if ((v14 | v18) == 0) {
                if (((uint8_t)rbp & 1) != 0) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
                if (sub_1452afc90(local_268) != 0) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
            }
        }
    } else {
        rbp = v11;
    }
    if ((uint8_t)sub_144fbfe40(v4, v5, 1, 1, 1) != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v22 = (struct s_144ffa120_0 *)sub_144f20050(a2->f0x9c_32);
    if (v22 != NULL) {
        if (__builtin_expect(!!(sub_144ffa120(v22, v5) != 0), 0)) {
            if ((uint8_t)sub_140113a60(a2, v5) != 0) {
                if (sub_1402eb370(v5, 0) != 0) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
            }
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_145125430(a2, v5, 1) != 0) {
                return rbp;
            }
        }
    }
    if ((uint8_t)sub_1453600b0(a2, v5) == 0) {
        if ((uint8_t)sub_1404a6050(a1, a2) != 0) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
        rbp = (uint32_t)sub_1453cdb90(a2, v5);
        return rbp;
    }
    rbp = (rbp & 0xffffffffffffff00) | 1;
    return rbp;
}
