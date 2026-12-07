#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430ff2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/camera/camera_1400f6ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/physics/physics_1401d93e0.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/audio/audio_140450c70.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/renderer/renderer_140456270.h"
#include "americas/src/sub_story/game/network/network_14054ef30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407920b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1409ea8b0.h"
#include "americas/src/sub_story/game/physics/physics_1409ea960.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16880.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f9a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3840.h"
#include "americas/src/sub_story/game/animation/animation_141ae3a80.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0ed60.h"
#include "americas/src/sub_story/game/frontend/frontend_141bb3610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ffa030.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420784e0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/scene/scene_142c14400.h"
#include "americas/src/sub_story/game/script/script_1430ffa30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed40.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_1452aef40.h"
#include "americas/src/sub_story/game/task/ai_1452dd820.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f4b10.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/physics/physics_1454453c0.h"

int8_t sub_1430ff2f0(struct s_1430ff2f0_0 *a1, uint8_t a2)
{
    struct s_144ee5920_0 *v1;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_c;

    if (a2 != 0) {
        v1 = (struct s_144ee5920_0 *)sub_144f91750(a1->f0x8_32);
        if (v1 == NULL) {
            v2 = 0;
        L_b17:
            return v2;
        }
        if ((uint8_t)sub_1452dd820(v1) == 0) {
            return 0;
        }
    }
    if ((a1->f0x10_8 & 2) == 0) {
        sub_1430ff3c0(a1);
        if ((a1->f0x10_8 & 2) == 0) {
            return 0;
        }
    }
    local_c = 0;
    if ((uint8_t)sub_141ffa030(a1, &local_c) == 0) {
        v3 = local_c;
        if (v3 == 0) {
            return 0;
        }
        sub_1430ff400(a1, v3);
        return 0;
    }
    if ((uint8_t)sub_1400f6ac0(a1) == 0) {
        if (a1->f0x34_8 != 0) {
            return 0;
        }
        sub_1454453c0(a1);
        return 0;
    }
    if (a1->f0x2a1_8 != 1) {
        return 0;
    }
    if ((uint8_t)sub_1401d93e0(a1) == 0) {
        if ((uint8_t)sub_1452af4d0(a1->f0x728_64) == 0) {
            return 0;
        }
    }
    if ((int8_t)a1->f0x14_8 > -1) {
        return 0;
    }
    sub_1430ff410(a1);
    v2 = 1;
    goto L_b17;
}

__regs_t sub_1430ff3c0(struct s_1430ff3c0_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1;
    uint32_t v2;

    v1 = a1->f0x10_64;
    if (((uint8_t)v1 & 2) != 0) {
        return __regs(  v1,   xmm0);
    }
    v2 = a1->f0x64c_32;
    if (v2 != 0 && *(uint32_u *)&g_14abbef40 > v2) {
        if ((v1 >> 25) & 1) {
            return __tailcall(sub_1409ea8b0(a1, 0xffffffff, 150, 1));
        }
        return __tailcall(sub_1409ea960(a1));
    }
    return __regs(  v1,   xmm0);
}

void sub_1430ff400(struct s_1409ea8b0_0 *a1, uint32_t a2)
{
    sub_1409ea8b0(a1, a2, 150, 0); return;
}

