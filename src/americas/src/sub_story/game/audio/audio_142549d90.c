#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142549d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140f43870.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/vfx/vfx_141f86760.h"
#include "americas/src/sub_story/game/task/ai_141f867b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f86a50.h"
#include "americas/src/sub_story/game/vfx/ExplosionVehicleDamageBuffer.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/network_1452d9960.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142549d90(uint32_t a1)
{
    int16_t v1;
    struct s_142549d90_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_147c26070;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147c26068;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_142549d90_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

void sub_142549e00(struct s_142549e00_0 *a1, uint32_t a2, struct s_142549e00_2 *a3)
{
    uint32_t v1, v3, v8, v9, v10, v14, v17, v18, v19, v22, v23, v24, v27, v28, v29, v30, v31, v33;
    uint64_t v2, v11, v15;
    struct s_142549e00_32 *v4;
    struct s_142549e00_33 *v5;
    struct s_142549e00_34 *v6;
    struct s_142549e00_35 *v7;
    struct s_142549e00_37 *v12;
    struct s_142549e00_38 *v13;
    struct s_142549e00_40 *v16;
    struct s_142549e00_41 *v20;
    uint16_t v21;
    struct s_142549e00_43 *v25;
    uint8_t v26;
    struct s_140f442e0_0 *v32;

    v1 = a1->f0x4_32;
    if (v1 <= 14) {
        v2 = (uint64_t)v1 << 2;
        memset((void *)a1 + v2 + 8, 0, 60 - v2);
    }
    a1->f0x4_32 = 15;
    a1->f0x8_32 = a2;
    v3 = a3->f0x9c_32;
    v4 = (struct s_142549e00_32 *)sub_1450e1520(v3);
    if (v4 != NULL) {
        v5 = (struct s_142549e00_33 *)v4->f0x90_64;
        if (v5 != NULL) {
            v6 = (struct s_142549e00_34 *)v5->f0x20_64;
            if (v6 != NULL) {
                v7 = (struct s_142549e00_35 *)v6->f0x28_64;
                a1->f0x10_32 = v7->f0x20_32;
                a1->f0x14_32 = *(uint32_u *)(v7->f0x10_64 + 44);
                v8 = *(uint32_u *)(v7->f0x10_64 + 48);
                if (v8 > 4) {
                    v9 = 0;
                } else {
                    v9 = *(uint32_u *)(g_14647a77c + ((uint64_t)v8 << 2));
                }
                a1->f0x18_32 = v9;
                if ((uint8_t)sub_1450e1330(v6, 1) == 0) goto L_b14;
                v10 = 0x74d3ac3b;
                v11 = 28;
                *(uint32_u *)((void *)a1 + v11) = v10;
                goto L_b14;
            }
        }
    }
    v12 = (struct s_142549e00_37 *)sub_144f3a1d0(v3);
    if (v12 != NULL) {
        v13 = (struct s_142549e00_38 *)sub_140d79f20(v12->f0x1420_64, v12->f0x14c0_32);
        if (v13 != NULL && (*(uint8_t *)(v13->f0x10_64 + 840) & 0x10) != 0) {
            v14 = 0xf77d2a3e;
            v15 = 24;
            *(uint32_u *)((void *)a1 + v15) = v14;
        }
    }
L_b14:
    v16 = (struct s_142549e00_40 *)a3->f0x20_64;
    if (v16 != NULL) {
        a1->f0x20_32 = v16->f0x21c_32;
    }
    v17 = a3->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e725b0(v17) != 0), 0)) {
        v18 = 0x2c9c4e99;
        a1->f0x28_32 = v18;
        v19 = a3->f0x9c_32;
    } else {
        v20 = (struct s_142549e00_41 *)sub_144e59150(v17);
        if (v20 == NULL) {
            v19 = v17;
        } else {
            v21 = v20->f0x3c_32;
            if ((v21 >> 8) & 1) {
                v22 = 0x696c8981;
                a1->f0x28_32 = v22;
                v19 = a3->f0x9c_32;
            } else if (((uint8_t)v21 & 3) != 0) {
                v23 = 0x11ca4541;
                a1->f0x28_32 = v23;
                v19 = a3->f0x9c_32;
            } else if (((uint32_t)*(uint16_u *)(sub_144ef6450(v20->f0x15c_16) + 116) & 0x1e0) == 0) {
                v19 = v17;
            } else {
                v24 = 0xbc066b98;
                a1->f0x28_32 = v24;
                v19 = a3->f0x9c_32;
            }
        }
    }
    v25 = (struct s_142549e00_43 *)sub_144dd7510(v19);
    if (v25 != NULL) {
        v26 = v25->f0xfa_8;
        if (v26 > 14) {
            v27 = 0x15cb740e;
            a1->f0x38_32 = v27;
            v19 = a3->f0x9c_32;
        } else if (((uint32_t)0x718d >> ((uint32_t)v26 & 0x1f)) & 1) {
            if (v26 < 12) {
                v28 = 0x76d346bd;
                a1->f0x38_32 = v28;
                v19 = a3->f0x9c_32;
            } else {
                v29 = 0x15cb740e;
                a1->f0x38_32 = v29;
                v19 = a3->f0x9c_32;
            }
        } else if (v26 == 5) {
            v30 = 0xd3f50e77;
            a1->f0x38_32 = v30;
            v19 = a3->f0x9c_32;
        } else {
            v31 = 0x15cb740e;
            a1->f0x38_32 = v31;
            v19 = a3->f0x9c_32;
        }
    }
    v32 = (struct s_140f442e0_0 *)sub_145311f50(v19);
    if (v32 != NULL) {
        if ((uint8_t)sub_140f442e0(v32) != 0) {
            a1->f0x3c_32 = 0x5c5ed289;
        }
    }
    a1->f0x40_32 = (uint8_t)sub_141f86760(a3) != 0 ? (uint32_t)0xe04af11c : 0x27e0ea64;
    if ((uint8_t)sub_141f867b0(a3) != 0) {
        v33 = 0x3855583e;
    } else {
        if ((uint8_t)sub_145451d40(a3->f0x9c_32, 140) == 0) {
            return;
        }
        v33 = 0x8437f98b;
    }
    a1->f0x34_32 = v33;
    return;
}

