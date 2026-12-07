#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14195b080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/scene/scene_14133a950.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/audio/audio_1417a8c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/audio/audio_145513000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14195b080(struct s_14195b080_0 *a1)
{
    void *v1, *v30, *v41, *v46;
    struct s_14195b080_32 *v2, *v4;
    uint64_t v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37, v43,
        v44, v47;
    struct s_14195b080_33 *v6, *v8;
    struct s_14195b080_34 *v10, *v12;
    struct s_14195b080_35 *v14, *v16;
    struct s_14195b080_36 *v18, *v20;
    struct s_14195b080_37 *v22, *v24;
    struct s_14195b080_38 *v26, *v28;
    uint32_t v32, v34, v36, v40, v42;
    uint16_t v38, v39;
    struct s_14195b880_0 *v45;
    uint8_t local_48[28];

    v1 = (void *)a1 - 16;
    if (a1->f0x394_8 == 0) {
        v2 = (struct s_14195b080_32 *)a1->f0x260_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = v2->f0x8_32;
        } else {
            v3 = 0xffffffff;
        }
        if (__builtin_expect(!!((uint32_t)sub_144e66270(v3) != 0), 0)) {
            v4 = (struct s_14195b080_32 *)a1->f0x260_64;
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                v5 = 0xffffffff;
            } else {
                v5 = v4->f0x8_32;
            }
            sub_14195b760(v1, v5);
        }
        v6 = (struct s_14195b080_33 *)a1->f0x288_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v7 = v6->f0x8_32;
        } else {
            v7 = 0xffffffff;
        }
        if (__builtin_expect(!!((uint32_t)sub_144e66270(v7) != 0), 0)) {
            v8 = (struct s_14195b080_33 *)a1->f0x288_64;
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                v9 = 0xffffffff;
            } else {
                v9 = v8->f0x8_32;
            }
            sub_14195b760(v1, v9);
        }
        v10 = (struct s_14195b080_34 *)a1->f0x2b0_64;
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            v11 = v10->f0x8_32;
        } else {
            v11 = 0xffffffff;
        }
        if (__builtin_expect(!!((uint32_t)sub_144e66270(v11) != 0), 0)) {
            v12 = (struct s_14195b080_34 *)a1->f0x2b0_64;
            if (__builtin_expect(!!(v12 == NULL), 0)) {
                v13 = 0xffffffff;
            } else {
                v13 = v12->f0x8_32;
            }
            sub_14195b760(v1, v13);
        }
        v14 = (struct s_14195b080_35 *)a1->f0x2d8_64;
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            v15 = v14->f0x8_32;
        } else {
            v15 = 0xffffffff;
        }
        if (__builtin_expect(!!((uint32_t)sub_144e66270(v15) != 0), 0)) {
            v16 = (struct s_14195b080_35 *)a1->f0x2d8_64;
            if (__builtin_expect(!!(v16 == NULL), 0)) {
                v17 = 0xffffffff;
            } else {
                v17 = v16->f0x8_32;
            }
            sub_14195b760(v1, v17);
        }
        v18 = (struct s_14195b080_36 *)a1->f0x300_64;
        if (__builtin_expect(!!(v18 != NULL), 0)) {
            v19 = v18->f0x8_32;
        } else {
            v19 = 0xffffffff;
        }
        if (__builtin_expect(!!((uint32_t)sub_144e66270(v19) != 0), 0)) {
            v20 = (struct s_14195b080_36 *)a1->f0x300_64;
            if (__builtin_expect(!!(v20 == NULL), 0)) {
                v21 = 0xffffffff;
            } else {
                v21 = v20->f0x8_32;
            }
            sub_14195b760(v1, v21);
        }
        v22 = (struct s_14195b080_37 *)a1->f0x328_64;
        if (__builtin_expect(!!(v22 != NULL), 0)) {
            v23 = v22->f0x8_32;
        } else {
            v23 = 0xffffffff;
        }
        if (__builtin_expect(!!((uint32_t)sub_144e66270(v23) != 0), 0)) {
            v24 = (struct s_14195b080_37 *)a1->f0x328_64;
            if (__builtin_expect(!!(v24 == NULL), 0)) {
                v25 = 0xffffffff;
            } else {
                v25 = v24->f0x8_32;
            }
            sub_14195b760(v1, v25);
        }
        v26 = (struct s_14195b080_38 *)a1->f0x350_64;
        if (__builtin_expect(!!(v26 != NULL), 0)) {
            v27 = v26->f0x8_32;
        } else {
            v27 = 0xffffffff;
        }
        if (__builtin_expect(!!((uint32_t)sub_144e66270(v27) != 0), 0)) {
            v28 = (struct s_14195b080_38 *)a1->f0x350_64;
            if (__builtin_expect(!!(v28 == NULL), 0)) {
                v29 = 0xffffffff;
            } else {
                v29 = v28->f0x8_32;
            }
            sub_14195b760(v1, v29);
        }
        v30 = (void *)a1 + 136;
        if (__builtin_expect(!!((uint8_t)sub_1450222d0(v30, 0) != 0), 0)) {
            v31 = sub_14195bd70(a1->f0x258_64, a1->f0x260_64);
        } else {
            v31 = 0;
        }
        *(uint32_u *)local_48 = v31;
        if (__builtin_expect(!!((uint8_t)sub_1450222d0(v30, 1) != 0), 0)) {
            v32 = (uint32_t)sub_14195bd70(a1->f0x280_64, a1->f0x288_64);
        } else {
            v32 = 0;
        }
        *(uint32_u *)&local_48[4] = v32;
        if (__builtin_expect(!!((uint8_t)sub_1450222d0(v30, 2) != 0), 0)) {
            v33 = sub_14195bd70(a1->f0x2a8_64, a1->f0x2b0_64);
        } else {
            v33 = 0;
        }
        *(uint32_u *)&local_48[8] = v33;
        if (__builtin_expect(!!((uint8_t)sub_1450222d0(v30, 3) != 0), 0)) {
            v34 = (uint32_t)sub_14195bd70(a1->f0x2d0_64, a1->f0x2d8_64);
        } else {
            v34 = 0;
        }
        *(uint32_u *)&local_48[12] = v34;
        if (__builtin_expect(!!((uint8_t)sub_1450222d0(v30, 4) != 0), 0)) {
            v35 = sub_14195bd70(a1->f0x2f8_64, a1->f0x300_64);
        } else {
            v35 = 0;
        }
        *(uint32_u *)&local_48[16] = v35;
        if (__builtin_expect(!!((uint8_t)sub_1450222d0(v30, 5) != 0), 0)) {
            v36 = (uint32_t)sub_14195bd70(a1->f0x320_64, a1->f0x328_64);
        } else {
            v36 = 0;
        }
        *(uint32_u *)&local_48[20] = v36;
        if (__builtin_expect(!!((uint8_t)sub_1450222d0(v30, 6) != 0), 0)) {
            v37 = sub_14195bd70(a1->f0x348_64, a1->f0x350_64);
        } else {
            v37 = 0;
        }
        *(uint32_u *)&local_48[24] = v37;
        v38 = a1->f0x70_16;
        if (v38 != 0) {
            v39 = v38;
            v40 = 0;
            do {
                v41 = (void *)sub_140300cf0(a1->f0x68_64, v39, v40);
                if (v41 != NULL) {
                    sub_14195b670(v41, local_48);
                    v39 = a1->f0x70_16;
                }
                v42 = v40 + 1;
                v40 = v42;
            } while (v40 < v39);
        }
        a1->f0x394_8 = 1;
    }
    v43 = sub_14195b6d0(a1);
    if ((uint32_t)v43 != 1) {
        return v43;
    }
    v44 = sub_140300cf0(a1->f0x68_64, a1->f0x70_16, 0);
    if (v44 == 0) {
        v45 = NULL;
    } else {
        ((void (*)(FD_ANYARGS))sub_14195b660)(local_48, v44 + 608, 0);
        v45 = (struct s_14195b880_0 *)sub_1451dc190(*(uint64_u *)local_48);
        sub_14068ade0(local_48);
        if (v45 != NULL) {
            sub_14195b880(v45, sub_1417a8c00, v1);
        }
    }
    v46 = (void *)a1 + 136;
    if ((uint8_t)sub_1450222d0(v46, 0) != 0) {
        sub_14195bac0((void *)a1 + 264, v45);
    }
    if ((uint8_t)sub_1450222d0(v46, 1) != 0) {
        sub_14195bac0((void *)a1 + 312, v45);
    }
    if ((uint8_t)sub_1450222d0(v46, 2) != 0) {
        sub_14195bac0((void *)a1 + 360, v45);
    }
    if ((uint8_t)sub_1450222d0(v46, 3) != 0) {
        sub_14195bac0((void *)a1 + 408, v45);
    }
    if ((uint8_t)sub_1450222d0(v46, 4) != 0) {
        sub_14195bac0((void *)a1 + 456, v45);
    }
    if ((uint8_t)sub_1450222d0(v46, 5) != 0) {
        sub_14195bac0((void *)a1 + 504, v45);
    }
    v47 = sub_1450222d0(v46, 6);
    v43 = (uint32_t)v43;
    if ((uint8_t)v47 != 0) {
        sub_14195bac0((void *)a1 + 552, v45);
    }
    return v43;
}

