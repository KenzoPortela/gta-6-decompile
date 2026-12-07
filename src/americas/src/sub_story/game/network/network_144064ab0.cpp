#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144064ab0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_14080e5f0.h"
#include "americas/src/sub_story/game/text/text_140c3eef0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_1418e72e0.h"
#include "americas/src/sub_story/game/network/network_141d275c0.h"
#include "americas/src/sub_story/game/network/network_14405d370.h"
#include "americas/src/sub_story/game/network/network_144061490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144ed3840.h"
#include "americas/src/sub_story/game/scene/scene_14515f6a0.h"
#include "americas/src/sub_story/game/network/network_145270e30.h"
#include "americas/src/sub_story/game/animation/animation_145537290.h"
#include "americas/src/sub_story/game/network/network_1455c91b0.h"

struct class_14659e650 *class_14659e650::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct s_144064ae0_0 *sub_144064ae0(struct s_144064ae0_0 *a1, void *a2)
{
    uint8_t v1, v2, v9;
    uint64_t v3, v4, v5, v6;
    bool v7;
    uint32_t v8;
    uint8_t local_58[32];
    uint8_t local_38[40];

    a1->f0x0_32 = 0;
    v1 = *(uint8_t *)a2;
    v2 = v1;
    if (v1 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = 0;
        v4 = 0;
        for (;;) {
            v6 = (uint64_t)local_58 + v5;
            v7 = v2 == 46;
            v8 = v7 ? 0 : (uint32_t)v2;
            v4 = v7 ? v6 + 33 : v4;
            *(uint8_t *)(v6 + 32) = v8;
            v3 = v5 + 1;
            if (v5 > 29) break;
            v9 = *(uint8_t *)(((char *)(a2)) + v5 + 1);
            if (v9 == 0) break;
            v2 = v9;
            v5 = v3;
        }
    }
    *(uint8_t *)(local_58 + v3 + 32) = 0;
    a1->f0x0_16 = (uint16_t)atoi(local_38);
    if (v4 != 0 && *(uint8_t *)v4 != 0) {
        a1->f0x2_16 = (uint16_t)atoi(((void *)(v4)));
    }
    return a1;
}

int8_t sub_144064b70(uint16_t a1, uint16_t a2, uint32_t a3)
{
    bool v1;

    v1 = (uint32_t)sub_1455c91b0((uint16_t)a3, (uint16_t)(a3 >> 16), a1, a2) != 0;
    return v1;
}

int32_t sub_144064ba0(struct s_144064ba0_0 *a1, struct s_144064ba0_1 *a2, uint64_t a3)
{
    uint64_t rbx;
    struct s_141d275c0_0 *v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v7;
    uint32_t v5;
    struct s_144064ba0_35 *v6;
    uint8_t local_128[256];

    if ((a1->f0x1a_8 & 8) == 0) {
        return 0;
    }
    *(v256_u *)&local_128[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    v1 = (struct s_141d275c0_0 *)sub_1418e72e0(a1, *(uint32_u *)(a2->f0x8_64 + 24));
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint8_t *)(a2->f0x8_64 + 28);
    if (v2 == 15) {
        sub_144061880(a2, a3, sub_141d275c0(v1, local_128, 256, 0, 0));
    } else if (v2 == 14) {
        sub_144064ee0(a2, ((void *)(a3)), sub_141d275c0(v1, local_128, 256, 0, 0));
    } else {
        if (__builtin_expect(!!(v2 == 11), 0)) {
            v3 = (void *)sub_141d275c0(v1, local_128, 256, 0, 0);
            sub_140c3eef0(a2, a3, v3);
            v4 = sub_14515f6a0(*(uint8_t *)(a2->f0x8_64 + 29));
            v5 = (rbx & 0xffffffffffffff00) | 1;
            if ((uint8_t)v4 == 0 || (v6 = ((struct s_14000e2a0_37 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696))), *(int8_t *)((v6 != NULL ? (uint64_t)v6 : *(uint64_u *)&g_14abcd240 + 104) + 20) > -1)) {
                return v5;
            }
            v7 = sub_14405d370(((struct s_140fea4a0_35 *)(v1)));
            sub_144064ea0(((struct s_14004bc60_32 *)(a2->f0x8_64)), a3, v7);
            return v5;
        }
        if (__builtin_expect(!!(v2 > 40 || !(((uint64_t)0x3f60000ff >> ((uint64_t)v2 & 0x3f)) & 1)), 0)) {
            return 0;
        }
        sub_144064f30(a2, a3, sub_141d275c0(v1, local_128, 256, 0, 0));
    }
    return (rbx & 0xffffffffffffff00) | 1;
}