uint64_t sub_14254a020(struct s_14254a020_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1;
    struct s_14254a020_32 *v2;
    uint32_t v3, v4, v5;
    void *v6;

    v1 = (a1->f0x20_32 != a2) | a3;
    v2 = (struct s_14254a020_32 *)((rax & 0xffffffffffffff00) | v1);
    a1->f0x68_8 = (a1->f0x68_8 & 0xfe) | v1;
    a1->f0x20_32 = a2;
    if (v1 != 1) {
        return (uint64_t)v2;
    }
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 == 0x1ffff), 0)) {
        return (uint64_t)v2;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v4 = v3 & 0x1ffff;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v2->f0x30_32) != 0) {
        return (uint64_t)v2;
    }
    if ((v5 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v2 = (struct s_14254a020_32 *)sub_144edb7b0(*(uint32_u *)(v6 + v4 * v2->f0x8_32 + 156));
            if (v2 != NULL) {
                return sub_140da1f40(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1656), v2);
            }
        }
    }
    return (uint64_t)v2;
}

void sub_14254a0d0(struct s_14254a0d0_0 *a1)
{
    struct s_14254a0d0_33 *v1;
    uint32_t v2;
    struct s_14004d4a0_0 *v3;
    uint64_t v4;
    struct s_14254a0d0_36 *v5;
    uint8_t local_39;
    uint32_t local_38;
    uint32_t local_34;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14254a0d0_33 *)sub_144edb7b0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x17d0_32;
    if (v2 != 0) {
        if ((uint8_t)sub_144db7780(v2 + 66, *(uint32_u *)&g_14abbef40) == 0) {
            return;
        }
    }
    v3 = (struct s_14004d4a0_0 *)sub_1452c44c0(a1);
    if (v3 == NULL) {
        return;
    }
    local_34 = 0;
    if ((uint8_t)sub_14027f120(v3, 0xba9f5e72, &local_34) == 0) {
        return;
    }
    v4 = sub_144edb7b0(a1->f0x9c_32);
    if (v4 == 0) {
        return;
    }
    local_38 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_38 = 0;
    }
    if ((uint8_t)sub_1452d9960(a1->f0x9c_32, 7, &local_38) != 0) {
        v1->f0x17e9_8 = v1->f0x17e9_8 | 0x10;
    }
    sub_14254a2a0((void *)v1 + 6016, f32_to_i64_trunc(as_f32(local_34) * 1000.0f));
    v1->f0x1780_32 = 0xd6ff6d61;
    v5 = (struct s_14254a0d0_36 *)v1->f0x1790_64;
    if (v5 != NULL) {
        v1->f0x1780_32 = v5->f0x20_32;
    }
    local_39 = 0;
    if ((uint8_t)sub_14004d4a0(v3, 0xcfd20f3e, &local_39) != 0 && (local_39 & 1) != 0) {
        v1->f0x1780_32 = 0xfc8b7d07;
    }
    sub_14125d510(v1->f0x1790_64, v1->f0x17a8_64, 0);
    sub_1412f7050((void *)v1 + 6016);
    v1->f0x17e8_8 = v1->f0x17e8_8 | 1;
    ((int32_t (*)(FD_ANYARGS))sub_140da1f40)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1656), v4, 0);
    return;
}

