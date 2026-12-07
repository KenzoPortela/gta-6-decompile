#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449b8870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/network/network_140744ef0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/audio/audio_14179ef30.h"
#include "americas/src/sub_story/game/network/network_1419087c0.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/vfx/vfx_141b69e70.h"
#include "americas/src/sub_story/game/scene/scene_142134cf0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/text/text_145403690.h"
#include "americas/src/sub_story/game/streaming/streaming_1454155b0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456f5df0.h"
#include "americas/src/sub_story/game/task/ai_14572a9b0.h"
#include "americas/src/sub_story/game/audio/audio_145748ca0.h"

void sub_1449b8870(struct class_1466a7c90 *a1, struct s_1449b8870_1 *a2)
{
    uint128_t v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_145255c10(a2->f0xf8_16, *(uint32_u *)&g_149fefbb8, *(uint32_u *)&g_149fefbbc);
    sub_140acb390(((struct s_140acb390_0 *)(sub_144eb3550(a2->f0x9c_32))));
    if (a1->f0xd4_f32 > as_f32((uint32_t)v1)) {
        if ((uint8_t)sub_1449b9c00(a1->f0x1f0_32) != 0) {
            a1->f0x260_32 = *(uint32_u *)&g_14abbef40;
        }
        v2 = (uint32_t)(uint8_t)sub_1401778a0(a1->f0x270_32) | 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    }
    sub_144ecf9b0(); return;
}

void sub_1449b8910(struct class_1466a7c90 *a1, struct s_1449b8910_1 *a2)
{
    struct s_1449b8910_32 *v1;
    void *v2, *v19, *v20;
    uint32_t v3, v4, v7, v8, v9, v10, v17;
    struct s_1449b8910_33 *v5;
    bool v6, v16;
    struct s_1449b8910_34 *v11;
    uint64_t v12, v13, v14, v15, v18;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[305];

    v1 = (struct s_1449b8910_32 *)sub_144e24670(a2->f0x9c_32);
    v2 = ((char *)((void *)v1)) + 4896;
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_1b8);
    v3 = v1->f0x173c_32;
    if (v3 != 0) {
        v4 = v3;
    } else {
        a1->f0x280_32 = 0x40c00000;
        *(uint128_t *)local_178 = local_1b8;
        *(uint64_u *)&local_178[16] = 0;
        *(uint64_u *)&local_178[24] = 0x1000001ffff;
        *(uint64_u *)&local_178[32] = 0xbf800000;
        *(uint32_u *)&local_178[40] = 0x40400000;
        *(uint8_t *)&local_178[46] = 0;
        *(uint16_u *)&local_178[44] = 257;
        sub_141b69e70(((struct s_14057bf40_0 *)(v2)), ((struct s_141b69e70_1 *)(local_178)));
        v4 = v1->f0x173c_32;
    }
    if (v4 != 11) {
        if (v4 != 10) {
            sub_1410488c0(a1, a2);
            return;
        }
        if (a1->f0x68_32 == 0) {
            v5 = NULL;
        } else {
            v5 = (struct s_1449b8910_33 *)a1->f0x20_64;
        }
        sub_14505a930(sub_144eb3550(a2->f0x9c_32), 6, 1);
        v6 = v5 == NULL;
        if (!v6) {
            v7 = v5->f0xd0_32;
            if ((v7 & 0x7ff) == 465) {
                v8 = v7;
                goto L_b20;
            }
        }
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
        *(ptr_u *)local_178 = (void *)&g_146714218;
        *(uint128_t *)&local_178[48] = 0;
        v9 = a1->f0x140_32;
        *(uint32_u *)&local_178[64] = v9;
        *(uint32_u *)&local_178[88] = 0;
        *(uint128_u *)&local_178[72] = 0;
        *(uint8_t *)&local_178[100] = 0;
        *(uint128_t *)&local_178[112] = 0;
        *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_178[144] = 0;
        *(uint8_t *)&local_178[160] = a1->f0x1a0_8;
        *(uint128_u *)&local_178[168] = 0;
        *(uint8_t *)&local_178[184] = a1->f0x1b8_8;
        *(uint32_u *)&local_178[208] = 0;
        *(uint128_t *)&local_178[192] = 0;
        *(uint32_u *)&local_178[216] = 0;
        *(uint8_t *)&local_178[220] = 0;
        *(uint128_t *)&local_178[224] = 0;
        v10 = a1->f0x1f4_32;
        *(uint32_u *)&local_178[244] = v10;
        *(uint128_t *)&local_178[256] = 0;
        *(uint128_t *)&local_178[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint128_t *)&local_178[288] = 0;
        *(uint8_t *)&local_178[304] = a1->f0x230_8;
        *(uint64_u *)&local_178[92] = 0x40800000;
        *(uint32_u *)&local_178[212] = a1->f0x280_32;
        *(uint32_u *)&local_178[240] = 0x1ffff;
        local_1a8 = 0;
        local_198 = v10;
        if ((uint8_t)sub_144fdb1a0(&local_198, &local_1a8) == 0) {
            *(uint32_u *)&local_178[244] = 0;
        }
        if ((v9 >> 21) & 1) {
            *(uint32_u *)&local_178[64] = v9 & 0xffdfffff;
        }
        local_188 = local_1b8;
        sub_1452fe1a0(local_178, &local_188);
        v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v12 = v11->f0x20_64;
        for (;;) {
            if ((uint32_t)v12 == 0x1fffe) break;
            v13 = (uint64_t)(uint32_t)v12 << 2;
            v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
            v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
            v16 = v12 == v15;
            if (v12 == v15) {
                v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                v18 = v11->f0x28_64 + v13;
                *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                v19 = (void *)v11->f0x0_64;
                if (v19 == NULL) break;
                v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
                if (v11->f0x18_64 != 0) {
                    sub_14004c030(v11, v20);
                }
                ((struct class_1466bf460 *)((struct class_1466bf460 *)v20))->ctor(((struct s_140fdecc0_1 *)(local_178)), 0, 0);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v20)), 0);
                if (v6) {
                    sub_1410488c0(a1, a2);
                    return;
                }
                v8 = v5->f0xd0_32;
                goto L_b20;
            }
            v12 = v16 ? v12 : v15;
        }
        __trap("bp");
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    sub_1410488c0(a1, a2);
    return;
