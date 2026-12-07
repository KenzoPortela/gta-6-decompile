#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1404be430.h"
#include "americas/src/sub_story/game/task/ai_1404c2e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/camera/camera_140dd2cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/network/network_141b254c0.h"
#include "americas/src/sub_story/game/animation/animation_141fa1750.h"
#include "americas/src/sub_story/game/animation/animation_141fa1800.h"
#include "americas/src/sub_story/game/text/text_141fba640.h"
#include "americas/src/sub_story/game/script/script_1429dc250.h"
#include "americas/src/sub_story/game/script/script_1429e0cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/task/ai_1433e2b10.h"
#include "americas/src/sub_story/game/network/network_143de05a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/script/script_144f618c0.h"
#include "americas/src/sub_story/game/audio/audio_144f61a90.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_14535bb50.h"
#include "americas/src/sub_story/game/task/ai_14535bc40.h"
#include "americas/src/sub_story/game/task/ai_14535bcb0.h"
#include "americas/src/sub_story/game/system/system_14535bdb0.h"
#include "americas/src/sub_story/game/script/script_1453c62e0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_145867060.h"

void sub_140670e00(uint32_t a1)
{
    uint8_t local_20[8];
    uint64_t local_18;

    sub_140644b10(((struct s_140005030_32 *)(local_20)), 2);
    ((struct class_14630aa00 *)((struct class_14630aa00 *)&g_14aad5eb0))->vf2(((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)a1 ^ 1));
    if (__builtin_expect(!!((uint8_t)a1 != 1), 0)) {
        sub_140671590();
    } else {
        QueryPerformanceCounter(&local_18);
        *(uint64_u *)&g_1498f8280 = local_18;
        sub_140670eb0();
        sub_14535bcb0();
        sub_140670ea0();
        sub_140671590();
        sub_14535bc40();
        sub_140670ed0();
        sub_1406710f0();
    }
    *(uint8_t *)&g_14ab7f998 = 1;
    sub_140671f60();
    sub_14535bb50(1);
    sub_140671b00();
    sub_140644920(((struct s_140005030_32 *)(local_20)));
    return;
}

void sub_140670ea0(void)
{
    *(uint8_t *)&g_14a9b3f58 = 0;
    return;
}

void sub_140670eb0(void)
{
    sub_140671900();
    sub_14535bdb0(); return;
}

void sub_140670ed0(void)
{
    uint8_t local_30[8];
    uint8_t local_28[24];

    sub_140644b10(((struct s_140005030_32 *)(local_30)), 2);
    sub_144f93c60(local_28);
    sub_140671730(local_28);
    sub_140671d10(local_28);
    sub_140644920(((struct s_140005030_32 *)(local_30)));
    return;
}