void sub_14254a2a0(struct s_14254a2a0_0 *a1, uint32_t a2)
{
    a1->f0x54_32 = a2;
    a1->f0x50_32 = a2 + *(uint32_u *)&g_14abbef40;
    a1->f0x69_8 = a1->f0x69_8 | 0x20;
    return;
}

void sub_14254a2c0(struct s_14254a2c0_0 *a1, struct s_14254a2c0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v12, v16;
    struct s_14254a2c0_32 *v5;
    uint16_t v6;
    struct s_14254a2c0_33 *v7, *v9;
    uint64_t v8, v10, v17;
    void *v11, *v13, *v14;
    struct s_14254a2c0_34 *v15;
    uint8_t v18;
    uint64_t local_64;

    v1 = a1->f0x50_32;
    v2 = *(uint32_u *)&g_14abbef40;
    if (v1 == v2) {
        v3 = a1->f0x0_32;
    } else {
        v3 = a1->f0x20_32;
        if ((uint8_t)sub_144f98300(v1, v2) != 0) {
            v3 = a1->f0x0_32;
        }
    }
    if (v3 == 0xabbfeda6) {
        v4 = 0xabbfeda6;
    } else {
        v4 = (uint8_t)sub_1407d4560(a2->f0x9c_32) != 0 ? 0x9ad9c3c6 : v3;
    }
    local_64 = 15;
    sub_142549e00(&local_64, v4, a2);
    v5 = *(ptr_u *)&g_14a952388;
    v6 = v5->f0xa0_16;
    if (v6 != 0) {
        v7 = (struct s_14254a2c0_33 *)v5->f0x98_64;
        v8 = v6;
        v9 = v7;
        do {
            v10 = v8 >> 1;
            v11 = (void *)v9 + (v10 << 4);
            v12 = *(uint32_u *)v11;
            v8 = v12 > 0x45d35f3b ? v10 : ~v10 + v8;
            v9 = (struct s_14254a2c0_33 *)(v12 < 0x45d35f3c ? (uint64_t)v11 + 16 : (uint64_t)v9);
        } while ((int64_t)v8 > 0);
        if ((uint64_t)v9 != (uint64_t)v7 + ((uint32_t)v6 << 4) && v9->f0x0_32 == 0x45d35f3c) {
            v13 = (void *)v9->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 5))(v13, 0x40704e7d, v8, v10)   != 0) {
                v14 = (void *)sub_143659fc0(v13, &local_64);
                if (v14 != NULL) {
                    v15 = (struct s_14254a2c0_34 *)sub_141f86a50(v14);
                    if (v15 != NULL) {
                        v16 = v15->f0x8_32;
                        v4 = v16 != 0x9b274096 ? v16 : v4;
                    }
                }
            }
        }
    }
    v17 = sub_142549d90(v4);
    if (__builtin_expect(!!(v17 == 0), 0)) {
        v17 = sub_142549d90(0xd6ff6d61);
    }
    v18 = a1->f0x68_8;
    a1->f0x68_8 = (((a1->f0x18_64 != v17) | v18) & 1) | v18;
    a1->f0x18_64 = v17;
    return;
}