L_b20:
    if ((v8 & 0x7ff) != 465) {
        sub_1410488c0(a1, a2);
        return;
    }
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 465) != 0 || v5->f0x230_8 == 1) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)((a1->f0x270_32 >> 10) & 1) + 4);
        sub_14179ef30(((struct s_14057bf40_0 *)(v2)));
        return;
    }
    sub_1410488c0(a1, a2);
    return;
}

void sub_1449b8c80(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e24670(a1);
    if (v1 == 0) {
        return;
    }
    sub_14179ef30(((struct s_14057bf40_0 *)(v1 + 4896))); return;
}

void sub_1449b8cb0(struct class_1466a7c90 *a1, struct s_1408a52a0_0 *a2)
{
    uint32_t v1, v2, v9;
    struct s_1449b8cb0_32 *v3;
    uint64_t v4, v5, v6, v7, v10, v14, v15;
    bool v8;
    void *v11, *v12, *v13, *v16;
    uint8_t local_34[9];
    uint64_t local_28;

    v1 = a1->f0x274_32;
    if (((uint8_t)v1 & 2) != 0) {
        v2 = 3;
    } else {
        if (((uint8_t)v1 & 4) == 0) {
            return;
        }
        v2 = 4;
    }
    a1->f0x274_32 = (v1 & 0xfffffff8) + 1;
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint64_u *)local_34 = 0x7d000000006;
    *(uint8_t *)&local_34[8] = 0;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1466c1e70 *)((struct class_1466c1e70 *)v12))->ctor(((struct s_1419087c0_1 *)(local_34)));
            *(ptr_u *)v12 = (void *)&g_1466c3530;
            *(uint32_u *)(((char *)(v12)) + 640) = v2;
            v13 = ((char *)(v12)) + 208;
            *(uint32_u *)v13 = (*(uint32_u *)v13 & 0xfffff800) | 0x22f;
            if (*(int8_t *)&g_14a955055 >= 0) {
                v14 = atomic_or64((uint64_t)&g_14a955050, 0x800000000000);
            }
            if ((*(uint64_u *)&g_14a9550d0 & 0x800000000000) == 0) {
                v15 = atomic_or64((uint64_t)&g_14a9550d0, 0x800000000000);
            }
            v16 = ((char *)(v12)) + 197;
            *(uint8_t *)v16 = *(uint8_t *)v16 | 1;
            local_28 = (uint64_t)v12;
            sub_1412129f0(a2, &local_28);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_1449b8e00(struct class_1466a7c90 *a1, struct s_1449b8e00_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1449b8e00_32 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1449b8e00_32 *)sub_144fe39f0(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1456f5df0(((struct class_146628a10 *)(v1->f0x90_64)), 0xffffffff, 0, (a4 & 0xffffffffffffff00) | 1) == 0) {
            sub_144ecf9b0(); return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)((a1->f0x270_32 >> 10) & 1) + 4);
    sub_144ecf9b0(); return;
}