void sub_140670f20(void)
{
    uint64_t rbx;
    uint8_t v1, v3, v4, v9;
    uint32_t v2, v5;
    void *v6;
    uint64_t v7, v8;
    struct s_140670f20_32 *v10;

    v1 = *(uint8_t *)&g_147bc37f9;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v3 = (uint8_t)sub_14068b2e0(v2);
    v4 = (*(uint8_t *)&g_147bc4759 == 1) & v3;
    if ((uint8_t)sub_145867230(v1) != 0) {
        v5 = *(uint32_u *)&g_147bc477c;
        if (((v5 == 0) | v4) == 0) {
            v6 = *(ptr_u *)&g_147bc4780;
            v7 = ((uint64_t)v5 << 3) - 8;
            v8 = 0;
            v9 = 0;
            do {
                v10 = ((struct s_1405c9a70_37 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                if (v10 != NULL) {
                    v9 = v10->f0x39_8 == 1 ? 1 : (uint32_t)v9;
                }
                if (v7 == v8) break;
                v8 = v8 + 8;
            } while ((v9 & 1) == 0);
            if ((v9 & 1) != 0) {
                return;
            }
            goto L_b5;
        }
    }
    if (v4 != 0) {
        return;
    }
L_b5:
    if (v3 != 0) {
        sub_1429dc250(*(uint32_u *)&g_147bc479c, ((void *)(*(uint64_u *)&g_147bc47a0)), v2);
        v2 = (rbx & 0xffffffffffffff00) | *(uint8_t *)&g_147bc37f9;
    }
    if ((uint8_t)sub_145867230((uint8_t)v2) != 0) {
        sub_1429dc250(*(uint32_u *)&g_147bc478c, ((void *)(*(uint64_u *)&g_147bc4790)), v2);
    }
    *(uint8_t *)&g_147bc37f9 = 0;
    return;
}

void sub_140671010(uint8_t a1)
{
    *(uint8_t *)&g_1490996a8 = a1;
    return;
}

void sub_140671020(uint8_t a1)
{
    *(uint8_t *)&g_149e40a60 = a1;
    return;
}

void sub_140671030(float a1)
{
    *(float_u *)&g_146907284 = a1;
    return;
}

void sub_140671040(void *a1)
{
    sub_140671070(((struct s_140671070_0 *)(((char *)(a1)) + 1328))); return;
}

void sub_140671050(void)
{
    *(uint64_u *)&g_14a951510 = 0xbf800000bf800000;
    return;
}

void sub_140671070(struct s_140671070_0 *a1)
{
    a1->f0x5bc_16 = 0;
    a1->f0x564_64 = 0;
    return;
}

void sub_140671090(struct s_140671090_0 *a1)
{
    sub_1406710d0(((struct s_1406710d0_0 *)(((char *)((void *)a1)) + 3952)));
    a1->f0x14_32 = 0;
    a1->f0xcc64_8 = (a1->f0xcc64_8 & 0xfb) | ((a1->f0x14_8 >> 3) & 4);
    return;
}

void sub_1406710d0(struct s_1406710d0_0 *a1)
{
    if (a1->f0x208_8 == 0) {
        a1->f0x200_32 = 0;
    }
    a1->f0x208_8 = 0;
    return;
}

void sub_1406710f0(void)
{
    uint32_t v1, v4, v7;
    uint64_t v2;
    void *v3, *v6;
    struct s_1406710f0_32 *v5;
    uint32_t local_44;

    if (__builtin_expect(!!(*(uint32_u *)&g_149dd7e6c == 0), 1)) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = (uint64_t)v1 * 40;
        v3 = (void *)(*(uint64_u *)&g_149dd7e70 + v2);
        if (__builtin_expect(!!((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v3))) == 0), 1)) {
            if ((uint8_t)sub_144e7ac10(((char *)(v3)) + 32) == 0) {
                v1 = v1 + 1;
            } else {
                sub_1413a52c0(((struct s_140d95680_0 *)(v3)), 5);
                sub_143374f30(((struct s_140d95680_0 *)(v2 + *(uint64_u *)&g_149dd7e70)));
            }
        } else {
            v4 = *(uint32_u *)v3;
            if (v4 == 0) {
                sub_143374f30(((struct s_140d95680_0 *)(v2 + *(uint64_u *)&g_149dd7e70)));
            } else {
                v5 = (struct s_1406710f0_32 *)sub_144f61f30(v4);
                if (v5 == NULL) {
                    sub_143374f30(((struct s_140d95680_0 *)(v2 + *(uint64_u *)&g_149dd7e70)));
                } else if (v5->f0x344_8 != 7) {
                    v6 = *(ptr_u *)(((char *)(sub_144f61f30(v4))) + 888);
                    sub_1453c62e0(((char *)(v3)) + 32, &local_44);
                    v7 = local_44 & 0x3fffff;
                    VCALL(v6, 21)(v6, 1, v7 == 0x3fffff ? 0xffffffff : v7, 0, 1);
                    sub_143374f30(((struct s_140d95680_0 *)(v2 + *(uint64_u *)&g_149dd7e70)));
                } else {
                    sub_143374f30(((struct s_140d95680_0 *)(v2 + *(uint64_u *)&g_149dd7e70)));
                }
            }
        }
        if (v1 >= *(uint32_u *)&g_149dd7e6c) break;
    }
    return;
}

