#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/peds/peds_140769500.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/peds/peds_1407f32f0.h"
#include "americas/src/sub_story/game/peds/peds_1409ac9f0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_140ad0050.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/peds/peds_145384c10.h"
#include "americas/src/sub_story/game/physics/physics_1453f5f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"

void sub_140bb09f0(struct s_140bb09f0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    a1->f0x14_32 = 0;
    if ((uint8_t)sub_140bb0ad0() != 0) {
        a1->f0x17_8 = a1->f0x17_8 | 2;
    }
    if ((uint8_t)sub_140769500() != 0) {
        a1->f0x17_8 = a1->f0x17_8 | 1;
    }
    v1 = sub_140bb0a90();
    v2 = a1->f0x14_32;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v3 = v2 | 0x40000000;
        a1->f0x14_32 = v3;
        v4 = v3;
    } else {
        v4 = v2;
    }
    if (__builtin_expect(!!(((uint8_t)((v4 >> 30) & 1) | ((v4 & 0x3000000) == 0)) == 0), 0)) {
        sub_140bb0f80(a1);
        sub_140bb0be0(a1);
        sub_140bb0dc0(a1);
    } else {
        a1->f0x14_32 = v4 | 1;
    }
    a1->f0x10_32 = (uint32_t)sub_140bb0b30(a1);
    sub_140bb0ab0(a1); return;
}

int32_t sub_140bb0a90(void)
{
    struct s_1407f32f0_0 *v1;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        return sub_1407f32f0(v1);
    }
    return 0;
}

void sub_140bb0ab0(struct s_140bb0ab0_0 *a1)
{
    a1->f0x24_8 = (uint8_t)sub_140bb0c30(a1->f0x14_32);
    return;
}

int32_t sub_140bb0ad0(void)
{
    struct s_140bb0ad0_32 *v1;
    uint32_t v2, v4;
    struct s_140bb0ad0_33 *v3;
    uint32_t local_1c;

    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140bb0ad0_33 *)sub_144f68b80(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        if ((int32_t)v3->f0xcc84_32 <= 0) {
            sub_140019da0(v3->f0xcc00_32, &local_1c);
            return sub_140bf2a70(local_1c, v2, v1);
        }
        v4 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    return v4;
}

int32_t sub_140bb0b30(struct s_140bb0b30_0 *a1)
{
    uint32_t v1, v6;
    uint8_t v2, v3;
    bool v4, v5;

    if (a1->f0x1c_32 > *(uint32_u *)&g_14abbef40) {
        return a1->f0x18_32;
    }
    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(!((v1 >> 14) & 1)), 0)) {
        if ((v1 >> 23) & 1) {
            return 1;
        }
        if (__builtin_expect(!!((v1 & 0x102800) != 0), 0)) {
            return 2;
        }
        if ((v1 & 0xc1400) != 0) {
            return 1;
        }
        if ((v1 & 0x202) != 0) {
            return 0;
        }
        if (((uint8_t)v1 & 0x20) != 0) {
            return 2;
        }
        v2 = (uint8_t)v1 & 0xc;
        v3 = v2 != 0;
        if (__builtin_expect(!!((((int8_t)v1 < 0) & v3) != 0 || (((uint8_t)v1 >> 6) & v3) != 0), 0)) {
            return 0;
        }
        v4 = v2 == 0;
        v5 = !((v1 >> 26) & 1);
        if ((v1 & 0x104) != 0) {
            return 0;
        }
        if ((v5 | v4) == 0) {
            v6 = 0;
        } else {
            v6 = ((uint8_t)v1 & 0x18) != 0;
        }
        return v6;
    }
    if (__builtin_expect(!!((v1 & 0x8428800) == 0), 1)) {
        return (v1 >> 16) & 1;
    }
    return 2;
}

void sub_140bb0be0(struct s_140bb0be0_0 *a1)
{
    uint64_t v1, v2;

    v1 = sub_144f3aef0(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156));
    if (v1 != 0) {
        v2 = sub_1450e52e0(v1 + 16, 260);
        if ((uint32_t)v2 != 0) {
            if (__builtin_expect(!!((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v2, 4)   < 1000), 0)) {
                a1->f0x15_8 = a1->f0x15_8 | 8;
            }
        }
    }
    return;
}

