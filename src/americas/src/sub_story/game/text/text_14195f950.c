#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14195f950.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_1406891d0.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/renderer/renderer_141831ff0.h"
#include "americas/src/sub_story/game/system/system_142217460.h"
#include "americas/src/sub_story/game/text/text_1424daaa0.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"

uint64_t sub_14195f950(struct s_14195f950_0 *a1, struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_14195f950_32 *v1;
    uint128_t v2;
    uint8_t v3;
    uint32_t v4;
    uint16_t v5;
    uint64_t v6, v7;
    struct s_14195f950_33 *v8;
    uint8_t local_b8[16];
    uint8_t local_90[6];
    uint8_t local_88[6];
    uint8_t local_80[6];
    uint8_t local_78[6];
    uint8_t local_70[8];

    v1 = (struct s_14195f950_32 *)a9;
    v2 = ((uint128_t)a7 << 64) | a6;
    v3 = a8;
    v4 = v1->f0x0_32;
    v5 = v1->f0x4_16;
    *(uint32_u *)local_80 = 0;
    *(uint64_u *)local_70 = 0;
    *(uint16_u *)&local_80[4] = 0xff00;
    *(uint32_u *)local_78 = v4;
    *(uint16_u *)&local_78[4] = v5;
    *(uint128_u *)local_b8 = v2;
    if ((uint32_t)sub_140592930(local_70, 8, ((uint64_t)local_78 & 0xffffffffffffff00) | 31, local_80, *(uint64_u *)local_b8, *(uint64_u *)&local_b8[8], v3, local_78) == 0) {
        v6 = 0;
    } else {
        v7 = *(uint64_u *)local_70;
        *(uint8_t *)local_70 = 0;
        v8 = (struct s_14195f950_33 *)a5;
        sub_14195fa70(local_70, v7, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x10_8);
        *(uint32_u *)local_88 = 0;
        *(uint16_u *)&local_88[4] = 0xff01;
        *(uint32_u *)local_90 = v8->f0x0_32;
        *(uint8_t *)&local_90[4] = v8->f0x4_8;
        *(uint8_t *)&local_90[5] = v8->f0x5_8;
        v6 = sub_14100c3a0(a2, a3, a4, local_90, local_70, 64, 11, local_88);
    }
    return v6;
}

void sub_14195fa70(void *a1, uint64_t a2, uint32_t a3)
{
    uint32_t local_28;
    uint32_t local_24;

    sub_14195fac0(&local_28);
    sub_1403df4b0(&local_24, local_28);
    sub_14195fb00(local_24, a1, a2, (uint8_t)a3);
    return;
}

