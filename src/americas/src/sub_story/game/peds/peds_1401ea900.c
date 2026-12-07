#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/frontend/frontend_1401eb880.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6aa90.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/network_145269790.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int32_t sub_1401ea900(struct s_1401ea900_0 *a1)
{
    uint64_t rdi;
    struct s_1401ea9a0_0 *v1;
    struct s_1401ea900_32 *v2;
    uint64_t v3;
    uint32_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1401ea9a0_0 *)sub_144f3a1d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1401ea900_32 *)sub_1401ea9a0(v1);
    if (__builtin_expect(!!(v2 != NULL && v2->f0x8_32 == 0xf5a638b9), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144ed0390(a1->f0x9c_32) == 0), 1)) {
            v3 = sub_1401ea970(a1);
            v4 = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v3 != 0) {
                return v4;
            }
            if ((uint8_t)sub_1401eaf20(a1) != 0) {
                return v4;
            }
        }
    }
    return 0;
}

int8_t sub_1401ea970(struct s_1401ea970_0 *a1)
{
    struct s_1401ea970_32 *v1;
    struct s_1401ea970_33 *v2;

    v1 = (struct s_1401ea970_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1401ea970_33 *)v1->f0x1eb0_64;
        if (v2 != NULL) {
            return v2->f0x4a6_8;
        }
    }
    return 0;
}

void *sub_1401ea9a0(struct s_1401ea9a0_0 *a1)
{
    int16_t v1;
    void *v2;
    uint64_t v3;
    struct s_1401ea9a0_32 *v4;

    v1 = a1->f0x17b0_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = NULL;
    } else {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x17a8_64 + (v3 << 3));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0xb38a92c7)   != 0 && v4->f0xd0_8 != 0) {
                return (void *)v4 + 40;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
        v2 = NULL;
    }
    return v2;
}

int8_t sub_1401eaa10(uint32_t a1)
{
    struct s_1401eaa10_32 *v1;
    struct s_1401eaa10_33 *v2;
    void *v3, *v7, *v9, *v12;
    uint32_t v4, v5, v6, v8, v10, v11, v14;
    struct s_1401eaa10_34 *v13;

    v1 = (struct s_1401eaa10_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1401eaa10_33 *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        return 0;
    }
    v4 = v2->f0x4f0_32 - 1;
    v3 = (void *)v2->f0x4f8_64;
    v5 = 0x774b77;
    for (;;) {
        v6 = v5 & v4;
        v7 = v3 + (uint64_t)v6 * 400;
        v8 = movemask8x16(v_eq8x16(*(uint128_u *)v7, u128(0x1818181818181818, 0x1818181818181818)));
        if (v8 == 0) goto continue_1401eaace;
        v9 = v7 + 16;
        v10 = (uint16_t)v8;
        do {
            v11 = ctz32(v10);
            if (*(uint32_u *)(v9 + (uint64_t)v11 * 24) != 0x12110fe4) goto continue_1401eaac7;
            v12 = v3 + (uint64_t)(((v6 << 4) | v11) >> 4) * 400;
            v13 = *(ptr_u *)(v12 + (uint64_t)(v11 & 0xf) * 24 + 24);
            if (__builtin_expect(!!(v13 == NULL || v13->f0xf8_32 != 2), 1)) {
                return 0;
            }
            if (v13->f0x293_8 != 0) {
                return 1;
            }
            return 0;
        continue_1401eaac7:
            v14 = (v10 - 1) & v10;
            v10 = v14;
        } while (v10 != 0);
    continue_1401eaace:
        v5 = v6 + 1;
    }
}

int32_t sub_1401eaae0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 20 - 20;
        v2 = 0;
        for (;;) {
            v3 = sub_1401eab30(*(uint32_u *)(a2 + v2 + 16));
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            if (v1 == v2) {
                return v3;
            }
            v2 = v2 + 20;
        }
    }
    return 0;
}

int8_t sub_1401eab30(uint32_t a1)
{
    return (a1 == 0x926b7841) | (a1 == 0xdc2c816);
}

int8_t sub_1401eab50(uint32_t a1, void *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 1;
    } else {
        v2 = (uint64_t)a1 * 20 - 20;
        v3 = 0;
        for (;;) {
            v4 = sub_140087aa0(*(uint32_u *)(a2 + v3 + 16));
            if ((uint8_t)v4 != 0) break;
            if (v2 != v3) {
                v3 = v3 + 20;
            } else {
                break;
            }
        }
        v1 = (uint8_t)v4 ^ 1;
    }
    return v1;
}