void sub_144064d70(struct s_144064d70_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v5, v7, v13, v15;
    uint16_t v3, v11;
    struct s_144064d70_32 *v4, *v6, *v12, *v14;
    void *v8, *v16;
    uint32_t v9, v17;
    struct s_144064d70_33 *v10, *v18;

    v1 = a5;
    v2 = a6;
    if (a2 == 0) {
        for (;;) {
            v3 = a1->f0x60_16;
            if (v3 == 0) goto continue_b18;
            v4 = (struct s_144064d70_32 *)a1->f0x58_64;
            v5 = v3;
            v6 = v4;
            do {
                v7 = v5 >> 1;
                v8 = ((char *)((void *)v6)) + (v7 << 4);
                v9 = *(uint32_u *)v8;
                v5 = v9 >= a3 ? v7 : ~v7 + v5;
                v6 = (struct s_144064d70_32 *)(v9 < a3 ? (uint64_t)v8 + 16 : (uint64_t)v6);
            } while ((int64_t)v5 > 0);
            if ((uint64_t)v6 == (uint64_t)v4 + ((uint32_t)v3 << 4) || v6->f0x0_32 != a3) goto continue_b18;
            v10 = (struct s_144064d70_33 *)v6->f0x8_64;
            if (v10 != NULL) {
                v10->f0x0_64 = 0;
                ((fn_t)v10->f0x8_64)(a4, v1, v2, v7);
            }
        continue_b18:
            a1 = (struct s_144064d70_0 *)a1->f0x8_64;
            if (a1 == NULL) {
                return;
            }
        }
    }
    do {
        v11 = a1->f0x60_16;
        if (v11 == 0) goto continue_b9;
        v12 = (struct s_144064d70_32 *)a1->f0x58_64;
        v13 = v11;
        v14 = v12;
        do {
            v15 = v13 >> 1;
            v16 = ((char *)((void *)v14)) + (v15 << 4);
            v17 = *(uint32_u *)v16;
            v13 = v17 >= a3 ? v15 : ~v15 + v13;
            v14 = (struct s_144064d70_32 *)(v17 < a3 ? (uint64_t)v16 + 16 : (uint64_t)v14);
        } while ((int64_t)v13 > 0);
        if ((uint64_t)v14 == (uint64_t)v12 + ((uint32_t)v11 << 4) || v14->f0x0_32 != a3) goto continue_b9;
        v18 = (struct s_144064d70_33 *)v14->f0x8_64;
        if (v18 != NULL) {
            v18->f0x0_64 = a2;
            ((fn_t)v18->f0x8_64)(a2, a4, v1, v2);
        }
    continue_b9:
        a1 = (struct s_144064d70_0 *)a1->f0x8_64;
    } while (a1 != NULL);
    return;
}