void sub_14195b660(struct s_14195b690_0 *a1, struct s_14195b690_1 *a2)
{
    *(uint128_u *)a1 = 0;
    sub_14195b690(a1, a2); return;
}

void sub_14195b670(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)a2;
    *(uint128_u *)(a1 + 372) = *(uint128_u *)(a2 + 12);
    *(uint128_u *)(a1 + 360) = v1;
    return;
}

struct s_14195b690_0 *sub_14195b690(struct s_14195b690_0 *a1, struct s_14195b690_1 *a2)
{
    if ((void *)a1 != a2) {
        sub_14068adf0(a1);
        sub_1403222b0(a1, a2->f0x0_64);
        a1->f0x8_64 = a2->f0x8_64;
    }
    return a1;
}

int32_t sub_14195b6d0(struct s_14195b6d0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v5;
    uint32_t v3, v4, v6;

    v1 = a1->f0x78_32;
    if (__builtin_expect(!!(v1 <= (int32_t)a1->f0x7c_32), 1)) {
        v2 = (uint32_t)v1;
        v3 = 2;
        for (;;) {
            if ((uint32_t)v2 >= a1->f0x70_16) {
                v4 = v3;
            } else {
                v5 = (uint64_t)(uint32_t)v2 << 3;
                v6 = (uint32_t)sub_1401276e0(*(uint64_u *)(a1->f0x68_64 + v5));
                v4 = v3 != 2 ? v3 : (v6 == 0 ? v6 : (uint32_t)(v6 != 1) + 1);
                if (v6 != 2) goto continue_b4;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(a1->f0x68_64 + v5) + 600) != 0), 1)) {
                    return 2;
                }
            }
        continue_b4:
            v3 = v4;
            if (__builtin_expect(!!((int32_t)v2 >= (int32_t)a1->f0x7c_32), 1)) {
                return v3;
            }
            v2 = (uint32_t)(v2 + 1);
        }
    }
    return 2;
}