uint64_t class_14630aa00::vf2(uint32_t a2)
{
    int32_t v1, v8, v9;
    void *v2, *v7, *v10;
    uint64_t v3, v6, v12;
    struct s_1406711f0_32 *v4;
    uint32_t v5;
    int64_t v11;
    uint8_t local_118[232];

    *(uint64_u *)&local_118[224] = 0;
    *(v256_u *)&local_118[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    v1 = this->f0x30_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x28_64;
        v3 = 0;
        do {
            v4 = ((struct s_1406711f0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 == NULL) goto continue_140671259;
            v5 = 0;
            v6 = v1;
            for (;;) {
                v7 = (void *)v4->f0x8_64;
                if (v7 != NULL) {
                    v6 = VCALL(v7, 1)(v7, a2);
                    if (((v5 < 50) & (uint8_t)v6) == 1) {
                        v6 = v5;
                        *(uint32_u *)(local_118 + (v6 << 2) + 32) = v4->f0x0_32;
                        v5 = v5 + 1;
                    }
                }
                v4 = (struct s_1406711f0_32 *)v4->f0x10_64;
                if (v4 != NULL) goto continue_b14;
                v8 = this->f0x30_32;
                v9 = v3 + 1;
                if (v9 >= v8) {
                    v6 = (uint32_t)v8;
                    goto continue_b14;
                }
                v10 = (void *)this->f0x28_64;
                v11 = (int64_t)v9 + 1;
                for (;;) {
                    v4 = ((struct s_1406711f0_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3) - 8)));
                    if (v4 != NULL) break;
                    if (v11 < v8) {
                        v11 = v11 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v11 - 1;
                v6 = v8;
            continue_b14:
                if (v4 == NULL) goto L_b15;
            }
        continue_140671259:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    v5 = 0;
    v6 = v1;
L_b15:
    if (this->f0xb_8 == 0) {
        if (__builtin_expect(!!(this->f0xc_8 == 1), 0)) {
            this->f0xc_8 = 0;
        }
    }
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v12 = 0;
        for (;;) {
            v6 = this->vt->vf26(this, *(uint32_u *)(local_118 + (v12 << 2) + 32));
            v12 = v12 + 1;
            if (v5 == v12) break;
        }
    }
    return v6;
}

int32_t class_146309280::vf1(uint8_t a2)
{
    sub_140671390(this);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        return 0;
    }
    return ((struct class_14618c2a0 *)((struct class_14618c2a0 *)this))->vf1((uint64_t)(0));
}

int32_t class_14618c2a0::vf1(uint64_t x1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_140671350_32 *v3;

    if (__builtin_expect(!!(this->f0x48_64 == 0), 1)) {
        v1 = this->f0x1c_32;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (v1 == 0) {
            return v2;
        }
        v3 = (struct s_140671350_32 *)sub_144f61f30(v1);
        if (v3 == NULL || v3->f0x344_8 == 7) {
            return v2;
        }
    }
    return 0;
}

void sub_140671390(struct class_146309280 *a1)
{
    struct s_140671390_33 *v1;
    int32_t v2, v5, v6, v9, v10, v11, v12, v13, v15, v20;
    uint64_t v3, v7, v14, v16, v17, v23;
    void *v4, *v8, *v18, *v19, *v21, *v22, *v24;
    uint8_t local_41;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e24d78));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0xffffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) goto L_b12;
            v3 = v6;
        }
    }
    for (;;) {
    continue_b11:
        if ((uint32_t)v3 == v2) break;
        v7 = v1->f0x8_32 * (uint32_t)v3;
        v8 = (void *)(v1->f0x0_64 + v7);
        VCALL(v8, 11)(v8, v7);
        v9 = v1->f0xc_32;
        v10 = v3 + 1;
        v11 = v9 > v10 ? v9 : v10;
        v12 = v11 - 1;
        for (;;) {
            if (v12 == (uint32_t)v3) break;
            v13 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v13 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v13;
                goto continue_b11;
            }
            v3 = v13;
        }
        v3 = v11;
    }
L_b12:
    if (a1->f0x12c_32 == 0) {
        return;
    }
    v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2160;
    v15 = 0;
    do {
        v16 = v15;
        v17 = v16 * 40;
        v18 = (void *)(a1->f0x130_64 + v17);
        if ((uint8_t)sub_144e7ac10(((char *)(v18)) + 32) == 0) {
            if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v18))) == 0) {
                v15 = v15 + 1;
                continue;
            }
        } else {
            local_41 = 1;
            sub_141fba640(((struct s_140d95680_0 *)(v18)), &local_41);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)v14 = 1;
        v19 = (void *)a1->f0x130_64;
        v20 = a1->f0x12c_32 - 1;
        if (v20 != v15) {
            v21 = ((char *)(v19)) + v17;
            v22 = ((char *)(v19)) + (uint64_t)v20 * 40;
            sub_140d957a0(((struct s_140d95680_0 *)(v21)));
            sub_14192d780(((struct s_140d95680_0 *)(v21)), ((struct s_140d95680_0 *)(v22)));
            sub_144fefc00(((char *)(v21)) + 32, ((char *)(v22)) + 32);
            v23 = a1->f0x12c_32 - 1;
            v16 = v23;
            v19 = (void *)a1->f0x130_64;
        } else {
            v23 = v20;
        }
        a1->f0x12c_32 = v16;
        v24 = ((char *)(v19)) + v23 * 40;
        sub_144fefc30(((char *)(v24)) + 32);
        sub_140d95680(((struct s_140d95680_0 *)(v24)));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(uint8_t *)v14 = 0;
    } while (v15 < a1->f0x12c_32);
    return;
}

