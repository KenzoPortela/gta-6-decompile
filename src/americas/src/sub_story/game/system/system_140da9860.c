#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140da9860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/control/control_1409f52e0.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/peds/peds_140fc88d0.h"
#include "americas/src/sub_story/game/peds/peds_141197270.h"
#include "americas/src/sub_story/game/peds/peds_1412d6d00.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/network/network_1412e4a70.h"
#include "americas/src/sub_story/game/animation/animation_1413745f0.h"
#include "americas/src/sub_story/game/network/network_141df1c30.h"
#include "americas/src/sub_story/game/network/network_141df1cf0.h"
#include "americas/src/sub_story/game/network/network_141df1e70.h"
#include "americas/src/sub_story/game/audio/audio_141f87a00.h"
#include "americas/src/sub_story/game/audio/audio_141f87f50.h"
#include "americas/src/sub_story/game/network/network_14255ad00.h"
#include "americas/src/sub_story/game/network/network_14255c770.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/audio/audio_142c2acf0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/network/network_1454c0530.h"
#include "americas/src/sub_story/game/control/control_145716670.h"

void sub_140da9860(struct s_140da9860_0 *a1)
{
    sub_140da98c0(a1);
    a1->f0x131_8 = 0;
    sub_140da98f0(a1);
    if (__builtin_expect(!!(a1->f0x132_8 == 1), 0)) {
        a1->f0x132_8 = 0;
        if (a1->f0x4_32 != 0) {
            if (*(uint32_u *)(a1->f0x8_64 + 52) != 3) {
                sub_140da9ae0(a1);
                sub_140daa380(a1);
            }
        }
    }
    sub_1454c0530(a1); return;
}

void sub_140da98c0(struct s_140da98c0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x130_8 == 0), 0)) {
        sub_140da9c80(a1);
        a1->f0x130_8 = 1;
    }
    return;
}

void sub_140da98f0(struct s_140da98f0_0 *a1)
{
    struct s_140da98f0_33 *v1;
    uint32_t v2, v3, v4, v5, v8, v10;
    uint64_t v6, v12, v13;
    struct s_140da98f0_34 *v7, *v11;
    struct s_140da98f0_35 *v9;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = (struct s_140da98f0_33 *)sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
    v2 = a1->f0xc0_32;
    if ((uint8_t)sub_14255ae40(a1) == 0) {
        v3 = a1->f0xc0_32;
        if (v3 - 17 > 1) {
            v4 = v3;
        } else {
            v5 = v1->f0x9c_32;
            if ((uint8_t)sub_1409f52e0(v5) != 0) {
                if (sub_144e58980(v5) != 0) {
                    sub_140da9ae0(a1);
                    v6 = sub_14074f4f0(v1->f0x9c_32);
                    if (v6 != 0) {
                        sub_141197270(v6);
                    }
                }
            }
            v4 = a1->f0xc0_32;
        }
        if ((v4 | 4) != 6) {
            return;
        }
        a1->f0x131_8 = 1;
        a1->f0x114_32 = *(uint32_u *)&g_14abbef40;
        v7 = (struct s_140da98f0_34 *)a1->f0x8_64;
        v8 = v7->f0x34_32;
        if (!(v8 == 3)) {
            if (v8 != 2) {
                if (v8 != 0) {
                    return;
                }
                if (v7->f0x30_32 == 0xb8a68946) {
                    if ((uint8_t)sub_14255c770(v7) == 0) {
                        return;
                    }
                }
                sub_14255e970(a1, 0, 1); return;
            }
            v10 = (uint32_t)sub_14255ff20(a1);
        } else {
            sub_14255e970(a1, 3, 6);
            v9 = (struct s_140da98f0_35 *)a1->f0x20_64;
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v10 = *(uint32_u *)(v9->f0x28_64 + 4);
            }
            if (a1->f0x4_32 >= 2) {
                v11 = (struct s_140da98f0_34 *)a1->f0x8_64;
                if (v11->f0x7c_32 == 2) {
                    sub_141df1c30(a1, v11, 7);
                    sub_1412d6d00(a1, 7);
                    v10 = (uint32_t)sub_14255ff20(a1);
                    sub_140da9ae0(a1);
                }
            }
            sub_1412d6d00(a1, 6);
        }
        v12 = sub_141f87f50(*(uint64_u *)(a1->f0x28_64 + 8));
        if (v10 != 0 && (uint8_t)v12 == 0) {
            sub_141f87a00(a1, v10); return;
        }
    } else {
        if (v2 <= 20) {
            if (((uint32_t)0x160000 >> (v2 & 0x1f)) & 1 && a1->f0xc0_32 == 23) {
                sub_140da9ae0(a1);
                v13 = sub_14074f4f0(v1->f0x9c_32);
                if (v13 != 0) {
                    sub_141197270(v13);
                }
            }
        }
        sub_14099bfc0((void *)a1 + 160);
        a1->f0xb8_64 = 0;
    }
    return;
}