int32_t sub_140bb0c30(uint32_t a1)
{
    uint64_t rsi;
    struct s_140bb0c30_32 *v1;
    uint32_t v2, v6, v9;
    struct s_140bb0c30_33 *v3;
    struct s_140bb0c30_34 *v4;
    uint64_t v5, v8, v10;
    struct s_140bb0c30_35 *v7;
    struct s_140bb0c30_36 *v11;
    uint8_t v12;
    struct s_140f4e290_0 *v13;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140bb0c30_33 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = (struct s_140bb0c30_34 *)v3->f0x1078_64;
        if (v4 != NULL && v4->f0x1b8_32 != 0) {
            return 0;
        }
    }
    v5 = sub_140bb0d60();
    v6 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
        if ((a1 & 0x30000080) != 0) {
            return v6;
        }
        v7 = (struct s_140bb0c30_35 *)sub_144ef4370(v2);
        if (v7 != NULL) {
            v8 = sub_144fd53c0();
            v9 = v7->f0x154_32;
            if (__builtin_expect(!!((uint32_t)sub_144dc06d0(v9, (uint32_t)v8) < 0x240c8400), 0)) {
                v10 = sub_144fd53c0();
                if ((uint32_t)sub_144dc06d0(v9, (uint32_t)v10) >= 1000) {
                    return v6;
                }
            }
        }
        return sub_140bb0d90(v2);
    }
    if ((a1 >> 21) & 1) {
        return v6;
    }
    v11 = (struct s_140bb0c30_36 *)sub_144dd7510(v2);
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0xfa_8;
    if (v12 > 6 || !(((uint32_t)98 >> ((uint32_t)v12 & 0x1f)) & 1)) {
        return 0;
    }
    v13 = (struct s_140f4e290_0 *)sub_1402eb370(v1, 0);
    if (v13 != NULL) {
        local_38 = *(uint128_t *)((void *)v11 + 112);
        if ((uint8_t)sub_142f51f50(&local_38) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_140f4e290(v13) == 0), 0)) {
                return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

int8_t sub_140bb0d60(void)
{
    bool v1;

    v1 = sub_144dd7510(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156)) != 0;
    return v1;
}

int8_t sub_140bb0d90(uint32_t a1)
{
    struct s_140bb0d90_32 *v1;
    uint8_t v2;

    v1 = (struct s_140bb0d90_32 *)sub_144da6540(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x3158_8 == 0), 1)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

void sub_140bb0dc0(void *a1)
{
    struct s_140bb0dc0_32 *v1;
    struct s_140bb0dc0_36 *v2;
    uint32_t v3, v5, v7, v9, v16;
    void *v4, *v6, *v11, *v14, *v15, *v18, *v20;
    uint64_t v8;
    struct s_14004d4a0_0 *v10;
    struct s_140bb0dc0_33 *v12;
    struct s_1453f5f80_0 *v13;
    struct s_140bb0dc0_34 *v17;
    struct s_140bb0dc0_35 *v19;
    uint8_t local_21;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!((uint8_t)sub_140bb0d60() == 0), 0)) {
        v2 = (struct s_140bb0dc0_36 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0x56c_32;
        if (((uint8_t)v3 & 0x20) != 0) {
            v4 = a1 + 20;
            v5 = 4096;
        } else {
            if (!((v3 >> 28) & 1)) {
                return;
            }
            v4 = a1 + 20;
            v5 = 8192;
        }
    } else {
        v6 = a1 + 21;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 0x40;
        v4 = a1 + 20;
        v7 = v1->f0x9c_32;
        v8 = sub_144e6ea40(v7);
        if (v8 == 0) {
            v9 = v7;
        } else {
            v10 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v8);
            if (__builtin_expect(!!((uint8_t)sub_140066b50(v10, 0x7a190506) != 0), 0)) {
                *(uint8_t *)v6 = *(uint8_t *)v6 | 0x80;
            }
            local_21 = 0;
            sub_14004d4a0(v10, 0x395e48f16, &local_21);
            if (__builtin_expect(!!(local_21 == 1), 0)) {
                v11 = a1 + 22;
                *(uint8_t *)v11 = *(uint8_t *)v11 | 0x20;
            }
            v9 = v1->f0x9c_32;
        }
        v12 = (struct s_140bb0dc0_33 *)sub_144dd7510(v9);
        v13 = (struct s_1453f5f80_0 *)sub_1450572a0(v12->f0x9c_32);
        if (v13 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1453f5f80(v13, 0) != 0), 0)) {
                if (sub_144eb3750(v12->f0x9c_32) == (uint64_t)v1) {
                    v14 = a1 + 22;
                    *(uint8_t *)v14 = *(uint8_t *)v14 | 1;
                }
            }
        }
        if ((uint8_t)sub_144ec33c0(v12) != 0) {
            v15 = a1 + 22;
            *(uint8_t *)v15 = *(uint8_t *)v15 | 2;
        }
        v16 = v12->f0x9c_32;
        v17 = (struct s_140bb0dc0_34 *)sub_144e9dbe0(v16);
        if (v17 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1451ba590(v17->f0x60_8) != 0), 0)) {
                if ((uint8_t)sub_1409acd90(v16, 0) == 0) {
                    v18 = a1 + 23;
                    *(uint8_t *)v18 = *(uint8_t *)v18 | 8;
                }
            }
        }
        v19 = (struct s_140bb0dc0_35 *)sub_144da6540(v1->f0x9c_32);
        if (v19 == NULL) {
            return;
        }
        v20 = (void *)v19->f0x10a0_64;
        if (v20 == NULL) {
            return;
        }
        if ((uint8_t)sub_140ec4bc0(v20 + 0x3580, 1000) == 0) {
            return;
        }
        v5 = 0x400000;
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 | v5;
    return;
}