void sub_1449b8e60(struct s_1408a52a0_0 *a1)
{
    uint64_t local_20;
    uint8_t local_14[9];

    *(uint64_u *)local_14 = 0x5dc00000018;
    *(uint8_t *)&local_14[8] = 0;
    local_20 = ((uint64_t)(sub_140379cb0(((struct s_14006aff0_33 *)(local_14)), 0)));
    sub_1412129f0(a1, &local_20);
    return;
}

void sub_1449b8ea0(struct class_1466a7c90 *a1, struct s_1449b8ea0_1 *a2)
{
    uint32_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140acb390(((struct s_140acb390_0 *)(sub_144eb3550(a2->f0x9c_32))));
    if ((uint8_t)sub_14572a9b0(a2->f0x9c_32, 558, __noarg, __noarg) != 0) {
        v1 = (uint32_t)(uint8_t)sub_1401778a0(a1->f0x270_32) | 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    }
    sub_144ecf9b0(); return;
}

int32_t sub_1449b8f00(struct class_1466a7c90 *a1, struct s_1449b8f00_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1449b8f00_32 *v2;
    struct s_1449b8f00_33 *v3;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1449b8f00_32 *)sub_144e24670(v1);
    if (v2 == NULL) {
        return sub_1449b8f80(a1, a2, a3);
    }
    if ((uint8_t)sub_144dc1de0(v1) != 0) {
        v3 = (struct s_1449b8f00_33 *)sub_144dc4210((uint8_t)v2->f0x130_32, v2->f0x168_64);
        if (v3 != NULL && v3->f0x30_32 == 2) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    }
    return sub_1449b8f80(a1, a2, a3);
}