void sub_140da9ae0(struct s_140da9ae0_0 *a1)
{
    uint32_t v1, v4, v8, v11, v17;
    struct s_140da9ae0_33 *v2;
    uint64_t v3, v6, v10, v12, v16;
    void *v5, *v9, *v13, *v15;
    int32_t v7;
    struct s_140da9ae0_35 *v14;

    sub_14255dd50(a1);
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140da9ae0_33 *)sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
    v3 = v1 - 1;
    if (*(int32_u *)(a1->f0x18_64 + (v3 << 5) + 4) < 1) {
        return;
    }
    do {
        if ((uint8_t)sub_14255bb50(a1, (uint32_t)v3) != 0) break;
        v4 = a1->f0x14_32;
        v5 = (void *)a1->f0x18_64;
        v6 = v4 - 1;
        v7 = *(uint32_u *)(v5 + (v6 << 5) + 4);
        if (!(v7 < 2)) {
            sub_14255dbc0(a1);
            v8 = a1->f0x14_32 - 2;
            if (v2 == NULL) {
                v9 = (void *)a1->f0x18_64;
                v10 = 0x8451f94f;
            } else {
                v11 = v2->f0x9c_32;
                v12 = sub_144da28f0(v11);
                v9 = (void *)a1->f0x18_64;
                if ((uint8_t)v12 != 0) {
                    v10 = 0x8451f94f;
                } else {
                    v13 = v9 + ((uint64_t)v8 << 5);
                if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
                        v10 = 0x8451f94f;
                    } else {
                        v14 = (struct s_140da9ae0_35 *)sub_144f3a1d0(v11);
                        if (v14 == NULL) {
                            v10 = 0x8451f94f;
                        } else {
                            v10 = v14->f0x1804_32;
                        }
                    }
                }
            }
            if (*(uint32_u *)(v9 + ((uint64_t)v8 << 5) + 4) == 1) {
                if ((uint8_t)sub_14255bb60(a1, v8, v10) == 0 && v8 < a1->f0x4_32) {
                    v15 = (void *)(a1->f0x8_64 + (uint64_t)v8 * 72);
                    sub_141df1cf0(a1, v15, 1);
                    v16 = sub_14255e9d0(a1, *(uint32_u *)(v15 + 48), *(uint32_u *)(v15 + 32), *(uint32_u *)(v15 + 36));
                    sub_141f87a00(a1, (uint32_t)v16);
                    sub_141df1c30(a1, v15, 7);
                    sub_141df1e70(a1, v15);
                }
            }
            v17 = a1->f0x14_32;
            if (v17 == 0) break;
            v6 = v17 - 1;
            v5 = (void *)a1->f0x18_64;
            v3 = v6;
        } else {
            if (v7 == 1) break;
            if (v4 == 0) break;
            v3 = v6;
        }
    } while (*(int32_u *)(v5 + (v6 << 5) + 4) > 0);
    return;
}