int32_t sub_1401eaba0(struct s_1401eaba0_0 *a1, struct s_1401eac40_0 *a2)
{
    int32_t v1, v2;
    struct s_1401eabf0_0 *v3;
    uint64_t v4;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_1401eabf0_0 *)a1->f0x18_64;
        v4 = 0;
        do {
            if ((uint8_t)sub_1401eabf0(v3, a2) != 0) {
                return v4;
            }
            v4 = v4 + 1;
            v3 = (void *)v3 + 32;
        } while (v1 != v4);
        v2 = v1;
    }
    return v2;
}

int8_t sub_1401eabf0(struct s_1401eabf0_0 *a1, struct s_1401eac40_0 *a2)
{
    uint32_t v1, v7;
    uint8_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
        v5 = 0;
        do {
            v6 = sub_1401eac40(a2);
            v7 = *(uint32_u *)(v3 + v5);
            v2 = (uint32_t)v6 == v7;
            if (__builtin_expect(!!((uint32_t)v6 == v7), 1)) {
                return v2;
            }
            v5 = v5 + 20;
        } while (v4 != v5);
    }
    return v2;
}

int32_t sub_1401eac40(struct s_1401eac40_0 *a1)
{
    uint32_t v1, v2, v3, v4;
    uint32_t local_18;
    uint32_t local_10;

    v1 = a1->f0x2c_32;
    v2 = a1->f0x28_32;
    v3 = a1->f0x20_32;
    v4 = a1->f0x24_32;
    local_10 = a1->f0x30_32;
    local_18 = v1;
    return sub_1401eb130(a1, v3, v4, v2);
}

int8_t sub_1401eac70(struct class_146342a00 *a1)
{
    struct s_1401eac70_32 *rax;
    uint32_t v1, v4, v5, v7, v9, v12, v13;
    struct s_1401eac70_34 *v2;
    void *v3, *v6, *v8;
    uint64_t v10, v11;
    uint32_t local_34;
    uint8_t local_30[16];

    if (a1->f0x328_8 != 0) {
        return a1->f0x328_8;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1401eac70_34 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x1eb0_64;
        if (v3 != NULL) {
            v4 = *(uint32_u *)&g_147c24d40 + 5;
            v5 = *(uint32_u *)(v3 + ((uint64_t)(v4 >> 5) << 2) + 136);
            if (__builtin_expect(!!((v5 >> (v4 & 0x1f)) & 1), 0)) {
                rax = (struct s_1401eac70_32 *)(uint64_t)v5;
                return 1;
            }
        }
    }
    rax = (struct s_1401eac70_32 *)sub_144f3a1d0(v1);
    if (rax == NULL) {
        return a1->f0x328_8;
    }
    rax = (struct s_1401eac70_32 *)sub_144f3a100(rax, 0, 0);
    if (rax == NULL) {
        return a1->f0x328_8;
    }
    v6 = (void *)rax->f0x28_64;
    if (v6 == NULL) {
        return a1->f0x328_8;
    }
    v7 = *(uint32_u *)&g_149fefaf8;
    local_34 = 0x60f4436d;
    if (v7 == 0) {
        rax = (struct s_1401eac70_32 *)(uint64_t)v7;
        return a1->f0x328_8;
    }
    v8 = *(ptr_u *)&g_149fefb00;
    v9 = v7 - 1;
    v10 = v9 & 0x60f4436d;
    for (;;) {
        v11 = v10 << 3;
        v12 = *(uint32_u *)(v8 + v11);
        if (__builtin_expect(!!(v12 == 0), 1)) {
            rax = (struct s_1401eac70_32 *)(uint64_t)v9;
            break;
        }
        if (v12 != 0x60f4436d) goto continue_1401ead36;
        sub_14013dc10(&g_149fefaf8, local_30, &local_34);
        v13 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
        if (__builtin_expect(!!((int32_t)v13 < 0 || !((*(uint32_u *)(v6 + ((uint64_t)(v13 >> 5) << 2) + 24) >> (v13 & 0x1f)) & 1) || *(uint32_u *)(v6 + 4) != 8), 1)) {
            rax = (struct s_1401eac70_32 *)(uint64_t)v13;
            break;
        }
        rax = (struct s_1401eac70_32 *)a1->f0x20_64;
        if (((rax == NULL) | (a1->f0x68_32 == 0)) != 0 || (rax->f0xd0_32 & 0x7ff) != 340) break;
        rax = (struct s_1401eac70_32 *)sub_1401eb880(rax->f0x10_64, (__clobbered_rdx & 0xffffffffffffff00) | rax->f0x23c_8);
        if ((uint8_t)(uint64_t)rax == 0) break;
        return 1;
    continue_1401ead36:
        v10 = (uint32_t)((v11 + 8) >> 3) & v9;
    }
    return a1->f0x328_8;
}