int32_t sub_1449b8f80(struct class_1466a7c90 *a1, struct s_1449b8f80_1 *a2, uint32_t a3)
{
    uint64_t r15;
    uint32_t v1, v3, v16;
    uint64_t v2, v6, v25, v35, v36, v37;
    uint16_t v4, v23;
    uint128_t v5, v14, v15, v19, v20, v21, v24, v28, v29, v30, v33;
    float v7, v22, v31, v32;
    struct s_1449b8f80_35 *v8;
    struct s_1449b8f80_36 *v9;
    struct s_1449b8f80_37 *v10;
    struct s_1449b8f80_38 *v11;
    struct s_1449b8f80_39 *v12;
    struct s_144e40a00_0 *v13;
    struct s_1449b8f80_40 *v17;
    struct s_1449b8f80_41 *v18;
    struct s_1449b8f80_44 *v26;
    uint8_t v27;
    void *v34;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    a1->f0x275_8 = a1->f0x275_8 & 0xfe;
    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_144eb3550(v1)));
    if ((uint8_t)sub_144dc1db0(v1) != 0) {
        v3 = v1;
    } else {
        if (a3 != 9) {
            if (!(a1->f0xd4_f32 > 1.0f)) {
                v3 = v1;
                goto L_b10;
            }
        }
        v4 = *(uint16_u *)(((char *)(sub_144db7a10(v1))) + 826);
        v5 = sub_1454155b0(v4);
        if (*(int32_u *)&g_149fefc00 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_149fefc00);
            if (*(uint32_u *)&g_149fefc00 == -1) {
                *(float_u *)&g_149fefbfc = *(float_u *)&g_149fefbec * 1000.0f;
                sub_1455db934(&g_149fefc00);
            }
        }
        if (v2 == 0) {
            v6 = 0;
        } else {
            v6 = sub_144eb3520(((void *)(v2 + 128)), 3);
        }
        v7 = *(float_u *)&g_149fefbfc;
        if (as_f32((uint32_t)v5) > v7 || (uint32_t)v6 > (uint32_t)f32_to_i64_trunc(v7)) {
            a1->f0x275_8 = a1->f0x275_8 | 1;
            r15 = (r15 & 0xffffffffffffff00) | 1;
            return r15;
        }
        v3 = a2->f0x9c_32;
    }
L_b10:
    v8 = (struct s_1449b8f80_35 *)sub_144fe39f0(v3);
    if (v8 != NULL) {
        r15 = v8->f0x78_64;
        v9 = (struct s_1449b8f80_36 *)sub_145403690(v8->f0x8_64, ((struct class_146628a10 *)(r15)));
        if (v9 == NULL) {
            v10 = (struct s_1449b8f80_37 *)sub_144eb7510(((struct class_146628a10 *)(r15)), 479);
            if (v10 != NULL) {
                r15 = (r15 & 0xffffffffffffff00) | 1;
                if ((v10->f0x513_8 & 2) != 0) {
                    return r15;
                }
            }
        } else {
            r15 = (r15 & 0xffffffffffffff00) | 1;
            if (v9->f0x278_32 == 3) {
                return r15;
            }
        }
    }
    if (a3 == 4) {
        v11 = (struct s_1449b8f80_38 *)sub_144e24670(v3);
        v12 = (struct s_1449b8f80_39 *)sub_140008bd0(((struct s_140008bd0_0 *)(((char *)((void *)v11)) + 96)), 17);
        if (v12 != NULL) {
            v13 = (struct s_144e40a00_0 *)sub_1450bb780(v12->f0x9c_32);
            if (v13 != NULL) {
                sub_144e40a00(v13, &local_98);
                v14 = local_98;
                v15 = v_fmul32x4(v14, v14);
                if (!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))))) {
                    r15 = (uint64_t)&local_98;
                    goto L_b21;
                }
                r15 = (uint64_t)&local_98;
            }
            r15 = (r15 & 0xffffffffffffff00) | 1;
            if (10.0f > v11->f0x98_f32) {
                return r15;
            }
        }
    }