void sub_140bb0f80(struct s_140bb0f80_0 *a1)
{
    struct s_140bb0f80_32 *v1;
    uint32_t v2, v7, v10, v11, v13, v16, v17, v18, v22, v23, v24, v27, v29, v32, v34, v36, v37;
    struct s_140bb0f80_33 *v3;
    struct s_140bb0f80_34 *v4;
    struct s_140bb0f80_35 *v5;
    struct s_140bb0f80_42 *v6;
    float v8;
    bool v9, v12, v15;
    uint8_t v14;
    struct s_140bb0f80_36 *v19;
    struct s_144f3ea40_0 *v20;
    struct s_140bb0f80_37 *v21;
    struct s_140bb0f80_38 *v25;
    struct s_140bb0f80_39 *v26;
    struct s_140bb0f80_44 *v28;
    struct s_140bb0f80_40 *v30;
    uint64_t v31, v38;
    struct s_140bb0f80_45 *v33;
    struct s_140bb0f80_46 *v35;

    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140bb0f80_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140bb0f80_34 *)sub_144e63d10(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140bb0f80_35 *)sub_144fa1860(v2);
    if (v5 == NULL) {
        return;
    }
    if (__builtin_expect(!!((v4->f0x234_8 & 0x40) != 0), 0)) {
        v6 = (struct s_140bb0f80_42 *)sub_144dd1230(v2);
        if (v6 == NULL) {
            v7 = v2;
        } else {
            v8 = v6->f0x44_f32;
            if ((v6->f0x10_8 & 1) != 0) {
                v9 = f32_unordered(v8, 1.0f);
                if (f32_lessgreater(v8, 1.0f)) {
                    v10 = 256;
                    a1->f0x14_32 = a1->f0x14_32 | v10;
                    v7 = v1->f0x9c_32;
                    goto L_b4;
                }
                if (v9) {
                    v11 = 256;
                    a1->f0x14_32 = a1->f0x14_32 | v11;
                    v7 = v1->f0x9c_32;
                    goto L_b4;
                }
            }
            v12 = f32_unordered(v8, 1.0f);
            if (f32_lessgreater(v8, 1.0f) || v12) {
                v7 = v2;
            } else {
                v13 = 512;
                a1->f0x14_32 = a1->f0x14_32 | v13;
                v7 = v1->f0x9c_32;
            }
        }
    } else {
        v7 = v2;
    }
