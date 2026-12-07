#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142348e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051b80.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/network/network_140119d70.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/peds/peds_1402ef0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/frontend_140591260.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/control/control_140bb7b00.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141051fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143080.h"
#include "americas/src/sub_story/game/audio/audio_1411a2940.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/audio/audio_141353d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/physics/physics_1414a4640.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a5e70.h"
#include "americas/src/sub_story/game/physics/physics_1415a0890.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/physics/physics_141743c70.h"
#include "americas/src/sub_story/game/stats/stats_1418be980.h"
#include "americas/src/sub_story/game/stats/stats_1418bea90.h"
#include "americas/src/sub_story/game/physics/physics_14198bb20.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/audio/audio_1422d3380.h"
#include "americas/src/sub_story/game/control/control_1422db460.h"
#include "americas/src/sub_story/game/scene/scene_142320160.h"
#include "americas/src/sub_story/game/renderer/renderer_14233c370.h"
#include "americas/src/sub_story/game/control/control_1423400f0.h"
#include "americas/src/sub_story/game/vfx/vfx_142348b80.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7320.h"
#include "americas/src/sub_story/game/audio/audio_142a80700.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/physics/physics_14442e7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144ed8a50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/peds/peds_1451b4590.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/network/network_14553b770.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14572a810.h"
#include "americas/src/sub_story/game/task/ai_14572a820.h"
#include "americas/src/sub_story/game/task/ai_14572a830.h"
#include "americas/src/sub_story/game/text/text_1458c87b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02f40.h"