void sub_144064ea0(struct s_144064ea0_0 *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1;

    v1 = (uint32_t)a1->f0x1d_8 - 7;
    if (__builtin_expect(!!(v1 > 8), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0: case 1: case 2: case 3: case 4: case 5:
        *(uint32_u *)(a2 + a1->f0x10_64) = a3;
        return;
    case 6:
        *(uint16_u *)(a2 + a1->f0x10_64) = a3;
        return;
    case 7: case 8:
        *(uint64_u *)(a2 + a1->f0x10_64) = a3;
        break;
    default:
        __unreachable();
    }
    return;
}

uint64_t sub_144064ee0(struct s_144064ee0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint32_t local_1c;

    v1 = sub_145537290(((struct s_1410dc7e0_33 *)(*(uint64_u *)(a1->f0x8_64 + 44))), a3, 0, &local_1c);
    if ((local_1c & 0xfffffffe) != 2) {
        v1 = sub_144065280(((struct s_14004bc60_32 *)(a1->f0x8_64)), a2, v1);
    }
    return v1;
}

void sub_144064f30(struct s_144064f30_0 *a1, uint64_t a2, void *a3)
{
    uint128_t xmm0;
    struct s_144064f30_32 *v1, *v25;
    uint8_t v2, v4, v5, v8, v11, v20, v27;
    uint32_t v3, v18;
    uint64_t v6, v7, v9, v10, v12, v13, v15, v21, v22, v23, v28;
    uint128_t v14, v16, v17, v19, v24, v26, v29;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    v1 = (struct s_144064f30_32 *)a1->f0x8_64;
    v2 = v1->f0x1c_8;
    if (v2 > 33) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = (uint32_t)*(uint8_t *)a3 - 48;
        if (__builtin_expect(!!(v3 > 54 || !(((uint64_t)0x40000000400001 >> ((uint64_t)v3 & 0x3f)) & 1)), 0)) {
            v4 = 1;
        } else {
            v4 = 0;
        }
        *(uint8_t *)(a2 + v1->f0x10_64) = v4;
        break;
    case 1: case 2:
        v5 = *(uint8_t *)a3;
        if (v5 != 48 || ((uint32_t)*(uint8_t *)(((char *)(a3)) + 1) | 0x20) != 120) {
            v6 = _strtoui64(((char *)(a3)) + (v5 == 45), 0, 10);
            v7 = v5 != 45 ? v6 : -v6;
        } else {
            v7 = _strtoui64(((char *)(a3)) + 2, 0, 16);
        }
        *(uint8_t *)(a2 + *(uint64_u *)(a1->f0x8_64 + 16)) = v7;
        break;
    case 3: case 4:
        v8 = *(uint8_t *)a3;
        if (v8 != 48 || ((uint32_t)*(uint8_t *)(((char *)(a3)) + 1) | 0x20) != 120) {
            v9 = _strtoui64(((char *)(a3)) + (v8 == 45), 0, 10);
            v10 = v8 != 45 ? v9 : -v9;
        } else {
            v10 = _strtoui64(((char *)(a3)) + 2, 0, 16);
        }
        *(uint16_u *)(a2 + *(uint64_u *)(a1->f0x8_64 + 16)) = v10;
        break;
    case 5: case 6:
        v11 = *(uint8_t *)a3;
        if (v11 != 48 || ((uint32_t)*(uint8_t *)(((char *)(a3)) + 1) | 0x20) != 120) {
            v12 = _strtoui64(((char *)(a3)) + (v11 == 45), 0, 10);
            v13 = v11 != 45 ? v12 : -v12;
        } else {
            v13 = _strtoui64(((char *)(a3)) + 2, 0, 16);
        }
        *(uint32_u *)(a2 + *(uint64_u *)(a1->f0x8_64 + 16)) = v13;
        break;
    case 7:
        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(a3, 0,   &v14);
        *(float_u *)(a2 + *(uint64_u *)(a1->f0x8_64 + 16)) = (float)as_f64((uint64_t)v14);
        break;
    case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 27:
        break;
    case 25:
        v15 = v1->f0x10_64;
        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(a3, 0,   &v16);
        v17 = (uint128_t)as_u32((float)as_f64((uint64_t)v16));
        *(uint128_t *)(a2 + v15) = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        break;
    case 26:
        v18 = (uint32_t)*(uint8_t *)a3 - 48;
        if (v18 <= 54) {
            if (((uint64_t)0x40000000400001 >> ((uint64_t)v18 & 0x3f)) & 1) {
                v19 = 0;
                *(uint128_t *)(a2 + v1->f0x10_64) = v19;
                return;
            }
            xmm0 = 0;
        }
        v19 = v_eq32x4(xmm0, xmm0);
        *(uint128_t *)(a2 + v1->f0x10_64) = v19;
        break;
    case 28: case 29:
        v20 = *(uint8_t *)a3;
        if (v20 != 48 || ((uint32_t)*(uint8_t *)(((char *)(a3)) + 1) | 0x20) != 120) {
            v21 = _strtoui64(((char *)(a3)) + (v20 == 45), 0, 10);
            v22 = v20 != 45 ? v21 : -v21;
        } else {
            v22 = _strtoui64(((char *)(a3)) + 2, 0, 16);
        }
        v23 = (int32_t)v22;
        *(uint64_u *)(a2 + *(uint64_u *)(a1->f0x8_64 + 16)) = v23;
        break;
    case 30:
        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(a3, 0,   &v24);
        v25 = (struct s_144064f30_32 *)a1->f0x8_64;
        __unknown("unlifted vcvtps2ph",   insert128(v24, as_u32((float)as_f64((uint64_t)v24)), 0, 32),   &v26);
        *(uint16_u *)(a2 + v25->f0x10_64) = v26;
        break;
    case 31: case 32:
        v27 = *(uint8_t *)a3;
        if (v27 != 48 || ((uint32_t)*(uint8_t *)(((char *)(a3)) + 1) | 0x20) != 120) {
            v28 = _strtoui64(((char *)(a3)) + (v27 == 45), 0, 10);
            v23 = v27 != 45 ? v28 : -v28;
            *(uint64_u *)(a2 + *(uint64_u *)(a1->f0x8_64 + 16)) = v23;
            return;
        }
        v23 = _strtoui64(((char *)(a3)) + 2, 0, 16);
        *(uint64_u *)(a2 + *(uint64_u *)(a1->f0x8_64 + 16)) = v23;
        break;
    case 33:
        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(a3, 0,   &v29);
        *(uint64_u *)(a2 + *(uint64_u *)(a1->f0x8_64 + 16)) = v29;
        break;
    default:
        __unreachable();
    }
    return;
}

