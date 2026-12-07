#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144030100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1a30.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/stats/stats_1405e6f70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8c50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea7190.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/script/script_14212e360.h"
#include "americas/src/sub_story/game/audio/audio_1422f3250.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/network/network_14402fc10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/control/control_1457e55e0.h"
#include "americas/src/sub_story/game/control/control_1457e55f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6ab0.h"
#include "americas/src/sub_story/game/script/script_1459af8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84f50.h"

int8_t class_14658eba0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_144030720(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_144030730(v1);
    }
    return 1;
}

void *class_14658eba0__vf2(uint64_t a1, void *a2)
{
    sub_144030720(a2);
    return a2;
}

void *sub_144030150(uint64_t a1, void *a2)
{
    sub_144030700(a2);
    return a2;
}

uint64_t class_14658eba0::vf8()
{
    sub_1440302e0(this);
    return sub_1459af8c0(((void *)(this->f0x118_64)));
}

uint64_t class_14658eba0::vf9()
{
    return sub_1457e55e0(((void *)(this->f0x118_64)));
}

uint64_t class_14658eba0::vf10()
{
    uint32_t v1;
    uint32_t local_14;

    sub_1457e55f0(((void *)(this->f0x118_64)));
    sub_1440302c0(((struct s_140003730_35 *)(this->f0x118_64)), &local_14);
    v1 = local_14;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v1 != 0 ? v1 : 0x4bcd2941)));
}

uint64_t class_14658eba0::vf11()
{
    return sub_145a84f50(((struct s_14132fc50_39 *)(this->f0x118_64)));
}

uint64_t class_14658eba0::vf12()
{
    uint64_t rdx;

    return sub_14402ed80(((void *)(this->f0x118_64)), rdx);
}

uint64_t class_14658eba0::vf13()
{
    uint64_t rdx;

    return sub_14402edc0(((struct s_14402edc0_0 *)(this->f0x118_64)), rdx);
}

uint64_t class_14658eba0::vf14()
{
    return class_14630dd50__vf2((struct class_14630dd50 *)this->f0x118_64);
}

uint64_t class_14658eba0::vf15()
{
    return sub_1401a1a30(((void *)(this->f0x118_64)));
}

uint64_t class_14658eba0::vf16()
{
    return ((struct class_14639b400 *)((struct class_14639b400 *)this->f0x118_64))->sub_1408e8c50();
}

uint64_t class_14658eba0::vf17()
{
    return sub_142a299d0(((void *)(this->f0x118_64)));
}

uint64_t class_14658eba0::vf18()
{
    return sub_1405e7a70(((void *)(this->f0x118_64)));
}

uint64_t class_14658eba0::vf19()
{
    sub_14212e360(((void *)(this->f0x118_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1440302b0)(this)));
}

void sub_1440302b0(struct class_14658eba0 *a1)
{
    a1->f0x118_64 = 0;
    return;
}

void sub_1440302c0(struct s_1440302c0_0 *a1, void *a2)
{
    if (a1 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    sub_140019da0(a1->f0x18_32, a2); return;
}

void sub_1440302e0(struct class_14658eba0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v18, v19, v21, v22, v25, v27, v28, v29, v30;
    void *v3, *v8, *v11, *v17, *v23, *v26;
    uint128_t v5, v9, v20, v24;
    bool v15, v31;
    uint64_t v16;
    struct s_1458d6ab0_0 *v32;
    uint32_t local_14;

    sub_144030490(a1, ((struct s_14127ac00_0 *)(&local_14)));
    v1 = a1->f0x100_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = local_14;
        v3 = (void *)a1->f0x108_64;
        v4 = v1 - 1;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = v2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != v2) goto continue_1440303b6;
                    v14 = (v7 << 4) | v13;
                    v15 = v14 != -1;
                    v16 = v15 ? ((v13 & 0xf) << 4) + ((uint64_t)(v14 >> 4) * 272 + (uint64_t)v3) + 16 : 0;
                    if (!v15) goto break_144030403;
                    v17 = (void *)(v16 + 8);
                    goto L_b3;
                continue_1440303b6:
                    v18 = (v12 - 1) & v12;
                    v12 = v18;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    break_144030403:
        v19 = a1->f0x110_32;
        v20 = (uint8_t)v19 & 0x7f;
        v21 = v19 >> 7;
        for (;;) {
            v22 = v21 & v4;
            v23 = ((char *)(v3)) + (uint64_t)v22 * 272;
            v24 = *(uint128_t *)v23;
            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v25 != 0) {
                v26 = ((char *)(v23)) + 16;
                v27 = (uint16_t)v25;
                do {
                    v28 = ctz32(v27);
                    if (*(uint32_u *)(((char *)(v26)) + (v28 << 4)) == v19) {
                        v29 = v28 | (v22 << 4);
                        goto break_b2;
                    }
                    v30 = (v27 - 1) & v27;
                    v27 = v30;
                } while (v27 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0), 1)) {
                v29 = 0xffffffff;
                break;
            }
            v21 = v22 + 1;
        }
    } else {
        v29 = 0xffffffff;
        v3 = (void *)a1->f0x108_64;
    }
break_b2:
    v31 = v29 == -1;
    v17 = (void *)(v31 ? 0 : (v31 ? 0 : ((v29 & 0xf) << 4) + ((uint64_t)(v29 >> 4) * 272 + (uint64_t)v3) + 16) + 8);
L_b3:
    v32 = ((struct s_14402edc0_0 *)(*(ptr_u *)v17));
    a1->f0x118_64 = (uint64_t)v32;
    sub_1458d6ab0(v32, a1->f0x10_64);
    return;
}