int8_t class_1461bd3c0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14234a6b0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b42b0__vf3(((uint64_t)((struct class_1461b42b0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461bd3c0__vf4(uint64_t a1, void *a2)
{
    sub_14234a6b0(a2);
    return a2;
}

void *class_1461bd3c0::vf5(void *a2)
{
    class_1461b42b0__vf4(((uint64_t)((struct class_1461b42b0 *)__noarg)), a2);
    return a2;
}

void class_1461b42b0::vf7()
{
    struct s_1422626e0_0 *v1;
    struct s_142348ed0_32 *v2, *v4, *v5, *v6, *v7, *v10;
    uint32_t v3;
    uint8_t v8, v9;
    uint64_t v11;
    struct s_140591110_0 *v12;
    uint64_t local_28;

    v1 = (struct s_1422626e0_0 *)sub_1422d3380();
    if ((uint8_t)sub_1422627b0(v1, this->f0x60_32) == 0) {
        v2 = (struct s_142348ed0_32 *)this->f0x68_64;
        if (v2 == NULL) {
            v3 = this->f0x60_32;
            if (v3 != 0) {
                v4 = (struct s_142348ed0_32 *)sub_1422626e0(v1, v3);
                if (v4 != NULL) {
                    if (v4->f0x1c4_8 == 9) {
                        sub_1422628d0(v1, this->f0x60_32);
                        this->f0x68_64 = (uint64_t)v4;
                        sub_14442f2e0(v4);
                        v5 = (struct s_142348ed0_32 *)this->f0x68_64;
                        v5->f0x1c9_8 = this->f0x78_8;
                        sub_1418bea90(((struct s_140060330_0 *)(v5)), this->f0x74_32);
                        if (__builtin_expect(!!(this->f0x79_8 == 1), 0)) {
                            sub_1418be980(((void *)(this->f0x68_64)));
                        }
                    }
                }
                v6 = (struct s_142348ed0_32 *)this->f0x68_64;
                if (v6 != NULL) {
                    sub_14442f340(v6);
                }
            }
        } else {
            sub_14442f340(v2);
        }
        if (*(uint8_t *)&g_1474fc238 == 1 && (this->f0x7c_8 & 1) != 0) {
            sub_14198bb60(this->f0x70_32, 100.0f);
        }
        v7 = (struct s_142348ed0_32 *)this->f0x68_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = v7->f0x1c4_8;
            v10 = (struct s_142348ed0_32 *)this->f0x68_64;
            if (v9 != 9) {
                v8 = v10->f0x1c4_8 == 11;
            } else {
                v8 = 1;
                if (v10->f0x1c7_8 == 1) {
                    v8 = v10->f0x1c4_8 == 11;
                }
            }
        }
        if (this->f0x78_8 != 0 || ((this->f0x60_32 != 0) & v8) != 1) {
            return;
        }
    } else {
        v11 = sub_142262880(v1, this->f0x60_32);
        this->f0x70_32 = v11;
        if ((uint32_t)sub_14020b840((uint32_t)v11, 0, 0) == 2) {
            if (this->f0x7d_8 == 0) {
                this->f0x7d_8 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf21)(this, this->f0x70_32);
            }
            if (this->f0x7e_8 == 0) {
                sub_143a1b6c0(this->f0x70_32, this->f0x78_8);
                sub_1414a4640(this->f0x70_32, this->f0x74_32);
                if (this->f0x79_8 == 1) {
                    sub_141743c70(this->f0x70_32);
                    this->f0x7e_8 = 1;
                }
                if (this->f0x7c_8 == 1) {
                    sub_141143080(this->f0x70_32, 0);
                }
            }
            if (*(uint8_t *)&g_1474fc238 == 1 && (this->f0x7c_8 & 1) != 0) {
                sub_14198bb60(this->f0x70_32, 100.0f);
            }
            if (this->f0x78_8 != 0) {
                return;
            }
            if ((uint32_t)sub_14020b840((uint32_t)v11, 0, 0) != 2) {
                return;
            }
            if ((uint8_t)sub_143a1b770((uint32_t)v11) == 0) {
                return;
            }
        }
    }
    v12 = (struct s_140591110_0 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    ((struct class_146315380 *)((struct class_146315380 *)&local_28))->ctor(v12);
    local_28 = (uint64_t)&g_1461bb4a0;
    sub_140591110(v12, ((uint64_t)(&local_28)));
    return;
}

uint64_t class_1461b42b0::vf14()
{
    struct s_1422627b0_0 *v1;
    uint64_t v2, v3;
    uint32_t v4;

    this->sub_14234a580();
    if (__builtin_expect(!!(this->f0x7a_8 != 1), 0)) {
        sub_14572a810(((struct class_1461b4740 *)(this)));
    } else {
        sub_1422db460(((struct class_1461b4740 *)(this)));
    }
    v1 = (struct s_1422627b0_0 *)sub_1422d3380();
    if ((uint8_t)sub_1422627b0(v1, this->f0x60_32) != 0) {
        v2 = sub_142262880(v1, this->f0x60_32);
        sub_1414a5e70((uint32_t)v2);
    }
    v3 = sub_140006170(this->f0x70_32);
    if ((uint8_t)v3 == 0) {
        v4 = this->f0x60_32;
        if (v4 != 0 && this->f0x68_64 != 0) {
            v3 = sub_142262920(v1, v4);
        }
    }
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x7e_8 = 0;
    return v3;
}

uint64_t class_1461b42b0::vf15()
{
    uint32_t v1;

    v1 = this->f0x60_32;
    if (v1 != 0) {
        this->f0x64_32 = v1;
        sub_141601be0(((struct class_1461b4570 *)(this)));
    }
    if (this->f0x7a_8 != 1) {
        return sub_14572a820(((struct class_1461b4740 *)(this)));
    }
    return sub_14572a830(((struct class_1461b4740 *)(this)));
}

void class_1461b42b0::vf16(void *a2)
{
    struct class_1461b42b0 *self = this;
    uint32_t v1;

    if ((void *)&self->f0x60_32 != a2) {
        return;
    }
    self->sub_14234a580();
    v1 = self->f0x60_32;
    self->f0x64_32 = v1;
    if (v1 == 0) {
        sub_1411cf300(((struct class_1461b6df0 *)(self))); return;
    }
    sub_141601be0(((struct class_1461b4570 *)(self))); return;
}

struct class_1461bb460 *class_1461b42b0::vf19(struct class_1461bb460 *a2)
{
    struct s_14080b2c0_0 *v1;
    struct s_142349200_32 *v2, *v7;
    uint128_t v3;
    struct s_142349200_33 *v4;
    uint32_t v5, v10, v11, v13;
    uint64_t v6, v8, v14, v15, v16, v17;
    uint8_t v9, v12;
    uint32_t local_ec;
    uint8_t local_d9[57];
    uint8_t local_a0[16];
    uint32_t local_90;
    uint8_t local_81[57];

    v1 = (struct s_14080b2c0_0 *)this->f0x30_64;
    v2 = (struct s_142349200_32 *)sub_14530dc70(v1);
    ((struct s_142340260_16 * (*)(FD_ANYARGS))sub_142340260)(v1,   &v3);
    sub_140591260(v2, ((struct s_140007b80_0 *)(local_a0)));
    sub_140591ad0(v2, &local_ec);
    *(uint64_u *)&local_d9[49] = 0;
    *(uint128_u *)&local_d9[33] = 0;
    sub_14102d890(&local_90);
    v4 = (struct s_142349200_33 *)sub_142a80700(((struct s_14050c330_0 *)(v2->f0x70_64)), local_90);
    if (v4 == NULL) {
        v5 = 0xffffffff;
    } else {
        v5 = v4->f0xe0_32;
        VCALL(v4, 22)(v4, &local_90);
        v6 = *(uint64_u *)&local_d9[49];
        if (v6 != 0) {
            ((fn_t)v6)((uint64_t)local_d9 & 0xfffffffffffffff0);
        }
        v7 = ((struct s_14050c330_0 *)(*(ptr_u *)&local_81[41]));
        if (v7 != NULL) {
            ((fn_t)v7)((uint64_t)local_d9 & 0xfffffffffffffff0, (uint64_t)local_81 & 0xfffffffffffffff0);
        }
        v8 = *(uint64_u *)&local_81[49];
        *(uint64_u *)&local_d9[33] = *(uint64_u *)&local_81[33];
        *(ptr_u *)&local_d9[41] = v7;
        *(uint64_u *)&local_d9[49] = v8;
        if (v8 != 0) {
            ((fn_t)v8)((uint64_t)local_81 & 0xfffffffffffffff0);
        }
    }
    this->f0x51_8 = v4 != NULL;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v9 = this->f0x7c_8;
        v10 = this->f0x60_32;
        v11 = this->f0x70_32;
        v12 = this->f0x7b_8;
        v13 = local_ec;
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
        ((struct class_1461b47f0 *)((struct class_1461b47f0 *)a2))->ctor();
        a2->vt = ((struct class_1461bb460_vtbl *)((void *)&g_1461bb460));
        a2->f0x18_32 = v13;
        sub_1458c8950(((struct s_140007b80_0 *)(((char *)((void *)a2)) + 28)), ((struct s_140007b80_0 *)(local_a0)));
        a2->f0x2c_32 = v10;
        a2->f0x30_32 = v5;
        a2->f0x34_32 = v11;
        v14 = *(uint64_u *)&local_d9[41];
        if (v14 != 0) {
            ((fn_t)v14)(((uint64_t)a2 + 71) & 0xfffffffffffffff0, (uint64_t)local_d9 & 0xfffffffffffffff0);
        }
        v15 = *(uint64_u *)&local_d9[33];
        a2->f0x68_64 = v15;
        a2->f0x70_64 = v14;
        a2->f0x78_64 = *(uint64_u *)&local_d9[49];
        a2->f0x80_8 = v12;
        a2->f0x90_8 = v9;
        a2->f0xc_32 = v3;
        if (v9 == 0) {
            if (v15 != 0) {
                v16 = ((fn_t)v15)(((uint64_t)a2 + 71) & 0xfffffffffffffff0);
            } else {
                v16 = 0;
            }
        } else {
            v16 = sub_140051b80(a2->f0x34_32);
        }
        a2->f0x88_64 = v16;
        sub_145b02f40(((struct s_140031a00_35 *)(&g_1474fac50)), 0.0, 0.0, 1.0f, 0x3f800000);
        sub_145432060(((struct s_140031a00_35 *)(&g_1474fac50)), 0.0, 1.0f, 1.0f, 0, 0, 0x3f800000);
    }
    v17 = *(uint64_u *)&local_d9[49];
    if (v17 != 0) {
        ((fn_t)v17)((uint64_t)local_d9 & 0xfffffffffffffff0);
    }
    return a2;
}

int8_t class_1461bd3c0__vf21(uint64_t a1, uint32_t a2)
{
    struct s_143a17a40_1 *v1;

    v1 = (struct s_143a17a40_1 *)sub_1424b98d0(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156));
    if (v1 != NULL) {
        sub_1415a0890(a2, v1, 0x8872f3d6);
    }
    return v1 != NULL;
}

struct s_143a17e60_1 *class_1461bd3c0__vf22(uint64_t a1, uint32_t a2)
{
    struct s_143a17e60_1 *v1;

    v1 = (struct s_143a17e60_1 *)sub_1424b98d0(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_14003d350_38 *)(sub_143a1b560(a2, v1)));
}