L_b4:
    if ((uint8_t)sub_144f47310(v7, 1) != 0) {
        a1->f0x14_8 = a1->f0x14_8 | 0x80;
    } else if ((uint8_t)sub_144f47310(v7, 0) != 0) {
        a1->f0x14_8 = a1->f0x14_8 | 0x80;
    }
    if ((uint8_t)sub_145384c10(v1, 0, 0) != 0) {
        if ((uint8_t)sub_140ad00b0(*(uint64_u *)(sub_1450bd950(v1->f0x9c_32) + 8520)) == 0) {
            a1->f0x17_8 = a1->f0x17_8 | 4;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144f14c70(v3->f0x14_32, 1) != 0), 0)) {
        a1->f0x14_8 = a1->f0x14_8 | 0x40;
    }
    v14 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_140a422f0)(v3->f0xf08_32, 1);
    v15 = v14 == 3;
    if (v14 > 3) {
        v16 = 32;
    } else if (v15) {
        v16 = 16;
    } else if (v14 > 1) {
        v16 = 8;
    } else {
        v16 = ((uint64_t)((uint32_t)v14 & 1) << 1) + 2;
    }
    v17 = v16 | a1->f0x14_32;
    a1->f0x14_32 = v17;
    v18 = v1->f0x9c_32;
    v19 = (struct s_140bb0f80_36 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v18, 1);
    if (__builtin_expect(!!(v19 == NULL), 1)) {
        return;
    }
    v20 = (struct s_144f3ea40_0 *)v19->f0x650_64;
    v21 = (struct s_140bb0f80_37 *)sub_144f3ea40(v20, 114);
    if (v21 != NULL) {
        if ((uint8_t)sub_1405c74a0(v21, 0) == 0) {
            v22 = v18;
            v23 = v17;
        } else if ((uint8_t)sub_1454167c0(v21->f0xd0_32, v21->f0x6a0_32, 0) != 0) {
            v22 = v18;
            v23 = v17;
        } else {
            v24 = v17 | 0x20000000;
            a1->f0x14_32 = v24;
            v22 = v1->f0x9c_32;
            v23 = v24;
        }
    } else {
        v22 = v18;
        v23 = v17;
    }
    v25 = (struct s_140bb0f80_38 *)sub_144da6540(v22);
    if (v25 != NULL) {
        v26 = (struct s_140bb0f80_39 *)v25->f0x1080_64;
        if (v26 != NULL && (v26->f0xb4_8 & 2) != 0) {
            v27 = v23 | 0x10000000;
            a1->f0x14_32 = v27;
            v22 = v1->f0x9c_32;
            v23 = v27;
        }
    }
    if ((uint8_t)sub_144f47530(v22) != 0) {
        v28 = (struct s_140bb0f80_44 *)sub_1407f0910(*(uint64_u *)(sub_144da10f0(v22) + 1616));
        if (v28 != NULL && (uint32_t)(((int32_t)(v28->f0xd0_32 << 7) >> 25) - 1) <= 5) {
            v29 = v23 | 0x800000;
            a1->f0x14_32 = v29;
            v23 = v29;
        }
    }
    v30 = (struct s_140bb0f80_40 *)sub_1452f0240(v20);
    if (v30 != NULL) {
        v31 = sub_1413a8340(v30->f0x220_32, v30->f0x270_8);
        if (((v31 == (uint64_t)v1) | (v31 == 0)) == 0) {
            v32 = v23 | 0x100000;
            a1->f0x14_32 = v32;
            v23 = v32;
        }
    }
    if ((v5->f0xe59_8 & 1) != 0) {
        v33 = (struct s_140bb0f80_45 *)sub_144f3ea40(v19->f0x668_64, 61);
        if (v33 == NULL) {
            return;
        }
        if ((v33->f0x96e_8 & 0x20) != 0) {
            v34 = 0x40000;
            a1->f0x14_32 = v23 | v34;
        } else {
            v35 = (struct s_140bb0f80_46 *)v33->f0x498_64;
            if (v35 == NULL) {
                v36 = 0x80000;
                a1->f0x14_32 = v23 | v36;
            } else if (v35->f0x40_32 - 1 >= 2) {
                v37 = 0x80000;
                a1->f0x14_32 = v23 | v37;
            }
        }
    }
    v38 = sub_144e6ea40(v1->f0x9c_32);
    if (v38 != 0) {
        if ((uint8_t)sub_140066b50(sub_144e6e9f0(v38), 0x3f33ec53) != 0) {
            a1->f0x20_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    if ((uint32_t)sub_144dc06c0(a1->f0x20_32) < 500) {
        a1->f0x15_8 = a1->f0x15_8 | 4;
    }
    return;
}