L_b21:
    v16 = a2->f0x9c_32;
    v17 = (struct s_1449b8f80_40 *)sub_144eb3640(v16);
    if (v17 == NULL) {
        r15 = 0;
        return r15;
    }
    v18 = (struct s_1449b8f80_41 *)v17->f0x3d10_64;
    if (v18 != NULL) {
        if (v18->f0xd8_32 == 4) {
            r15 = (r15 & 0xffffffffffffff00) | 1;
            return r15;
        }
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v16))), &local_98);
    v19 = local_98;
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32(rsqrtss((uint32_t)v21));
    if (1.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v21)), 0, 32) & insert128(v21, as_u32(f32_fma(f32_fma(-0.5f, v22 * v22 * as_f32((uint32_t)v21), 0.5f), v22, v22) * as_f32((uint32_t)v21)), 0, 32))) && (v17->f0x1584_8 & 8) != 0 && (a1->f0x271_8 & 2) == 0 && v17->f0x3d10_64 == 0) {
        r15 = (uint64_t)&local_98;
        r15 = (r15 & 0xffffffffffffff00) | 1;
        return r15;
    }
    r15 = sub_144dc3fb0(v17->f0x3e08_32);
    if (r15 == 0 || *(uint8_t *)(r15 + 48) != 3) {
        r15 = (uint64_t)&local_98;
    } else {
        v23 = *(uint16_u *)(((char *)(sub_144db7a10(a2->f0x9c_32))) + 826);
        v24 = sub_1454155b0(v23);
        v25 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(r15 + 32) + 612));
        if (as_f32((uint32_t)v24) > 5000.0f && (uint8_t)v25 == 0) {
            a1->f0x275_8 = a1->f0x275_8 | 1;
            r15 = (r15 & 0xffffffffffffff00) | 1;
            return r15;
        }
    }
    v26 = (struct s_1449b8f80_44 *)sub_144dc3fb0(v17->f0x3e04_32);
    if (v26 == NULL) {
        r15 = 0;
        return r15;
    }
    v27 = v26->f0x30_8;
    if ((a1->f0x140_8 & 2) == 0 || v27 != 3) {
        if (v27 != 2) {
            r15 = 0;
            return r15;
        }
        if ((uint64_t)v26 == a1->f0x3a0_64) {
            if (!((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 > f32_fma(*(float_u *)&g_149fefbf0, 1000.0f, (float)(int64_t)(uint64_t)a1->f0x26c_32))) {
                r15 = 0;
                return r15;
            }
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_98);
            v28 = local_98;
            v29 = v_fmul32x4(v28, v28);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = as_f32(rsqrtss((uint32_t)v30));
            v32 = v31 * v31 * as_f32((uint32_t)v30);
            v33 = insert128(v30, as_u32(v32), 0, 32);
            if (!(a1->f0x1d4_f32 + -4.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v30)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32, -0.5f, 0.5f), v31, v31) * as_f32((uint32_t)v30)), 0, 32))))) {
                r15 = 0;
                return r15;
            }
            v34 = *(ptr_u *)&g_14a01fed0;
            if (v34 != NULL) {
                local_88 = *(uint128_t *)(a1->f0x10_64 + 112);
                sub_144dc3790(&local_88, local_78);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v34, 22))(v34, local_78, v33)   == 0) {
                    v35 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
                    if (v35 == 0) {
                        r15 = 0;
                        return r15;
                    }
                    sub_144dc42f0(((void *)(v35 + 32)), v26, 9, 0, 1);
                    r15 = 0;
                    return r15;
                }
            }
            a1->f0x274_8 = a1->f0x274_8 | 0x40;
        } else {
            a1->f0x3a0_64 = (uint64_t)v26;
            a1->f0x26c_32 = *(uint32_u *)&g_14abbef40;
        }
    } else {
        v36 = sub_144ead9e0(*(uint32_u *)(v26->f0x20_64 + 612));
        if (v2 != 0 && (uint8_t)v36 == 0) {
            v37 = sub_140745230(((void *)(v2 + 128)), 8, 5000);
            r15 = (r15 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v37 != 0) {
                return r15;
            }
        }
    }
    r15 = 0;
    return r15;
}

uint64_t sub_1449b9470(void *a1, struct s_140649660_0 *a2)
{
    struct s_1449b9470_32 *v1;

    *(uint128_t *)a1 = 0;
    v1 = (struct s_1449b9470_32 *)sub_140649660(a2, 1);
    if (v1 != NULL) {
        v1 = (struct s_1449b9470_32 *)sub_140f371e0(v1->f0x19e4_32);
        if (v1 != NULL) {
            *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)v1)) + 0x2b00);
        }
    }
    return (uint64_t)v1;
}