int8_t class_1461bb460__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14234a570(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_14233c620(v1);
    }
    return 1;
}

void *class_1461bb460__vf1(uint64_t a1, void *a2)
{
    sub_14234a570(a2);
    return a2;
}

struct class_1461bb460 *class_1461bb460::vf4(uint32_t a2)
{
    uint64_t v1;

    v1 = this->f0x78_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 71) & 0xfffffffffffffff0);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

void class_1461bb460::vf5()
{
    uint8_t v1;
    uint64_t v2, v4, v7;
    struct s_1423495a0_35 *v3;
    void *v5;
    struct s_1423495a0_34 *v6;
    uint64_t local_38;
    uint128_t local_28;

    v1 = this->f0x90_8;
    if (((((this->f0x68_64 != 0) & (this->f0x30_32 != -1)) | v1) & 1) == 0) {
        return;
    }
    if (__builtin_expect(!!((v1 & 1) != 0), 1)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        if (__builtin_expect(!!(v3->f0x1237c_8 != 1), 0)) {
            sub_142349780(this->f0xc_32, this->f0x34_32);
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            }
            sub_1453fa0a0(v3);
            sub_142349780(this->f0xc_32, this->f0x34_32);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1453f9fa0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
        }
        this->sub_142349bd0(); return;
    }
    v4 = this->f0x88_64;
    if (v4 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = ((struct s_1400313f0_36 *)(*(ptr_u *)v5));
        local_38 = 0;
        sub_140119d70(((struct s_140004430_0 *)(v6->f0x12a8_64)), 0, &local_38, 0);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = v6->f0x12a8_64 + 0x1237c;
        if (*(uint8_t *)v7 == 1) {
            *(uint8_t *)v7 = 0;
        }
    } else {
        local_28 = u128(0x3f80000000000000, 0x0);
        sub_140119bf0(((struct s_140119bf0_0 *)(&local_38)), v4, 0, this->f0x80_8, ((uint64_t)(&local_28)));
        if (this->f0x34_32 == 0) {
            this->sub_142349d80();
        } else {
            this->sub_142349bd0();
        }
        sub_140119ac0(((struct s_140119ac0_0 *)(&local_38)));
    }
    return;
}

