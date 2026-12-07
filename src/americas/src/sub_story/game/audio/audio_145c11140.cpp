#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c11140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/audio/audio_140770ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140798ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b48090.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f3f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4070.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4740.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4870.h"
#include "americas/src/sub_story/game/renderer/renderer_141d186a0.h"
#include "americas/src/sub_story/game/network/network_141dffee0.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b0f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/renderer/renderer_145c56dc0.h"

void sub_145c11140(uint64_t a1)
{
    struct class_1463de4f0 *v1;
    struct s_141dffee0_0 *v2;

    v1 = (struct class_1463de4f0 *)sub_144f97130(2928);
    ((struct class_1463de4f0 *)(v1))->ctor(a1);
    v2 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    *(ptr_u *)&g_14855a258 = v1;
    sub_141dffee0(v2, ((struct class_1463dd760 *)(v1))); return;
}

struct class_1463de4f0 *class_1463de4f0::ctor(uint64_t a2)
{
    void *v1;
    uint8_t local_98[64];

    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->ctor(a2, 18);
    this->vt = ((struct class_1463de4f0_vtbl *)((void *)&g_1463de4f0));
    this->f0xb44_32 = 0;
    this->f0x7a4_32 = 74;
    this->f0x10_32 = 0x43dec;
    sub_145c112f0(this);
    v1 = ((char *)((void *)this)) + 32;
    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = 0x3f80000000000000;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0x3f800000;
    *(uint128_t *)&local_98[48] = 0;
    sub_144fa32f0(((struct s_140031a00_35 *)(v1)), ((struct s_1401ec2b0_35 *)(local_98)), 0);
    if (this->f0x735_8 == 0) {
        *(uint64_u *)local_98 = 0x3f800000;
        *(uint64_u *)&local_98[8] = 0;
        *(uint64_u *)&local_98[16] = 0x3f80000000000000;
        *(uint64_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[40] = 0x3f800000;
        *(uint128_t *)&local_98[48] = 0;
        sub_144e3d5c0(((struct s_140031a00_35 *)(v1)), local_98, 0);
    }
    this->f0x735_8 = 1;
    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = 0x3f80000000000000;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0x3f800000;
    *(uint64_u *)&local_98[48] = 0;
    *(uint64_u *)&local_98[56] = 0x3f80000000000000;
    sub_140770ab0(((struct s_140031a00_35 *)(v1)), local_98);
    this->f0xb00_16 = 0xff01;
    this->f0xb20_32 = 0xffffffff;
    this->f0xb44_32 = 0;
    sub_141aa4900(((struct class_1463dd810 *)(this)), 0, 0x711ba178, 0xbfea3a41);
    sub_145c11310();
    return this;
}

void sub_145c112f0(struct class_1463de4f0 *a1)
{
    a1->f0xc_32 = (uint32_t)sub_141aa4870(1, ((struct class_1463dd810 *)(a1)));
    return;
}

void sub_145c11310(void)
{
    uint16_t v1, v2, v4, v6, v8, v10, v12;
    uint8_t v3, v7, v11;
    struct s_145c11310_33 *v5;
    struct s_145c11310_34 *v9;
    struct s_145c11310_35 *v13;
    uint64_t v14, v17;
    struct s_145c11310_40 *v15;
    struct s_145c11310_41 *v16;
    uint32_t v18;
    struct s_145c11310_42 *v19;
    struct s_145c11310_43 *v20;
    struct s_145c11310_45 *v21;
    struct s_145c11310_46 *v22;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[16];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[9];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = *(uint16_u *)&g_149c3d7e8;
    v2 = *(uint16_u *)&g_146ade840;
    v3 = *(uint8_t *)&g_149c3d7e4;
    *(uint128_t *)local_58 = 0;
    *(uint16_u *)&g_14855a246 = v1;
    *(uint16_u *)&g_14855a248 = v2;
    *(uint8_t *)&g_14855a24a = v3;
    v4 = *(uint16_u *)&g_14855a24a;
    *(uint32_u *)local_68 = *(uint32_u *)&g_14855a246;
    *(uint16_u *)&local_68[4] = v4;
    sub_141d186a0(((struct s_140057970_32 *)(local_58)), 1);
    v5 = ((struct s_140037f30_1 *)(*(ptr_u *)&local_58[8]));
    v5->f0x4_16 = *(uint16_u *)&local_68[4];
    v5->f0x0_32 = *(uint32_u *)local_68;
    *(uint128_t *)local_68 = 0;
    v6 = *(uint16_u *)&g_146ade840;
    v7 = *(uint8_t *)&g_146ade846;
    *(uint16_u *)&g_14855a24c = *(uint16_u *)&g_149c3d7e8;
    *(uint16_u *)&g_14855a24e = v6;
    *(uint8_t *)&g_14855a250 = v7;
    v8 = *(uint16_u *)&g_14855a250;
    *(uint32_u *)local_78 = *(uint32_u *)&g_14855a24c;
    *(uint16_u *)&local_78[4] = v8;
    sub_141d186a0(((struct s_140057970_32 *)(local_68)), 1);
    v9 = ((struct s_140037f30_1 *)(*(ptr_u *)&local_68[8]));
    v9->f0x4_16 = *(uint16_u *)&local_78[4];
    v9->f0x0_32 = *(uint32_u *)local_78;
    *(uint128_t *)local_78 = 0;
    v10 = *(uint16_u *)&g_146ade840;
    v11 = *(uint8_t *)&g_14a9583d8;
    *(uint16_u *)&g_14855a252 = *(uint16_u *)&g_149c3d7e8;
    *(uint16_u *)&g_14855a254 = v10;
    *(uint8_t *)&g_14855a256 = v11;
    v12 = *(uint16_u *)&g_14855a256;
    *(uint32_u *)local_b8 = *(uint32_u *)&g_14855a252;
    *(uint16_u *)&local_b8[4] = v12;
    sub_141d186a0(((struct s_140057970_32 *)(local_78)), 1);
    v13 = ((struct s_140037f30_1 *)(*(ptr_u *)&local_78[8]));
    v13->f0x4_16 = *(uint16_u *)&local_b8[4];
    v13->f0x0_32 = *(uint32_u *)local_b8;
    *(uint64_u *)local_88 = 0x1c1c1c;
    *(uint8_t *)&local_88[8] = 20;
    *(uint128_t *)local_b8 = 0;
    sub_145c56dc0(((struct s_140003fc0_0 *)(local_b8)), ((struct s_140004550_1 *)(local_88)));
    v14 = sub_1419f3f90(((void *)("reflectiongbuffer")));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            local_c8 = 0;
            local_d8 = 0x10000;
        } else {
            sub_1455db994();
            v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_c8 = 0;
            if (v15->f0x8_8 != 0) {
                local_d8 = 0x10000;
            } else {
                sub_1455db994();
                v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                local_d8 = 0x10000;
                if (v16->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        local_c8 = 0;
        local_d8 = 0x10000;
    }
    v17 = *(uint64_u *)&local_b8[8];
    v18 = *(uint32_u *)&local_b8[4];
    *(ptr_u *)local_98 = v9;
    local_bc = 1;
    *(uint32_u *)&local_98[8] = 1;
    *(uint64_u *)local_a8 = v17;
    *(uint32_u *)&local_a8[8] = v18;
    sub_1419f4070((uint8_t)v14, 0xfffff, ((uint64_t)(local_a8)), ((struct s_140004ce0_1 *)(local_98)), ((uint64_t)(&local_bc)), ((uint64_t)(&local_d8)), ((uint64_t)(&local_c8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_cc = 0;
        if (v19->f0x8_8 != 0) {
            local_d0 = 16;
        } else {
            sub_1455db994();
            v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_d0 = 16;
            if (v20->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_cc = 0;
        local_d0 = 16;
    }
    *(ptr_u *)local_98 = v9;
    *(uint64_u *)local_a8 = v17;
    local_c0 = 1;
    *(uint32_u *)&local_98[8] = 1;
    *(uint32_u *)&local_a8[8] = v18;
    sub_1419f4070((uint8_t)v14, 1, ((uint64_t)(local_a8)), ((struct s_140004ce0_1 *)(local_98)), ((uint64_t)(&local_c0)), ((uint64_t)(&local_d0)), ((uint64_t)(&local_cc)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            local_d4 = 0;
            local_dc = 4;
        } else {
            sub_1455db994();
            v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_d4 = 0;
            if (v21->f0x8_8 != 0) {
                local_dc = 4;
            } else {
                sub_1455db994();
                v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                local_dc = 4;
                if (v22->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        local_d4 = 0;
        local_dc = 4;
    }
    *(ptr_u *)local_98 = v13;
    *(uint64_u *)local_a8 = v17;
    local_c4 = 8;
    *(uint32_u *)&local_98[8] = 1;
    *(uint32_u *)&local_a8[8] = v18;
    sub_1419f4070((uint8_t)v14, 0xfffff, ((uint64_t)(local_a8)), ((struct s_140004ce0_1 *)(local_98)), ((uint64_t)(&local_c4)), ((uint64_t)(&local_dc)), ((uint64_t)(&local_d4)), 0);
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    sub_144d9c130(((uint64_t)(v13)));
    sub_144d9c130(((uint64_t)(v9)));
    sub_144d9c130(((uint64_t)(v5))); return;
}