void sub_140da9c80(struct s_140da9c80_0 *a1)
{
    struct s_140da9c80_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v22, v31;
    void *v3, *v4, *v10, *v11, *v19, *v21, *v28, *v30;
    uint64_t v5, v6, v12, v13, v20, v23, v24, v29, v32;
    struct s_140da9c80_33 *v8;
    int32_t v9;
    struct s_140da9c80_34 *v17, *v26;
    uint16_t v18, v27;
    uint128_t v25;
    uint8_t local_50[16];
    uint8_t local_40[16];

    v1 = *(ptr_u *)&g_148568420;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v3 + v6);
            v8 = v4 + v7;
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 8) == 0xe3e28818) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 8);
            if (v16 == 0xe3e28818) break;
            if (v16 > 0xe3e28818) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return;
            }
        }
    }
    if (v8 == NULL) {
        return;
    }
    v17 = (struct s_140da9c80_34 *)sub_144f97130(352);
    if (__builtin_expect(!!(v17 == NULL), 0)) {
        a1->f0x20_64 = 0;
    } else {
        sub_140daa230(v17, v8, sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)), 0);
        a1->f0x20_64 = (uint64_t)v17;
        sub_140daa0e0(v17, 0xf0e0f982);
        sub_140daa100(v17, 0xf0e0f982);
        sub_140daa120(v17, 0);
        v17->f0xe8_64 = 0;
        sub_140daa090(a1, (void *)v17 + 232);
        v17->f0xe0_64 = (uint64_t)a1;
        v17->f0xf8_64 = 0;
        sub_140daa0a0(a1, (void *)v17 + 248);
        v17->f0xf0_64 = (uint64_t)a1;
        v17->f0xd8_64 = 0;
        sub_140daa0b0(a1, (void *)v17 + 216);
        v17->f0xd0_64 = (uint64_t)a1;
        *(uint64_u *)&local_50[8] = 0;
        sub_140daa0c0(a1, &local_50[8]);
        v18 = v17->f0x128_16;
        v19 = (void *)v17->f0x120_64;
        *(ptr_u *)local_50 = a1;
        if (__builtin_expect(!!(v18 != v17->f0x12a_16), 0)) {
            v20 = v18;
            v21 = v19;
        } else {
            v22 = (uint32_t)v18 + 16;
            v21 = (void *)sub_144d9c140(8, v22 << 4);
            v23 = (uint32_t)v18 << 4;
            memcpy(v21, v19, v23);
            v24 = v23 + (uint64_t)v21;
            if (v21 != NULL) {
                *(uint128_u *)v24 = 0;
            }
            *(v256_u *)(v24 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)(v24 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(v24 + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(v24 + 112) = v256(0, 0, 0, 0);
            *(v256_u *)(v24 + 144) = v256(0, 0, 0, 0);
            *(v256_u *)(v24 + 176) = v256(0, 0, 0, 0);
            *(v256_u *)(v24 + 208) = v256(0, 0, 0, 0);
            *(uint128_u *)(v24 + 240) = 0;
            if (__builtin_expect(!!(v19 != NULL), 0)) {
                sub_144d9c130(v19);
            }
            v17->f0x12a_16 = v22;
            v17->f0x120_64 = (uint64_t)v21;
            v20 = v17->f0x128_16;
        }
        v25 = *(uint128_u *)local_50;
        v17->f0x128_16 = v20 + 1;
        *(uint128_u *)(v21 + ((uint32_t)(uint16_t)v20 << 4)) = v25;
        v26 = (struct s_140da9c80_34 *)a1->f0x20_64;
        *(uint64_u *)&local_40[8] = 0;
        sub_140daa0d0(a1, &local_40[8]);
        *(ptr_u *)local_40 = a1;
        v27 = v26->f0x138_16;
        v28 = (void *)v26->f0x130_64;
        if (v27 != v26->f0x13a_16) {
            v29 = v27;
            v30 = v28;
        } else {
            v31 = (uint32_t)v27 + 16;
            v30 = (void *)sub_144d9c140(8, v31 << 4);
            if (__builtin_expect(!!(v27 != 0), 0)) {
                memcpy(v30, v28, (uint32_t)v27 << 4);
            }
            v32 = ((uint32_t)v27 << 4) + (uint64_t)v30;
            if (v30 != NULL) {
                *(uint128_u *)v32 = 0;
            }
            *(v256_u *)(v32 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)(v32 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(v32 + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(v32 + 112) = v256(0, 0, 0, 0);
            *(v256_u *)(v32 + 144) = v256(0, 0, 0, 0);
            *(v256_u *)(v32 + 176) = v256(0, 0, 0, 0);
            *(v256_u *)(v32 + 208) = v256(0, 0, 0, 0);
            *(uint128_u *)(v32 + 240) = 0;
            if (__builtin_expect(!!(v28 != NULL), 0)) {
                sub_144d9c130(v28);
            }
            v26->f0x13a_16 = v31;
            v26->f0x130_64 = (uint64_t)v30;
            v29 = v26->f0x138_16;
        }
        v26->f0x138_16 = v29 + 1;
        *(uint128_u *)(v30 + ((uint32_t)(uint16_t)v29 << 4)) = *(uint128_u *)local_40;
        sub_140fc88d0(v26, local_40);
        if (__builtin_expect(!!((uint8_t)sub_140daa140(a1) == 0), 0)) {
            sub_141f87a00(a1, 2); return;
        }
    }
    return;
}

void *sub_140daa090(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14503f490;
    return a1;
}

void *sub_140daa0a0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1404e8a40;
    return a1;
}

void *sub_140daa0b0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1450abfc0;
    return a1;
}