void sub_142349780(uint128_t a1, uint32_t a2)
{
    struct s_145003f30_0 *v1;
    bool v2;
    uint8_t v3;
    uint64_t v4, v9;
    struct s_142349780_36 *v5, *v13;
    uint16_t v6, v7;
    void *v8;
    struct s_142349780_42 *v10;
    struct s_142349780_43 *v11;
    struct s_142349780_45 *v12;
    uint8_t local_a0[6];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_143a1b740(a2) == 0) {
        return;
    }
    if (!(as_f32((uint32_t)a1) > 0.0f)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    v2 = (void *)v1 == &g_1474fac50;
    if (!v2) {
        sub_145003f30(((struct s_140031a00_35 *)(&g_1474fac50)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint8_t *)&g_14a9583d8;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    if (v5->f0x1236c_8 != v3) {
        v5->f0x1236c_8 = v3;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ec_8 != v3) << 19) | (v5->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    }
    v6 = *(uint16_u *)&g_149dd6f40;
    if (v5->f0x1236e_16 != v6) {
        v5->f0x1236e_16 = v6;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v6) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    }
    if (v5->f0x12368_32 != 255) {
        v5->f0x12368_32 = 255;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123e8_32 != 255) << 25) | (v5->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    }
    v7 = *(uint16_u *)&g_149dd6f42;
    if (v5->f0x12378_16 != v7) {
        v5->f0x12378_16 = v7;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    }
    v8 = ((char *)((void *)v5)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v8 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v8)) + 8) = 0x3f8000003f800000;
        v5->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v5)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v5->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    }
    if (v5->f0x12360_64 != -1) {
        v5->f0x12360_64 = 0xffffffffffffffff;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    if ((uint8_t)sub_144fd22c0() == 0) {
        v9 = 0;
    } else {
        v10 = ((struct s_1411a2950_33 *)(*(ptr_u *)&g_149aae570));
        if (v10 == NULL) {
            v9 = 0;
        } else if (v10->f0x99e1_8 != 1) {
            v9 = 0;
        } else if (v10->f0x99e2_8 != 1) {
            v9 = 0;
        } else if (v10->f0x9eb0_8 != 1) {
            v9 = 0;
        } else {
            v9 = ((uint64_t)(sub_1406fe130(((struct s_14047fa70_32 *)(v10->f0x9e48_64)))));
        }
    }
    sub_144ed8a50(a2, 0);
    sub_1451b4590(a2);
    v11 = (struct s_142349780_43 *)sub_140051b80(a2);
    if (v11 == NULL) {
        if (v2) {
            return;
        }
        sub_145003f30(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
    }
    local_78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_68 = u128(0x3f8000003f800000, 0x3f800000);
    local_98 = 0x3f80000000000000;
    local_88 = 0;
    sub_143a1ae00(a2, v11, &local_98, &local_88, ((uint64_t)(&local_78)), ((uint64_t)(&local_68)), (uint32_t)a1, v9);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = (struct s_142349780_45 *)v11->f0x8_64;
    if ((uint16_t)((uint32_t)v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v13 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        *(uint16_u *)&local_a0[4] = v11->f0x1c_16;
        *(uint32_u *)local_a0 = v11->f0x18_32;
        v13->f0x121a4_8 = 1;
        sub_144dbce00(v13, 0, v12, ((struct s_140037f30_1 *)(local_a0)), 259);
    }
    if (!v2) {
        sub_145003f30(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
    }
    return;
}

void class_1461bb460::sub_142349bd0()
{
    float v1, v5, v6;
    uint64_t v2, v7, v8;
    uint128_t v3, v9;
    struct s_145003f30_0 *v4;
    int32_t v10, v11;
    uint8_t local_7a8[16];
    uint64_t local_798;
    uint64_t local_790;
    uint64_t local_788;
    uint8_t local_780[8];
    uint8_t local_778[1840];

    if (__builtin_expect(!!(this->f0x34_32 == 0), 1)) {
        return;
    }
    v1 = this->f0xc_f32;
    if (!(v1 > 0.0f)) {
        return;
    }
    sub_1458c8950(((struct s_140007b80_0 *)(local_7a8)), ((struct s_140007b80_0 *)(((char *)((void *)this)) + 28)));
    v2 = *(uint64_u *)local_7a8;
    v3 = *(uint64_u *)&local_7a8[8];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    sub_1451d17a0(((struct s_140031a00_35 *)(local_778)));
    v5 = *(float_u *)local_7a8;
    v6 = *(float_u *)&local_7a8[4];
    sub_145432060(((struct s_140031a00_35 *)(local_778)), v5, v5 + *(float_u *)&local_7a8[8], v6, v6 + *(float_u *)&local_7a8[12], 0, 0x3f800000);
    v7 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_145003f30(((struct s_140031a00_35 *)(local_778)), v7);
    v8 = sub_1425d7320(this->f0x34_32);
    if (v8 != 0) {
        v9 = v_fadd32x4(v3, (uint128_t)v2);
        *(uint32_u *)local_780 = v9;
        local_788 = v9;
        *(uint32_u *)&local_780[4] = (uint32_t)(v2 >> 32);
        local_790 = v_shuffle32x4((uint128_t)v2, v9, 0, 5, 2, 3);
        v10 = f32_to_i32_trunc(v1 * 255.0f);
        v11 = v10 < 255 ? v10 : 255;
        local_798 = v2;
        sub_143a1b860((uint8_t)((this->f0x90_8 << 2) | 9), &local_798, &local_790, local_780, ((uint64_t)(&local_788)), (uint32_t)((~(v11 >> 31) & v11) << 24) | 0xffffff, v8);
    }
    sub_145003f30(v4, v7);
    return;
}

void class_1461bb460::sub_142349d80()
{
    float v1;
    struct s_1422626e0_0 *v2;
    struct s_142349d80_33 *v3;
    void *v4, *v9, *v11, *v12, *v14, *v22, *v40;
    struct s_142349d80_36 *v5;
    uint64_t v6, v18, v25, v30, v34, v35, v36, v43;
    struct s_145003f30_0 *v7, *v8, *v13;
    uint8_t v10, v17, v41;
    struct s_145003f30_0 *v15;
    bool v16;
    struct s_142349d80_38 *v19, *v29, *v39;
    uint16_t v20, v21, v38, v42;
    struct s_141052060_1 *v23;
    struct s_142349d80_44 *v24;
    uint128_t v26, v33;
    uint32_t v27, v31, v32;
    int32_t v28;
    struct s_142349d80_53 *v37;
    uint8_t local_78[16];

    v1 = this->f0xc_f32;
    sub_144ec8b40();
    v2 = (struct s_1422626e0_0 *)sub_1422d3380();
    v3 = (struct s_142349d80_33 *)sub_1422626e0(v2, this->f0x2c_32);
    if (v3 == NULL) {
        return;
    }
    if (!(v1 > 0.0f)) {
        return;
    }
    if (v3->f0x1c7_8 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v6 = *(uint64_u *)v4 + 4792;
        v7 = ((struct s_140031a00_35 *)(*(ptr_u *)v6));
        if (__builtin_expect(!!(v5->f0x8_8 == 0), 1)) {
            sub_1455db994();
            v8 = ((struct s_140031a00_35 *)(*(ptr_u *)v6));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = (void *)*(uint64_t __seg_gs *)0x58;
                v10 = *(uint8_t *)(*(uint64_u *)v9 + 4368);
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v5 = (struct s_142349d80_36 *)__clobbered_rdx;
                } else {
                    sub_1455db994();
                    v5 = (struct s_142349d80_36 *)__clobbered_rdx;
                }
            } else {
                v11 = (void *)*(uint64_t __seg_gs *)0x58;
                v5 = (struct s_142349d80_36 *)__clobbered_rdx;
                v10 = *(uint8_t *)(*(uint64_u *)v11 + 4368);
            }
        } else {
            v12 = (void *)*(uint64_t __seg_gs *)0x58;
            v13 = v7;
            v10 = *(uint8_t *)(*(uint64_u *)v12 + 4368);
            v8 = v7;
            v7 = v13;
        }
    } else {
        v8 = ((struct s_140031a00_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
        v5 = (struct s_142349d80_36 *)__clobbered_rdx;
        v14 = (void *)*(uint64_t __seg_gs *)0x58;
        v7 = v8;
        v10 = *(uint8_t *)(*(uint64_u *)v14 + 4368);
    }
    v15 = ((struct s_140031a00_35 *)(*(ptr_u *)(g_1487669c0 + ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) + ((uint32_t)v10 + 1 - (v8 == NULL))) << 3))));
    v16 = (void *)v7 == v15;
    if (!v16) {
        sub_145003f30(v15, ((uint64_t)v5 & 0xffffffffffffff00) | 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(uint8_t *)&g_14a9583d8;
    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v19 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
    if (v19->f0x1236c_8 != v17) {
        v19->f0x1236c_8 = v17;
        v19->f0x12520_64 = ((uint32_t)(v19->f0x123ec_8 != v17) << 19) | (v19->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
    }
    v20 = *(uint16_u *)&g_149dd6f40;
    if (v19->f0x1236e_16 != v20) {
        v19->f0x1236e_16 = v20;
        v19->f0x12520_64 = ((uint32_t)(v19->f0x123ee_16 != v20) << 20) | (v19->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
    }
    if (v19->f0x12368_32 != 255) {
        v19->f0x12368_32 = 255;
        v19->f0x12520_64 = ((uint32_t)(v19->f0x123e8_32 != 255) << 25) | (v19->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
    }
    v21 = *(uint16_u *)&g_149dd6f42;
    if (v19->f0x12378_16 != v21) {
        v19->f0x12378_16 = v21;
        v19->f0x12522_8 = v19->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
    }
    v22 = ((char *)((void *)v19)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v22) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v22 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v22)) + 8) = 0x3f8000003f800000;
        v19->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v19)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v19->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
    }
    if (v19->f0x12360_64 != -1) {
        v19->f0x12360_64 = 0xffffffffffffffff;
        v19->f0x12522_8 = v19->f0x12522_8 | 0x20;
    }
    if ((uint8_t)sub_144fd22c0() == 0) {
        v23 = NULL;
    } else {
        v24 = ((struct s_1411a2950_33 *)(*(ptr_u *)&g_149aae570));
        if (v24 == NULL) {
            v23 = NULL;
        } else if (v24->f0x99e1_8 != 1) {
            v23 = NULL;
        } else if (v24->f0x99e2_8 != 1) {
            v23 = NULL;
        } else if (v24->f0x9eb0_8 != 1) {
            v23 = NULL;
        } else {
            v23 = (struct s_141052060_1 *)sub_1406fe130(((struct s_14047fa70_32 *)(v24->f0x9e48_64)));
        }
    }
    sub_1402ef0e0(v3);
    if (__builtin_expect(!!((uint8_t)sub_141052060(((struct s_141052060_0 *)(v3)), v23, __noarg, __noarg) != 0), 0)) {
        sub_1458c8950(((struct s_140007b80_0 *)(local_78)), ((struct s_140007b80_0 *)(((char *)((void *)this)) + 28)));
        v25 = *(uint64_u *)local_78;
        v26 = *(uint64_u *)&local_78[8];
        v27 = this->f0x18_32 & 0xffffff;
        v28 = f32_to_i32_trunc(v1 * 255.0f);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
        }
        v29 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
        v30 = *(uint64_u *)&g_149dd6f38;
        v31 = v28 << 24;
        if (v29->f0x12320_64 != v30) {
            v29->f0x12320_64 = v30;
            v29->f0x12522_8 = v29->f0x12522_8 | 0x80;
        }
        v32 = v27 | v31;
        v33 = v_fadd32x4(v26, (uint128_t)v25);
        if (v29->f0x1237d_8 != 17) {
            v29->f0x1237d_8 = 17;
            v29->f0x12520_64 = ((uint32_t)(v29->f0x123fd_8 != 17) << 18) | (v29->f0x12520_64 & 0xfffffffffffbffff);
        }
        v34 = v29->f0x12190_32;
        v35 = v34 << 2;
        *(uint32_u *)(g_149ab3b80 + v35) = 1;
        *(uint32_u *)(g_149ab3be0 + v35) = 3;
        v29->f0x12530_32 = 1;
        *(uint64_u *)(g_149ab3c10 + (v34 << 3)) = ((uint64_u)(sub_14517a290(v29, 3, 24, g_149ab3bb0 + v35)));
        v36 = ((uint64_t)v29->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v37 = ((struct s_141353d50_45 *)(*(ptr_u *)v36));
        v37->f0x0_64 = v25;
        v37->f0x8_32 = 0;
        v37->f0xc_32 = v32;
        v37->f0x10_64 = 0;
        v37->f0x18_32 = v25;
        v37->f0x1c_32 = (uint32_t)(v33 >> 32);
        v37->f0x20_32 = 0;
        v37->f0x24_32 = v32;
        v37->f0x28_64 = 0x3f80000000000000;
        *(ptr_u *)v36 = ((char *)((void *)v37)) + 72;
        v37->f0x30_64 = v33;
        v37->f0x38_32 = 0;
        v37->f0x3c_32 = v32;
        v37->f0x40_64 = 0x3f8000003f800000;
        sub_1402aacf0(v29);
        sub_140bb7b00();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = *(uint16_u *)&g_149c3d7e8;
    v39 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
    if (v39->f0x12378_16 != v38) {
        v39->f0x12378_16 = v38;
        v39->f0x12522_8 = v39->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
    }
    v40 = ((char *)((void *)v39)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v40) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v40 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v40)) + 8) = 0x3f8000003f800000;
        v39->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v39)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v39->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
    }
    if (v39->f0x12360_64 != -1) {
        v39->f0x12360_64 = 0xffffffffffffffff;
        v39->f0x12522_8 = v39->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
    }
    v41 = *(uint8_t *)&g_149c3d7e4;
    if (v39->f0x1236c_8 != v41) {
        v39->f0x1236c_8 = v41;
        v39->f0x12520_64 = ((uint32_t)(v39->f0x123ec_8 != v41) << 19) | (v39->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
    }
    v42 = *(uint16_u *)&g_149dd6f40;
    if (v39->f0x1236e_16 != v42) {
        v39->f0x1236e_16 = v42;
        v39->f0x12520_64 = ((uint32_t)(v39->f0x123ee_16 != v42) << 20) | (v39->f0x12520_64 & 0xffffffffffefffff);
    }
    v43 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v43 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = ((struct s_140004430_0 *)(*(ptr_u *)v18));
        v43 = __clobbered_rdx;
    }
    if (v39->f0x12368_32 != 255) {
        v39->f0x12368_32 = 255;
        v43 = v39->f0x12520_64 & 0xfffffffffdffffff;
        v39->f0x12520_64 = ((uint32_t)(v39->f0x123e8_32 != 255) << 25) | v43;
    }
    if (!v16) {
        sub_145003f30(v7, (v43 & 0xffffffffffffff00) | 1);
    }
    return;
}