int32_t sub_140671590(void)
{
    void *v1;
    struct s_140671590_35 *v2;
    uint32_t v3, v4, v7, v9, v11, v18;
    bool v5, v8, v13, v17;
    uint64_t v6, v19;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_38;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = ((struct s_140644920_35 *)(*(ptr_u *)(*(uint64_u *)v1 + 5232)));
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = ((struct s_140644920_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
    }
    if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v2->f0x3988_32 << 2) + 5216) == 0), 0)) {
        v3 = v2->f0x20_32;
        for (;;) {
            if ((v3 & 0x1ff0000) == 0) {
                v4 = atomic_cas32((uint64_t)&v2->f0x20_32, v3, v3 + 1);
                v5 = v3 == v4;
                if (v3 == v4) break;
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            } else {
                v6 = v3;
                v7 = atomic_cas32((uint64_t)&v2->f0x20_32, v3, v3 + 256);
                v8 = v3 == v7;
                if (v3 != v7) {
                    v3 = v8 ? v6 : (uint64_t)v7;
                    continue;
                }
                v9 = ((uint32_t)v2->f0x28_64 >> 7) & 0xffffff;
                if (v9 != 0) {
                    v10 = v2->f0x28_64;
                    v11 = v9;
                    for (;;) {
                        if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                            pause();
                            v10 = v2->f0x28_64;
                        } else {
                            v12 = atomic_cas64((uint64_t)&v2->f0x28_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                            v13 = v10 == v12;
                            v14 = v13 ? v10 : v12;
                            if (v10 == v14) goto L_b25;
                            v10 = v14;
                        }
                        if (v11 == 1) break;
                        v11 = v11 - 1;
                    }
                }
                v15 = v2->f0x28_64;
                do {
                    local_38 = v15;
                    for (; v15 <= 4294967295; v15 = local_38) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v2)) + 40, 1, &local_38) != 0) goto L_b25;
                    }
                    v16 = atomic_cas64((uint64_t)&v2->f0x28_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v17 = v15 == v16;
                    v15 = v17 ? v15 : v16;
                } while (local_38 != (uint64_t)v15);
            L_b25:
                v3 = v6;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = v2->f0x3988_32;
    v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v18 << 2) + 5216;
    *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
    return v18;
}

void sub_140671730(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v13;
    uint32_t v5, v7, v8, v9, v20;
    struct s_140671730_32 *v6;
    void *v10, *v11;
    struct s_140671730_33 *v12;
    struct s_140671730_36 *v14;
    float v15;
    uint128_t v16, v17, v18, v19;
    struct class_1462b0490 *v21;
    uint128_t local_138;
    uint8_t local_120[16];
    uint8_t local_110[184];

    v1 = *(uint32_u *)&g_14875c064;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 + 1;
    do {
        v3 = v2 << 3;
        v4 = *(uint64_u *)&g_14875c068 + v3;
        if (*(uint8_t *)(v4 - 12) != 1) goto continue_b15;
        v5 = *(uint32_u *)(v4 - 16);
        if (v5 == 0x1ffff) goto continue_b15;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((v5 ^ v8) > 0x1ffff) goto continue_b15;
        v9 = v6->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b15;
        v10 = (void *)v6->f0x0_64;
        if (v10 == NULL) goto continue_b15;
        v11 = ((char *)(v10)) + v7 * v6->f0x8_32;
        v12 = (struct s_140671730_33 *)sub_144f1b9b0(*(uint16_u *)(((char *)(v11)) + 76));
        if (v12 == NULL) goto continue_b15;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 1))(v12, 0xbf99a174)   == 0) goto continue_b15;
        v13 = sub_144f61a90(v11);
        if ((uint16_t)v13 != 0xffff) {
            if (*(uint8_t *)(((char *)(sub_1433e2b10(((void *)(*(uint64_u *)(*(uint64_u *)&g_14ab5d000 + 128))), (uint16_t)v13))) + 6) == 1) {
                if ((uint8_t)sub_144f618c0(((struct s_140090fb0_0 *)(v11)), 1) == 0) goto L_14067188d;
            }
        }
        sub_144f92060(((uint64_t)(v11)), ((struct s_1401a1ca0_37 *)(&local_138)));
        v14 = (struct s_140671730_36 *)v12->f0xd8_64;
        if (v14 != NULL) {
            v15 = v14->f0x4_f32;
            v16 = v_fsub32x4(*(uint128_t *)a1, local_138);
            v17 = (uint128_t)as_u32(v15 * v15);
            v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b15;
        }
    L_14067188d:
        v20 = v12->f0x8_32;
        sub_141b258c0(*(uint64_u *)(((char *)(v11)) + 16), ((struct s_140070be0_0 *)(local_120)));
        ((struct class_1462258d0 *)((struct class_1462258d0 *)local_110))->ctor_2(((struct s_14007c4d0_32 *)(local_120)), v20);
        v21 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7878));
        v21->vt->vf1(v21, local_110, 0);
        *(uint8_t *)(*(uint64_u *)&g_14875c068 + v3 - 12) = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
    continue_b15:
        v2 = v2 - 1;
    } while (v2 > 1);
    return;
}