void sub_14195fac0(void *a1)
{
    uint32_t v1, v2, v3;
    uint32_t local_18;
    uint32_t local_14;

    sub_142217510(&local_14);
    v1 = local_14;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_142217520(&local_18);
        v3 = local_18;
        v2 = v3 != 0 ? v3 : 0x8659ed8;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_14195fb00(uint64_t a1, void *a2, int64_t a3, uint8_t a4)
{
    uint64_t v1, v3, v5, v6, v8, v10, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    int64_t v2;
    void *v4, *v9;
    uint8_t v7;
    int32_t v11;
    uint32_t v13, v14, v25;
    uint8_t local_108[64];
    uint8_t local_c8;
    uint8_t local_88;

    v1 = a3 > -1 ? (a3 < 1 ? (uint64_t)&g_14678d1bb : ((a4 & 0x10) == 0 ? (uint64_t)&g_14678d1bb : (uint64_t)&g_146789c47)) : (uint64_t)&g_146789c40;
    v2 = -a3;
    v3 = v2 < 0 ? a3 : v2;
    if (((v3 < 101) & ((~a4 & 3) == 0)) != 0) {
        v4 = (void *)((void * (*)(FD_ANYARGS))sub_14375cc70)((uint32_t)a1);
        if (a2 == NULL || v4 == NULL) {
            return;
        }
        sub_1424daaa0(&local_c8, __noarg, v3 < 100 ? (uint32_t)v3 : (uint32_t)(v3 - 100));
        *(ptr_u *)&local_108[32] = &local_c8;
        v5 = 64;
    } else {
        v6 = sub_14195fe30();
        if (a2 == NULL || v6 == 0) {
            return;
        }
        *(uint64_u *)&local_108[48] = v6;
        *(ptr_u *)&local_108[56] = a2;
        v7 = a4 & 2;
        v8 = v7 == 0 ? v3 : mulhi_u64(v3 >> 2, 0x28f5c28f5c28f5c3) >> 2;
        if ((a4 & 8) != 0) {
            sub_145534890(&local_c8, "%I64u", v8);
        } else {
            v9 = (void *)sub_14195fe00();
            if (v9 != NULL) {
                v10 = strlen(v9);
                sub_145534890(&local_88, "%I64u", v8);
                v11 = (uint32_t)strlen(&local_88);
                if (v11 < 1) {
                    v12 = 0;
                } else {
                    v13 = (uint32_t)v11 & 0x7fffffff;
                    if ((int32_t)v10 < 1) {
                        local_c8 = local_88;
                        if (v13 == 1) {
                            v12 = 1;
                        } else {
                            v14 = v11 - 1;
                            v15 = 1;
                            v12 = 1;
                            do {
                                if (v14 * 0xaaaaaaab + 0x2aaaaaaa < 0x55555555) {
                                    v16 = (uint32_t)v10;
                                } else {
                                    v16 = 0;
                                }
                                v17 = v12 + v16;
                                v12 = (uint32_t)(v17 + 1);
                                v18 = v15 + 1;
                                *(uint8_t *)(local_108 + (int32_t)v17 + 64) = *(uint8_t *)(local_108 + v15 + 128);
                                v14 = v14 - 1;
                                v15 = v18;
                            } while (v13 != v15);
                        }
                    } else {
                        v19 = (uint32_t)v10 & 0x7fffffff;
                        v20 = 0;
                        v12 = 0;
                        do {
                            if (v20 == 0 || (v11 - (uint32_t)v20) * 0xaaaaaaab + 0x2aaaaaaa >= 0x55555555) goto continue_b10;
                            v21 = (uint64_t)local_108 + (int32_t)v12 + 64;
                            v22 = 0;
                            do {
                                *(uint8_t *)(v21 + v22) = *(uint8_t *)(v9 + v22);
                                v22 = v22 + 1;
                            } while (v19 != v22);
                            v12 = (uint32_t)v12 + (uint32_t)v10;
                        continue_b10:
                            v23 = v20 + 1;
                            *(uint8_t *)(local_108 + (int32_t)v12 + 64) = *(uint8_t *)(local_108 + v20 + 128);
                            v12 = (uint32_t)v12 + 1;
                            v20 = v23;
                        } while (v20 != v13);
                    }
                }
                *(uint8_t *)(local_108 + (int32_t)v12 + 64) = 0;
            }
        }
        a2 = *(ptr_u *)&local_108[56];
        if ((a4 & 4) != 0) {
            v24 = sub_14375c790();
            if (v24 != 0) {
                v25 = (uint32_t)v3 % 100;
                sub_14375cca0(&local_88, __noarg, v24, v7 != 0 ? v25 : 0);
            }
        } else {
            local_88 = 0;
        }
        v4 = *(ptr_u *)&local_108[48];
        *(ptr_u *)&local_108[40] = &local_88;
        *(ptr_u *)&local_108[32] = &local_c8;
        v5 = 64;
    }
    sub_144fcb2d0(a2, v5, v4, v1);
    return;
}

void *sub_14195fe00(void)
{
    uint64_t rcx;
    uint32_t v1;

    v1 = (uint32_t)sub_14195fe60(rcx);
    return *(ptr_u *)(g_146501520 + ((uint64_t)(v1 < 3 ? v1 : 0) << 3));
}

uint64_t sub_14195fe30(void)
{
    uint64_t rcx;
    uint32_t v1;

    v1 = (uint32_t)sub_14195fe90(rcx);
    return *(uint64_u *)(g_146501560 + ((uint64_t)(v1 < 3 ? v1 : 0) << 3));
}

uint64_t sub_14195fe60(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1474464c0;
    if (v1 == 0) {
        return 0;
    }
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147453de8 + 128))(v1, a1);
}

uint64_t sub_14195fe90(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1474464c0;
    if (v1 == 0) {
        return 0;
    }
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147453de8 + 136))(v1, a1);
}