void sub_14195b760(struct s_14195b760_0 *a1, uint32_t a2)
{
    uint64_t v1, v6;
    uint32_t v2;
    struct s_14195b760_33 *v3;
    struct s_144dd3550_0 *v4;
    struct s_1408417c0_1 *v5;
    struct s_14195b760_32 *v7;
    uint64_t local_d0;
    uint8_t local_c8[8];

    v1 = sub_144e66270(a2);
    v2 = a1->f0x388_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(ptr_u *)(a1->f0x380_64 + ((uint64_t)((uint32_t)v1 % v2) << 3));
        while (v3 != NULL) {
            if ((uint32_t)v1 == v3->f0x0_32) {
                return;
            }
            v3 = (struct s_14195b760_33 *)v3->f0x10_64;
        }
    }
    v4 = (struct s_144dd3550_0 *)sub_144ddb100(5);
    sub_144dd3330(a2, local_c8);
    v5 = (struct s_1408417c0_1 *)sub_144dd3550(v4, *(uint32_u *)local_c8, 13);
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e66270(a2);
    v7 = (struct s_14195b760_32 *)sub_140840aa0(&g_14aa368e8, a1->f0x398_32, (uint32_t)v6);
    local_d0 = (uint64_t)v7;
    if (v7 == NULL || v7->f0x0_64 == 0) {
        return;
    }
    if ((uint8_t)sub_145513000(v7) == 1) {
        *(uint64_u *)local_c8 = 19;
        sub_1408417c0(v7->f0x0_64, v5, local_c8, 0);
    }
    *(uint32_u *)local_c8 = (uint32_t)sub_144e66270(a2);
    sub_14133add0((void *)a1 + 896, local_c8, &local_d0);
    return;
}