void sub_140671900(void)
{
    uint32_t v1, v2, v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19;
    struct s_1403ffe90_0 *v3;
    struct s_1403ffe90_0 *v6;
    struct s_1403ffe90_0 *v9;
    struct s_1403ffe90_0 *v12;
    struct s_1403ffe90_0 *v15;
    struct s_1403ffe90_0 *v18;

    v1 = *(uint32_u *)&g_14abbef50;
    v2 = *(uint32_u *)&g_14a4a7a20;
    if (v2 != 0) {
        v3 = (struct s_1403ffe90_0 *)sub_1429e0cb0(v2);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            *(uint32_u *)&g_14a4a7a20 = 0;
            v4 = 0;
        } else if ((uint8_t)sub_1403ffe90(v3, 0) == 0) {
            v4 = 0;
        } else {
            v4 = *(uint32_u *)&g_14a4a7a24 + v1;
        }
        *(uint32_u *)&g_14a4a7a24 = v4;
    }
    v5 = *(uint32_u *)&g_14a4a7a28;
    if (v5 != 0) {
        v6 = (struct s_1403ffe90_0 *)sub_1429e0cb0(v5);
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            *(uint32_u *)&g_14a4a7a28 = 0;
            v7 = 0;
        } else if ((uint8_t)sub_1403ffe90(v6, 0) == 0) {
            v7 = 0;
        } else {
            v7 = *(uint32_u *)&g_14a4a7a2c + v1;
        }
        *(uint32_u *)&g_14a4a7a2c = v7;
    }
    v8 = *(uint32_u *)&g_14a4a7a30;
    if (v8 != 0) {
        v9 = (struct s_1403ffe90_0 *)sub_1429e0cb0(v8);
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            *(uint32_u *)&g_14a4a7a30 = 0;
            v10 = 0;
        } else if ((uint8_t)sub_1403ffe90(v9, 0) == 0) {
            v10 = 0;
        } else {
            v10 = *(uint32_u *)&g_14a4a7a34 + v1;
        }
        *(uint32_u *)&g_14a4a7a34 = v10;
    }
    v11 = *(uint32_u *)&g_14a4a7a38;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = (struct s_1403ffe90_0 *)sub_1429e0cb0(v11);
        if (v12 == NULL) {
            *(uint32_u *)&g_14a4a7a38 = 0;
            v13 = 0;
        } else if ((uint8_t)sub_1403ffe90(v12, 0) == 0) {
            v13 = 0;
        } else {
            v13 = *(uint32_u *)&g_14a4a7a3c + v1;
        }
        *(uint32_u *)&g_14a4a7a3c = v13;
    }
    v14 = *(uint32_u *)&g_14a4a7a40;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = (struct s_1403ffe90_0 *)sub_1429e0cb0(v14);
        if (v15 == NULL) {
            *(uint32_u *)&g_14a4a7a40 = 0;
            v16 = 0;
        } else if ((uint8_t)sub_1403ffe90(v15, 0) == 0) {
            v16 = 0;
        } else {
            v16 = *(uint32_u *)&g_14a4a7a44 + v1;
        }
        *(uint32_u *)&g_14a4a7a44 = v16;
    }
    v17 = *(uint32_u *)&g_14a4a7a48;
    if (__builtin_expect(!!(v17 == 0), 1)) {
        return;
    }
    v18 = (struct s_1403ffe90_0 *)sub_1429e0cb0(v17);
    if (v18 == NULL) {
        *(uint32_u *)&g_14a4a7a48 = 0;
        v19 = 0;
    } else if ((uint8_t)sub_1403ffe90(v18, 0) == 0) {
        v19 = 0;
    } else {
        v19 = v1 + *(uint32_u *)&g_14a4a7a4c;
    }
    *(uint32_u *)&g_14a4a7a4c = v19;
    return;
}