uint64_t sub_1401eadd0(struct s_1401eadd0_0 *a1)
{
    struct s_1401eadd0_32 *v1;
    struct s_1401eadd0_33 *v2;
    struct s_1401eadd0_34 *v3;
    uint64_t v4, v5;
    uint32_t v6;
    uint16_t v7;

    v1 = (struct s_1401eadd0_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_1401eadd0_33 *)v1->f0x28_64;
    }
    if (v2->f0x118_16 != 0) {
        v3 = *(ptr_u *)v2->f0x110_64;
        if (__builtin_expect(!!(v3 != NULL && v3->f0x28_64 != 0), 0)) {
            if ((int32_t)a1->f0x11a0_32 >= 1) goto L_b6;
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)(v2->f0x10_64 + 868) & 2) == 0), 0)) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    if ((int32_t)a1->f0x11a0_32 <= 0) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v2 = NULL;
L_b6:
    if ((a1->f0x11cb_8 & 2) == 0) {
        v5 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    } else {
        v6 = a1->f0x338_32;
        v7 = a1->f0x330_16;
        v5 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)((v6 < v7 ? (uint64_t)v6 * 20 + a1->f0x328_64 : 0) + 12) == 0);
    }
    v4 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | a1->f0x11c9_8);
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

int32_t sub_1401eae70(struct s_1401eae70_0 *a1)
{
    struct s_1401eae70_33 *v1;
    uint32_t v2, v4, v5, v6, v10;
    uint64_t v3, v9;
    void *v7, *v8;

    v1 = (struct s_1401eae70_33 *)sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
    if (v1 == NULL) {
        v2 = 500;
    } else if ((uint8_t)sub_1402a19a0(v1->f0x9c_32) != 0) {
        v2 = 0;
    } else {
        v2 = 500;
    }
    v3 = a1->f0x8_64;
    v4 = a1->f0x4_32;
    if (v4 == 0) {
        return (uint32_t)((v3 - v3) >> 3) * 0x38e38e39;
    }
    v6 = *(uint32_u *)&g_14abbef40;
    v5 = v2 + a1->f0x114_32;
    v7 = (void *)(v3 + (uint64_t)v4 * 72);
    v8 = (void *)v3;
    v9 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 6);
    do {
        v10 = *(uint32_u *)(v8 + 52);
        if (((v10 == 8) | ((v10 < 2) & (v6 > v5))) != 0) {
            return (uint32_t)(((uint64_t)v8 - v3) >> 3) * 0x38e38e39;
        }
        v8 = v8 + 72;
        v9 = v9 - 72;
    } while (v9 != 0);
    return (uint32_t)(((uint64_t)v7 - v3) >> 3) * 0x38e38e39;
}