int32_t sub_14195b880(struct s_14195b880_0 *a1, uint64_t a2, void *a3)
{
    uint16_t v1;
    void *v2, *v4, *v9, *v13, *v14, *v15, *v16;
    bool v3;
    uint64_t v5, v8, v10, v11, v12;
    uint32_t v6, v7;

    sub_1400fd6e0(&g_147bc8d00);
    v1 = a1->f0x40_16;
    v2 = (void *)a1->f0x38_64;
    v3 = v1 != 0;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = v2;
        v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        do {
            if (*(uint64_u *)v4 != a2 || *(uint64_u *)(v4 + 8) != (uint64_t)a3) goto continue_14195ba32;
            if ((uint32_t)(((uint64_t)v4 - (uint64_t)v2) >> 3) * 0xaaaaaaab == -1) break;
            v6 = 0;
            sub_140522430(&g_147bc8d00);
            return v6;
        continue_14195ba32:
            v4 = v4 + 24;
            v5 = v5 - 24;
        } while (v5 != 0);
    }
    v7 = *(uint32_u *)&g_147bc8cfc + 1;
    *(uint32_u *)&g_147bc8cfc = v7;
    if (v1 != a1->f0x42_16) {
        v8 = v1;
        v9 = v2;
    } else {
        v10 = (uint64_t)v1 << 3;
        v9 = (void *)sub_144d9c140(8, (v10 + 128) * 3);
        if (__builtin_expect(!!(v3), 0)) {
            v11 = v10 + ((uint64_t)v1 << 4);
            v12 = 0;
            for (;;) {
                v13 = v9 + v12;
                if (v13 != NULL) {
                    v14 = v2 + v12;
                    *(uint64_u *)v13 = *(uint64_u *)v14;
                    *(uint64_u *)(v13 + 8) = *(uint64_u *)(v14 + 8);
                    *(uint32_u *)(v13 + 16) = *(uint32_u *)(v14 + 16);
                }
                v12 = v12 + 24;
                if (v11 == v12) break;
            }
        }
        v15 = v9 + (uint64_t)v1 * 24;
        if (v9 != NULL) {
            *(uint32_u *)(v15 + 16) = 0;
            *(uint128_u *)v15 = 0;
        }
        *(uint32_u *)(v15 + 40) = 0;
        *(uint128_u *)(v15 + 24) = 0;
        *(uint128_u *)(v15 + 48) = 0;
        *(uint32_u *)(v15 + 64) = 0;
        *(uint128_u *)(v15 + 72) = 0;
        *(uint32_u *)(v15 + 88) = 0;
        *(uint128_u *)(v15 + 96) = 0;
        *(uint32_u *)(v15 + 112) = 0;
        *(uint128_u *)(v15 + 120) = 0;
        *(uint32_u *)(v15 + 136) = 0;
        *(uint128_u *)(v15 + 144) = 0;
        *(uint32_u *)(v15 + 160) = 0;
        *(uint128_u *)(v15 + 168) = 0;
        *(uint32_u *)(v15 + 184) = 0;
        *(uint32_u *)(v15 + 208) = 0;
        *(uint128_u *)(v15 + 192) = 0;
        *(uint32_u *)(v15 + 232) = 0;
        *(uint128_u *)(v15 + 216) = 0;
        *(uint32_u *)(v15 + 256) = 0;
        *(uint128_u *)(v15 + 240) = 0;
        *(uint128_u *)(v15 + 264) = 0;
        *(uint32_u *)(v15 + 280) = 0;
        *(uint128_u *)(v15 + 288) = 0;
        *(uint32_u *)(v15 + 304) = 0;
        *(uint128_u *)(v15 + 312) = 0;
        *(uint32_u *)(v15 + 328) = 0;
        *(uint128_u *)(v15 + 336) = 0;
        *(uint32_u *)(v15 + 352) = 0;
        *(uint128_u *)(v15 + 360) = 0;
        *(uint32_u *)(v15 + 376) = 0;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 0);
        }
        a1->f0x42_16 = v1 + 16;
        a1->f0x38_64 = (uint64_t)v9;
        v8 = a1->f0x40_16;
    }
    a1->f0x40_16 = v8 + 1;
    v16 = v9 + (uint64_t)(uint16_t)v8 * 24;
    *(uint64_u *)v16 = a2;
    *(ptr_u *)(v16 + 8) = a3;
    *(uint32_u *)(v16 + 16) = v7;
    v6 = v7;
    sub_140522430(&g_147bc8d00);
    return v6;
}