void sub_140671b00(void)
{
    void *v1, *v3;
    struct s_140671b00_35 *v2;
    uint64_t v4, v8, v10, v20, v23, v26;
    uint32_t v5, v7, v9, v11, v12, v13, v14, v15, v17, v18, v24;
    uint8_t v6;
    bool v16, v22, v25, v27, v30;
    int64_t v19, v21, v28, v29;
    uint64_t local_38;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = ((struct s_140644b10_37 *)(*(ptr_u *)(*(uint64_u *)v1 + 5232)));
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = (void *)*(uint64_t __seg_gs *)0x58;
            v4 = *(uint64_u *)v3 + ((uint64_t)v2->f0x3988_32 << 2) + 5216;
            v5 = *(uint32_u *)v4 - 1;
            v6 = *(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)v4 = v5;
            if (v6 != 0) {
                v7 = v5;
            } else {
                sub_1455db994();
                v7 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v2->f0x3988_32 << 2) + 5216);
            }
        } else {
            v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v2->f0x3988_32 << 2) + 5216;
            v9 = *(uint32_u *)v8 - 1;
            *(uint32_u *)v8 = v9;
            v7 = v9;
        }
    } else {
        v2 = ((struct s_140644b10_37 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v2->f0x3988_32 << 2) + 5216;
        v11 = *(uint32_u *)v10 - 1;
        *(uint32_u *)v10 = v11;
        v7 = v11;
    }
    if (v7 != 0) {
        return;
    }
    v12 = atomic_add32((uint64_t)&v2->f0x20_32, 0xffffffff);
    v13 = v12 - 1;
    if ((uint8_t)v13 != 0) {
        return;
    }
    if ((v13 & 0xff0000) == 0) {
        if ((v13 & 0xff00) == 0) {
            return;
        }
        v14 = v2->f0x20_32;
        for (;;) {
            v15 = atomic_cas32((uint64_t)&v2->f0x20_32, v14, v14 & 0xffff00ff);
            v16 = v14 == v15;
            v17 = v16 ? (uint64_t)v14 : (uint64_t)v15;
            if (v14 != v15) {
                v14 = v17;
            } else {
                break;
            }
        }
        v18 = (v17 >> 8) & 0xff;
        if (v18 == 0) {
            return;
        }
        v19 = v2->f0x28_64;
        v20 = (uint64_t)v18 << 32;
        local_38 = v19;
        for (;;) {
            if (v19 < 0) {
                if ((uint8_t)sub_1400062d0(((char *)((void *)v2)) + 40, v18, &local_38) != 0) break;
                v19 = local_38;
            } else {
                v21 = atomic_cas64((uint64_t)&v2->f0x28_64, (uint64_t)v19, v19 + v20);
                v22 = v19 == v21;
                v19 = v22 ? v19 : v21;
                if (local_38 == (uint64_t)v19) break;
                local_38 = v19;
            }
        }
    } else {
        v23 = v13;
        do {
            if (((uint32_t)v23 & 0xff0000) == 0) {
                return;
            }
            v24 = atomic_cas32((uint64_t)&v2->f0x20_32, (uint32_t)v23, (uint32_t)(v23 - 0x10000));
            v25 = (uint32_t)v23 == v24;
            v26 = v25 ? (uint64_t)(uint32_t)v23 : (uint64_t)v24;
            v27 = (uint32_t)v23 != v24;
            if (v27) {
                v23 = v26;
            } else {
                v28 = v2->f0x30_64;
                for (;;) {
                    local_38 = v28;
                    for (;;) {
                        if (v28 > -1) {
                            v29 = atomic_cas64((uint64_t)&v2->f0x30_64, (uint64_t)v28, (uint64_t)(v28 + 4294967296));
                            v30 = v28 == v29;
                            v28 = v30 ? v28 : v29;
                            if (local_38 == (uint64_t)v28) goto break_b21;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(((char *)((void *)v2)) + 48, 1, &local_38) != 0) goto break_b21;
                        v28 = local_38;
                    }
                }
            }
        break_b21:;
        } while (v27);
    }
    return;
}

void sub_140671d10(void *a1)
{
    uint64_t v1, v7, v8, v9, v25;
    uint128_t v2, v3, v4, v21, v22, v23, v24;
    int32_t v5, v6, v10, v12, v13, v14, v26, v27, v28, v29;
    struct s_140671d10_32 *v11;
    void *v15, *v16;
    uint16_t v17;
    struct s_140671d10_33 *v18;
    struct s_140671d10_34 *v19;
    float v20;
    struct class_1462b0490 *v30;
    uint32_t local_14c;
    uint128_t local_148;
    uint8_t local_130[16];
    uint8_t local_120[200];

    if (*(uint8_t *)&g_149df7850 != 1) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14875c070 == 0), 0)) {
        v1 = sub_144dc06c0(*(uint32_u *)&g_14875c074);
        if ((uint32_t)v1 < *(uint32_u *)&g_14928dc34) {
            return;
        }
        v2 = v_fsub32x4(*(uint128_t *)&g_14875c080, *(uint128_u *)a1);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), u128(0x4110000041100000, 0x4110000041100000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return;
        }
    }
    v5 = *(uint32_u *)&g_14abbef40;
    *(uint8_t *)&g_14875c070 = 0;
    v6 = *(uint32_u *)&g_14875c064;
    *(uint32_u *)&g_14875c074 = v5;
    *(uint128_t *)&g_14875c080 = *(uint128_t *)a1;
    if (v6 == 0) {
        return;
    }
    v7 = 0;
    do {
        v8 = v7 << 3;
        v9 = *(uint64_u *)&g_14875c068 + v8;
        if (*(uint8_t *)(v9 + 4) != 0) goto continue_b8;
        v10 = *(uint32_u *)v9;
        if (v10 == 0x1ffff) goto continue_b8;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((v10 ^ v13) > 0x1ffff) goto continue_b8;
        v14 = v11->f0x30_32;
        if ((v13 & v14) != v14) goto continue_b8;
        v15 = (void *)v11->f0x0_64;
        if (v15 == NULL) goto continue_b8;
        v16 = ((char *)(v15)) + v12 * v11->f0x8_32;
        if ((uint8_t)sub_144f618c0(((struct s_140090fb0_0 *)(v16)), 1) == 0) goto continue_b8;
        v17 = *(uint16_u *)(((char *)(v16)) + 76);
        if ((uint8_t)sub_144e66b80(v17, 0) == 0) goto continue_b8;
        v18 = (struct s_140671d10_33 *)sub_144f1b9b0(v17);
        if (v18 == NULL) goto continue_b8;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 1))(v18, 0xbf99a174)   == 0) goto continue_b8;
        v19 = (struct s_140671d10_34 *)v18->f0xd8_64;
        if (v19 == NULL) goto continue_b8;
        sub_144f92060(((uint64_t)(v16)), ((struct s_1401a1ca0_37 *)(&local_148)));
        v20 = v19->f0x0_f32;
        v21 = v_fsub32x4(*(uint128_t *)a1, local_148);
        v22 = (uint128_t)as_u32(v20 * v20);
        v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v_shuffle32x4(v22, v22, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v25 = *(uint64_u *)(((char *)(v16)) + 16);
            v26 = v19->f0x10_32;
            v28 = v18->f0x8_32;
            v27 = v19->f0xc_32;
            local_14c = v19->f0x8_32;
            sub_141b258c0(v25, ((struct s_140070be0_0 *)(local_130)));
            v29 = local_14c;
            ((struct class_146225470 *)((struct class_146225470 *)local_120))->ctor_2(((struct s_14007c4d0_32 *)(local_130)), v28, v29, v27, v26);
            v30 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7878));
            v30->vt->vf1(v30, local_120, 0, v29);
            *(uint8_t *)(*(uint64_u *)&g_14875c068 + v8 + 4) = 1;
            ((struct class_146209880 *)((struct class_146209880 *)local_120))->dtor();
        }
    continue_b8:
        v7 = v7 + 1;
    } while (v6 != v7);
    return;
}