void *sub_140daa0c0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14255ae40;
    return a1;
}

void *sub_140daa0d0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14255b2d0;
    return a1;
}

void sub_140daa0e0(struct s_140daa0e0_0 *a1, uint32_t a2)
{
    a1->f0x58_64 = sub_142c309f0(a2);
    return;
}

void sub_140daa100(struct s_140daa100_0 *a1, uint32_t a2)
{
    a1->f0x70_64 = sub_142c2acf0(a2);
    return;
}

void sub_140daa120(struct s_140daa120_0 *a1, uint32_t a2)
{
    a1->f0x80_64 = sub_142c30aa0(a2);
    return;
}

int8_t sub_140daa140(struct s_140daa140_0 *a1)
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3;
    uint8_t local_28[20];

    sub_140daa1b0(*(uint64_u *)(a1->f0x28_64 + 8), local_28);
    if (__builtin_expect(!!(*(uint64_u *)local_28 == 0 || *(uint64_u *)&local_28[8] == 0), 0)) {
        v1 = sub_144fc2ca0(*(uint32_u *)&local_28[16]);
        v2 = 1;
        if ((uint8_t)v1 != 0) {
            return v2;
        }
    }
    v3 = *(uint32_u *)(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)) + 156);
    v4 = sub_140b19220(v3);
    return *(uint128_u *)v4 == *(uint128_u *)local_28;
}

uint64_t sub_140daa1b0(uint64_t a1, struct s_140daa1b0_1 *a2)
{
    uint32_t v1, v4, v5;
    struct s_140daa1b0_33 *v2;
    struct s_140daa1b0_34 *v3;

    v1 = *(uint32_u *)(sub_145310cd0(a1) + 156);
    v2 = (struct s_140daa1b0_33 *)sub_1450e1520(v1);
    if (v2 == NULL) {
        v3 = (struct s_140daa1b0_34 *)&g_14ab6c9c8;
    } else {
        v2 = (struct s_140daa1b0_33 *)v2->f0x88_64;
        v3 = v2 != NULL ? (struct s_140daa1b0_34 *)v2 : (struct s_140daa1b0_34 *)&g_14ab6c9c8;
    }
    v4 = v3->f0x10_32;
    if (v3->f0x0_64 == 0 || v3->f0x8_64 == 0) {
        v2 = (struct s_140daa1b0_33 *)sub_144fc2ca0(v4);
        if ((uint8_t)(uint64_t)v2 == 0) {
            v5 = v4;
        } else {
            v3 = (struct s_140daa1b0_34 *)sub_140b19220(v1);
            v5 = 0;
            v2 = (struct s_140daa1b0_33 *)v3;
        }
    } else {
        v5 = v4;
    }
    *(uint128_u *)a2 = *(uint128_u *)v3;
    a2->f0x10_32 = v5;
    return (uint64_t)v2;
}