int32_t sub_1449b94c0(struct s_1449b94c0_0 *a1, uint8_t a2, float a3)
{
    uint64_t rsi;
    uint128_t v1, v2;
    float v3, v4;
    uint32_t v5;
    struct s_1449b94c0_32 *v6;
    struct s_1449b94c0_33 *v7;
    uint64_t v8;
    uint128_t local_38;

    if (a2 != 0) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if (10.0f > a3) {
        return 0;
    }
    sub_144fe3470(&local_38, a1, 0);
    v1 = local_38;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    if (10.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32)))) {
        return 0;
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_1449b94c0_32 *)sub_144fe39f0(v5);
    if (v6 != NULL) {
        if ((uint8_t)sub_1451a56b0(((struct class_146628a10 *)(v6->f0x78_64)), 475) != 0) {
            return 0;
        }
    }
    v7 = (struct s_1449b94c0_33 *)sub_144e24670(v5);
    if (v7 != NULL) {
        if ((uint8_t)sub_144eb5740(v7->f0x5d0_16, v7->f0x5d8_16) != 0) {
            if ((uint8_t)sub_140272070(((struct s_14000e2a0_36 *)(((char *)((void *)v7)) + 1488)), 1, 20) == 0) {
                v8 = sub_142134cf0(((struct s_14000e2a0_36 *)(((char *)((void *)v7)) + 1488)), 3);
                return ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
            }
        }
    }
    return 0;
}

int32_t sub_1449b95f0(struct s_140649660_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v4;
    struct s_1449b95f0_32 *v2;
    struct s_1449b95f0_33 *v3;
    void *v5;
    struct s_144efaf60_0 *v6;
    uint64_t v7;
    uint128_t v8, v9, v10, v11, v12, v14;
    float v13;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (struct s_1449b95f0_32 *)sub_140649660(a1, 1);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_1449b95f0_33 *)sub_140f371e0(v2->f0x19e4_32);
    if (v3 == NULL) {
        return v1;
    }
    if (v3->f0xb22c_32 == 1) {
        return v1;
    }
    v4 = v2->f0x1acc_32;
    if (v4 < 2) {
        return 0;
    }
    if (v4 - 2 > 1) {
        return v1;
    }
    if ((v3->f0xb240_8 & 4) == 0) {
        return v1;
    }
    v5 = (void *)sub_1451ad2b0(v3->f0x2a78_32);
    v6 = (struct s_144efaf60_0 *)VCALL(v3, 47)(v3);
    if (v6 == NULL) {
        return 0;
    }
    v7 = sub_144efaf60(v6, v5);
    if (v7 != 0) {
        v8 = *(uint128_t *)(v7 + 16);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v8, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
            v8 = *(uint128_t *)(((char *)((void *)v3)) + 0x2ad0);
        }
        local_58 = *(uint128_t *)(((char *)(v5)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v9 = v_fsub32x4(local_48, v8);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        ((void (*)(FD_ANYARGS))sub_140f4bc40)(v3,   &v12);
        v13 = as_f32((uint32_t)v12) + as_f32((uint32_t)v12);
        v14 = (uint128_t)as_u32(v13 * v13);
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
    }
    return 0;
}

int8_t sub_1449b9760(uint32_t a1)
{
    struct s_1449b9760_32 *v1;
    struct s_1449b9760_33 *v2;

    v1 = (struct s_1449b9760_32 *)sub_144eb3640(a1);
    if (v1 != NULL) {
        v2 = (struct s_1449b9760_33 *)v1->f0x3e88_64;
        if (v2 != NULL) {
            return v2->f0x2a281_8 & 1;
        }
    }
    return 0;
}