void sub_140671f60(void)
{
    uint64_t rdi;
    uint64_t v1, v10, v13, v18, v23, v25, v26, v27, v28, v29, v30, v35, v41;
    int32_t v2, v3, v4, v5, v6, v7, v9, v12, v15, v16, v32, v33, v34, v36, v37, v38, v39, v42;
    bool v8, v40;
    struct s_140671f60_34 *v11;
    struct s_140671f60_36 *v14, *v24;
    struct s_140671f60_37 *v17;
    uint8_t v19, v22, v31;
    struct s_140671f60_39 *v20;
    struct s_140671f60_40 *v21;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    if (*(uint32_u *)&g_14aad4544 == *(uint32_u *)&g_14aad4548) {
        return;
    }
    if (*(uint32_u *)&g_14aad4544 == *(uint32_u *)&g_14aad4548) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    do {
        v2 = *(uint32_u *)&g_14aad4540;
        v3 = v2 - 1;
        do {
            v4 = *(uint32_u *)&g_14aad4544;
            v5 = v4 + 1;
            v6 = *(uint32_u *)(*(uint64_u *)&g_14aad4550 + ((uint64_t)(v4 & v3) << 2));
            if (v6 != v5) continue;
            v7 = atomic_cas32((uint64_t)&g_14aad4544, v4, v5);
            v8 = v4 == v7;
            v9 = v8 ? (uint64_t)v4 : (uint64_t)v7;
            if (!v8) continue;
            v10 = v9 & v3;
            v11 = ((struct s_140671f60_34 *)(*(ptr_u *)(*(uint64_u *)&g_14aad4558 + (v10 << 3))));
            *(uint32_u *)(*(uint64_u *)&g_14aad4550 + (v10 << 2)) = v4 + v2;
            v12 = v11->f0x18_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if ((int32_t)v12 < 0) {
                v13 = *(uint64_u *)v1 + ((v12 & 0xf) << 6);
                v14 = (struct s_140671f60_36 *)(*(uint64_u *)(*(uint64_u *)(v13 + 5520) + ((v12 >> 4) & 0xffff) * *(uint32_u *)(v13 + 5532)) & 0xffffffffffffff);
                if (v14 == NULL) {
                    v15 = 0xffffffff;
                } else {
                    v15 = (uint32_t)sub_145171ec0(((uint64_t)(v14)));
                    rdi = 0;
                }
            } else {
                v14 = NULL;
                v15 = 0xffffffff;
            }
            sub_1454bfed0(&local_54, v11->f0x1c_32);
            v16 = local_54;
            if (v16 != 0) {
                v17 = (struct s_140671f60_37 *)sub_144f61f30(v16);
                if (v17 != NULL) {
                    if (v17->f0x344_8 != 7) {
                        v18 = ((uint64_t)(((char *)(sub_144f61f30(local_54))) + 836));
                        if (*(uint8_t *)v18 != 4 && *(uint8_t *)v18 != 5) {
                            if (*(uint8_t *)v18 != 6) {
                                v19 = v11->f0x20_8;
                                if (__builtin_expect(!!(((uint8_t)rdi & (v19 == 6)) == 0), 0)) {
                                    if (v19 != 7) {
                                        if ((uint8_t)rdi != 0) goto L_140672103;
                                        v14->f0x12_8 = v19;
                                        if (v11->f0x21_8 != 0) {
                                            v20 = (struct s_140671f60_39 *)v11->f0x10_64;
                                            if (v20 == NULL) {
                                                v21 = (struct s_140671f60_40 *)v14->f0x0_64;
                                                v22 = v21->f0x72_8;
                                                ((void (*)(FD_ANYARGS))sub_140bccb60)(v14, v11, (uint16_t)(v21->f0x70_32 - v21->f0x73_8) + ((uint32_t)((uint64_t)v14 + 24) - (uint32_t)((uint64_t)v14 + (v22 == 3 ? 16 : (uint32_t)(uint8_t)((uint64_t)1 << (v22 & 0x3f))) + 24)), __noarg);
                                            } else {
                                                v23 = *(uint64_u *)&g_14abce178;
                                                local_50 = (uint64_t)v14;
                                                if (((v23 + 0x1fffff >= (uint64_t)v14) & (v23 <= (uint64_t)v14)) != 1) {
                                                    v24 = v14;
                                                } else {
                                                    v25 = *(uint64_u *)&g_14abce1e8;
                                                    v26 = (uint64_t)&local_50 - v25;
                                                    if (__builtin_expect(!!(((v26 > 0xffffff) | ((uint64_t)&local_50 < v25)) != 0), 0)) {
                                                        v24 = v14;
                                                    } else {
                                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v26 >> 9)) = 1;
                                                        v23 = *(uint64_u *)&g_14abce178;
                                                        v24 = (struct s_140671f60_36 *)local_50;
                                                    }
                                                }
                                                v27 = v20->f0x50_64;
                                                v28 = v23 + 0x1fffff;
                                                local_48 = (uint64_t)v24;
                                                if (__builtin_expect(!!(((v28 >= (uint64_t)v24) & (v23 <= (uint64_t)v24)) == 1), 1)) {
                                                    v29 = *(uint64_u *)&g_14abce1e8;
                                                    v30 = (uint64_t)&local_48 - v29;
                                                    v31 = (v30 > 0xffffff) | ((uint64_t)&local_48 < v29);
                                                    v28 = (v28 & 0xffffffffffffff00) | v31;
                                                    if (v31 == 0) {
                                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v30 >> 9)) = 1;
                                                    }
                                                }
                                                ((fn_t)v27)(((uint64_t)v20 + 15) & 0xfffffffffffffff0, &local_48, v27, v28);
                                            }
                                        }
                                    } else {
                                        if ((uint8_t)rdi != 0) goto L_140672103;
                                        sub_143de05a0(v14, __noarg);
                                    }
                                    if ((v14->f0x13_8 & 0x10) == 0) {
                                        sub_145171ef0(v15);
                                        goto L_140672103;
                                    }
                                    sub_140dd2dd0(((struct s_142098fb0_0 *)(sub_144f61f30(local_54))), v14);
                                    sub_145171ef0(v15);
                                    goto L_140672103;
                                }
                            }
                        }
                    }
                }
            }
            if ((uint8_t)rdi == 0) {
                sub_145171ef0(v15);
            }
        L_140672103:
            sub_140d97560(v11);
            v32 = *(uint32_u *)&g_14aad4520;
            if (*(uint32_u *)&g_14aad4528 - *(uint32_u *)&g_14aad4524 >= v32) break;
            v33 = v32;
            do {
                v34 = v33 - 1;
                v35 = *(uint32_u *)&g_14aad4528;
                for (;;) {
                    v36 = *(uint32_u *)(*(uint64_u *)&g_14aad4530 + ((uint64_t)((uint32_t)v35 & v34) << 2));
                    if (v36 != (uint32_t)v35) {
                        v37 = *(uint32_u *)&g_14aad4528;
                        if (v36 < (uint32_t)v35) break;
                        v35 = v37;
                    } else {
                        v38 = v35 + 1;
                        v39 = atomic_cas32((uint64_t)&g_14aad4528, (uint32_t)v35, v38);
                        v40 = (uint32_t)v35 == v39;
                        v35 = v40 ? v35 : (uint64_t)v39;
                        if (v40) {
                            v41 = (uint32_t)v35 & v34;
                            *(ptr_u *)(*(uint64_u *)&g_14aad4538 + (v41 << 3)) = v11;
                            *(uint32_u *)(*(uint64_u *)&g_14aad4530 + (v41 << 2)) = v38;
                            goto break_b32;
                        }
                    }
                }
                v42 = *(uint32_u *)&g_14aad4520;
                v33 = v42;
            } while (v37 - *(uint32_u *)&g_14aad4524 < v33);
            break;
        } while (v5 <= v6);
    break_b32:;
    } while (*(uint32_u *)&g_14aad4544 != *(uint32_u *)&g_14aad4548);
    return;
}