void sub_14195bac0(struct s_14195bac0_0 *a1, struct s_14195bac0_1 *a2)
{
    struct s_14195bac0_33 *v1;
    struct s_14195bac0_34 *v2;
    uint64_t v3, v4, v5, v6, v8, v12, v15;
    uint32_t v7;
    struct s_14195bac0_35 *v9;
    void *v10, *v13;
    struct s_14195bac0_38 *v11, *v14;
    struct s_1408404b0_0 *v16;
    uint8_t local_420[16];
    uint64_t local_410;
    uint8_t local_408[24];
    uint8_t local_3e8[889];
    uint8_t local_6e[29];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14195bac0_33 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x24_8 == 0) {
        return;
    }
    v2 = (struct s_14195bac0_34 *)a2->f0x1c8_64;
    v3 = 0;
    do {
        v4 = v3 << 3;
        if (sub_144da31b0(a1->f0x20_64 + v4) != 0) goto continue_b22;
        v5 = v3 * 12;
        v6 = *(uint64_u *)((void *)v1 + v5 + 40);
        *(uint32_u *)&local_420[12] = (uint32_t)(v6 >> 32);
        *(uint64_u *)local_420 = 0xffffffffffffffff;
        *(uint32_u *)&local_420[8] = (uint32_t)sub_144e66270((uint32_t)v6);
        sub_145213fe0((uint8_t)v6, (uint32_t)(v6 >> 32), local_3e8);
        local_410 = *(uint64_u *)local_3e8;
        sub_145213ee0(&local_410, local_3e8);
        if (__builtin_expect(!!(*(uint32_u *)local_3e8 - 1 <= 0xfffffffc), 0)) {
            sub_1452b3070(local_3e8);
            *(uint8_t *)&local_6e[26] = a1->f0x28_8;
            *(uint32_u *)&local_3e8[676] = 0xe41402ca;
            if (v2 != NULL) {
                *(uint8_t *)&local_6e[28] = (*(uint8_t *)&local_6e[28] & 0xfd) | ((v2->f0xa8d_8 >> 3) & 2);
                *(uint16_u *)&local_6e[10] = v2->f0xa8a_16;
                if (*(uint8_t *)(a1->f0x8_64 + v5 + 48) != 2) {
                    *(uint32_u *)&local_3e8[752] = v2->f0xa60_32;
                }
            }
            v7 = a2->f0x298_32;
            if (v7 != 0) {
                v8 = 0;
                do {
                    sub_1452b3020(local_3e8, *(uint32_u *)((void *)a2 + (v8 << 2) + 648));
                    v8 = v8 + 1;
                } while (v7 != v8);
            }
            v9 = (struct s_14195bac0_35 *)a1->f0x0_64;
            if (*(uint8_t *)(a1->f0x8_64 + v5 + 49) != 0) {
                v10 = (void *)v9 + (int64_t)(int32_t)a1->f0x10_32 * 40;
                if (*(uint64_u *)(v10 + 632) != 0) {
                    *(uint8_t *)&local_6e[26] = (uint8_t)sub_14195bd70(*(uint64_u *)(v10 + 616), *(uint64_u *)(v10 + 624));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint8_t *)&local_3e8[888] = 1;
                    v9 = (struct s_14195bac0_35 *)a1->f0x0_64;
                }
            }
            v11 = *(ptr_u *)(v9->f0x110_64 + 48);
            v12 = VCALL(v11, 20)(v11, 0);
            if (v12 != 0) {
                *(uint64_u *)&local_3e8[744] = v12;
            } else if ((uint8_t)sub_140f28a00(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 272) + 48)) != 0) {
                *(uint8_t *)&local_6e[22] = 0;
            }
            v13 = (void *)(a1->f0x20_64 + v4);
            v14 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 272) + 48);
            v15 = local_410;
            *(uint128_t *)local_408 = *(uint128_u *)local_420;
            *(uint64_u *)&local_408[16] = v15;
            sub_14140c420(v14, local_408, v13, local_3e8);
            v16 = (struct s_1408404b0_0 *)sub_144da31b0(v4 + a1->f0x20_64);
            if (v16 != NULL) {
                sub_1408404b0(v16, 0, 0, 0);
            }
            sub_144de1380(local_6e);
        }
        v1 = (struct s_14195bac0_33 *)a1->f0x8_64;
    continue_b22:
        v3 = v3 + 1;
    } while (v3 < v1->f0x24_8);
    return;
}

int32_t sub_14195bd70(struct s_14195bd70_0 *a1, struct s_14195bd70_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14195bd70_32 *v3;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_144e66270(a2->f0x8_32);
        v3 = (struct s_14195bd70_32 *)sub_140504440(a1->f0x380_64, a1->f0x388_32, (uint32_t)v2);
        if (v3 == NULL) {
            v1 = 0;
        } else {
            v1 = v3->f0x10_32;
        }
    }
    return v1;
}