void sub_1449b9790(struct class_1466a7c90 *a1)
{
    uint32_t v1;

    if ((a1->f0x270_8 & 8) == 0) {
        return;
    }
    v1 = a1->f0x140_32;
    if (!((v1 >> 18) & 1)) {
        a1->f0x140_32 = v1 | 0x40000;
    }
    a1->f0x275_8 = a1->f0x275_8 | 0x60;
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x100000) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    a1->f0x2c4_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_1449b9800(struct s_144fe3470_1 *a1, struct s_1449b9800_1 *a2)
{
    uint128_t v1, v3, v4;
    uint32_t v2, v10;
    float v5, v6, v7, v9;
    uint64_t v8;
    struct s_1449b9800_32 *v11;
    uint128_t local_48;

    if ((uint8_t)sub_144eb5740(a2->f0x0_16, a2->f0x8_16) == 0) {
        return 0;
    }
    sub_144fe3470(&local_48, a1, 0);
    v1 = local_48;
    v2 = a2->f0x118_32;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))) * 4.0f, 40.0f);
    v8 = (uint16_t)((int16_t)v2 > 1 ? v2 : 1);
    v9 = 0.0f;
    do {
        v10 = v8 - 1;
        if ((int32_t)v10 >= (int32_t)((uint32_t)sub_144eb6c10(a2) - 1)) break;
        v11 = (struct s_1449b9800_32 *)sub_144eb7050(a2, v10);
        if (v11 != NULL && (v11->f0x31_8 & 8) != 0) {
            return 1;
        }
        v9 = as_f32((uint32_t)sub_141a816c0(a2, v10, (uint32_t)v8)) + v9;
        v8 = (uint32_t)v8 + 1;
    } while (!(v9 > v7));
    return 0;
}

int32_t sub_1449b9920(struct class_1466a7c90 *a1, struct s_1449b9920_1 *a2)
{
    uint64_t v1, v5, v7, v12;
    int32_t v2;
    uint128_t v3, v4, v14, v15, v17, v18, v19, v20, v21;
    uint32_t v6, v9, v10;
    struct s_1449b9920_32 *v8;
    void *v11, *v13;
    float v16;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = sub_144e24670(a2->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_f8, &local_108);
    VCALL(a2, 142)(a2, &local_118, 0);
    v2 = *(uint32_u *)(v1 + 2632);
    if (v2 < 1) {
        return 0;
    }
    v3 = local_108;
    v4 = local_118;
    local_13c = a1->f0xd0_32 & 0x1fc0000;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(v1 + (v5 << 2) + 2536);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b14;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_b14;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) goto continue_b14;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b14;
        v12 = (uint32_t)v7 * v8->f0x8_32;
        v13 = ((char *)(v11)) + v12;
        if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(*(uint64_u *)(((char *)(v13)) + 32))), *(uint32_u *)(((char *)(v13)) + 156)) == 0) goto continue_b14;
        local_138 = *(uint128_t *)(((char *)(v13)) + 112);
        sub_144dc3790(&local_138, &local_128);
        v14 = v_fsub32x4(local_128, v3);
        if (as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2) & 0x7fffffff) > 3.0f) goto continue_b14;
        v15 = v_fmul32x4(v14, v14);
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        if (!(400.0f > v16)) goto continue_b14;
        if (56.25f > v16 && local_13c == 0x140000) break;
        v17 = v_shuffle32x4(v15, 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fmul32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v14), v4);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > -0.1f) break;
    continue_b14:
        v5 = v5 + 1;
        if ((uint64_t)v2 == v5) {
            return 0;
        }
    }
    return (v12 & 0xffffffffffffff00) | 1;
}

int8_t sub_1449b9c00(uint32_t a1)
{
    uint32_t v1, v3, v4, v7;
    struct s_1449b9c00_32 *v2;
    void *v5, *v6;
    struct s_1449b9c00_33 *v8;
    uint64_t v9, v10, v11;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
    if (*(uint8_t *)(((char *)(v6)) + 48) != 3) {
        return 0;
    }
    v7 = *(uint32_u *)(((char *)(v6)) + 156);
    if ((uint8_t)sub_144e3fa30(v7) != 0) {
        return 0;
    }
    v8 = (struct s_1449b9c00_33 *)sub_1450f21c0(v7);
    if (v8 != NULL) {
        v9 = sub_144ead4e0(v8->f0x8_64, ((void *)(v8->f0x28_64)));
        if ((uint8_t)v9 != 0) {
            return 1;
        }
    }
    v10 = sub_144da10f0(v7);
    if (v10 != 0) {
        v11 = sub_144e92640(((struct s_1404e0980_0 *)(v10 + 288)), 34);
        if ((uint32_t)v11 != -1) {
            return 1;
        }
    }
    return 0;
}