void sub_144030490(struct class_14658eba0 *a1, struct s_144030490_1 *a2)
{
    struct s_144030490_32 *v1;
    void *v2;
    uint64_t v3, v4, v5;
    uint32_t v6;
    uint8_t local_48[6];
    uint8_t local_40[6];
    uint8_t local_38[6];

    a2->f0x0_32 = 0;
    v1 = (struct s_144030490_32 *)sub_144030550(((struct class_14658ead0 *)(a1)));
    if (v1 != NULL) {
        v2 = (void *)v1->f0x28_64;
        if (v2 != NULL) {
            v3 = VCALL(v2, 1)(v2);
            v4 = VCALL(v2, 2)(v2);
            v5 = VCALL(v2, 3)(v2);
            VCALL(v2, 4)(v2, local_38);
            v6 = *(uint32_u *)local_38;
            *(uint32_u *)local_48 = 9;
            *(uint16_u *)&local_48[4] = 1;
            *(uint32_u *)local_40 = v6;
            *(uint16_u *)&local_40[4] = *(uint16_u *)&local_38[4];
            sub_140592930(a2, 4, (__clobbered_r8 & 0xffffffffffffff00) | 11, ((struct s_140063cc0_0 *)(local_48)), v3, v4, (uint8_t)v5, ((uint64_t)(local_40)));
        }
    }
    return;
}

void *sub_144030550(struct s_144030640_0 *a1)
{
    uint32_t v1, v6;
    int32_t v2;
    uint64_t v3, v4;
    struct s_144030550_32 *v5;
    struct s_14230d2a0_0 *v7;
    void *v8;
    uint8_t local_118[44];
    uint32_t local_ec;
    uint8_t local_e8[212];

    *(v256_u *)&local_e8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    local_ec = 0;
    sub_144030640(a1, ((struct s_141b1a620_37 *)(local_e8)), &local_ec);
    v1 = local_ec;
    if (v1 != 0) {
        v2 = *(uint32_u *)&local_e8[208];
        *(uint32_u *)&local_e8[208] = v2 + 1;
        *(uint32_u *)(local_118 + ((int64_t)v2 << 2) + 64) = v1;
        v3 = *(int32_u *)&local_e8[208];
        *(ptr_u *)local_e8 = &local_e8[16];
        *(uint64_u *)&local_e8[8] = v3;
        v4 = (uint64_t)&local_e8[16];
    } else {
        v4 = *(uint64_u *)local_e8;
    }
    v5 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_14999ab90));
    v6 = *(uint32_u *)v4;
    sub_140004b40(v5);
    v7 = (struct s_14230d2a0_0 *)sub_1458404d0(((struct s_141541500_0 *)(v5->f0x28_64)), v5->f0x30_16, v6);
    sub_144d9dab0(v5);
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (void *)sub_14230d2a0(v7, ((struct s_140045f20_0 *)(local_e8)));
        sub_140004b40(v5);
        sub_144d9dab0(v5);
    }
    return v8;
}

void sub_144030640(struct s_144030640_0 *a1, struct s_144030640_1 *a2, void *a3)
{
    uint64_t v1, v3, v4, v5;
    int32_t v2;

    a2->f0xd0_32 = 0;
    a2->f0x0_64 = (uint64_t)&a2->f0x10_32;
    a2->f0x8_64 = 0;
    *(uint32_u *)a3 = 0;
    if (a1->f0xf8_32 != 0) {
        a2->f0xd0_32 = 1;
        a2->f0x10_32 = 0xa9360976;
        a2->f0x8_64 = 1;
        *(uint32_u *)a3 = a1->f0xf8_32;
        return;
    }
    if (a1->f0x28_64 == 0) {
        return;
    }
    if ((uint64_t)a1 + 32 == (uint64_t)a2) {
        v1 = 0;
    } else {
        v2 = a1->f0xf0_32;
        a2->f0xd0_32 = v2;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = (int64_t)v2 << 2;
            v4 = 0;
            do {
                *(uint32_u *)(((char *)((void *)a2)) + 16 + v4) = *(uint32_u *)(((char *)((void *)a1)) + v4 + 48);
                v4 = v4 + 4;
            } while (v3 != v4);
            v1 = (int32_t)a2->f0xd0_32;
        }
        a2->f0x0_64 = (uint64_t)&a2->f0x10_32;
        a2->f0x8_64 = v1;
    }
    *(uint32_u *)a3 = *(uint32_u *)(((char *)((void *)a2)) + (v1 << 2) + 12);
    if (a2->f0x8_64 != 0) {
        v5 = (int64_t)(int32_t)a2->f0xd0_32 - 1;
        a2->f0xd0_32 = v5;
        a2->f0x0_64 = (uint64_t)&a2->f0x10_32;
        a2->f0x8_64 = v5;
    }
    return;
}

void sub_144030700(void *a1)
{
    sub_144030710(a1); return;
}

void sub_144030710(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70db8;
    return;
}

void sub_144030720(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70ed8;
    return;
}

int8_t sub_144030730(uint32_t a1)
{
    uint32_t local_14;

    sub_144030710(&local_14);
    if (local_14 != a1) {
        return sub_144030760(a1);
    }
    return 1;
}

int8_t sub_144030760(uint32_t a1)
{
    uint64_t v1, v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_144030790)(&local_14,   &v1);
    if (local_14 == a1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v2 = sub_14402c660(((uint64_t)((struct class_146209118 *)&local_14)), &local_18);
    }
    return v2;
}

void sub_144030790(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70d10;
    return;
}