uint64_t sub_144065280(struct s_144065280_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = a1->f0x1d_8;
    if (v1 > 3) {
        return v1;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = a1->f0x10_64;
        *(uint64_u *)(((char *)(a2)) + v2) = a3;
        break;
    case 1:
        v3 = a1->f0x10_64;
        *(uint32_u *)(((char *)(a2)) + v3) = a3;
        return v3;
    case 2:
        v4 = a1->f0x10_64;
        *(uint16_u *)(((char *)(a2)) + v4) = a3;
        return v4;
    case 3:
        v5 = a1->f0x10_64;
        *(uint8_t *)(((char *)(a2)) + v5) = a3;
        return v5;
    default:
        __unreachable();
    }
    return v2;
}

void sub_1440652c0(struct s_1440652c0_0 *a1, uint64_t a2, void *a3)
{
    uint16_t v1, v10;
    struct s_1440652c0_32 *v2, *v4, *v11, *v13;
    uint64_t v3, v5, v12, v14;
    void *v6, *v8, *v15;
    uint32_t v7, v16;
    struct s_1440652c0_33 *v9, *v17;

    if (a2 == 0) {
        for (;;) {
            v1 = a1->f0x60_16;
            if (v1 == 0) goto continue_b18;
            v2 = (struct s_1440652c0_32 *)a1->f0x58_64;
            v3 = v1;
            v4 = v2;
            do {
                v5 = v3 >> 1;
                v6 = ((char *)((void *)v4)) + (v5 << 4);
                v7 = *(uint32_u *)v6;
                v3 = v7 > 0x2ecbf38 ? v5 : ~v5 + v3;
                v4 = (struct s_1440652c0_32 *)(v7 < 0x2ecbf39 ? (uint64_t)v6 + 16 : (uint64_t)v4);
            } while ((int64_t)v3 > 0);
            v8 = ((char *)((void *)v2)) + ((uint32_t)v1 << 4);
            if (v4 == v8 || v4->f0x0_32 != 0x2ecbf39) goto continue_b18;
            v9 = (struct s_1440652c0_33 *)v4->f0x8_64;
            if (v9 != NULL) {
                v9->f0x0_64 = 0;
                ((fn_t)v9->f0x8_64)(a3, v8, v3, v5);
            }
        continue_b18:
            a1 = (struct s_1440652c0_0 *)a1->f0x8_64;
            if (a1 == NULL) {
                return;
            }
        }
    }
    do {
        v10 = a1->f0x60_16;
        if (v10 == 0) goto continue_b9;
        v11 = (struct s_1440652c0_32 *)a1->f0x58_64;
        v12 = v10;
        v13 = v11;
        do {
            v14 = v12 >> 1;
            v15 = ((char *)((void *)v13)) + (v14 << 4);
            v16 = *(uint32_u *)v15;
            v12 = v16 > 0x2ecbf38 ? v14 : ~v14 + v12;
            v13 = (struct s_1440652c0_32 *)(v16 < 0x2ecbf39 ? (uint64_t)v15 + 16 : (uint64_t)v13);
        } while ((int64_t)v12 > 0);
        if ((uint64_t)v13 == (uint64_t)v11 + ((uint32_t)v10 << 4) || v13->f0x0_32 != 0x2ecbf39) goto continue_b9;
        v17 = (struct s_1440652c0_33 *)v13->f0x8_64;
        if (v17 != NULL) {
            v17->f0x0_64 = a2;
            ((fn_t)v17->f0x8_64)(a2, a3, v12, v14);
        }
    continue_b9:
        a1 = (struct s_1440652c0_0 *)a1->f0x8_64;
    } while (a1 != NULL);
    return;
}

void class_14659e650::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v7, v10, v11;
    void *v4;
    struct s_1440653d0_32 *v5;
    uint32_t v6;
    int32_t v8;
    struct s_144ed3840_0 *v9;

    this->vt = ((struct class_14659e650_vtbl *)((void *)&g_14659e650));
    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x20_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x28_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (this->f0x60_16 != 0) {
        v5 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 80));
        v6 = 0;
        do {
            v7 = *(uint64_u *)(v5->f0x8_64 + ((uint64_t)v6 << 4) + 8);
            if (v7 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 1);
            }
            v8 = v6 + 1;
            if (v8 < v5->f0x10_16) {
                v6 = v8;
            } else {
                v6 = 0;
                v5 = NULL;
            }
        } while (((v5 != NULL) | (v6 != 0)) != 0);
    }
    v9 = (struct s_144ed3840_0 *)this->f0x18_64;
    if (v9 != NULL) {
        sub_144ed3840(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 24);
    }
    if (this->f0x62_16 != 0) {
        v10 = this->f0x58_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (this->f0x2a_16 != 0) {
        v11 = this->f0x20_64;
        if (v11 != 0) {
            sub_144d9c130(v11); return;
        }
    }
    return;
}