int8_t sub_1401eaf20(struct s_1401eaf20_0 *a1)
{
    uint32_t v1, v3, v16, v19, v20;
    struct s_1401eaf20_32 *v2;
    struct s_1401eaf20_33 *v4;
    struct s_1401eaf20_34 *v5;
    void *v6, *v7;
    uint64_t v8, v10, v24, v25, v27;
    uint8_t v9, v23, v26, v28;
    struct s_1401eaf20_35 *v11;
    struct s_1401eaf20_36 *v12;
    struct s_1401eaf20_37 *v13;
    bool v14, v17;
    struct s_1401eaf20_38 *v15;
    struct s_1401eaf20_39 *v18;
    struct s_140c59a30_1 *v21;
    struct s_1401eaf20_40 *v22;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v1) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_145269790(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1401eaa10(v1) != 0) {
        return 0;
    }
    v2 = (struct s_1401eaf20_32 *)sub_144f3a1d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x17e8_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_1401eaf20_33 *)sub_144d9f7c0(v1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1401eaf20_34 *)sub_144e71260(v4->f0x1ea8_32, v4->f0x1eb0_64);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (void *)v5->f0x20_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6 + 24;
    v8 = sub_145272f60(v7, 4, 2);
    v9 = v8;
    v10 = sub_145272f60(v7, 4, 3);
    if ((uint8_t)v8 == 0 && (uint8_t)v10 == 0) {
        v11 = (struct s_1401eaf20_35 *)((void * (*)(FD_ANYARGS))sub_144eda820)(v1, 4);
        if (v11 == NULL) {
            if (v3 == 1) goto L_1401eb00c;
            return 0;
        }
        v9 = (v11->f0x10_8 & 0x40) == 0;
    }
    if ((uint8_t)(v3 != 1) != v9) {
        return 0;
    }
L_1401eb00c:
    v12 = (struct s_1401eaf20_36 *)((uint64_t (*)(FD_ANYARGS))sub_140b6aa90)(a1, 4);
    v13 = (struct s_1401eaf20_37 *)sub_140b6ab40(a1);
    v14 = v12 == NULL;
    if (__builtin_expect(!!(v14 || (v12->f0x34_8 & 0x20) == 0), 1)) {
        v15 = NULL;
    } else {
        v16 = *(uint32_u *)(sub_144de7c70(v12->f0x8_32) + 156);
        v15 = (struct s_1401eaf20_38 *)sub_144eaa5a0(v16);
    }
    v17 = v13 == NULL;
    if (__builtin_expect(!!(v17 || (v13->f0x34_8 & 0x20) == 0), 1)) {
        v18 = NULL;
    } else {
        v19 = *(uint32_u *)(sub_144de7c70(v13->f0x8_32) + 156);
        v18 = (struct s_1401eaf20_39 *)sub_144eaa5a0(v19);
    }
    if (v15 == NULL) {
        v20 = 0;
    } else {
        v21 = (struct s_140c59a30_1 *)sub_1401ec990(v15);
        v22 = (struct s_1401eaf20_40 *)sub_140c59a30(a1->f0x9c_32, v21);
        if (v22 == NULL) {
            v23 = 1;
        } else {
            v24 = sub_1404e2f30(v22->f0x38_64);
            v23 = (uint8_t)v24 ^ 1;
        }
        v25 = sub_1450e1330(v15->f0x28_64, 243);
        v20 = ((uint64_t)(uint32_t)v25 & 0xffffffffffffff00) | (((uint8_t)v25 ^ 1) & v23);
    }
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        v26 = 0;
    } else {
        v27 = sub_1450e1330(v18->f0x28_64, 243);
        v26 = (uint8_t)v27 ^ 1;
    }
    if (((uint8_t)v20 | v26) == 1) {
        v28 = 1;
        if (((v14 | (uint8_t)v20) & v26) != 0) {
            return v28;
        }
        if (((uint8_t)v20 & (v17 | v26)) != 0) {
            return v28;
        }
    }
    return 0;
}

int32_t sub_1401eb130(struct s_1401eb130_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v8;
    uint64_t v3, v4, v5, v6, v7;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[20];
    uint64_t local_20;
    uint8_t stack_arg_0[8];
    uint8_t stack_arg_1[8];

    local_44 = a4;
    *(uint128_t *)local_38 = *(uint128_u *)a1;
    v1 = a1->f0x10_32;
    *(uint32_u *)&local_38[16] = v1;
    if ((uint8_t)sub_144fc2ca0(v1) == 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_144dd1900(local_38, 16, 0);
    }
    local_20 = v2;
    local_3c = a2;
    local_40 = a3;
    v3 = sub_144dd1920(&local_20, 4, 0);
    v4 = sub_144dd1920(&local_3c, 4, (uint32_t)v3);
    v5 = sub_144dd1920(&local_44, 4, (uint32_t)v4);
    v6 = sub_144dd1920(&local_40, 4, (uint32_t)v5);
    v7 = sub_144dd1920(stack_arg_0, 4, (uint32_t)v6);
    v8 = sub_144dd1920(stack_arg_1, 4, (uint32_t)v7) * 9;
    return ((v8 >> 11) ^ v8) * 0x8001;
}