struct s_140daa230_0 *sub_140daa230(struct s_140daa230_0 *a1, struct s_140daa230_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4, v6;
    struct s_140daa230_32 *v2;
    struct s_140daa230_33 *v5;
    uint64_t v7;

    a1->f0x0_32 = 0x1ffff;
    if (a3 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x0_32 = v1;
    a1->f0x4_32 = 0x1ffff;
    if (a4 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = *(ptr_u *)&g_14abbe940;
        v6 = (uint32_t)(((uint64_t)a4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    a1->f0x4_32 = v4;
    a1->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)((void *)a1 + 16) = 0;
    a1->f0x20_64 = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    a1->f0x40_32 = 0;
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    a1->f0x88_64 = 0;
    *(uint64_u *)((void *)a1 + 184) = 10;
    *(uint64_u *)((void *)a1 + 192) = 0x300000000;
    a1->f0x130_64 = 0;
    a1->f0x138_32 = 0;
    a1->f0x140_64 = 0;
    a1->f0x148_32 = 0;
    *(v256_u *)((void *)a1 + 200) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 232) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 264) = v256(0, 0, 0, 0);
    a1->f0x128_32 = 0;
    a1->f0x157_32 = 0;
    a1->f0x150_64 = 0;
    if (a2 == NULL) {
        v7 = 0;
    } else {
        v7 = sub_1450a9ee0(a2->f0x20_64, a2->f0x28_16, a2->f0x14_32);
    }
    a1->f0x28_64 = v7;
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    a1->f0xb0_64 = 0;
    return a1;
}

void sub_140daa380(struct s_140daa380_0 *a1)
{
    struct s_140daa380_32 *v1;
    struct s_140daa380_33 *v2;
    uint32_t v3, v9, v11;
    uint64_t v4, v5, v6, v10, v12;
    uint16_t v7;
    void *v8;
    struct s_140daa380_35 *v13;
    struct class_146600350 *v14;
    uint128_t v15;
    uint8_t local_2a8[48];
    uint8_t local_278[168];
    uint8_t local_1c8[258];
    uint8_t local_c0[8];

    a1->f0x118_32 = 0;
    v1 = (struct s_140daa380_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140daa380_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    *(uint64_u *)local_c0 = 8;
    sub_140daa660(a1, local_c0);
    v3 = *(uint32_u *)&local_c0[4];
    if (v3 == 0) {
        return;
    }
    *(ptr_u *)&local_2a8[40] = (void *)local_2a8 + ((uint64_t)v3 << 3) + 488;
    v4 = (uint64_t)local_c0;
    do {
        *(uint128_t *)local_1c8 = 0;
        *(uint128_t *)local_278 = 0;
        v5 = v4 + 8;
        v6 = sub_1412e1d30(v2->f0x20_64, v2->f0x28_16, *(uint32_u *)v5, local_278, local_1c8);
        v7 = v2->f0x28_16;
        v8 = (void *)v2->f0x20_64;
        v9 = *(uint32_u *)(v4 + 12);
        *(uint128_t *)local_1c8 = 0;
        *(uint128_t *)local_278 = 0;
        v10 = sub_1412e1d30(v8, v7, v9, local_278, local_1c8);
        if (v6 == 0 || v10 == 0) goto continue_b13;
        *(uint32_u *)local_278 = 0;
        *(v256_u *)&local_278[136] = v256(0, 0, 0, 0);
        *(v256_u *)&local_278[104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_278[72] = v256(0, 0, 0, 0);
        *(v256_u *)&local_278[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_278[8] = v256(0, 0, 0, 0);
        sub_140daa5f0(v2, *(uint32_u *)v6, *(uint32_u *)v10, local_278);
        v11 = *(uint32_u *)local_278;
        if (v11 != 0) {
            v12 = 0;
            do {
                *(uint16_u *)local_1c8 = 0;
                *(uint8_t *)&local_1c8[2] = 1;
                *(uint16_u *)&local_1c8[72] = 0;
                *(v256_u *)&local_1c8[40] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1c8[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1c8[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_1c8[112] = 0;
                *(v256_u *)&local_1c8[226] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1c8[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1c8[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1c8[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1c8[120] = v256(0, 0, 0, 0);
                sub_144ed0120(local_1c8, 0, sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)));
                v13 = *(ptr_u *)(local_2a8 + (v12 << 3) + 56);
                v14 = (struct class_146600350 *)v13->f0x18_64;
                v15 = sub_1412e1cc0(a1->f0x20_64, v13);
                if (v14 != NULL) {
                    if ((uint8_t)sub_14519fae0(v14, local_1c8) == 0) goto continue_b11;
                }
                a1->f0x118_32 = a1->f0x118_32 + (uint32_t)f32_to_i64_trunc(1000.0f * as_f32((uint32_t)v15));
            continue_b11:
                v12 = v12 + 1;
            } while (v11 != v12);
        }
    continue_b13:
        v4 = v5;
    } while (v4 != *(uint64_u *)&local_2a8[40]);
    return;
}

void sub_140daa5f0(struct s_140daa5f0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    int32_t v5;
    struct s_140daa5f0_32 *v6;
    uint32_t v7;

    *(uint32_u *)a4 = 0;
    *(v256_u *)(a4 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(a4 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(a4 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(a4 + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(a4 + 136) = v256(0, 0, 0, 0);
    v1 = a1->f0x38_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v2 + v4);
        if (v6->f0x4_32 == a2 && v6->f0x8_32 == a3) {
            v7 = v5 + 1;
            *(uint32_u *)a4 = v7;
            *(ptr_u *)(a4 + ((int64_t)v5 << 3) + 8) = v6;
            v5 = v7;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void sub_140daa660(struct s_140daa660_0 *a1, struct s_140daa660_1 *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v6, v7, v8;
    void *v5, *v9;
    uint64_t local_38;

    a2->f0x4_32 = 0;
    if (a1->f0x14_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 48;
    do {
        v4 = a1->f0x4_32;
        if (v1 >= v4) goto continue_b6;
        v5 = (void *)(a1->f0x18_64 + v2);
        v6 = *(uint32_u *)(v5 + 4);
        if (__builtin_expect(!!(*(uint8_t *)(v5 + 28) != 0 || v6 == 1), 1)) {
            sub_140daa740(a1, &local_38, *(uint32_u *)(a1->f0x8_64 + v3), v6, *(uint64_u *)(v5 + 8));
            v7 = a2->f0x4_32;
            a2->f0x4_32 = v7 + 1;
            *(uint64_u *)((void *)a2 + ((uint64_t)v7 << 3) + 8) = local_38;
        } else {
            v8 = v1 + v6 - 1;
            if (v8 < v4) {
                v9 = (void *)a1->f0x8_64;
                sub_145716670(a1, a2, v5, *(uint32_u *)(v9 + v3), *(uint32_u *)(v9 + (uint64_t)v8 * 72 + 48));
            }
        }
    continue_b6:
        v1 = v1 + 1;
        v3 = v3 + 72;
        v2 = v2 + 32;
    } while (v1 < a1->f0x14_32);
    return;
}

void sub_140daa740(struct s_140daa740_0 *a1, struct s_140daa740_1 *a2, int32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v6, v7, v9, v10;
    uint64_t v3, v4;
    uint8_t v5, v8;

    v1 = (void *)a5;
    v2 = *(uint32_u *)(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)) + 156);
    v3 = sub_144ef6800(v2, 1);
    v4 = sub_1412e4a70(a1);
    if ((uint8_t)sub_140daa8a0(a4, v1) != 0) {
        v5 = 1;
    } else {
        v5 = ((uint8_t)v4 ^ 1) & (uint8_t)v3;
    }
    if (__builtin_expect(!!(a3 < 766040378), 0)) {
        if (__builtin_expect(!!(a3 < -1131150392), 0)) {
            if (__builtin_expect(!!(a3 != -1197045434), 0)) {
                if (a3 == -1573444563) {
                    v6 = *(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 4);
                    v7 = v6;
                } else if (a3 != -1519711758) {
                    v6 = 0;
                    v7 = 0;
                } else {
                    v6 = (uint32_t)(uint8_t)v3 | 2;
                    v7 = v5 != 0 ? (uint32_t)18 : 1;
                }
            } else if ((uint8_t)v4 != 0) {
                v8 = (uint8_t)sub_1413745f0(*(uint64_u *)(a1->f0x28_64 + 8));
                v9 = v8 != 0 ? (uint32_t)3 : 18;
                v10 = (uint32_t)v8 + 1;
                v6 = (uint8_t)v3 != 0 ? v9 : v10;
                v7 = (uint8_t)v3 == 0 ? v9 : v10;
            } else {
                v6 = *(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 4);
                v7 = v6;
            }
        } else if (a3 != -903769458) {
            if (a3 == -1131150392) {
                v6 = (uint8_t)v3 != 0 ? (uint32_t)18 : 1;
                v7 = (uint32_t)v5 | 2;
            } else {
                v6 = 0;
                v7 = 0;
            }
        } else {
            v6 = (uint32_t)(uint8_t)v3 | 2;
            v7 = v5 != 0 ? (uint32_t)18 : 1;
        }
    } else if (a3 != 766040378) {
        v6 = 0;
        v7 = 0;
    } else {
        v6 = (uint8_t)v3 != 0 ? (uint32_t)18 : 1;
        v7 = (uint32_t)v5 | 2;
    }
    a2->f0x0_32 = v6;
    a2->f0x4_32 = v7;
    return;
}

int32_t sub_140daa8a0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 4);
    for (;;) {
        if ((uint8_t)sub_1401eab30(*(uint32_u *)(a2 + 16)) != 0) break;
        if (v2 == 20) {
            return 0;
        }
        a2 = a2 + 20;
        v2 = v2 - 20;
    }
    return sub_140087aa0(*(uint32_u *)(a2 + 12));
}