void sub_1430ff410(struct s_1430ff410_0 *a1)
{
    uint32_t v1, v9, v14, v17, v18, v25, v26, v29;
    struct s_1430ff410_32 *v2;
    struct s_1430ff410_33 *v3;
    uint64_t v4, v5, v6, v7, v10, v20, v21, v30, v33, v34;
    bool v8;
    void *v11, *v12, *v16, *v19, *v24, *v27;
    struct s_1430ff410_34 *v13;
    struct s_1430ff410_35 *v15;
    int32_t v22, v23;
    uint8_t v28;
    struct s_1430ff410_36 *v31, *v32;
    uint8_t local_8dd;
    uint8_t local_8dc[8];
    uint8_t local_8d4[9];
    uint64_t local_8c8;
    uint8_t local_8c0[8];
    uint8_t local_8b8[32];
    uint8_t local_898[32];
    uint8_t local_878[32];
    uint8_t local_858[32];
    uint8_t local_838[32];
    uint8_t local_818[32];
    uint8_t local_7f8[112];
    uint8_t local_788[352];
    uint8_t local_508[1202];

    if (a1->f0x0_32 != 0x1ffff) {
        return;
    }
    v1 = a1->f0x2b0_32;
    if ((~v1 & 0x3fffff) == 0) {
        return;
    }
    v2 = (struct s_1430ff410_32 *)sub_144e929d0(v1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x84_8 & 8) == 0) {
        return;
    }
    sub_144d9ed40(v2->f0x5c_32);
    v3 = *(ptr_u *)&g_147f0df28;
    if (v3->f0xc_32 == v3->f0x10_32) {
        return;
    }
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (__builtin_expect(!!(v4 == v7), 0)) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = v11 + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            sub_141ffa1a0(v12);
            v13 = *(ptr_u *)&g_147f0df28;
            v14 = (uint32_t)(((uint64_t)v12 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            a1->f0x0_32 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            if ((~a1->f0x29c_32 & 0x3fffff) == 0) {
                return;
            }
            v15 = *(ptr_u *)&g_1498f1478;
            *(uint32_u *)&g_14a4a29e0 = *(uint32_u *)&g_14a4a29e0 + 1;
            v16 = (void *)a1 + 328;
            v17 = (uint32_t)(((uint64_t)a1 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v18 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            *(uint32_u *)(v12 + 52) = v18;
            *(uint32_u *)(v12 + 48) = a1->f0x2b0_32;
            ((struct s_145285ab0_0 * (*)(FD_ANYARGS))sub_145285ab0)(local_788, __noarg);
            *(uint16_u *)&local_508[1200] = 16;
            sub_1452859f0(a1, local_788, a1->f0x40_32);
            v19 = (void *)a1 + 736;
            sub_140456040(local_788, (void *)a1 + 1144);
            sub_140456270(v19, v16);
            *(uint8_t *)&local_508[1041] = 1;
            *(uint8_t *)&local_508[1046] = 1;
            v20 = sub_140450c70(a1);
            v21 = sub_1430ffa10(a1->f0x2bc_32, a1->f0x2cc_32, (uint8_t)v20);
            if ((uint8_t)v20 == 0) {
                v22 = a1->f0x258_32;
                if (v22 != -1) {
                    *(uint64_u *)((void *)a1 + ((int64_t)v22 << 3) + 328) = 0xffffffff00000000;
                    a1->f0x258_32 = 0xffffffff;
                }
            }
            if (__builtin_expect(!!((uint8_t)v21 == 0), 1)) {
                v23 = a1->f0x298_32;
                if (v23 != -1) {
                    *(uint64_u *)((void *)a1 + ((int64_t)v23 << 3) + 328) = 0xffffffff00000000;
                    a1->f0x298_32 = 0xffffffff;
                }
                if ((uint8_t)v20 == 0) goto L_b20;
            }
            sub_141ae3840(local_7f8, 0);
            *(uint128_u *)(v12 + 56) = *(uint128_u *)local_7f8;
        L_b20:
            v24 = v12 + 56;
            v25 = a1->f0x0_32;
            if ((uint8_t)sub_1453df180(*(uint16_u *)v24, *(uint64_u *)(v12 + 64)) == 0) {
                *(ptr_u *)&local_878[8] = (void *)sub_1430ffca0;
                *(ptr_u *)local_878 = local_8dc;
                *(ptr_u *)&local_878[16] = (void *)sub_14236c450;
                *(uint32_u *)local_8dc = v25;
                *(uint32_u *)local_8d4 = v25;
                *(uint32_u *)&local_8dc[4] = v18;
                *(uint32_u *)&local_8d4[4] = v18;
                *(uint32_u *)local_7f8 = v25;
                *(uint32_u *)&local_7f8[4] = v18;
                *(uint8_t *)&local_7f8[8] = 1;
                *(ptr_u *)local_898 = local_8d4;
                *(ptr_u *)&local_878[24] = (void *)sub_140004380;
                *(ptr_u *)&local_898[16] = (void *)sub_14236c450;
                *(ptr_u *)&local_898[8] = (void *)sub_1430ffc90;
                *(ptr_u *)local_8b8 = local_7f8;
                *(ptr_u *)&local_898[24] = (void *)sub_140004380;
                *(ptr_u *)&local_8b8[8] = (void *)sub_1430ffcb0;
                *(ptr_u *)&local_8b8[16] = (void *)sub_142c14400;
                *(ptr_u *)&local_8b8[24] = (void *)sub_140004380;
                *(uint32_u *)(v12 + 72) = (uint32_t)sub_1407920b0(local_8b8, local_898, local_788, local_878);
            } else {
                local_8dd = v21;
                *(ptr_u *)local_818 = local_8d4;
                *(ptr_u *)&local_818[8] = (void *)sub_1430ffa30;
                *(ptr_u *)&local_818[16] = (void *)sub_142c14400;
                *(uint32_u *)local_8d4 = v25;
                *(uint32_u *)&local_8d4[4] = v18;
                *(uint32_u *)local_8dc = v25;
                *(uint32_u *)local_8c0 = v25;
                *(uint8_t *)&local_8d4[8] = 1;
                *(uint32_u *)&local_8dc[4] = v18;
                *(uint32_u *)&local_8c0[4] = v18;
                *(ptr_u *)&local_818[24] = (void *)sub_140004380;
                sub_141ae4270(v24, local_818);
                *(ptr_u *)local_838 = local_8dc;
                *(ptr_u *)&local_838[8] = (void *)sub_1430ffc90;
                *(ptr_u *)&local_838[16] = (void *)sub_14236c450;
                *(ptr_u *)&local_838[24] = (void *)sub_140004380;
                sub_141ae4350(v24, local_838, 80);
                *(ptr_u *)local_858 = local_8c0;
                *(ptr_u *)&local_858[8] = (void *)sub_1430ffca0;
                *(ptr_u *)&local_858[16] = (void *)sub_14236c450;
                *(ptr_u *)&local_858[24] = (void *)sub_140004380;
                sub_1420784e0(v24, local_858, 80);
                v26 = (uint32_t)sub_1412b9de0(v24, local_788);
                v27 = v12 + 72;
                *(uint32_u *)v27 = v26;
                if (__builtin_expect(!!(v26 == -1), 0)) {
                    sub_140beb460(v24);
                } else {
                    v28 = local_8dd;
                    if ((uint8_t)v20 != 0) {
                        *(uint8_t *)local_7f8 = 0;
                        *(uint32_u *)&local_7f8[8] = 0;
                        local_8c8 = 0;
                        *(uint128_u *)&local_7f8[72] = 0;
                        *(uint64_u *)&local_7f8[88] = 0;
                        *(uint32_u *)&local_7f8[4] = a1->f0x2b0_32;
                        v29 = a1->f0x1c8_32;
                        *(uint32_u *)&local_7f8[12] = (uint16_t)v29;
                        *(uint32_u *)&local_7f8[16] = v29 < 0xffff0000 ? v29 >> 16 : 0xffffffff;
                        *(uint32_u *)&local_7f8[20] = a1->f0x1cc_32;
                        *(uint32_u *)&local_7f8[24] = a1->f0x40_32;
                        *(ptr_u *)&local_7f8[56] = &local_8c8;
                        *(ptr_u *)&local_7f8[64] = (void *)a1 + 448;
                        *(uint8_t *)&local_7f8[50] = 0;
                        *(uint16_u *)&local_7f8[48] = 0;
                        *(uint128_t *)&local_7f8[32] = *(uint128_t *)((void *)a1 + 1664);
                        *(uint128_t *)&local_7f8[96] = *(uint128_t *)((void *)a1 + 1744);
                        v30 = sub_1412b9900(a1, v12, local_788, local_7f8);
                        *(uint32_u *)(v12 + 76) = v30;
                        sub_1410f9a70(v24, (uint32_t)v30, *(uint32_u *)v27);
                    }
                    if (v28 != 0) {
                        sub_141bb3610(a1, v12, local_788, (uint8_t)v20);
                    }
                }
            }
            v31 = (struct s_1430ff410_36 *)a1->f0x728_64;
            if (v31 != NULL && *(uint32_u *)(v12 + 76) == -1) {
                sub_1452f4b10(v31, 0);
            }
            if (__builtin_expect(!!(*(uint32_u *)(v12 + 72) == -1), 0)) {
                sub_140beb460(v24);
                sub_141b0ed60(v18, v25);
            } else {
                v32 = (struct s_1430ff410_36 *)a1->f0x728_64;
                if (v32 != NULL) {
                    if (v32->f0x1c_16 != 0xffff && v32->f0x1e_16 != 0xffff) goto L_b36;
                }
                a1->f0x10_8 = a1->f0x10_8 & 0xfd;
                a1->f0x64c_32 = 0xffffffff;
            }
        L_b36:
            *(uint64_u *)&local_508[208] = 22;
            sub_1452858a0(local_508);
            *(uint64_u *)&local_788[344] = 16;
            *(uint32_u *)&local_788[324] = 0;
            v33 = *(uint64_u *)&local_788[328];
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint32_u *)&local_788[320] = 0;
            *(uint64_u *)&local_788[328] = 0;
            sub_145224170(*(uint64_u *)&local_788[304]);
            *(uint32_u *)&local_788[204] = 0;
            v34 = *(uint64_u *)&local_788[208];
            if (v34 == 0) {
                return;
            }
            sub_144d9c130(v34);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

int8_t sub_1430ffa10(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = (a1 | a2) != 0;
    } else {
        v1 = a1 != 0;
    }
    return v1;
}