void sub_14234a570(void *a1)
{
    *(uint32_u *)a1 = 0x149b1e6b;
    return;
}

void class_1461b42b0::sub_14234a580()
{
    uint32_t v1, v2;

    v1 = this->f0x70_32;
    if (v1 == 0) {
        v2 = this->f0x64_32;
        if (v2 != 0 && this->f0x68_64 != 0) {
            sub_142262920(((struct s_14131d270_0 *)(sub_1422d3380())), v2);
        }
    } else {
        sub_1414a5e70(v1);
        if (this->f0x7d_8 == 1) {
            this->vt->vf22(this, this->f0x70_32);
        }
    }
    this->f0x7d_16 = 0;
    this->f0x70_32 = 0;
    return;
}

void *class_1461b42b0__vf4(uint64_t a1, void *a2)
{
    sub_14234a600(a2);
    return a2;
}

void sub_14234a600(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468634f0;
    return;
}

uint64_t sub_14234a610(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a754 : 0;
}

uint64_t sub_14234a630(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a750 : 0;
}

uint64_t sub_14234a650(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a74c : 0;
}

uint64_t sub_14234a670(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a748 : 0;
}

uint64_t sub_14234a690(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a744 : 0;
}

void sub_14234a6b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146863528;
    return;
}

int8_t class_1461b42b0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14234a600)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b4740__vf3(((uint64_t)((struct class_1461b4740 *)__noarg)), &local_18);
    }
    return v3;
}
