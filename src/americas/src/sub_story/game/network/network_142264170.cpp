#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/scene/scene_14031a760.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_1404addf0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_14052f7a0.h"
#include "americas/src/sub_story/game/scene/scene_1406386d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6180.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/system/system_140f3c900.h"
#include "americas/src/sub_story/game/stats/stats_14112f200.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/stats/stats_1412953c0.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/control/control_141bbca10.h"
#include "americas/src/sub_story/game/weapons/weapons_141f690d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/streaming/streaming_142a74cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a752b0.h"
#include "americas/src/sub_story/game/physics/physics_142a777c0.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/physics/setCeiling.h"
#include "americas/src/sub_story/game/stats/stats_143806410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/scene/scene_14534b3e0.h"
#include "americas/src/sub_story/game/script/script_145421400.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/system/system_14555b6c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456c2e70.h"
#include "americas/src/sub_story/game/script/script_14571b8d0.h"
#include "americas/src/sub_story/game/audio/audio_1457415f0.h"
#include "americas/src/sub_story/game/script/script_145741b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1457efa70.h"
#include "americas/src/sub_story/game/streaming/streaming_145852dd0.h"
#include "americas/src/sub_story/game/task/ai_145a90320.h"
#include "americas/src/sub_story/game/peds/peds_145b94330.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98250.h"
#include "americas/src/sub_story/game/streaming/streaming_145c982e0.h"

int8_t sub_142264170(uint32_t a1)
{
    struct s_142264170_32 *v1;
    struct s_142264170_33 *v2;
    uint64_t v3;

    v1 = (struct s_142264170_32 *)sub_144fa1030(a1);
    if (v1 == NULL) {
    L_142264481:
        return 0;
    }
    v2 = (struct s_142264170_33 *)v1->f0x10_64;
    if (v2->f0x0_32 != 0x34c53e77) {
        if (v2->f0x4_32 == 0x34c53e77) {
            v3 = 1;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x8_32 == 0x34c53e77) {
            v3 = 2;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0xc_32 == 0x34c53e77) {
            v3 = 3;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x10_32 == 0x34c53e77) {
            v3 = 4;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x14_32 == 0x34c53e77) {
            v3 = 5;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x18_32 == 0x34c53e77) {
            v3 = 6;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x1c_32 == 0x34c53e77) {
            v3 = 7;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x20_32 == 0x34c53e77) {
            v3 = 8;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x24_32 == 0x34c53e77) {
            v3 = 9;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x28_32 == 0x34c53e77) {
            v3 = 10;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x2c_32 == 0x34c53e77) {
            v3 = 11;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x30_32 == 0x34c53e77) {
            v3 = 12;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x34_32 == 0x34c53e77) {
            v3 = 13;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x38_32 == 0x34c53e77) {
            v3 = 14;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x3c_32 == 0x34c53e77) {
            v3 = 15;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x40_32 == 0x34c53e77) {
            v3 = 16;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x44_32 == 0x34c53e77) {
            v3 = 17;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x48_32 == 0x34c53e77) {
            v3 = 18;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x4c_32 == 0x34c53e77) {
            v3 = 19;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x50_32 == 0x34c53e77) {
            v3 = 20;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x54_32 == 0x34c53e77) {
            v3 = 21;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x58_32 == 0x34c53e77) {
            v3 = 22;
            return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
        }
        if (v2->f0x5c_32 == 0x34c53e77) {
            v3 = 23;
        } else if (v2->f0x60_32 == 0x34c53e77) {
            v3 = 24;
        } else if (v2->f0x64_32 == 0x34c53e77) {
            v3 = 25;
        } else if (v2->f0x68_32 == 0x34c53e77) {
            v3 = 26;
        } else if (v2->f0x6c_32 == 0x34c53e77) {
            v3 = 27;
        } else if (v2->f0x70_32 == 0x34c53e77) {
            v3 = 28;
        } else if (v2->f0x74_32 == 0x34c53e77) {
            v3 = 29;
        } else if (v2->f0x78_32 == 0x34c53e77) {
            v3 = 30;
        } else if (v2->f0x7c_32 == 0x34c53e77) {
            v3 = 31;
        } else if (v2->f0x80_32 == 0x34c53e77) {
            v3 = 32;
        } else if (v2->f0x84_32 == 0x34c53e77) {
            v3 = 33;
        } else if (v2->f0x88_32 == 0x34c53e77) {
            v3 = 34;
        } else if (v2->f0x8c_32 == 0x34c53e77) {
            v3 = 35;
        } else if (v2->f0x90_32 == 0x34c53e77) {
            v3 = 36;
        } else if (v2->f0x94_32 == 0x34c53e77) {
            v3 = 37;
        } else if (v2->f0x98_32 == 0x34c53e77) {
            v3 = 38;
        } else if (v2->f0x9c_32 == 0x34c53e77) {
            v3 = 39;
        } else if (v2->f0xa0_32 == 0x34c53e77) {
            v3 = 40;
        } else {
            if (v2->f0xa4_32 != 0x34c53e77) goto L_142264481;
            v3 = 41;
        }
    } else {
        v3 = 0;
    }
    return *(uint16_u *)(((char *)((void *)v1)) + (v3 << 1) + 24) != 0xffff;
}

void sub_142264490(void *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_48;
    uint8_t local_38[16];

    *(uint128_t *)a1 = 0;
    if (a2 != NULL) {
        *(uint128_t *)local_38 = 0;
        VCALL(a2, 68)(a2, local_38);
        v1 = *(uint32_u *)&local_38[12];
        sub_1407ce5d0(&local_48);
        *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), local_48);
    }
    return;
}

void class_1461a4e90__vf1(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14031a760(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)))); return;
}

uint64_t class_1461a4e90__vf2(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1404addf0)(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))))));
}

uint64_t class_1461a4e90::vf3(uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    return sub_1408aedb0(a2, a3, a4, a5);
}

void *class_1461a4e90__vf5(uint64_t a1, void *a2, void *a3)
{
    uint128_t v1;
    uint64_t v2, v5, v6;
    struct s_1422645b0_34 *v3;
    uint32_t v4;
    uint8_t local_330[17];
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_248[104];

    v1 = v_shuffle32x4((uint128_t)*(uint64_u *)a3, (uint128_t)*(uint32_u *)a3, 0, 1, 5, 4);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = v1;
    *(uint8_t *)&local_248[56] = 0;
    *(uint64_u *)&local_248[48] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab7740c;
    *(uint128_u *)&local_248[72] = 0;
    *(uint32_u *)&local_248[88] = 109;
    *(uint128_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[76] = 0x20000;
    *(uint32_u *)&local_248[92] = 2;
    *(uint64_u *)&local_330[8] = 0;
    *(uint8_t *)&local_330[16] = 1;
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    *(ptr_u *)&local_309[73] = (void *)sub_140004380;
    *(ptr_u *)&local_309[65] = (void *)sub_142264700;
    *(ptr_u *)&local_309[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2a1[65] = 0;
    *(uint64_u *)&local_2a1[81] = 0;
    *(uint64_u *)&local_248[96] = v2;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), local_330);
    v3 = ((struct s_140003340_34 *)(*(ptr_u *)&local_330[8]));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x10_32;
    }
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    *(uint32_u *)a2 = v4;
    v5 = *(uint64_u *)&local_2a1[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_2a1 & 0xfffffffffffffff0);
    }
    v6 = *(uint64_u *)&local_309[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_309 & 0xfffffffffffffff0);
    }
    return a2;
}

int8_t sub_142264700(uint64_t a1, struct s_142264700_1 *a2)
{
    struct s_142264700_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_142264700_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 145);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x20_32 - 1;
        v2 = v3 < 2;
    }
    return v2;
}

struct class_1466d3e00 *class_1466d3e00::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1466d3e00_vtbl *)((void *)&g_1466d3e00));
    v1 = this->f0xe0_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 143) & 0xfffffffffffffff0);
    }
    v2 = this->f0x78_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)this + 39) & 0xfffffffffffffff0);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}

uint64_t class_1466d3e00::vf4()
{
    return ((fn_t)this->f0xd0_64)(((uint64_t)this + 143) & 0xfffffffffffffff0);
}

int8_t sub_1422647b0(struct s_1422647b0_0 *a1, uint64_t a2)
{
    a1->f0x8_64 = a2;
    return a1->f0x10_8;
}

void *class_1461a4e90__vf6(uint64_t a1, void *a2, void *a3)
{
    uint128_t v1;
    uint64_t v2, v5, v6;
    struct s_1422647c0_34 *v3;
    uint32_t v4;
    uint8_t local_330[17];
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_248[104];

    v1 = v_shuffle32x4((uint128_t)*(uint64_u *)a3, (uint128_t)*(uint32_u *)a3, 0, 1, 5, 4);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = v1;
    *(uint8_t *)&local_248[56] = 0;
    *(uint64_u *)&local_248[48] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab7740c;
    *(uint128_u *)&local_248[72] = 0;
    *(uint32_u *)&local_248[88] = 109;
    *(uint128_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[76] = 0x20000;
    *(uint32_u *)&local_248[92] = 2;
    *(uint64_u *)&local_330[8] = 0;
    *(uint8_t *)&local_330[16] = 1;
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    *(ptr_u *)&local_309[73] = (void *)sub_140004380;
    *(ptr_u *)&local_309[65] = (void *)sub_142264910;
    *(ptr_u *)&local_309[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2a1[65] = 0;
    *(uint64_u *)&local_2a1[81] = 0;
    *(uint64_u *)&local_248[96] = v2;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), local_330);
    v3 = ((struct s_140003340_34 *)(*(ptr_u *)&local_330[8]));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x10_32;
    }
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    *(uint32_u *)a2 = v4;
    v5 = *(uint64_u *)&local_2a1[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_2a1 & 0xfffffffffffffff0);
    }
    v6 = *(uint64_u *)&local_309[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_309 & 0xfffffffffffffff0);
    }
    return a2;
}

int8_t sub_142264910(uint64_t a1, struct s_142264910_1 *a2)
{
    struct s_142264910_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_142264910_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 145);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x20_32 - 3;
        v2 = v3 < 2;
    }
    return v2;
}

void *class_1461a4e90__vf7(uint64_t a1, void *a2, void *a3)
{
    uint128_t v1;
    uint64_t v2, v5, v6;
    struct s_142264940_34 *v3;
    uint32_t v4;
    uint8_t local_330[17];
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_248[104];

    v1 = v_shuffle32x4((uint128_t)*(uint64_u *)a3, (uint128_t)*(uint32_u *)a3, 0, 1, 5, 4);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = v1;
    *(uint8_t *)&local_248[56] = 0;
    *(uint64_u *)&local_248[48] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab7740c;
    *(uint128_u *)&local_248[72] = 0;
    *(uint32_u *)&local_248[88] = 109;
    *(uint128_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[76] = 0x20000;
    *(uint32_u *)&local_248[92] = 2;
    *(uint64_u *)&local_330[8] = 0;
    *(uint8_t *)&local_330[16] = 1;
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    *(ptr_u *)&local_309[73] = (void *)sub_140004380;
    *(ptr_u *)&local_309[65] = (void *)sub_142264a90;
    *(ptr_u *)&local_309[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2a1[65] = 0;
    *(uint64_u *)&local_2a1[81] = 0;
    *(uint64_u *)&local_248[96] = v2;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), local_330);
    v3 = ((struct s_140003340_34 *)(*(ptr_u *)&local_330[8]));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x10_32;
    }
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    *(uint32_u *)a2 = v4;
    v5 = *(uint64_u *)&local_2a1[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_2a1 & 0xfffffffffffffff0);
    }
    v6 = *(uint64_u *)&local_309[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_309 & 0xfffffffffffffff0);
    }
    return a2;
}

int8_t sub_142264a90(uint64_t a1, struct s_142264a90_1 *a2)
{
    struct s_142264a90_32 *v1;
    uint8_t v2;

    v1 = (struct s_142264a90_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 145);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_32 == 5;
    }
    return v2;
}

void *class_1461a4e90__vf8(uint64_t a1, void *a2, void *a3)
{
    uint128_t v1;
    uint64_t v2, v5, v6;
    struct s_142264ac0_34 *v3;
    uint32_t v4;
    uint8_t local_330[17];
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_248[104];

    v1 = v_shuffle32x4((uint128_t)*(uint64_u *)a3, (uint128_t)*(uint32_u *)a3, 0, 1, 5, 4);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = v1;
    *(uint8_t *)&local_248[56] = 0;
    *(uint64_u *)&local_248[48] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab7740c;
    *(uint128_u *)&local_248[72] = 0;
    *(uint32_u *)&local_248[88] = 109;
    *(uint128_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[76] = 0x20000;
    *(uint32_u *)&local_248[92] = 2;
    *(uint64_u *)&local_330[8] = 0;
    *(uint8_t *)&local_330[16] = 1;
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    *(ptr_u *)&local_309[73] = (void *)sub_140004380;
    *(ptr_u *)&local_309[65] = (void *)sub_142264c10;
    *(ptr_u *)&local_309[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2a1[65] = 0;
    *(uint64_u *)&local_2a1[81] = 0;
    *(uint64_u *)&local_248[96] = v2;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), local_330);
    v3 = ((struct s_140003340_34 *)(*(ptr_u *)&local_330[8]));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x10_32;
    }
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    *(uint32_u *)a2 = v4;
    v5 = *(uint64_u *)&local_2a1[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_2a1 & 0xfffffffffffffff0);
    }
    v6 = *(uint64_u *)&local_309[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_309 & 0xfffffffffffffff0);
    }
    return a2;
}

int8_t sub_142264c10(uint64_t a1, struct s_142264c10_1 *a2)
{
    struct s_142264c10_32 *v1;
    uint8_t v2;

    v1 = (struct s_142264c10_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 145);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_32 == 6;
    }
    return v2;
}

void *class_1461a4e90::vf9(void *a2, void *a3)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;

    local_20 = *(uint64_u *)a3;
    this->vt->vf6(this, a2, &local_20);
    v1 = *(uint32_u *)a2;
    if (v1 == 0x3d22d248 || v1 == 0x19d1f577) {
        local_28 = *(uint64_u *)a3;
        this->vt->vf7(this, &local_2c, &local_28);
        *(uint32_u *)a2 = local_2c;
    }
    return a2;
}

struct s_142264cb0_1 *class_1461a4e90__vf10(uint64_t a1, struct s_142264cb0_1 *a2, uint32_t a3)
{
    struct s_142264cb0_32 *v1;
    struct s_142264cb0_33 *v2;
    uint32_t v3, v4, v6;
    uint64_t v5, v8, v9;
    void *v7;
    struct s_142264cb0_34 *v10;

    *(uint128_u *)a2 = 0;
    v1 = (struct s_142264cb0_32 *)sub_14019bad0(a3);
    if (v1 == NULL) {
        return a2;
    }
    v2 = (struct s_142264cb0_33 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 85);
    if (v2 == NULL) {
        return a2;
    }
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        v4 = 0;
        a2->f0x4_32 = v4;
        return a2;
    }
    v5 = sub_144d9c140(4, (uint64_t)v3 << 2);
    a2->f0x8_64 = v5;
    a2->f0x0_32 = v3;
    v6 = v2->f0x14_32;
    if (v6 == 0) {
        v4 = 0;
        a2->f0x4_32 = v4;
        return a2;
    }
    v7 = (void *)v2->f0x18_64;
    v8 = (uint64_t)v6 << 2;
    v9 = 0;
    v4 = 0;
    do {
        v10 = (struct s_142264cb0_34 *)sub_144f1f810(*(uint32_u *)(((char *)(v7)) + v9));
        if (v10 != NULL) {
            *(uint32_u *)(v5 + ((uint64_t)v4 << 2)) = v10->f0x10_32;
            v4 = v4 + 1;
        }
        v9 = v9 + 4;
    } while (v8 != v9);
    a2->f0x4_32 = v4;
    return a2;
}

uint64_t class_1461a4e90__vf11(uint64_t a1, void *a2, uint32_t a3)
{
    struct s_142264d60_33 *v1;
    void *v2, *v10, *v17, *v19, *v27, *v34, *v40;
    struct s_142264d60_34 *v3;
    struct s_142264d60_35 *v4;
    int32_t v5, v6, v8, v15, v16, v18, v21, v24, v26, v31, v33, v35, v37, v38, v41, v42, v50;
    uint64_t v7, v11, v12, v13, v20, v28, v29, v39, v43, v44, v45, v46, v47, v48;
    struct s_142264d60_44 *v9;
    struct s_142264d60_45 *v14;
    struct s_142264d60_37 *v22;
    struct s_142264d60_38 *v23;
    struct s_142264d60_40 *v25;
    struct s_142264d60_41 *v30;
    struct s_142264d60_42 *v32;
    struct s_142264d60_39 *v36;
    struct s_142264d60_36 *v49;
    uint64_t local_370;
    uint64_t local_368;
    uint64_t local_360;
    uint64_t local_358;
    uint64_t local_350;
    uint8_t local_339[89];
    uint8_t local_2d1[89];
    uint8_t local_278[104];

    local_370 = (uint64_t)a2;
    *(uint128_u *)a2 = 0;
    v1 = (struct s_142264d60_33 *)sub_14019bad0(a3);
    if (v1 == NULL) {
        return local_370;
    }
    v2 = (void *)v1->f0x18_64;
    v3 = (struct s_142264d60_34 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 145);
    v4 = (struct s_142264d60_35 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 85);
    if (v3 == NULL || v3->f0x20_32 != 6) {
        if (v4 != NULL) {
            v5 = v4->f0x14_32;
            if (v5 != 0) {
                v6 = v3->f0x20_32;
                if (__builtin_expect(!!(v6 - 3 > 1), 0)) {
                    if (v6 != 5) {
                        return local_370;
                    }
                    v7 = sub_144d9c140(4, (uint64_t)v5 << 2);
                    v8 = v4->f0x14_32;
                    v9 = (struct s_142264d60_44 *)local_370;
                    v9->f0x8_64 = v7;
                    v9->f0x0_32 = v5;
                    if (v8 == 0) {
                        return local_370;
                    }
                    v10 = (void *)v4->f0x18_64;
                    v11 = (uint64_t)v8 << 2;
                    v12 = 0;
                    v13 = 0;
                    for (;;) {
                        v14 = (struct s_142264d60_45 *)sub_144f1f810(*(uint32_u *)(((char *)(v10)) + v12));
                        if (__builtin_expect(!!(v14 != NULL), 0)) {
                            v15 = v14->f0x10_32;
                            v16 = v13 + 1;
                            *(uint32_u *)(local_370 + 4) = v16;
                            *(uint32_u *)(v7 + ((uint64_t)(uint32_t)v13 << 2)) = v15;
                            v13 = v16;
                        }
                        v12 = v12 + 4;
                        if (v11 == v12) {
                            return local_370;
                        }
                    }
                }
                v17 = (void *)v4->f0x18_64;
                local_368 = 0;
                local_360 = 0;
                local_358 = (uint64_t)v17 + ((uint64_t)v5 << 2);
                v18 = 0;
                v19 = NULL;
                v20 = 0;
                v21 = 0;
                do {
                    v22 = (struct s_142264d60_37 *)sub_144f1f810(*(uint32_u *)v17);
                    if (v22 == NULL) goto continue_b34;
                    v23 = (struct s_142264d60_38 *)sub_144f93d60(v22->f0x24_32, ((void *)(v22->f0x28_64)), 145);
                    if (v23 == NULL) goto continue_b34;
                    v24 = v23->f0x20_32;
                    if (!(v24 == 5)) {
                        if (v24 != 6) goto continue_b34;
                        v36 = (struct s_142264d60_39 *)local_370;
                        v37 = v22->f0x10_32;
                        v38 = v36->f0x4_32;
                        if (v38 != v18) {
                            v39 = v38;
                            v21 = v18;
                            v40 = (void *)local_368;
                        } else {
                            v41 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                            v40 = (void *)sub_144d9c140(4, (uint64_t)v41 << 2);
                            if (__builtin_expect(!!((uint32_t)v20 != v21), 1)) {
                                memcpy(v40, v19, (uint64_t)v18 << 2);
                            }
                            if (v19 == NULL) {
                                v36 = (struct s_142264d60_39 *)local_370;
                            } else {
                                sub_144d9c130(((uint64_t)(v19)));
                                v36 = (struct s_142264d60_39 *)local_370;
                                v18 = v36->f0x4_32;
                            }
                            v36->f0x8_64 = (uint64_t)v40;
                            v36->f0x0_32 = v41;
                            v39 = v18;
                            v21 = v41;
                        }
                        v42 = v39 + 1;
                        local_368 = (uint64_t)v40;
                        local_360 = (uint64_t)v40;
                        v36->f0x4_32 = v42;
                        *(uint32_u *)(((char *)(v40)) + ((uint64_t)(uint32_t)v39 << 2)) = v37;
                        v18 = v21;
                        v19 = v40;
                        v20 = v42;
                    } else {
                        v25 = (struct s_142264d60_40 *)sub_144f93d60(v22->f0x24_32, ((void *)(v22->f0x28_64)), 85);
                        if (v25 == NULL) goto continue_b34;
                        v26 = v25->f0x14_32;
                        if (v26 == 0) goto continue_b34;
                        v27 = (void *)v25->f0x18_64;
                        v28 = (uint64_t)v26 << 2;
                        v29 = 0;
                        do {
                            v30 = (struct s_142264d60_41 *)sub_144f1f810(*(uint32_u *)(((char *)(v27)) + v29));
                            if (v30 == NULL) goto continue_b30;
                            v31 = v30->f0x10_32;
                        if (v38 != v18) {
                                v32 = (struct s_142264d60_42 *)local_370;
                            } else {
                                v33 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                                v19 = (void *)sub_144d9c140(4, (uint64_t)v33 << 2);
                                v34 = (void *)local_360;
                                local_368 = (uint64_t)v19;
                                if (__builtin_expect(!!(v21 != 0), 0)) {
                                    memcpy(v19, v34, (uint64_t)v21 << 2);
                                    v19 = (void *)local_368;
                                }
                                if (v34 != NULL) {
                                    sub_144d9c130(((uint64_t)(v34)));
                                    v19 = (void *)local_368;
                                }
                                v32 = (struct s_142264d60_42 *)local_370;
                                v32->f0x8_64 = (uint64_t)v19;
                                v32->f0x0_32 = v33;
                                v20 = v32->f0x4_32;
                                v21 = v33;
                                v18 = v33;
                            }
                            v35 = v20 + 1;
                            local_360 = (uint64_t)v19;
                            v32->f0x4_32 = v35;
                            *(uint32_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v20 << 2)) = v31;
                            v20 = v35;
                        continue_b30:
                            v29 = v29 + 4;
                        } while (v28 != v29);
                    }
                continue_b34:
                    v17 = ((char *)(v17)) + 4;
                } while ((uint64_t)v17 != local_358);
                return local_370;
            }
        }
        if (v2 == NULL) {
            return local_370;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xd4084271)   == 0) {
            return local_370;
        }
        *(v256_u *)local_278 = *(v256_u *)(((char *)((void *)v1)) + 144);
        *(uint128_t *)&local_278[32] = 0;
        *(uint64_u *)&local_278[48] = 0x200000000;
        *(uint8_t *)&local_278[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v43 = *(uint64_u *)&g_14ab7740c;
        *(uint32_u *)&local_278[88] = 109;
        *(uint128_u *)&local_278[72] = 0;
        *(uint128_u *)&local_278[60] = 0;
        *(uint32_u *)&local_278[76] = 0x20000;
        *(uint32_u *)&local_278[92] = 2;
        local_350 = (uint64_t)&g_1466dea50;
        v44 = (uint64_t)local_339 & 0xfffffffffffffff0;
        *(uint64_u *)&local_278[96] = v43;
        v45 = local_370;
        if (v44 != 0) {
            *(ptr_u *)v44 = v2;
            *(uint64_u *)(v44 + 8) = v45;
        }
        *(ptr_u *)&local_339[73] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_339[65] = (void *)sub_142265230;
        *(ptr_u *)&local_339[81] = (void *)sub_140004380;
        *(uint128_u *)&local_2d1[65] = 0;
        *(uint64_u *)&local_2d1[81] = 0;
        sub_145024b40(((struct s_140004850_16 *)(local_278)), &local_350);
        local_350 = (uint64_t)&g_1466dea50;
        v46 = *(uint64_u *)&local_2d1[81];
        if (v46 != 0) {
            ((fn_t)v46)((uint64_t)local_2d1 & 0xfffffffffffffff0);
        }
        v47 = *(uint64_u *)&local_339[81];
        if (v47 != 0) {
            ((fn_t)v47)(v44);
        }
    } else {
        v48 = sub_144d9c140(4, 4);
        v49 = (struct s_142264d60_36 *)local_370;
        v49->f0x8_64 = v48;
        v49->f0x0_32 = 1;
        v50 = v1->f0x10_32;
        v49->f0x4_32 = 1;
        *(uint32_u *)v48 = v50;
    }
    return local_370;
}

int32_t sub_142265230(struct s_142265230_0 *a1, struct s_142265230_1 *a2)
{
    struct class_146324a90 *v1;
    struct s_142265230_32 *v2;
    struct s_142265230_33 *v3;
    uint32_t v4, v5, v8, v9;
    uint64_t v6, v10;
    void *v7;

    v1 = (struct class_146324a90 *)a2->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142265230_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 145);
    if (v2 == NULL || v2->f0x20_32 != 6) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf0)(v1, 0xd4084271)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_14555b6c0(((struct s_1402d95b0_34 *)(a1->f0x0_64)), v1) == 0) {
        return 0;
    }
    v3 = (struct s_142265230_33 *)a1->f0x8_64;
    v4 = a2->f0x10_32;
    v5 = v3->f0x4_32;
    if (v5 != v3->f0x0_32) {
        v6 = v5;
        v7 = (void *)v3->f0x8_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
        v9 = v3->f0x4_32;
        if (v9 != 0) {
            memcpy(v7, ((void *)(v3->f0x8_64)), (uint64_t)v9 << 2);
        }
        v10 = v3->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v3->f0x8_64 = (uint64_t)v7;
        v3->f0x0_32 = v8;
        v6 = v3->f0x4_32;
    }
    v3->f0x4_32 = v6 + 1;
    *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 2)) = v4;
    return 0;
}

struct class_1466dea50 *class_1466dea50::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1466dea50_vtbl *)((void *)&g_1466dea50));
    v1 = this->f0xd0_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 127) & 0xfffffffffffffff0);
    }
    v2 = this->f0x68_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)this + 23) & 0xfffffffffffffff0);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}

int8_t class_1461a4e90__vf12(uint64_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_142265380_32 *v1;
    void *v2;
    struct s_142265380_33 *v3, *v4;
    uint64_t local_28;

    v1 = (struct s_142265380_32 *)sub_14019bad0(a2);
    if (v1 != NULL) {
        v2 = (void *)a5;
        *(uint128_t *)a4 = *(uint128_t *)(((char *)((void *)v1)) + 144);
        *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)v1)) + 160);
        v3 = (struct s_142265380_33 *)v1->f0x18_64;
        VCALL(v3, 4)(v3, &local_28);
        v4 = (struct s_142265380_33 *)v1->f0x18_64;
        *(uint64_u *)a3 = local_28;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0xd4084271)   != 0) {
            sub_141f690d0(((struct s_141f690d0_0 *)(v4)), ((struct s_140003fc0_0 *)(a6)), ((struct s_140003fc0_0 *)(a7)));
            return 1;
        }
    }
    return 0;
}

int8_t class_1461a4e90__vf13(uint64_t a1, uint32_t a2, void *a3, struct s_142265490_1 *a4, uint64_t a5)
{
    struct s_142265410_32 *v1;
    struct s_142265410_33 *v2, *v3;
    uint64_t local_38;

    v1 = (struct s_142265410_32 *)sub_14019bad0(a2);
    if (v1 != NULL) {
        v2 = (struct s_142265410_33 *)v1->f0x18_64;
        VCALL(v2, 4)(v2, &local_38);
        v3 = (struct s_142265410_33 *)v1->f0x18_64;
        *(uint64_u *)a3 = local_38;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0xd4084271)   != 0) {
            sub_142265490(((struct s_1400682f0_33 *)(v3)), a4, ((struct s_140003fc0_0 *)(a5)));
            return 1;
        }
    }
    return 0;
}

void sub_142265490(struct s_142265490_0 *a1, struct s_142265490_1 *a2, struct s_142265490_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1;
    uint32_t v2, v4, v7, v28, v29, v55, v57;
    void *v3, *v8, *v11, *v12, *v16, *v18, *v56, *v58;
    uint64_t v5, v6, v9, v10, v13, v14, v15, v17, v25, v26, v27, v30, v31, v32, v40, v41, v42, v43, v48,
        v49, v50, v54, v59;
    uint128_t v19, v20, v21, v33, v34, v37, v38, v39, v44, v45, v46, v47, v51, v52, v53;
    float v22, v23, v24, v35, v36;
    uint128_t local_98;
    uint8_t local_88[32];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a1->f0x10_16;
    v2 = (uint64_t)v1 << 1;
    if (a2->f0x0_32 < v2) {
        v3 = (void *)sub_144d9c140(2, (uint64_t)v1 << 2);
        v4 = a2->f0x4_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            memcpy(v3, ((void *)(a2->f0x8_64)), (uint64_t)v4 << 1);
        }
        v5 = a2->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a2->f0x8_64 = (uint64_t)v3;
        a2->f0x0_32 = v2;
    }
    if (a3->f0x0_32 < v1) {
        v6 = sub_144d9c140(4, ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4));
        v7 = a3->f0x4_32;
        v8 = (void *)a3->f0x8_64;
        if (v7 != 0) {
            v9 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 4);
            v10 = 0;
            do {
                v11 = (void *)(v6 + v10);
                if (v11 != NULL) {
                    v12 = ((char *)(v8)) + v10;
                    *(uint128_u *)v11 = *(uint128_u *)v12;
                    *(uint32_u *)(((char *)(v11)) + 16) = *(uint32_u *)(((char *)(v12)) + 16);
                }
                v10 = v10 + 20;
            } while (v9 != v10);
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        a3->f0x8_64 = v6;
        a3->f0x0_32 = v1;
    }
    v13 = (uint64_t)v1 << 3;
    v14 = (uint32_t)(v13 + 15) & 0xfffffff0;
    __chkstk();
    v15 = (uint64_t)&local_98 - v14;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v16 = (void *)a1->f0x8_64;
    v17 = 1;
    v18 = v16;
    for (;;) {
        v19 = v_fsub32x4(*(uint128_t *)(((char *)(v16)) + ((v17 == v1 ? 0 : v17) << 4)), *(uint128_u *)v18);
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32(rsqrtss((uint32_t)v21));
        v23 = v22 * -0.5f * f32_fma(v22, as_f32((uint32_t)v21) * v22, -3.0f);
        if (__builtin_expect(!!(as_f32((uint32_t)v21) > 0.0f), 0)) {
            v24 = v23 * as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3));
        } else {
            v24 = 0.0f;
        }
        v25 = v15 + (v17 << 3);
        *(float_u *)(v25 - 8) = v24;
        *(uint32_u *)(v25 - 4) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v21)), insert128(v21, as_u32(v23 * as_f32((uint32_t)v19 ^ 0x80000000)), 0, 32), u128(0x8000000080000000, 0x8000000080000000));
        if (v17 != v1) {
            v17 = v17 + 1;
            v18 = ((char *)(v18)) + 16;
        } else {
            break;
        }
    }
    v26 = ((uint32_t)v13 + 15) & 0xfffffff0;
    __chkstk();
    v27 = v15 - v26;
    v28 = (uint32_t)v1 - 1;
    v29 = v28;
    v30 = 0;
    do {
        v31 = v30 << 3;
        v32 = v30 + 1;
        v33 = v_fadd32x4((uint128_t)*(uint64_u *)(v15 + v31), (uint128_t)*(uint64_u *)(v15 + ((uint64_t)v29 << 3)));
        v34 = v_fmul32x4(v33, v33);
        v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
        v36 = as_f32(rsqrtss(as_u32(v35)));
        v37 = (uint128_t)as_u32(v36 * -0.5f * f32_fma(v36, v35 * v36, -3.0f));
        v38 = v35 > 0.0f;
        v39 = v_ashr32x4(v_shl32x4(v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v33);
        *(uint64_u *)(v27 + v31) = v39;
        v29 = v30;
        v30 = v32;
    } while (v1 != v30);
    *(uint64_u *)&local_88[24] = v1;
    v40 = 0;
    v41 = 0;
    do {
        v42 = v28;
        v43 = a1->f0x8_64 + (v42 << 4);
        v44 = *(uint128_t *)v43;
        ((void (*)(FD_ANYARGS))sub_144de4b40)(v44, *(uint32_u *)(v43 + 4), __noarg, v39,   &v45);
        v46 = *(uint64_u *)(v27 + (v42 << 3));
        v47 = v_shuffle32x4(v46, v46, 1, 1, 3, 3);
        local_98 = v44;
        v48 = v27 - 16;
        *(ptr_u *)v48 = a3;
        v49 = sub_142265840(&local_98, f32_max_x86(0.0f, as_f32((uint32_t)v45)), v46, v47, __unset(stack_28));
        v50 = a1->f0x8_64 + v40;
        v51 = *(uint128_t *)v50;
        ((void (*)(FD_ANYARGS))sub_144de4b40)(v51, *(uint32_u *)(v50 + 4), __noarg, v47,   &v52);
        v53 = *(uint64_u *)(v27 + (v41 << 3));
        v39 = v_shuffle32x4(v53, v53, 1, 1, 3, 3);
        *(uint128_t *)local_88 = v51;
        *(ptr_u *)v48 = a3;
        v54 = sub_142265840(local_88, f32_max_x86(0.0f, as_f32((uint32_t)v52)), v53, v39, __unset(stack_28));
        v56 = (void *)a2->f0x8_64;
        v55 = a2->f0x4_32;
        a2->f0x4_32 = v55 + 1;
        *(uint16_u *)(((char *)(v56)) + ((uint64_t)v55 << 1)) = v49;
        v58 = (void *)a2->f0x8_64;
        v57 = a2->f0x4_32;
        a2->f0x4_32 = v57 + 1;
        *(uint16_u *)(((char *)(v58)) + ((uint64_t)v57 << 1)) = v54;
        v59 = v41 + 1;
        v28 = v41;
        v40 = v40 + 16;
        v41 = v59;
    } while (*(uint64_u *)&local_88[24] != v41);
    return;
}

uint64_t sub_142265840(void *a1, uint128_t a2, uint128_t a3, float a4, uint64_t a5)
{
    struct s_142265840_33 *v1;
    uint128_t v2, v7;
    struct s_142265840_32 *v3, *v5;
    uint32_t v4;
    uint64_t v6, v14;
    uint8_t v8;
    float v9, v11, v13;
    bool v10, v12;
    void *v15;

    v1 = (struct s_142265840_33 *)a5;
    v2 = *(uint128_t *)a1;
    v3 = (struct s_142265840_32 *)v1->f0x8_64;
    v4 = v1->f0x4_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = v3;
        v6 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 4);
        do {
            v7 = v_fcmp_oeq32x4((uint128_t)v5->f0x0_64, v2);
            v8 = movemask64x2(v_shuffle32x4(v7, v7, 0, 0, 5, 5));
            if ((v8 & 1) == 0 || v8 >> 1 == 0) goto continue_1422658ad;
            v9 = v5->f0x8_f32;
            v10 = f32_unordered(v9, as_f32((uint32_t)a2));
            if (f32_lessgreater(v9, as_f32((uint32_t)a2)) || v10) goto continue_1422658ad;
            v11 = v5->f0xc_f32;
            v12 = f32_unordered(v11, as_f32((uint32_t)a3));
            if (f32_lessgreater(v11, as_f32((uint32_t)a3)) || v12) goto continue_1422658ad;
            v13 = v5->f0x10_f32;
            if (v13 == a4) {
                v14 = ((int64_t)((uint64_t)v5 - (uint64_t)v3) >> 2) * -3689348814741910323;
                if ((uint16_t)v14 == 0xffff) break;
                return v14;
            }
        continue_1422658ad:
            v5 = ((struct s_142265840_32 *)(((char *)((void *)v5)) + 20));
            v6 = v6 - 20;
        } while (v6 != 0);
    }
    v1->f0x4_32 = v4 + 1;
    if (v3 != NULL) {
        v15 = ((char *)((void *)v3)) + (uint64_t)v4 * 20;
        *(uint128_u *)v15 = v_shuffle32x4(v_shuffle32x4(v2, a2, 0, 1, 4, 3), a3, 0, 1, 2, 4);
        *(float_u *)(((char *)(v15)) + 16) = a4;
    }
    return v4;
}

int8_t class_1461a4e90__vf14(uint64_t a1, uint32_t a2, struct s_142265900_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_142265900_32 *v1;
    struct s_142265900_33 *v2;
    int16_t v3;
    uint32_t v4, v30, v38;
    uint64_t v5, v6, v15, v16, v20, v21, v22, v23, v24, v25, v27, v28, v31, v32, v33, v35, v40;
    struct s_142265900_34 *v7;
    uint128_t v8, v9, v12, v13, v14, v18, v19, v26, v34, v36, v37;
    float v10;
    void *v11, *v17, *v29, *v39, *v41;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = (struct s_142265900_32 *)sub_14019bad0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142265900_33 *)v1->f0x18_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xd4084271)   == 0) {
        return 0;
    }
    v3 = v2->f0x10_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (uint32_t)v3 << 4;
    v5 = (v4 + 47) & 0xfffffff0;
    __chkstk();
    v6 = (uint64_t)&local_88 - v5;
    v7 = (struct s_142265900_34 *)v2->f0x8_64;
    v8 = *(uint128_t *)v7;
    ((void (*)(FD_ANYARGS))sub_144de4b40)(v8, v7->f0x4_32, __noarg, __noarg,   &v9);
    v10 = f32_max_x86(0.0f, as_f32((uint32_t)v9));
    v11 = ((char *)((void *)v7)) + ((uint64_t)(uint32_t)((uint64_t)v3 - 1) << 4);
    v12 = *(uint128_t *)v11;
    ((void (*)(FD_ANYARGS))sub_144de4b40)(v12, *(uint32_u *)(((char *)(v11)) + 4), __noarg, __noarg,   &v13);
    v14 = v_fmul32x4(v_fadd32x4(v12, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)v6 = v_shuffle32x4(v_shuffle32x4(v14, (uint128_t)as_u32((v10 + f32_max_x86(0.0f, as_f32((uint32_t)v13))) * 0.5f), 0, 1, 4, 3), v14, 0, 1, 2, 4);
    v15 = 16;
    v16 = 0;
    for (;;) {
        v17 = ((char *)((void *)v7)) + v15;
        v18 = *(uint128_t *)(((char *)(v17)) - 16);
        ((void (*)(FD_ANYARGS))sub_144de4b40)(v18, *(uint32_u *)(((char *)(v17)) - 12), __noarg, __noarg,   &v19);
        v20 = v16 + 1;
        *(uint128_t *)(v6 + v15) = v_shuffle32x4(v_shuffle32x4(v18, (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v19))), 0, 1, 4, 3), v18, 0, 1, 2, 4);
        if (__builtin_expect(!!(v3 != v20), 0)) {
            v15 = v15 + 16;
            v16 = v20;
        } else {
            break;
        }
    }
    v21 = (uint64_t)(uint32_t)(v16 + 2) << 4;
    *(uint128_t *)(v6 + v21) = *(uint128_t *)v6;
    __chkstk();
    v22 = v6 - v21;
    v23 = (uint64_t)v4 + 16;
    v24 = 0;
    do {
        v25 = v6 + v24;
        *(uint128_t *)(v22 + v24) = v_fmul32x4(v_fadd32x4(*(uint128_t *)(v25 + 16), *(uint128_u *)v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v24 = v24 + 16;
    } while (v23 != v24);
    v26 = *(uint128_t *)v6;
    v27 = (uint32_t)v20;
    v28 = v27 << 4;
    *(uint128_t *)v22 = *(uint128_t *)v6;
    *(uint128_t *)(v22 + v28) = v26;
    if (a3->f0x0_32 < (uint32_t)v20) {
        v29 = (void *)sub_144d9c140(16, v28 + (v27 << 5));
        v30 = a3->f0x4_32;
        if (v30 != 0) {
            memcpy(v29, ((void *)(a3->f0x8_64)), ((uint64_t)v30 << 4) + ((uint64_t)v30 << 5));
        }
        v31 = a3->f0x8_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
        a3->f0x8_64 = (uint64_t)v29;
        a3->f0x0_32 = v20;
    }
    v32 = 16;
    v33 = v3;
    for (;;) {
        v34 = *(uint128_t *)(v6 + v32);
        v35 = v22 + v32;
        v36 = *(uint128_t *)(v35 - 16);
        v37 = *(uint128_t *)v35;
        v38 = a3->f0x4_32;
        v39 = (void *)a3->f0x8_64;
        v40 = v33 - 1;
        a3->f0x4_32 = v38 + 1;
        v41 = ((char *)(v39)) + (uint64_t)v38 * 48;
        *(uint128_t *)v41 = v36;
        *(uint128_t *)(((char *)(v41)) + 16) = v34;
        *(uint128_t *)(((char *)(v41)) + 32) = v37;
        if (v33 != 1) {
            v32 = v32 + 16;
            v33 = v40;
        } else {
            break;
        }
    }
    return 1;
}

struct class_146196d80 *class_146196d80::vf0(uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (this->f0x3a_16 != 0) {
        v1 = this->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x2a_16 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x1a_16 != 0) {
        v3 = this->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_146196d80::vf1()
{
    uint16_t v1, v3;
    uint64_t v2, v5, v10;
    void *v4;
    struct s_142265c00_32 *v6;
    struct s_144faf600_0 *v7;
    struct s_144faf600_0 *v8;
    struct s_144faf600_0 *v9;

    v1 = this->f0x38_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)this->f0x30_64;
            v5 = v2 << 3;
            v6 = ((struct s_1401f48c0_37 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 == NULL) goto continue_b10;
            v7 = (struct s_144faf600_0 *)v6->f0x0_64;
            if (v7 != NULL) {
                sub_144faf600(v7);
                v6->f0x0_64 = 0;
            }
            v8 = (struct s_144faf600_0 *)v6->f0x8_64;
            if (v8 != NULL) {
                sub_144faf600(v8);
                v6->f0x8_64 = 0;
            }
            v9 = (struct s_144faf600_0 *)v6->f0x10_64;
            if (v9 != NULL) {
                sub_144faf600(v9);
                v6->f0x10_64 = 0;
            }
            sub_142495980(((struct s_140a8c260_32 *)(v6)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64);
            v4 = (void *)this->f0x30_64;
            v3 = this->f0x38_16;
        continue_b10:
            *(uint64_u *)(((char *)(v4)) + v5) = 0;
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v10 = this->f0x30_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    return;
}

int16_t class_146196d80::vf2()
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;

    v1 = this->f0x28_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    v2 = 165;
    v3 = 0;
    v4 = v1;
    do {
        v5 = this->f0x20_64 + v2;
        if (*(uint8_t *)v5 != 1) goto continue_b3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = this->f0x28_16;
        }
        *(uint8_t *)v5 = 0;
    continue_b3:
        v3 = v3 + 1;
        v2 = v2 + 168;
    } while (v3 < v4);
    return v4;
}

void class_146196d80::vf3(struct s_142265d40_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v2, v9, v27, v30, v39, v40, v64, v71, v201, v207, v279, v280, v306, v348, v349, v437,
        v439, v489, v507, v523, v524, v615, v617, v670, v687, v689, v754;
    void *v3, *v4, *v19, *v43, *v52, *v53, *v302, *v475, *v476, *v690, *v694, *v746, *v748, *v755;
    int32_t v5, v20, v21, v22, v23, v24, v25, v49, v183, v276, v426, v428, v602, v604;
    int8_t v6, v44;
    bool v7, v8, v98, v110, v125, v139, v688, v705;
    uint64_t v10, v15, v17, v18, v35, v37, v41, v42, v46, v48, v50, v51, v54, v61, v65, v70, v162, v164,
        v173, v184, v185, v198, v200, v202, v281, v309, v324, v325, v334, v335, v345, v350, v438, v440,
        v453, v488, v490, v509, v521, v525, v539, v605, v616, v618, v629, v632, v633, v659, v660, v790,
        v870, v873;
    uint128_t v11, v12, v56, v57, v58, v59, v68, v74, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v97, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v111, v112, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v126, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v140, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v156, v165, v167, v168, v175, v176, v177, v186, v187,
        v188, v189, v211, v213, v214, v215, v216, v217, v227, v229, v230, v231, v232, v243, v245, v246,
        v247, v248, v260, v262, v263, v264, v265, v283, v284, v285, v286, v287, v288, v289, v290, v291,
        v298, v300, v304, v305, v307, v312, v313, v314, v315, v316, v317, v318, v319, v320, v322, v326,
        v328, v329, v336, v338, v339, v351, v353, v354, v355, v373, v374, v375, v376, v377, v378, v387,
        v388, v389, v390, v391, v400, v401, v402, v403, v404, v413, v414, v415, v416, v417, v431, v432,
        v433, v434, v435, v441, v442, v443, v452, v454, v456, v457, v458, v459, v460, v461, v462, v463,
        v464, v471, v477, v478, v480, v481, v482, v483, v484, v485, v486, v487, v495, v496, v497, v498,
        v499, v500, v501, v502, v503, v505, v510, v511, v512, v526, v528, v529, v530, v549, v550, v551,
        v552, v553, v554, v563, v564, v565, v566, v567, v576, v577, v578, v579, v580, v589, v590, v591,
        v592, v593, v609, v610, v611, v612, v613, v619, v620, v621, v631, v634, v636, v637, v638, v639,
        v640, v641, v642, v643, v644, v649, v651, v655, v662, v663, v664, v665, v666, v667, v668, v669,
        v671, v672, v673, v678, v680, v683, v695, v696, v697, v698, v708, v709, v710, v711, v712, v713,
        v714, v715, v717, v718, v719, v720, v721, v726, v728, v729, v730, v731, v732, v733, v734, v735,
        v736, v737, v738, v740, v747, v749, v750, v751, v752, v753, v756, v757, v758, v759, v760, v761,
        v762, v763, v764, v765, v766, v767, v768, v769, v770, v771, v772, v773, v774, v775, v776, v777,
        v778, v782, v783, v784, v785, v786, v787, v789, v792, v795, v796, v797, v798, v799, v800, v801,
        v802, v803, v805, v806, v809, v810, v811, v816, v817, v818, v824, v825, v826, v834, v835, v836,
        v837, v838, v839, v840, v841, v842, v843, v844, v854, v855, v856, v857, v862, v863, v864, v865,
        v866, v867, v869, v872, v876, v877, v878, v879, v880, v881, v882, v883, v884, v885, v886, v889,
        v890, v891, v896, v897, v898, v904, v905, v906, v914, v915, v916, v917, v918, v919, v920, v921,
        v922, v923, v924, v925;
    float v13, v14, v31, v60, v73, v75, v96, v143, v144, v163, v169, v170, v171, v178, v179, v180, v190,
        v191, v192, v193, v194, v205, v206, v208, v209, v212, v218, v219, v220, v221, v222, v228, v233,
        v234, v235, v236, v237, v244, v249, v250, v251, v252, v253, v259, v266, v267, v268, v269, v270,
        v282, v292, v293, v294, v295, v296, v311, v330, v331, v332, v340, v341, v342, v346, v352, v356,
        v357, v358, v359, v360, v361, v367, v368, v371, v372, v379, v380, v381, v382, v383, v386, v392,
        v393, v394, v395, v396, v399, v405, v406, v407, v408, v409, v412, v418, v419, v420, v421, v422,
        v436, v444, v445, v446, v447, v448, v455, v465, v466, v467, v472, v492, v508, v513, v514, v515,
        v519, v527, v531, v532, v533, v534, v535, v536, v543, v544, v547, v548, v555, v556, v557, v558,
        v559, v562, v568, v569, v570, v571, v572, v575, v581, v582, v583, v584, v585, v588, v594, v595,
        v596, v597, v598, v614, v622, v623, v624, v625, v626, v635, v645, v646, v647, v656, v661, v674,
        v675, v676, v685, v691, v692, v693, v699, v700, v701, v703, v704, v706, v722, v723, v724, v727,
        v739, v741, v742, v744, v779, v780, v781, v788, v793, v812, v813, v814, v819, v820, v821, v822,
        v827, v828, v829, v830, v833, v845, v846, v847, v848, v851, v858, v859, v860, v868, v874, v892,
        v893, v894, v899, v900, v901, v902, v907, v908, v909, v910, v913, v926, v927, v928, v931;
    struct s_142265d40_34 *v16;
    uint32_t v26, v28, v32, v36, v47, v55, v62, v113, v127, v141, v155, v157, v159, v160, v166, v174,
        v182, v197, v210, v223, v226, v240, v241, v242, v256, v257, v258, v261, v271, v274, v275, v297,
        v299, v301, v308, v321, v327, v337, v366, v369, v370, v427, v430, v449, v469, v493, v494, v504,
        v516, v518, v520, v542, v545, v546, v603, v607, v627, v648, v650, v652, v654, v677, v679, v681,
        v684, v707, v794, v807, v853, v861, v875, v887;
    struct s_142265d40_37 *v29, *v66;
    struct s_142265d40_38 *v33;
    struct s_142265d40_39 *v34;
    struct s_142265d40_43 *v38;
    int64_t v45, v608;
    struct s_142265d40_42 *v63;
    struct s_142265d40_45 *v67;
    struct s_142a77ec0_0 *v69;
    struct s_142265d40_64 *v72;
    struct s_142265d40_66 *v142;
    struct s_142265d40_67 *v145;
    struct s_142265d40_68 *v158, *v172, *v181;
    struct s_142a77ec0_0 *v161;
    struct s_142265d40_70 *v195;
    struct s_142265d40_71 *v196;
    struct s_142a77ec0_0 *v199;
    struct s_142265d40_82 *v203;
    struct s_142265d40_83 *v204;
    struct s_142265d40_93 *v224;
    struct s_142265d40_94 *v225;
    struct s_142265d40_97 *v238;
    struct s_142265d40_98 *v239;
    struct s_142265d40_99 *v254;
    struct s_142265d40_100 *v255;
    struct s_142265d40_101 *v272;
    struct s_142265d40_102 *v273;
    struct s_142265d40_103 *v277;
    struct s_142a77ec0_0 *v278;
    struct s_142a77ec0_0 *v303;
    struct s_142265d40_84 *v310;
    struct s_142265d40_87 *v323, *v333;
    struct s_142265d40_89 *v343;
    struct s_142265d40_90 *v344;
    struct s_142a77ec0_0 *v347;
    struct s_142265d40_104 *v362;
    struct s_142265d40_105 *v363;
    struct s_142265d40_106 *v364;
    struct s_142265d40_107 *v365;
    struct s_142265d40_108 *v384;
    struct s_142265d40_109 *v385;
    struct s_142265d40_110 *v397;
    struct s_142265d40_111 *v398;
    struct s_142265d40_112 *v410;
    struct s_142265d40_113 *v411;
    struct s_142265d40_114 *v423;
    struct s_142265d40_115 *v424;
    struct s_142265d40_116 *v425;
    struct s_142a77ec0_0 *v429;
    struct s_142265d40_118 *v450;
    struct s_142265d40_119 *v451;
    struct s_142265d40_61 *v468;
    struct s_142265d40_62 *v470, *v473, *v474, *v653, *v657, *v682, *v686;
    struct s_142a77ec0_0 *v479;
    struct s_142265d40_44 *v491;
    struct s_142265d40_46 *v506, *v517;
    struct s_142a77ec0_0 *v522;
    struct s_142265d40_48 *v537;
    struct s_142265d40_49 *v538;
    struct s_142265d40_50 *v540;
    struct s_142265d40_51 *v541;
    struct s_142265d40_52 *v560;
    struct s_142265d40_53 *v561;
    struct s_142265d40_54 *v573;
    struct s_142265d40_55 *v574;
    struct s_142265d40_56 *v586;
    struct s_142265d40_57 *v587;
    struct s_142265d40_58 *v599;
    struct s_142265d40_59 *v600;
    struct s_142265d40_60 *v601;
    struct s_142a77ec0_0 *v606;
    struct s_142265d40_79 *v628;
    struct s_142265d40_80 *v630;
    struct s_142a77ec0_0 *v658;
    struct s_142265d40_85 *v702;
    struct s_142265d40_86 *v716, *v725, *v743, *v745;
    struct s_142265d40_92 *v791;
    struct s_142265d40_95 *v804;
    struct s_142265d40_96 *v808, *v815, *v823;
    struct s_142265d40_120 *v831;
    struct s_142265d40_121 *v832;
    struct s_142265d40_122 *v849;
    struct s_142265d40_123 *v850, *v852;
    struct s_142265d40_125 *v871;
    struct s_142265d40_126 *v888, *v895, *v903;
    struct s_142265d40_127 *v911;
    struct s_142265d40_128 *v912;
    struct s_142265d40_129 *v929;
    struct s_142265d40_130 *v930, *v932;
    uint128_t local_368;
    uint128_t local_358;
    uint8_t local_348[61];
    uint64_t local_308;
    uint8_t local_2f0[24];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b0[24];
    uint8_t local_294[12];
    uint8_t local_288[48];
    uint8_t local_258[112];
    uint8_t local_1e8[16];
    uint8_t local_1d8[40];
    uint8_t local_1b0[24];
    uint8_t local_198[96];
    uint8_t local_138[80];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(uint8_t *)&local_198[32] = a3;
    *(ptr_u *)&local_198[80] = this;
    sub_142a777c0(((struct s_140594db0_1 *)(&local_308)), a2);
    sub_145421400(((struct s_140b84d70_1 *)(local_1b0)), ((void *)(local_308)));
    sub_145421400(((struct s_140b84d70_1 *)(local_2f0)), ((void *)(local_308)));
    v1 = a2->f0x2f990_8;
    v2 = a2->f0x2f9c0_32;
    v3 = *(ptr_u *)&local_1b0[8];
    v4 = (void *)local_308;
    *(ptr_u *)&local_198[48] = a2;
    v5 = *(uint32_u *)v3;
    v6 = *(uint8_t *)v4;
    v7 = v1 == 3;
    v8 = (v2 & 7) == 0;
    if (__builtin_expect(!!((uint8_t)sub_140005970(((uint64_t)local_2f0 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)local_2f0 + 0x2fa49)) == 0), 1)) {
        return;
    }
    v9 = v7 & v8;
    *(uint64_u *)&local_198[56] = (uint32_t)v5;
    *(uint8_t *)&local_138[79] = v9;
    if (((v9 ^ 1) | (v5 < 3)) != 0) {
        *(uint32_u *)&local_198[92] = 0;
    } else {
        sub_142a778a0(v3, local_258, 0);
        v10 = sub_142a778a0(v3, local_138, (uint32_t)(v5 - 1));
        v11 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)local_258);
        v12 = v_fmul32x4(v11, v11);
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        *(uint32_u *)&local_198[92] = (v10 & 0xffffffffffffff00) | (uint8_t)(20.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13)));
    }
    v15 = (uint32_t)v6;
    v16 = (struct s_142265d40_34 *)(*(uint64_u *)(*(uint64_u *)&local_198[80] + 16) + v15 * 168);
    *(uint16_u *)&v16->f0xa4_8 = 256;
    *(uint64_u *)&v16->f0x70_32 = 0;
    *(uint32_u *)&v16->f0x84_64 = 0;
    v17 = ((uint64_t)(sub_1409370d0()));
    v18 = v15 * 56;
    sub_140ad63c0(*(uint32_u *)(*(uint64_u *)&local_2f0[16] + 32), local_294);
    *(uint128_t *)local_258 = v_fmul32x4(v_sitof32x4(pshufb((uint128_t)*(uint32_u *)local_294, u128(0x8080800080808002, 0x8080800180808000))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    sub_140a2e3c0(((struct s_140a2e3c0_0 *)(local_258)));
    v19 = (void *)(v17 + v18);
    *(uint64_u *)&local_258[4] = v_fmul32x4((uint128_t)*(uint64_u *)&local_258[4], (uint128_t)*(uint64_u *)(((char *)(v19)) + 168));
    sub_140ad3510(((struct s_14001b8c0_0 *)(local_258)));
    v20 = f32_to_i32_trunc(f32_fma(*(float_u *)&local_258[8], 255.0f, 0.5f));
    v21 = f32_to_i32_trunc(f32_fma(*(float_u *)&local_258[4], 255.0f, 0.5f));
    v22 = v20 > 254 ? 255 : v20;
    v23 = f32_to_i32_trunc(f32_fma(255.0f, *(float_u *)local_258, 0.5f));
    v24 = v21 > 254 ? 255 : v21;
    v25 = v23 < 255 ? v23 : 255;
    v26 = (uint32_t)(((~(v22 >> 31) & v22) << 16) | (((~(v24 >> 31) & v24) << 8) | (~(v25 >> 31) & v25))) | 0xff000000;
    sub_140ad63c0(*(uint32_u *)(*(uint64_u *)&local_2f0[16] + 32), local_258);
    v27 = *(uint8_t *)&local_198[32];
    *(uint128_u *)v16 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)local_258)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint128_u *)(((char *)((void *)v16)) + 16) = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v26)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(float_u *)(((char *)((void *)v16)) + 92) = 1.0f - *(float_u *)(((char *)(v19)) + 164);
    *(uint32_u *)(((char *)((void *)v16)) + 64) = 0x3f800000;
    if (v27 != 0) {
        v28 = *(uint32_u *)(((char *)(v19)) + 176);
    } else {
        v28 = 0x3f800000;
    }
    v29 = ((struct s_142265d40_37 *)(*(ptr_u *)&local_198[80]));
    *(uint32_u *)(((char *)((void *)v16)) + 68) = v28;
    v30 = *(uint8_t *)&local_198[92] & 1;
    *(float_u *)(((char *)((void *)v16)) + 48) = v29->f0x8_f32 * 0.7f;
    if (v30 != 0) {
        v31 = 1.0f;
    } else {
        v31 = *(float_u *)(((char *)(v19)) + 128) * v29->f0x8_f32;
    }
    *(float_u *)(((char *)((void *)v16)) + 52) = v31;
    *(uint64_u *)&local_294[4] = v18;
    *(float_u *)(((char *)((void *)v16)) + 72) = 1.0f / *(float_u *)(((char *)(v19)) + 156);
    v32 = *(uint32_u *)(((char *)(v19)) + 148);
    *(uint32_u *)(((char *)((void *)v16)) + 60) = v32;
    *(uint32_u *)(((char *)((void *)v16)) + 76) = *(uint32_u *)(((char *)(v19)) + 160);
    *(uint8_t *)(((char *)((void *)v16)) + 166) = *(uint8_t *)(((char *)(v19)) + 180);
    *(uint32_u *)(((char *)((void *)v16)) + 156) = v32;
    *(uint128_u *)&local_348[12] = 0;
    *(uint128_t *)local_348 = 0;
    *(uint128_t *)&local_348[32] = 0;
    *(uint128_u *)&local_348[44] = 0;
    *(uint8_t *)&local_348[60] = 1;
    v33 = ((struct s_142265d40_38 *)(*(ptr_u *)(v29->f0x30_64 + (v15 << 3))));
    if (__builtin_expect(!!((uint8_t)sub_144db7900(((struct s_140004430_0 *)(v33)), ((struct s_140b96f50_2 *)(local_348))) == 0), 0)) {
        return;
    }
    v34 = (struct s_142265d40_39 *)v33->f0x0_64;
    v35 = *(uint64_u *)&local_198[56];
    v36 = ((uint32_t)v34->f0xc_16 & 0xfff) * v34->f0x8_32;
    *(uint32_u *)&local_348[12] = v36;
    *(uint32_u *)&local_348[8] = v36;
    v37 = *(uint64_u *)local_348;
    *(ptr_u *)&local_138[48] = local_2b0;
    *(uint32_u *)&local_138[40] = 0;
    *(uint64_u *)&local_2b0[8] = v37;
    *(uint64_u *)local_2b0 = v37;
    *(uint64_u *)&local_2b0[16] = 0;
    *(uint64_u *)&local_288[24] = *(uint64_u *)&g_147c32790;
    if ((int32_t)v35 < 2) {
        v38 = ((struct s_142265d40_43 *)(*(ptr_u *)&local_198[48]));
        v39 = *(uint8_t *)&local_138[79];
        v40 = 0;
    } else {
        v41 = (v35 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v42 = (uint64_t)&local_368 - v41;
        *(uint64_u *)&local_198[32] = v42;
        memset(((void *)(v42)), 0, v35);
        sub_140936f40(local_1e8);
        v43 = *(ptr_u *)&local_198[48];
        *(ptr_u *)&local_1d8[32] = v16;
        *(uint64_u *)&local_258[104] = v17;
        v44 = *(uint8_t *)v43;
        v45 = (uint32_t)v44;
        if (v44 < 0) {
            v46 = 0;
        } else {
            *(uint32_u *)&local_1d8[16] = v44;
            v47 = v45;
            v46 = 0;
            for (;;) {
                if ((uint32_t)v45 == v47 || ((uint8_t)v46 & 1) != 0) goto continue_b26;
                v48 = *(uint64_u *)(*(uint64_u *)local_1e8 + 48);
                *(uint64_u *)&local_198[64] = v45;
                sub_140936f20(v48, ((struct s_140b84d70_1 *)(local_258)), v45);
                sub_145421400(((struct s_140b84d70_1 *)(local_198)), ((void *)(*(uint64_u *)local_258)));
                v49 = *(uint32_u *)*(uint64_u *)&local_198[8];
                sub_145421400(((struct s_140b84d70_1 *)(local_198)), ((void *)(*(uint64_u *)local_258)));
                v50 = sub_140005970(((uint64_t)local_198 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)local_198 + 0x2fa49));
                if (__builtin_expect(!!(v49 >= 2 && (uint8_t)v50 != 0), 1)) {
                    v51 = *(uint64_u *)local_258;
                    *(uint64_u *)&local_198[24] = v46;
                    sub_145421400(((struct s_140b84d70_1 *)(local_198)), ((void *)(v51)));
                    v52 = *(ptr_u *)&local_1b0[8];
                    v53 = *(ptr_u *)&local_198[8];
                    v54 = 0;
                    do {
                        v55 = 0;
                        do {
                            sub_142a77e50(v52, local_1d8, (uint32_t)v54);
                            sub_142a77e50(v53, local_288, v55);
                            if (*(uint32_u *)local_1d8 != *(uint32_u *)local_288) goto continue_b22;
                            sub_142a778a0(v52, local_1d8, (uint32_t)v54);
                            sub_142a778a0(v53, &local_2d8, v55);
                            v56 = v_fsub32x4(*(uint128_t *)local_1d8, local_2d8);
                            v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                            v60 = as_f32(rsqrtss((uint32_t)v59));
                            if (0.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v59)), 0, 32) & insert128(v59, as_u32(f32_fma(f32_fma(v60 * v60 * as_f32((uint32_t)v59), -0.5f, 0.5f), v60, v60) * as_f32((uint32_t)v59)), 0, 32)))) {
                                v61 = *(uint64_u *)&local_198[32];
                                *(uint8_t *)(v61 + v54) = 1;
                                *(uint64_u *)&local_198[24] = (v61 & 0xffffffffffffff00) | 1;
                            }
                        continue_b22:
                            v62 = v55 + 1;
                            v55 = v62;
                        } while ((uint32_t)v49 != v55);
                        v54 = v54 + 1;
                    } while (v54 != *(uint64_u *)&local_198[56]);
                    v47 = *(uint32_u *)&local_1d8[16];
                    v46 = *(uint64_u *)&local_198[24];
                }
                v45 = *(uint64_u *)&local_198[64];
                v29 = (struct s_142265d40_37 *)(uint64_t)(uint32_t)v49;
            continue_b26:
                if ((int32_t)v45 > 0) {
                    v45 = (uint32_t)(v45 - 1);
                } else {
                    break;
                }
            }
        }
        v63 = ((struct s_1400e7bc0_33 *)(*(ptr_u *)local_1b0));
        v64 = *(uint8_t *)&local_138[79];
        if ((int32_t)v63->f0x94_32 < 1) {
            v65 = 0xffffffff;
        } else {
            v65 = *(uint32_u *)v63->f0x98_64;
        }
        v66 = ((struct s_142265d40_37 *)(*(ptr_u *)&local_198[80]));
        *(ptr_u *)&local_198[64] = v63;
        *(uint64_u *)&local_198[24] = v46;
        if (v64 == 0) {
            v67 = ((struct s_142265d40_45 *)(*(ptr_u *)&local_198[48]));
            if (__builtin_expect(!!((v67->f0x17cc8_8 & 2) == 0), 1)) {
                v68 = *(uint128_t *)(((char *)((void *)v67)) + 0x2fa90);
                v69 = ((struct s_140755c60_0 *)(*(ptr_u *)&local_1b0[8]));
                sub_142a778a0(v69, local_1d8, 1);
                v70 = sub_142a77ec0(v69, 0);
                v71 = *(uint8_t *)*(uint64_u *)&local_198[32];
                *(uint8_t *)&local_198[92] = (uint8_t)sub_142a77f10(v69, 0);
                *(uint64_u *)local_258 = 5;
                if ((uint32_t)v65 == 0) {
                    v72 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_u *)&local_198[64] + 152)));
                    sub_142a778a0(v69, local_198, v72->f0x4_32);
                    sub_142a778a0(v69, local_1e8, 0);
                    v73 = *(float_u *)&local_1e8[8];
                    v74 = *(uint128_t *)local_198;
                    v75 = *(float_u *)&local_198[8] - v73;
                    v76 = (uint128_t)as_u32(f32_fma(v75, 0.2f, v73));
                    v77 = v_shuffle32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v72)) + 16), 4, 5, 2, 3);
                    *(uint128_t *)&local_258[16] = v77;
                    v78 = (uint128_t)as_u32(f32_fma(v75, 0.4f, v73));
                    v79 = v_shuffle32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v72)) + 32), 4, 5, 2, 3);
                    v80 = v_fsub32x4(v79, v77);
                    *(uint128_t *)&local_258[32] = v79;
                    v81 = (uint128_t)as_u32(f32_fma(v75, 0.6f, v73));
                    v82 = v_shuffle32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v72)) + 48), 4, 5, 2, 3);
                    v83 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v85 = v_shuffle32x4(v_fmul32x4(v80, v_fsub32x4(v68, v77)), 0, 0, 1, 2, 7);
                    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                    v87 = (uint128_t)as_u32(f32_fma(v75, 0.8f, v73));
                    *(uint128_t *)&local_258[48] = v82;
                    v88 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                    v89 = v_shuffle32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v72)) + 64), 4, 5, 2, 3);
                    v90 = rcpps(v88);
                    *(uint128_t *)&local_258[64] = v89;
                    *(uint32_u *)&local_258[4] = 5;
                    *(uint128_t *)&local_258[80] = v74;
                    v91 = v_fmuladd32x4(v80, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v88) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v88, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))), v90, v90), v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v77);
                    v92 = v_fsub32x4(v91, v68);
                    v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                    v96 = f32_min_x86(as_f32((uint32_t)v95), 3.4028235e38f);
                    v97 = v_fsub32x4(v82, v79);
                    v98 = 3.4028235e38f >= as_f32((uint32_t)v95);
                    v99 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                    v100 = v_shuffle32x4(v_fmul32x4(v97, v_fsub32x4(v68, v79)), 0, 0, 1, 2, 7);
                    v101 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v102 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                    v103 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                    v104 = rcpps(v103);
                    v105 = v_fmuladd32x4(v97, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v103) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v103, v104, u128(0xbf800000bf800000, 0xbf800000bf800000))), v104, v104), v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v79);
                    v106 = v_fsub32x4(v105, v68);
                    v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
                    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                    v110 = !(v96 >= as_f32((uint32_t)v109));
                    v111 = v_select32x4(insert128(v109, (uint32_t)-(int32_t)!(as_f32((uint32_t)v109) <= v96), 0, 32), insert128(v95, as_u32(v96), 0, 32), v109);
                    if (!v110) {
                        v91 = v105;
                    }
                    v112 = v_fsub32x4(v89, v82);
                    v113 = v110 ? (uint32_t)v98 : 2;
                    v114 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                    v115 = v_shuffle32x4(v_fmul32x4(v112, v_fsub32x4(v68, v82)), 0, 0, 1, 2, 7);
                    v116 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                    v117 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                    v118 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                    v119 = rcpps(v118);
                    v120 = v_fmuladd32x4(v112, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v118) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v118, v119, u128(0xbf800000bf800000, 0xbf800000bf800000))), v119, v119), v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v82);
                    v121 = v_fsub32x4(v120, v68);
                    v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                    v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                    v125 = !(as_f32((uint32_t)v111) >= as_f32((uint32_t)v124));
                    v126 = v_select32x4(insert128(v124, (uint32_t)-(int32_t)!(as_f32((uint32_t)v124) <= as_f32((uint32_t)v111)), 0, 32), v111, v124);
                    if (__builtin_expect(!!(!v125), 0)) {
                        v91 = v120;
                    }
                    v127 = v125 ? v113 : 3;
                    v128 = v_fsub32x4(*(uint128_t *)&local_258[80], v89);
                    v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
                    v130 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v68, v89), v128), 0, 0, 1, 2, 7);
                    v131 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                    v132 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                    v133 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                    v134 = rcpps(v133);
                    v135 = v_fmuladd32x4(v128, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v133) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v133, v134, u128(0xbf800000bf800000, 0xbf800000bf800000))), v134, v134), v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v89);
                    v136 = v_fsub32x4(v135, v68);
                    v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
                    v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                    v139 = !(as_f32((uint32_t)v126) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7))));
                    if (!v139) {
                        v91 = v135;
                    }
                    v140 = v_fmul32x4(v_fadd32x4(v68, v91), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    *(uint128_t *)local_1d8 = v140;
                    v141 = v139 ? v127 : 4;
                } else {
                    v140 = *(uint128_t *)local_1d8;
                    v141 = 0;
                }
                v142 = ((struct s_142265d40_66 *)(*(ptr_u *)&local_138[48]));
                v143 = *(float_u *)(*(uint64_u *)&local_198[80] + 8);
                v142->f0x14_32 = v142->f0x14_32 + v142->f0x10_32;
                v142->f0x10_32 = 0;
                *(uint32_u *)&local_138[36] = 0;
                if (v71 != 0) {
                    v144 = 1.0f;
                } else {
                    v144 = 0.0f;
                }
                v145 = ((struct s_142265d40_67 *)(*(ptr_u *)&local_198[64]));
                v146 = v_shuffle32x4(v140, v140, 0, 1, 6, 4);
                *(v256_u *)local_138 = v256(0, 0, 0, 0);
                v147 = v_shuffle32x4(v68, v68, 0, 1, 6, 4);
                *(float_u *)&local_138[32] = v144;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v147, v146)) & 7) != 0) {
                    v148 = v_fsub32x4(v146, v147);
                    v149 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
                    v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                    v152 = rsqrtps(v151);
                    v153 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v152, v152), v151), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152), v148);
                } else {
                    v153 = u128(0x3f00000000000000, 0x3f0000003f000000);
                }
                v154 = (uint128_t)as_u32(v143 * 0.5f);
                if ((uint8_t)v70 != 0) {
                    v155 = 0x3f800000;
                } else {
                    v155 = 0;
                }
                v156 = v_fmuladd32x4(v_fneg32x4(v153), v_shuffle32x4(v154, v154, 0, 0, 0, 0), v147);
                if (*(uint8_t *)&local_198[92] != 0) {
                    v157 = 0x3f800000;
                } else {
                    v157 = 0;
                }
                v158 = (struct s_142265d40_68 *)v142->f0x8_64;
                v158->f0x0_64 = v156;
                v158->f0x8_32 = (uint32_t)(v156 >> 64);
                v158->f0xc_32 = 0;
                v159 = (uint8_t)v70;
                v158->f0x10_32 = v159;
                v158->f0x14_32 = v155;
                v158->f0x18_32 = v157;
                v158->f0x1c_f32 = v144;
                v142->f0x8_64 = (uint64_t)v158 + 32;
                v142->f0x10_32 = v142->f0x10_32 + 1;
                v160 = *(uint32_u *)&local_258[4];
                *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                *(uint128_t *)local_138 = v156;
                *(uint32_u *)&local_138[40] = v159;
                if (__builtin_expect(!!(v160 == 0), 1)) {
                    v161 = ((struct s_140755c60_0 *)(*(ptr_u *)&local_1b0[8]));
                    v162 = sub_142a77f10(v161, 1);
                    if (*(uint8_t *)(*(uint64_u *)&local_198[32] + 1) != 0) {
                        v163 = 1.0f;
                    } else {
                        v163 = 0.0f;
                    }
                    v164 = sub_142a77ec0(v161, 1);
                    v165 = v_fsub32x4(v156, v140);
                    v166 = (uint8_t)v164;
                    v167 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
                    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                    v169 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7)));
                    v170 = as_f32(rsqrtss(as_u32(v169)));
                    v171 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v169) & as_u32(f32_fma(f32_fma(v170 * v170 * v169, -0.5f, 0.5f), v170, v170) * v169)) + *(float_u *)&local_138[36];
                    *(float_u *)&local_138[36] = v171;
                    v172 = (struct s_142265d40_68 *)v142->f0x8_64;
                    v172->f0x0_64 = v140;
                    v172->f0x8_32 = (uint32_t)(v140 >> 64);
                    v172->f0xc_f32 = v171;
                    v172->f0x10_32 = v166;
                    v172->f0x14_64 = (uint64_t)v_ashr32x4(v_shl32x4(insert128((uint128_t)(uint8_t)v164, (uint8_t)v162, 32, 8), 31), 31) & 0x3f8000003f800000;
                    v172->f0x1c_f32 = v163;
                    v142->f0x8_64 = (uint64_t)v172 + 32;
                    v142->f0x10_32 = v142->f0x10_32 + 1;
                    *(uint32_u *)&local_138[40] = v166;
                    v35 = *(uint64_u *)&local_198[56];
                    *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                    *(uint128_t *)local_138 = v140;
                    *(float_u *)&local_138[32] = v163;
                    v173 = 0;
                    v174 = 2;
                } else {
                    v175 = v_fsub32x4(v156, v140);
                    *(uint128_t *)&local_1d8[16] = v140;
                    v176 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
                    v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                    v178 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7)));
                    v179 = as_f32(rsqrtss(as_u32(v178)));
                    v180 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v178) & as_u32(f32_fma(f32_fma(-0.5f, v179 * v179 * v178, 0.5f), v179, v179) * v178)) + *(float_u *)&local_138[36];
                    *(float_u *)&local_138[36] = v180;
                    v181 = (struct s_142265d40_68 *)v142->f0x8_64;
                    v181->f0x0_64 = v140;
                    v181->f0x8_32 = (uint32_t)(v140 >> 64);
                    v181->f0xc_f32 = v180;
                    v181->f0x10_32 = v159;
                    v181->f0x14_32 = v155;
                    v181->f0x18_32 = v157;
                    v181->f0x1c_f32 = v144;
                    v142->f0x8_64 = (uint64_t)v181 + 32;
                    v142->f0x10_32 = v142->f0x10_32 + 1;
                    *(uint32_u *)&local_138[40] = v159;
                    *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                    *(uint128_t *)local_138 = v140;
                    *(float_u *)&local_138[32] = v144;
                    v182 = *(uint32_u *)(v145->f0x98_64 + 4);
                    if (!(v141 >= v160)) {
                        *(uint128_t *)&local_288[32] = v68;
                        v184 = (v141 << 4) + (uint64_t)local_258 + 16;
                        v163 = v144;
                        v185 = v160 - (uint64_t)v141;
                        do {
                            v186 = *(uint128_t *)v184;
                            v187 = v_fsub32x4(*(uint128_t *)local_138, v186);
                            v188 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
                            v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                            v190 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7)));
                            v191 = as_f32(rsqrtss(as_u32(v190)));
                            v192 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v190) & as_u32(f32_fma(f32_fma(-0.5f, v191 * v191 * v190, 0.5f), v191, v191) * v190));
                            if (1.0f > v192) goto continue_b145;
                            v193 = v192 + *(float_u *)&local_138[36];
                            *(float_u *)&local_138[36] = v193;
                            if (!(v163 > v144)) {
                                v163 = v144;
                            } else {
                                v194 = v163 * 0.25f;
                                if (!(0.15f > v194)) {
                                    v163 = v194;
                                } else {
                                    v163 = 0.0f;
                                }
                            }
                            v195 = ((struct s_142265d40_70 *)(*(ptr_u *)&local_138[48]));
                            v196 = (struct s_142265d40_71 *)v195->f0x8_64;
                            v196->f0x0_64 = v186;
                            v196->f0x8_32 = (uint32_t)(v186 >> 64);
                            v196->f0xc_f32 = v193;
                            v196->f0x10_32 = v159;
                            v196->f0x14_32 = v155;
                            v196->f0x18_32 = v157;
                            v196->f0x1c_32 = as_u32(v163);
                            v195->f0x8_64 = (uint64_t)v196 + 32;
                            v195->f0x10_32 = v195->f0x10_32 + 1;
                            *(uint128_t *)local_198 = v186;
                            if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_198, (uint8_t)v70, *(uint8_t *)&local_198[92]) == 0) {
                                *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                                *(uint128_t *)local_138 = v186;
                            }
                            *(uint32_u *)&local_138[40] = v159;
                            *(float_u *)&local_138[32] = v163;
                        continue_b145:
                            v184 = v184 + 16;
                            v185 = v185 - 1;
                        } while (v185 != 0);
                        v183 = *(uint32_u *)(*(uint64_u *)&local_198[64] + 148);
                        v68 = *(uint128_t *)&local_288[32];
                    } else {
                        v183 = v145->f0x94_32;
                        v163 = v144;
                    }
                    v140 = *(uint128_t *)&local_1d8[16];
                    v35 = *(uint64_u *)&local_198[56];
                    v174 = v182 + 1;
                    if (v183 < 2) {
                        if ((uint32_t)v35 == 2) goto L_b157;
                        v197 = 0;
                        v65 = 0xffffffff;
                        v198 = v197;
                        goto L_b286;
                    }
                    v65 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_198[64] + 152) + 80);
                    v173 = 1;
                }
                if (__builtin_expect(!!((uint32_t)v35 != 2), 1)) {
                    if ((uint32_t)v65 != 1) {
                        v198 = (uint32_t)v173;
                        goto L_b286;
                    }
                    v199 = ((struct s_140755c60_0 *)(*(ptr_u *)&local_1b0[8]));
                    v200 = sub_142a77ec0(v199, 1);
                    v201 = *(uint8_t *)(*(uint64_u *)&local_198[32] + 1);
                    v202 = sub_142a77f10(v199, 1);
                    v203 = ((struct s_1400e7bc0_33 *)(*(ptr_u *)&local_198[64]));
                    *(uint8_t *)&local_198[79] = v202;
                    if (v203->f0x94_32 <= (uint32_t)v173) {
                        v204 = NULL;
                    } else {
                        v204 = (struct s_142265d40_83 *)((uint32_t)v173 * 80 + v203->f0x98_64);
                    }
                    *(uint32_u *)&local_288[32] = v204->f0x4_32;
                    sub_142a778a0(v199, local_198, 2);
                    if (v201 != 0) {
                        v205 = 1.0f;
                    } else {
                        v205 = 0.0f;
                    }
                    v206 = *(float_u *)&local_198[8];
                    v207 = *(uint8_t *)&local_198[79];
                    *(uint32_u *)&local_198[92] = 0x3f800000;
                    if ((uint8_t)v200 == 0) {
                        *(uint32_u *)&local_198[92] = 0;
                    }
                    v208 = as_f32((uint32_t)v_shuffle64x2(v140, v140, 1, 2));
                    v209 = v206 - v208;
                    if (v207 != 0) {
                        v210 = 0x3f800000;
                    } else {
                        v210 = 0;
                    }
                    v211 = *(uint128_t *)(((char *)((void *)v204)) + 16);
                    *(uint32_u *)&local_1d8[16] = v210;
                    v212 = f32_fma(v209, 0.2f, v208);
                    v213 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v212), (uint128_t)as_u32(v212), 0, 0, 0, 0), v211, 4, 5, 2, 3);
                    v214 = *(uint128_t *)local_138;
                    v215 = v_fsub32x4(v214, v213);
                    v216 = v_shuffle32x4(v_fmul32x4(v215, v215), 0, 0, 1, 2, 7);
                    v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
                    v218 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7)));
                    v219 = as_f32(rsqrtss(as_u32(v218)));
                    v220 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v218) & as_u32(f32_fma(f32_fma(-0.5f, v219 * v219 * v218, 0.5f), v219, v219) * v218));
                    if (__builtin_expect(!!(!(1.0f > v220)), 0)) {
                        v221 = v220 + *(float_u *)&local_138[36];
                        *(float_u *)&local_138[36] = v221;
                        if (!(v163 > v205)) {
                            v163 = v205;
                        } else {
                            v222 = v163 * 0.25f;
                            if (!(0.15f > v222)) {
                                v163 = v222;
                            } else {
                                v163 = 0.0f;
                            }
                        }
                        v223 = *(uint32_u *)&local_198[92];
                        v224 = ((struct s_142265d40_93 *)(*(ptr_u *)&local_138[48]));
                        v225 = (struct s_142265d40_94 *)v224->f0x8_64;
                        v225->f0x0_64 = v211;
                        v225->f0x8_f32 = v212;
                        v225->f0xc_f32 = v221;
                        v226 = (uint8_t)v200;
                        v225->f0x10_32 = v226;
                        v225->f0x14_32 = v223;
                        v225->f0x18_32 = v210;
                        v225->f0x1c_32 = as_u32(v163);
                        v224->f0x8_64 = (uint64_t)v225 + 32;
                        v224->f0x10_32 = v224->f0x10_32 + 1;
                        *(uint128_t *)local_198 = v213;
                        if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_198, (uint8_t)v200, v207) == 0) {
                            *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                            *(uint128_t *)local_138 = v213;
                        } else {
                            v213 = *(uint128_t *)local_138;
                        }
                        *(uint32_u *)&local_138[40] = v226;
                        *(float_u *)&local_138[32] = v163;
                        v214 = v213;
                    }
                    v227 = *(uint128_t *)(((char *)((void *)v204)) + 32);
                    v228 = f32_fma(v209, 0.4f, v208);
                    v229 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v228), (uint128_t)as_u32(v228), 0, 0, 0, 0), v227, 4, 5, 2, 3);
                    v230 = v_fsub32x4(v214, v229);
                    v231 = v_shuffle32x4(v_fmul32x4(v230, v230), 0, 0, 1, 2, 7);
                    v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                    v233 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7)));
                    v234 = as_f32(rsqrtss(as_u32(v233)));
                    v235 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v233) & as_u32(f32_fma(f32_fma(-0.5f, v234 * v234 * v233, 0.5f), v234, v234) * v233));
                    if (__builtin_expect(!!(!(1.0f > v235)), 0)) {
                        v236 = v235 + *(float_u *)&local_138[36];
                        *(float_u *)&local_138[36] = v236;
                        if (__builtin_expect(!!(!(v163 > v205)), 1)) {
                            v163 = v205;
                        } else {
                            v237 = v163 * 0.25f;
                            if (!(0.15f > v237)) {
                                v163 = v237;
                            } else {
                                v163 = 0.0f;
                            }
                        }
                        v238 = ((struct s_142265d40_97 *)(*(ptr_u *)&local_138[48]));
                        v239 = (struct s_142265d40_98 *)v238->f0x8_64;
                        v239->f0x0_64 = v227;
                        v239->f0x8_f32 = v228;
                        v240 = *(uint32_u *)&local_198[92];
                        v241 = *(uint32_u *)&local_1d8[16];
                        v239->f0xc_f32 = v236;
                        v242 = (uint8_t)v200;
                        v239->f0x10_32 = v242;
                        v239->f0x14_32 = v240;
                        v239->f0x18_32 = v241;
                        v239->f0x1c_32 = as_u32(v163);
                        v238->f0x8_64 = (uint64_t)v239 + 32;
                        v238->f0x10_32 = v238->f0x10_32 + 1;
                        *(uint128_t *)local_198 = v229;
                        if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_198, (uint8_t)v200, v207) == 0) {
                            *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                            *(uint128_t *)local_138 = v229;
                        } else {
                            v229 = *(uint128_t *)local_138;
                        }
                        *(uint32_u *)&local_138[40] = v242;
                        *(float_u *)&local_138[32] = v163;
                        v214 = v229;
                    }
                    v243 = *(uint128_t *)(((char *)((void *)v204)) + 48);
                    v244 = f32_fma(v209, 0.6f, v208);
                    v245 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v244), (uint128_t)as_u32(v244), 0, 0, 0, 0), v243, 4, 5, 2, 3);
                    v246 = v_fsub32x4(v214, v245);
                    v247 = v_shuffle32x4(v_fmul32x4(v246, v246), 0, 0, 1, 2, 7);
                    v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
                    v249 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7)));
                    v250 = as_f32(rsqrtss(as_u32(v249)));
                    v251 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v249) & as_u32(f32_fma(f32_fma(-0.5f, v250 * v250 * v249, 0.5f), v250, v250) * v249));
                    if (__builtin_expect(!!(!(1.0f > v251)), 0)) {
                        v252 = v251 + *(float_u *)&local_138[36];
                        *(float_u *)&local_138[36] = v252;
                        if (!(v163 > v205)) {
                            v163 = v205;
                        } else {
                            v253 = v163 * 0.25f;
                            if (!(0.15f > v253)) {
                                v163 = v253;
                            } else {
                                v163 = 0.0f;
                            }
                        }
                        v254 = ((struct s_142265d40_99 *)(*(ptr_u *)&local_138[48]));
                        v255 = (struct s_142265d40_100 *)v254->f0x8_64;
                        v255->f0x0_64 = v243;
                        v255->f0x8_f32 = v244;
                        v256 = *(uint32_u *)&local_198[92];
                        v257 = *(uint32_u *)&local_1d8[16];
                        v255->f0xc_f32 = v252;
                        v258 = (uint8_t)v200;
                        v255->f0x10_32 = v258;
                        v255->f0x14_32 = v256;
                        v255->f0x18_32 = v257;
                        v255->f0x1c_32 = as_u32(v163);
                        v254->f0x8_64 = (uint64_t)v255 + 32;
                        v254->f0x10_32 = v254->f0x10_32 + 1;
                        *(uint128_t *)local_198 = v245;
                        if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_198, (uint8_t)v200, v207) == 0) {
                            *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                            *(uint128_t *)local_138 = v245;
                        } else {
                            v245 = *(uint128_t *)local_138;
                        }
                        *(uint32_u *)&local_138[40] = v258;
                        *(float_u *)&local_138[32] = v163;
                        v214 = v245;
                    }
                    v259 = f32_fma(v209, 0.8f, v208);
                    v260 = *(uint128_t *)(((char *)((void *)v204)) + 64);
                    v261 = v174 - 1;
                    v262 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v259), (uint128_t)as_u32(v259), 0, 0, 0, 0), v260, 4, 5, 2, 3);
                    v263 = v_fsub32x4(v214, v262);
                    v264 = v_shuffle32x4(v_fmul32x4(v263, v263), 0, 0, 1, 2, 7);
                    v265 = v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7));
                    v266 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7)));
                    v267 = as_f32(rsqrtss(as_u32(v266)));
                    v268 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v266) & as_u32(f32_fma(f32_fma(v267 * v267 * v266, -0.5f, 0.5f), v267, v267) * v266));
                    if (__builtin_expect(!!(!(1.0f > v268)), 0)) {
                        v269 = v268 + *(float_u *)&local_138[36];
                        *(float_u *)&local_138[36] = v269;
                        if (v163 > v205) {
                            v270 = v163 * 0.25f;
                            if (!(0.15f > v270)) {
                                v205 = v270;
                            } else {
                                v205 = 0.0f;
                            }
                        }
                        v271 = *(uint32_u *)&local_198[92];
                        v272 = ((struct s_142265d40_101 *)(*(ptr_u *)&local_138[48]));
                        v273 = (struct s_142265d40_102 *)v272->f0x8_64;
                        v273->f0x0_64 = v260;
                        v274 = *(uint32_u *)&local_1d8[16];
                        v273->f0x8_f32 = v259;
                        v273->f0xc_f32 = v269;
                        v275 = (uint8_t)v200;
                        v273->f0x10_32 = v275;
                        v273->f0x14_32 = v271;
                        v273->f0x18_32 = v274;
                        v273->f0x1c_32 = as_u32(v205);
                        v272->f0x8_64 = (uint64_t)v273 + 32;
                        v272->f0x10_32 = v272->f0x10_32 + 1;
                        *(uint128_t *)local_198 = v262;
                        if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_198, (uint8_t)v200, v207) == 0) {
                            *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                            *(uint128_t *)local_138 = v262;
                        }
                        *(uint32_u *)&local_138[40] = v275;
                        *(float_u *)&local_138[32] = v205;
                        v163 = v205;
                    }
                    v276 = v173 + 1;
                    v174 = v261 + *(uint32_u *)&local_288[32];
                    v277 = ((struct s_1400e7bc0_33 *)(*(ptr_u *)&local_198[64]));
                    if (v276 < (int32_t)v277->f0x94_32) {
                        v65 = *(uint32_u *)(v277->f0x98_64 + (uint32_t)(v276 * 80));
                        v198 = (uint32_t)v276;
                        goto L_b286;
                    }
                    v65 = 0xffffffff;
                    v198 = (uint32_t)v173;
                    goto L_b286;
                }
            L_b157:
                v278 = ((struct s_140755c60_0 *)(*(ptr_u *)&local_1b0[8]));
                v279 = (uint8_t)sub_142a77f10(v278, 1);
                v280 = *(uint8_t *)(*(uint64_u *)&local_198[32] + 1);
                v281 = sub_142a77ec0(v278, 1);
                v66 = ((struct s_142265d40_37 *)(*(ptr_u *)&local_198[80]));
                v282 = v66->f0x8_f32;
                *(uint128_t *)local_138 = v68;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v140, v68)) & 7) != 0) {
                    v283 = v_fsub32x4(v140, v68);
                    v284 = v_shuffle32x4(v_fmul32x4(v283, v283), 0, 0, 1, 2, 7);
                    v285 = v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7));
                    v286 = v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
                    v287 = rsqrtps(v286);
                    v288 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v287, v287), v286), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v287, v287), v283);
                } else {
                    v288 = u128(0x3f00000000000000, 0x3f0000003f000000);
                }
                v16 = ((struct s_142265d40_34 *)(*(ptr_u *)&local_1d8[32]));
                v40 = *(uint64_u *)&local_198[24];
                v38 = ((struct s_142265d40_43 *)(*(ptr_u *)&local_198[48]));
                v39 = *(uint8_t *)&local_138[79];
                v289 = v_shuffle32x4(v_fmul32x4(v288, v288), 0, 0, 1, 2, 7);
                v290 = v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7));
                v291 = v_fadd32x4(v_shuffle32x4(v290, v290, 0, 2, 4, 6), v_shuffle32x4(v290, v290, 1, 3, 5, 7));
                v292 = as_f32(rsqrtss((uint32_t)v291));
                v293 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v291)), 0, 32) & insert128(v291, as_u32(f32_fma(f32_fma(v292 * v292 * as_f32((uint32_t)v291), -0.5f, 0.5f), v292, v292) * as_f32((uint32_t)v291)), 0, 32)));
                v294 = v293 * v282;
                v295 = v294;
                v296 = f32_fma(v294, 0.5f, *(float_u *)&local_138[36]);
                *(float_u *)&local_138[36] = v296;
                if (v280 != 0) {
                    v297 = 0x3f800000;
                } else {
                    v297 = 0;
                }
                v298 = v_fmul32x4(v288, v_shuffle32x4((uint128_t)as_u32(v282), (uint128_t)as_u32(v282), 0, 0, 0, 0));
                if ((uint8_t)v281 != 0) {
                    v299 = 0x3f800000;
                } else {
                    v299 = 0;
                }
                v300 = v_fmuladd32x4(v298, u128(0x3f0000003f000000, 0x3f0000003f000000), v140);
                v301 = (uint8_t)v281;
                goto L_b165;
            }
            v302 = *(ptr_u *)&local_288[24];
            VCALL(v302, 2)(v302, local_258);
            v303 = ((struct s_140755c60_0 *)(*(ptr_u *)&local_1b0[8]));
            sub_142a778a0(v303, local_198, 1);
            v304 = *(uint128_t *)local_198;
            v305 = *(uint128_t *)local_258;
            if ((uint8_t)sub_142a77f10(v303, 0) != 0) {
                v306 = 1;
            } else {
                v306 = (uint8_t)sub_142a77f10(v303, 1);
            }
            v307 = v_fmul32x4(v_fadd32x4(v304, v305), u128(0x3f0000003f000000, 0x3f0000003f000000));
            if (*(uint8_t *)*(uint64_u *)&local_198[32] != 0) {
                v308 = 0x3f800000;
            } else {
                v308 = 0;
            }
            v309 = sub_142a77ec0(v303, 0);
            v310 = ((struct s_142265d40_84 *)(*(ptr_u *)&local_138[48]));
            v311 = v66->f0x8_f32;
            v312 = v_shuffle32x4(v307, v307, 0, 1, 6, 4);
            v310->f0x14_32 = v310->f0x14_32 + v310->f0x10_32;
            v310->f0x10_32 = 0;
            *(uint32_u *)&local_138[36] = 0;
            *(v256_u *)local_138 = v256(0, 0, 0, 0);
            v313 = v_shuffle32x4(v305, v305, 0, 1, 6, 4);
            *(uint32_u *)&local_138[32] = v308;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v313, v312)) & 7) != 0) {
                v314 = v_fsub32x4(v312, v313);
                v315 = v_shuffle32x4(v_fmul32x4(v314, v314), 0, 0, 1, 2, 7);
                v316 = v_fadd32x4(v_shuffle32x4(v315, v315, 0, 2, 4, 6), v_shuffle32x4(v315, v315, 1, 3, 5, 7));
                v317 = v_fadd32x4(v_shuffle32x4(v316, v316, 0, 2, 4, 6), v_shuffle32x4(v316, v316, 1, 3, 5, 7));
                v318 = rsqrtps(v317);
                v319 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v318, v318), v317), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v318, v318), v314);
            } else {
                v319 = u128(0x3f00000000000000, 0x3f0000003f000000);
            }
            v320 = (uint128_t)as_u32(v311 * 0.5f);
            v321 = (uint8_t)v309;
            v322 = v_fmuladd32x4(v_fneg32x4(v319), v_shuffle32x4(v320, v320, 0, 0, 0, 0), v313);
            v323 = (struct s_142265d40_87 *)v310->f0x8_64;
            v323->f0x0_64 = v322;
            v323->f0x8_32 = (uint32_t)(v322 >> 64);
            v323->f0xc_32 = 0;
            v323->f0x10_32 = v321;
            v323->f0x14_64 = (uint64_t)v_ashr32x4(v_shl32x4(insert128((uint128_t)(uint8_t)v309, (uint32_t)v306, 32, 32), 31), 31) & 0x3f8000003f800000;
            v323->f0x1c_32 = v308;
            v310->f0x8_64 = (uint64_t)v323 + 32;
            v310->f0x10_32 = v310->f0x10_32 + 1;
            *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
            *(uint128_t *)local_138 = v322;
            *(uint32_u *)&local_138[40] = v321;
            v324 = sub_142a77f10(v303, 1);
            if (*(uint8_t *)(*(uint64_u *)&local_198[32] + 1) != 0) {
                v163 = 1.0f;
            } else {
                v163 = 0.0f;
            }
            v325 = sub_142a77ec0(v303, 0);
            v326 = v_fsub32x4(v322, v307);
            v327 = (uint8_t)v325;
            v328 = v_shuffle32x4(v_fmul32x4(v326, v326), 0, 0, 1, 2, 7);
            v329 = v_fadd32x4(v_shuffle32x4(v328, v328, 0, 2, 4, 6), v_shuffle32x4(v328, v328, 1, 3, 5, 7));
            v330 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v329, v329, 0, 2, 4, 6), v_shuffle32x4(v329, v329, 1, 3, 5, 7)));
            v331 = as_f32(rsqrtss(as_u32(v330)));
            v332 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v330) & as_u32(f32_fma(f32_fma(-0.5f, v331 * v331 * v330, 0.5f), v331, v331) * v330)) + *(float_u *)&local_138[36];
            *(float_u *)&local_138[36] = v332;
            v333 = (struct s_142265d40_87 *)v310->f0x8_64;
            v333->f0x0_64 = v307;
            v333->f0x8_32 = (uint32_t)(v307 >> 64);
            v333->f0xc_f32 = v332;
            v333->f0x10_32 = v327;
            v333->f0x14_64 = (uint64_t)v_ashr32x4(v_shl32x4(insert128((uint128_t)(uint8_t)v325, (uint8_t)v324, 32, 8), 31), 31) & 0x3f8000003f800000;
            v333->f0x1c_32 = as_u32(v163);
            v310->f0x8_64 = (uint64_t)v333 + 32;
            v310->f0x10_32 = v310->f0x10_32 + 1;
            *(uint32_u *)&local_138[40] = v327;
            *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
            *(uint128_t *)local_138 = v307;
            *(float_u *)&local_138[32] = v163;
            v334 = sub_142a77f10(v303, 1);
            v335 = sub_142a77ec0(v303, 1);
            v336 = v_fsub32x4(v307, v304);
            v337 = (uint8_t)v335;
            v338 = v_shuffle32x4(v_fmul32x4(v336, v336), 0, 0, 1, 2, 7);
            v339 = v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7));
            v340 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7)));
            v341 = as_f32(rsqrtss(as_u32(v340)));
            v342 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v340) & as_u32(f32_fma(f32_fma(-0.5f, v341 * v341 * v340, 0.5f), v341, v341) * v340)) + *(float_u *)&local_138[36];
            *(float_u *)&local_138[36] = v342;
            v343 = ((struct s_142265d40_89 *)(*(ptr_u *)&local_138[48]));
            v344 = (struct s_142265d40_90 *)v343->f0x8_64;
            v344->f0x0_64 = v304;
            v344->f0x8_32 = (uint32_t)(v304 >> 64);
            v344->f0xc_f32 = v342;
            v344->f0x10_32 = v337;
            v344->f0x14_64 = (uint64_t)v_ashr32x4(v_shl32x4(insert128((uint128_t)(uint8_t)v335, (uint8_t)v334, 32, 8), 31), 31) & 0x3f8000003f800000;
            v344->f0x1c_32 = as_u32(v163);
            v343->f0x8_64 = (uint64_t)v344 + 32;
            v343->f0x10_32 = v343->f0x10_32 + 1;
            *(uint32_u *)&local_138[40] = v337;
            *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
            *(uint128_t *)local_138 = v304;
            *(float_u *)&local_138[32] = v163;
            v174 = 2;
            v198 = 0;
        L_b286:
            v345 = *(uint64_u *)&local_198[56];
            *(uint32_u *)&local_1d8[16] = v345 - 2;
            *(uint32_u *)&local_198[92] = v345 - 1;
            if ((int32_t)v174 >= (int32_t)v345) {
                v346 = v163;
            } else {
                do {
                    v347 = ((struct s_140755c60_0 *)(*(ptr_u *)&local_1b0[8]));
                    sub_142a778a0(v347, local_198, v174);
                    v348 = (uint8_t)sub_142a77ec0(v347, v174);
                    v349 = *(uint8_t *)(*(uint64_u *)&local_198[32] + v174);
                    v350 = sub_142a77f10(v347, v174);
                    v351 = *(uint128_t *)local_198;
                    v352 = *(float_u *)&local_198[8];
                    v353 = v_fsub32x4(*(uint128_t *)local_138, v351);
                    v354 = v_shuffle32x4(v_fmul32x4(v353, v353), 0, 0, 1, 2, 7);
                    v355 = v_fadd32x4(v_shuffle32x4(v354, v354, 0, 2, 4, 6), v_shuffle32x4(v354, v354, 1, 3, 5, 7));
                    v356 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v355, v355, 0, 2, 4, 6), v_shuffle32x4(v355, v355, 1, 3, 5, 7)));
                    v357 = as_f32(rsqrtss(as_u32(v356)));
                    v358 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v356) & as_u32(f32_fma(f32_fma(v357 * v357 * v356, -0.5f, 0.5f), v357, v357) * v356));
                    if (__builtin_expect(!!(!(1.0f > v358)), 1)) {
                        v359 = v358 + *(float_u *)&local_138[36];
                        *(float_u *)&local_138[36] = v359;
                        if (v349 != 0) {
                            v360 = 1.0f;
                        } else {
                            v360 = 0.0f;
                        }
                        if (v163 > v360) {
                            v361 = v163 * 0.25f;
                            if (!(0.15f > v361)) {
                                v360 = v361;
                            } else {
                                v360 = 0.0f;
                            }
                        }
                        v362 = ((struct s_142265d40_104 *)(*(ptr_u *)&local_138[48]));
                        v363 = (struct s_142265d40_105 *)v362->f0x8_64;
                        v363->f0x0_64 = v351;
                        v363->f0x8_32 = (uint32_t)(v351 >> 64);
                        v363->f0xc_f32 = v359;
                        v363->f0x10_32 = v348;
                        v363->f0x14_64 = (uint64_t)v_ashr32x4(v_shl32x4(insert128((uint128_t)v348, (uint32_t)(uint8_t)v350, 32, 32), 31), 31) & 0x3f8000003f800000;
                        v363->f0x1c_32 = as_u32(v360);
                        v362->f0x8_64 = (uint64_t)v363 + 32;
                        v362->f0x10_32 = v362->f0x10_32 + 1;
                        *(uint128_t *)local_258 = v351;
                        if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_258, v348, (uint8_t)v350) == 0) {
                            *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                            *(uint128_t *)local_138 = v351;
                        }
                        *(uint32_u *)&local_138[40] = v348;
                        *(float_u *)&local_138[32] = v360;
                        v163 = v360;
                    }
                    if ((uint32_t)v65 == v174) {
                        v364 = ((struct s_1400e7bc0_33 *)(*(ptr_u *)&local_198[64]));
                        if (v364->f0x94_32 <= (uint32_t)v198) {
                            v365 = NULL;
                        } else {
                            v365 = (struct s_142265d40_107 *)((uint64_t)(uint32_t)v198 * 80 + v364->f0x98_64);
                        }
                        v366 = v365->f0x4_32;
                        sub_142a778a0(((void *)(*(uint64_u *)&local_1b0[8])), local_258, (uint32_t)(v366 + v65));
                        if (v349 != 0) {
                            v367 = 1.0f;
                        } else {
                            v367 = 0.0f;
                        }
                        v368 = *(float_u *)&local_258[8];
                        if (v348 != 0) {
                            v369 = 0x3f800000;
                        } else {
                            v369 = 0;
                        }
                        if ((uint8_t)v350 != 0) {
                            v370 = 0x3f800000;
                        } else {
                            v370 = 0;
                        }
                        v371 = v368 - v352;
                        v372 = f32_fma(v371, 0.2f, v352);
                        v373 = *(uint128_t *)(((char *)((void *)v365)) + 16);
                        v374 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v372), (uint128_t)as_u32(v372), 0, 0, 0, 0), v373, 4, 5, 2, 3);
                        v375 = *(uint128_t *)local_138;
                        v376 = v_fsub32x4(v375, v374);
                        v377 = v_shuffle32x4(v_fmul32x4(v376, v376), 0, 0, 1, 2, 7);
                        v378 = v_fadd32x4(v_shuffle32x4(v377, v377, 0, 2, 4, 6), v_shuffle32x4(v377, v377, 1, 3, 5, 7));
                        v379 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v378, v378, 0, 2, 4, 6), v_shuffle32x4(v378, v378, 1, 3, 5, 7)));
                        v380 = as_f32(rsqrtss(as_u32(v379)));
                        v381 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v379) & as_u32(f32_fma(f32_fma(v380 * v380 * v379, -0.5f, 0.5f), v380, v380) * v379));
                        if (!(1.0f > v381)) {
                            v382 = v381 + *(float_u *)&local_138[36];
                            *(float_u *)&local_138[36] = v382;
                            if (__builtin_expect(!!(!(v163 > v367)), 1)) {
                                v163 = v367;
                            } else {
                                v383 = v163 * 0.25f;
                                if (!(0.15f > v383)) {
                                    v163 = v383;
                                } else {
                                    v163 = 0.0f;
                                }
                            }
                            v384 = ((struct s_142265d40_108 *)(*(ptr_u *)&local_138[48]));
                            v385 = (struct s_142265d40_109 *)v384->f0x8_64;
                            v385->f0x0_64 = v373;
                            v385->f0x8_f32 = v372;
                            v385->f0xc_f32 = v382;
                            v385->f0x10_32 = v348;
                            v385->f0x14_32 = v369;
                            v385->f0x18_32 = v370;
                            v385->f0x1c_32 = as_u32(v163);
                            v384->f0x8_64 = (uint64_t)v385 + 32;
                            v384->f0x10_32 = v384->f0x10_32 + 1;
                            *(uint128_t *)local_258 = v374;
                            if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_258, v348, (uint8_t)v350) == 0) {
                                *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                                *(uint128_t *)local_138 = v374;
                            } else {
                                v374 = *(uint128_t *)local_138;
                            }
                            *(uint32_u *)&local_138[40] = v348;
                            *(float_u *)&local_138[32] = v163;
                            v375 = v374;
                        }
                        v386 = f32_fma(v371, 0.4f, v352);
                        v387 = *(uint128_t *)(((char *)((void *)v365)) + 32);
                        v388 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v386), (uint128_t)as_u32(v386), 0, 0, 0, 0), v387, 4, 5, 2, 3);
                        v389 = v_fsub32x4(v375, v388);
                        v390 = v_shuffle32x4(v_fmul32x4(v389, v389), 0, 0, 1, 2, 7);
                        v391 = v_fadd32x4(v_shuffle32x4(v390, v390, 0, 2, 4, 6), v_shuffle32x4(v390, v390, 1, 3, 5, 7));
                        v392 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v391, v391, 0, 2, 4, 6), v_shuffle32x4(v391, v391, 1, 3, 5, 7)));
                        v393 = as_f32(rsqrtss(as_u32(v392)));
                        v394 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v392) & as_u32(f32_fma(f32_fma(v393 * v393 * v392, -0.5f, 0.5f), v393, v393) * v392));
                        if (!(1.0f > v394)) {
                            v395 = v394 + *(float_u *)&local_138[36];
                            *(float_u *)&local_138[36] = v395;
                            if (!(v163 > v367)) {
                                v163 = v367;
                            } else {
                                v396 = v163 * 0.25f;
                                if (!(0.15f > v396)) {
                                    v163 = v396;
                                } else {
                                    v163 = 0.0f;
                                }
                            }
                            v397 = ((struct s_142265d40_110 *)(*(ptr_u *)&local_138[48]));
                            v398 = (struct s_142265d40_111 *)v397->f0x8_64;
                            v398->f0x0_64 = v387;
                            v398->f0x8_f32 = v386;
                            v398->f0xc_f32 = v395;
                            v398->f0x10_32 = v348;
                            v398->f0x14_32 = v369;
                            v398->f0x18_32 = v370;
                            v398->f0x1c_32 = as_u32(v163);
                            v397->f0x8_64 = (uint64_t)v398 + 32;
                            v397->f0x10_32 = v397->f0x10_32 + 1;
                            *(uint128_t *)local_258 = v388;
                            if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_258, v348, (uint8_t)v350) == 0) {
                                *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                                *(uint128_t *)local_138 = v388;
                            } else {
                                v388 = *(uint128_t *)local_138;
                            }
                            *(uint32_u *)&local_138[40] = v348;
                            *(float_u *)&local_138[32] = v163;
                            v375 = v388;
                        }
                        v399 = f32_fma(v371, 0.6f, v352);
                        v400 = *(uint128_t *)(((char *)((void *)v365)) + 48);
                        v401 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v399), (uint128_t)as_u32(v399), 0, 0, 0, 0), v400, 4, 5, 2, 3);
                        v402 = v_fsub32x4(v375, v401);
                        v403 = v_shuffle32x4(v_fmul32x4(v402, v402), 0, 0, 1, 2, 7);
                        v404 = v_fadd32x4(v_shuffle32x4(v403, v403, 0, 2, 4, 6), v_shuffle32x4(v403, v403, 1, 3, 5, 7));
                        v405 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v404, v404, 0, 2, 4, 6), v_shuffle32x4(v404, v404, 1, 3, 5, 7)));
                        v406 = as_f32(rsqrtss(as_u32(v405)));
                        v407 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v405) & as_u32(f32_fma(f32_fma(v406 * v406 * v405, -0.5f, 0.5f), v406, v406) * v405));
                        if (!(1.0f > v407)) {
                            v408 = v407 + *(float_u *)&local_138[36];
                            *(float_u *)&local_138[36] = v408;
                            if (!(v163 > v367)) {
                                v163 = v367;
                            } else {
                                v409 = v163 * 0.25f;
                                if (!(0.15f > v409)) {
                                    v163 = v409;
                                } else {
                                    v163 = 0.0f;
                                }
                            }
                            v410 = ((struct s_142265d40_112 *)(*(ptr_u *)&local_138[48]));
                            v411 = (struct s_142265d40_113 *)v410->f0x8_64;
                            v411->f0x0_64 = v400;
                            v411->f0x8_f32 = v399;
                            v411->f0xc_f32 = v408;
                            v411->f0x10_32 = v348;
                            v411->f0x14_32 = v369;
                            v411->f0x18_32 = v370;
                            v411->f0x1c_32 = as_u32(v163);
                            v410->f0x8_64 = (uint64_t)v411 + 32;
                            v410->f0x10_32 = v410->f0x10_32 + 1;
                            *(uint128_t *)local_258 = v401;
                            if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_258, v348, (uint8_t)v350) == 0) {
                                *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                                *(uint128_t *)local_138 = v401;
                            } else {
                                v401 = *(uint128_t *)local_138;
                            }
                            *(uint32_u *)&local_138[40] = v348;
                            *(float_u *)&local_138[32] = v163;
                            v375 = v401;
                        }
                        v412 = f32_fma(v371, 0.8f, v352);
                        v413 = *(uint128_t *)(((char *)((void *)v365)) + 64);
                        v414 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v412), (uint128_t)as_u32(v412), 0, 0, 0, 0), v413, 4, 5, 2, 3);
                        v415 = v_fsub32x4(v375, v414);
                        v416 = v_shuffle32x4(v_fmul32x4(v415, v415), 0, 0, 1, 2, 7);
                        v417 = v_fadd32x4(v_shuffle32x4(v416, v416, 0, 2, 4, 6), v_shuffle32x4(v416, v416, 1, 3, 5, 7));
                        v418 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v417, v417, 0, 2, 4, 6), v_shuffle32x4(v417, v417, 1, 3, 5, 7)));
                        v419 = as_f32(rsqrtss(as_u32(v418)));
                        v420 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v418) & as_u32(f32_fma(f32_fma(v419 * v419 * v418, -0.5f, 0.5f), v419, v419) * v418));
                        if (!(1.0f > v420)) {
                            v421 = v420 + *(float_u *)&local_138[36];
                            *(float_u *)&local_138[36] = v421;
                            if (v163 > v367) {
                                v422 = v163 * 0.25f;
                                if (!(0.15f > v422)) {
                                    v367 = v422;
                                } else {
                                    v367 = 0.0f;
                                }
                            }
                            v423 = ((struct s_142265d40_114 *)(*(ptr_u *)&local_138[48]));
                            v424 = (struct s_142265d40_115 *)v423->f0x8_64;
                            v424->f0x0_64 = v413;
                            v424->f0x8_f32 = v412;
                            v424->f0xc_f32 = v421;
                            v424->f0x10_32 = v348;
                            v424->f0x14_32 = v369;
                            v424->f0x18_32 = v370;
                            v424->f0x1c_32 = as_u32(v367);
                            v423->f0x8_64 = (uint64_t)v424 + 32;
                            v423->f0x10_32 = v423->f0x10_32 + 1;
                            *(uint128_t *)local_258 = v414;
                            if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_258, v348, (uint8_t)v350) == 0) {
                                *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                                *(uint128_t *)local_138 = v414;
                            }
                            *(uint32_u *)&local_138[40] = v348;
                            *(float_u *)&local_138[32] = v367;
                            v163 = v367;
                        }
                        v425 = ((struct s_1400e7bc0_33 *)(*(ptr_u *)&local_198[64]));
                        v426 = v198 + 1;
                        v174 = (uint32_t)v65 - 1 + v366;
                        if (__builtin_expect(!!(v426 < (int32_t)v425->f0x94_32), 1)) {
                            v427 = v426;
                            v65 = *(uint32_u *)(v425->f0x98_64 + (uint64_t)(uint32_t)v426 * 80);
                            goto continue_b347;
                        }
                        v65 = 0xffffffff;
                    }
                    v427 = v198;
                continue_b347:
                    v428 = v174 + 1;
                    v174 = v428;
                    v198 = v427;
                } while ((int32_t)v174 < *(int32_u *)&local_198[56]);
                v346 = v163;
            }
            v429 = ((struct s_140755c60_0 *)(*(ptr_u *)&local_1b0[8]));
            sub_142a778a0(v429, local_198, *(uint32_u *)&local_1d8[16]);
            v430 = *(uint32_u *)&local_198[92];
            sub_142a778a0(v429, local_1d8, v430);
            sub_14571b8d0(((void *)(*(uint64_u *)&local_1b0[16])), local_1e8);
            v431 = *(uint128_t *)local_1d8;
            v432 = *(uint128_t *)local_1e8;
            v433 = v_fsub32x4(v432, v431);
            v434 = v_shuffle32x4(v_fmul32x4(v433, v433), 0, 0, 1, 2, 7);
            v435 = v_fadd32x4(v_shuffle32x4(v434, v434, 0, 2, 4, 6), v_shuffle32x4(v434, v434, 1, 3, 5, 7));
            v436 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v435, v435, 0, 2, 4, 6), v_shuffle32x4(v435, v435, 1, 3, 5, 7)));
            if (!(225.0f > v436) || !(v436 > 1.0f) || (*(uint8_t *)(*(uint64_u *)&local_198[48] + 0x17cc8) & 2) == 0) {
                v66 = ((struct s_142265d40_37 *)(*(ptr_u *)&local_198[80]));
                v437 = *(uint8_t *)(*(uint64_u *)&local_198[32] + v430);
                v16 = ((struct s_142265d40_34 *)(*(ptr_u *)&local_1d8[32]));
                v35 = *(uint64_u *)&local_198[56];
            } else {
                v438 = sub_142a77f10(v429, v430);
                v439 = *(uint8_t *)(*(uint64_u *)&local_198[32] + v430);
                v437 = v439;
                v440 = sub_142a77ec0(v429, v430);
                v16 = ((struct s_142265d40_34 *)(*(ptr_u *)&local_1d8[32]));
                v66 = ((struct s_142265d40_37 *)(*(ptr_u *)&local_198[80]));
                v35 = *(uint64_u *)&local_198[56];
                v441 = v_fsub32x4(*(uint128_t *)local_138, v432);
                v442 = v_shuffle32x4(v_fmul32x4(v441, v441), 0, 0, 1, 2, 7);
                v443 = v_fadd32x4(v_shuffle32x4(v442, v442, 0, 2, 4, 6), v_shuffle32x4(v442, v442, 1, 3, 5, 7));
                v444 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v443, v443, 0, 2, 4, 6), v_shuffle32x4(v443, v443, 1, 3, 5, 7)));
                v445 = as_f32(rsqrtss(as_u32(v444)));
                v446 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v444) & as_u32(f32_fma(f32_fma(v445 * v445 * v444, -0.5f, 0.5f), v445, v445) * v444));
                if (!(1.0f > v446)) {
                    v447 = v446 + *(float_u *)&local_138[36];
                    *(float_u *)&local_138[36] = v447;
                    if (v439 != 0) {
                        v448 = 1.0f;
                    } else {
                        v448 = 0.0f;
                    }
                    if (v346 > v448) {
                        v448 = v346 * 0.25f;
                        if (0.15f > v448) {
                            v448 = 0.0f;
                        }
                    }
                    v449 = (uint8_t)v440;
                    v450 = ((struct s_142265d40_118 *)(*(ptr_u *)&local_138[48]));
                    v451 = (struct s_142265d40_119 *)v450->f0x8_64;
                    v451->f0x0_64 = v432;
                    v451->f0x8_32 = (uint32_t)(v432 >> 64);
                    v451->f0xc_f32 = v447;
                    v451->f0x10_32 = v449;
                    v451->f0x14_64 = (uint64_t)v_ashr32x4(v_shl32x4(insert128((uint128_t)(uint8_t)v440, (uint32_t)(uint8_t)v438, 32, 32), 31), 31) & 0x3f8000003f800000;
                    v451->f0x1c_f32 = v448;
                    v450->f0x8_64 = (uint64_t)v451 + 32;
                    v450->f0x10_32 = v450->f0x10_32 + 1;
                    *(uint128_t *)local_258 = v432;
                    if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_258, (uint8_t)v440, (uint8_t)v438) == 0) {
                        *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                        *(uint128_t *)local_138 = v432;
                    }
                    *(uint32_u *)&local_138[40] = v449;
                    v429 = ((struct s_140755c60_0 *)(*(ptr_u *)&local_1b0[8]));
                    *(float_u *)&local_138[32] = v448;
                }
                v452 = *(uint128_t *)local_1d8;
                *(uint128_t *)local_1d8 = *(uint128_t *)local_1e8;
                *(uint128_t *)local_198 = v452;
                v431 = *(uint128_t *)local_1d8;
            }
            v279 = (uint8_t)sub_142a77f10(v429, v430);
            v453 = sub_142a77ec0(v429, v430);
            v454 = *(uint128_t *)local_198;
            v455 = v66->f0x8_f32;
            *(uint128_t *)local_138 = v454;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v431, v454)) & 7) != 0) {
                v456 = v_fsub32x4(v431, v454);
                v457 = v_shuffle32x4(v_fmul32x4(v456, v456), 0, 0, 1, 2, 7);
                v458 = v_fadd32x4(v_shuffle32x4(v457, v457, 0, 2, 4, 6), v_shuffle32x4(v457, v457, 1, 3, 5, 7));
                v459 = v_fadd32x4(v_shuffle32x4(v458, v458, 0, 2, 4, 6), v_shuffle32x4(v458, v458, 1, 3, 5, 7));
                v460 = rsqrtps(v459);
                v461 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v460, v460), v459), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v460, v460), v456);
            } else {
                v461 = u128(0x3f00000000000000, 0x3f0000003f000000);
            }
            v40 = *(uint64_u *)&local_198[24];
            v38 = ((struct s_142265d40_43 *)(*(ptr_u *)&local_198[48]));
            v39 = *(uint8_t *)&local_138[79];
            v301 = (uint8_t)v453;
            v462 = v_shuffle32x4(v_fmul32x4(v461, v461), 0, 0, 1, 2, 7);
            v463 = v_fadd32x4(v_shuffle32x4(v462, v462, 0, 2, 4, 6), v_shuffle32x4(v462, v462, 1, 3, 5, 7));
            v464 = v_fadd32x4(v_shuffle32x4(v463, v463, 0, 2, 4, 6), v_shuffle32x4(v463, v463, 1, 3, 5, 7));
            v465 = as_f32(rsqrtss((uint32_t)v464));
            v466 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v464)), 0, 32) & insert128(v464, as_u32(f32_fma(f32_fma(v465 * v465 * as_f32((uint32_t)v464), -0.5f, 0.5f), v465, v465) * as_f32((uint32_t)v464)), 0, 32)));
            v467 = v466 * v455;
            v295 = v467;
            v296 = f32_fma(v467, 0.5f, *(float_u *)&local_138[36]);
            *(float_u *)&local_138[36] = v296;
            if ((v437 & 1) != 0) {
                v297 = 0x3f800000;
            } else {
                v297 = 0;
            }
            v298 = v_fmul32x4(v461, v_shuffle32x4((uint128_t)as_u32(v455), (uint128_t)as_u32(v455), 0, 0, 0, 0));
            if ((uint8_t)v453 != 0) {
                v299 = 0x3f800000;
                v300 = v_fmuladd32x4(v298, u128(0x3f0000003f000000, 0x3f0000003f000000), v431);
            } else {
                v299 = 0;
                v300 = v_fmuladd32x4(v298, u128(0x3f0000003f000000, 0x3f0000003f000000), v431);
            }
        L_b165:
            v468 = ((struct s_142265d40_61 *)(*(ptr_u *)&local_138[48]));
            if (v279 != 0) {
                v469 = 0x3f800000;
            } else {
                v469 = 0;
            }
            v470 = (struct s_142265d40_62 *)v468->f0x8_64;
            v470->f0x0_64 = v300;
            v470->f0x8_32 = (uint32_t)(v300 >> 64);
            v470->f0xc_f32 = v296;
            v470->f0x10_32 = v301;
            v470->f0x14_32 = v299;
            v470->f0x18_32 = v469;
            v470->f0x1c_32 = v297;
            v471 = v_fadd32x4(v300, v298);
            v468->f0x8_64 = (uint64_t)v470 + 32;
            v468->f0x10_32 = v468->f0x10_32 + 1;
            *(uint128_t *)local_138 = v300;
            v472 = v295 + *(float_u *)&local_138[36];
            *(float_u *)&local_138[36] = v472;
            v473 = (struct s_142265d40_62 *)v468->f0x8_64;
            v473->f0x0_64 = v471;
            v473->f0x8_32 = (uint32_t)(v471 >> 64);
            v473->f0xc_f32 = v472;
            v473->f0x10_32 = v301;
            v473->f0x14_32 = v299;
            v473->f0x18_32 = v469;
            v473->f0x1c_32 = v297;
            v474 = ((struct s_142265d40_62 *)(((char *)((void *)v473)) + 32));
            v17 = *(uint64_u *)&local_258[104];
        } else {
            v475 = *(ptr_u *)&local_1b0[8];
            sub_142a778a0(v475, local_198, 0);
            sub_142a778a0(v475, local_1d8, 1);
            v476 = *(ptr_u *)&local_288[24];
            VCALL(v476, 2)(v476, local_258);
            v477 = *(uint128_t *)local_198;
            v478 = *(uint128_t *)local_1d8;
            v479 = ((struct s_140755c60_0 *)(*(ptr_u *)&local_1b0[8]));
            v480 = v_fsub32x4(v478, v477);
            v481 = v_shuffle32x4(v_fmul32x4(v480, v480), 0, 0, 1, 2, 7);
            v482 = v_shuffle32x4(v_fmul32x4(v480, v_fsub32x4(*(uint128_t *)local_258, v477)), 0, 0, 1, 2, 7);
            v483 = v_fadd32x4(v_shuffle32x4(v481, v481, 0, 2, 4, 6), v_shuffle32x4(v481, v481, 1, 3, 5, 7));
            v484 = v_fadd32x4(v_shuffle32x4(v482, v482, 0, 2, 4, 6), v_shuffle32x4(v482, v482, 1, 3, 5, 7));
            v485 = v_fadd32x4(v_shuffle32x4(v483, v483, 0, 2, 4, 6), v_shuffle32x4(v483, v483, 1, 3, 5, 7));
            v486 = rcpps(v485);
            v487 = v_fmuladd32x4(v480, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v485) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v485, v486, u128(0xbf800000bf800000, 0xbf800000bf800000))), v486, v486), v_fadd32x4(v_shuffle32x4(v484, v484, 0, 2, 4, 6), v_shuffle32x4(v484, v484, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v477);
            v488 = sub_142a77f10(v479, 0);
            v489 = *(uint8_t *)*(uint64_u *)&local_198[32];
            v490 = sub_142a77ec0(v479, 0);
            v491 = ((struct s_142265d40_44 *)(*(ptr_u *)&local_138[48]));
            v492 = v66->f0x8_f32;
            *(uint8_t *)&local_288[32] = v489;
            v491->f0x14_32 = v491->f0x14_32 + v491->f0x10_32;
            v491->f0x10_32 = 0;
            *(uint32_u *)&local_138[36] = 0;
            if (v489 != 0) {
                v493 = 0x3f800000;
            } else {
                v493 = 0;
            }
            v494 = *(uint64_u *)&local_198[56];
            v495 = v_shuffle32x4(v478, v478, 0, 1, 6, 4);
            *(v256_u *)local_138 = v256(0, 0, 0, 0);
            v496 = v_shuffle32x4(v487, v487, 0, 1, 6, 4);
            *(uint32_u *)&local_138[32] = v493;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v496, v495)) & 7) != 0) {
                v497 = v_fsub32x4(v495, v496);
                v498 = v_shuffle32x4(v_fmul32x4(v497, v497), 0, 0, 1, 2, 7);
                v499 = v_fadd32x4(v_shuffle32x4(v498, v498, 0, 2, 4, 6), v_shuffle32x4(v498, v498, 1, 3, 5, 7));
                v500 = v_fadd32x4(v_shuffle32x4(v499, v499, 0, 2, 4, 6), v_shuffle32x4(v499, v499, 1, 3, 5, 7));
                v501 = rsqrtps(v500);
                v502 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v501, v501), v500), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v501, v501), v497);
            } else {
                v502 = u128(0x3f00000000000000, 0x3f0000003f000000);
            }
            v503 = (uint128_t)as_u32(v492 * 0.5f);
            v504 = (uint8_t)v490;
            v505 = v_fmuladd32x4(v_fneg32x4(v502), v_shuffle32x4(v503, v503, 0, 0, 0, 0), v496);
            v506 = (struct s_142265d40_46 *)v491->f0x8_64;
            v506->f0x0_64 = v505;
            v506->f0x8_32 = (uint32_t)(v505 >> 64);
            v506->f0xc_32 = 0;
            v506->f0x10_32 = v504;
            *(uint64_u *)&local_1d8[16] = 0x3f8000003f800000;
            *(uint64_u *)&local_1d8[24] = 0x3f8000003f800000;
            v506->f0x14_64 = (uint64_t)v_ashr32x4(v_shl32x4(insert128((uint128_t)(uint8_t)v490, (uint32_t)(uint8_t)v488, 32, 32), 31), 31) & 0x3f8000003f800000;
            v506->f0x1c_32 = v493;
            v491->f0x8_64 = (uint64_t)v506 + 32;
            v491->f0x10_32 = v491->f0x10_32 + 1;
            v507 = *(uint8_t *)(*(uint64_u *)&local_198[32] + 1);
            *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
            *(uint128_t *)local_138 = v505;
            *(uint32_u *)&local_138[40] = v504;
            if (v507 != 0) {
                v508 = 1.0f;
            } else {
                v508 = 0.0f;
            }
            v509 = sub_142a77ec0(v479, 1);
            v510 = v_fsub32x4(v505, v478);
            v511 = v_shuffle32x4(v_fmul32x4(v510, v510), 0, 0, 1, 2, 7);
            v512 = v_fadd32x4(v_shuffle32x4(v511, v511, 0, 2, 4, 6), v_shuffle32x4(v511, v511, 1, 3, 5, 7));
            v513 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v512, v512, 0, 2, 4, 6), v_shuffle32x4(v512, v512, 1, 3, 5, 7)));
            v514 = as_f32(rsqrtss(as_u32(v513)));
            v515 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v513) & as_u32(f32_fma(f32_fma(v514 * v514 * v513, -0.5f, 0.5f), v514, v514) * v513)) + *(float_u *)&local_138[36];
            *(float_u *)&local_138[36] = v515;
            if (__builtin_expect(!!((uint8_t)v509 != 0), 1)) {
                v516 = 0x3f800000;
            } else {
                v516 = 0;
            }
            v517 = (struct s_142265d40_46 *)v491->f0x8_64;
            v517->f0x0_64 = v478;
            v517->f0x8_32 = (uint32_t)(v478 >> 64);
            v517->f0xc_f32 = v515;
            v518 = (uint8_t)v509;
            v517->f0x10_32 = v518;
            v517->f0x14_32 = v516;
            v517->f0x18_32 = 0;
            v517->f0x1c_f32 = v508;
            v491->f0x8_64 = (uint64_t)v517 + 32;
            v491->f0x10_32 = v491->f0x10_32 + 1;
            *(uint32_u *)&local_138[40] = v518;
            *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
            *(uint128_t *)local_138 = v478;
            *(float_u *)&local_138[32] = v508;
            if (__builtin_expect(!!(v494 == 2), 0)) {
                v519 = v508;
            } else {
                v520 = 2;
                v521 = 0;
                do {
                    v522 = ((struct s_140755c60_0 *)(*(ptr_u *)&local_1b0[8]));
                    sub_142a778a0(v522, local_1e8, v520);
                    v523 = (uint8_t)sub_142a77ec0(v522, v520);
                    v524 = *(uint8_t *)(*(uint64_u *)&local_198[32] + v520);
                    v525 = sub_142a77f10(v522, v520);
                    v526 = *(uint128_t *)local_1e8;
                    v527 = *(float_u *)&local_1e8[8];
                    v528 = v_fsub32x4(*(uint128_t *)local_138, v526);
                    v529 = v_shuffle32x4(v_fmul32x4(v528, v528), 0, 0, 1, 2, 7);
                    v530 = v_fadd32x4(v_shuffle32x4(v529, v529, 0, 2, 4, 6), v_shuffle32x4(v529, v529, 1, 3, 5, 7));
                    v531 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v530, v530, 0, 2, 4, 6), v_shuffle32x4(v530, v530, 1, 3, 5, 7)));
                    v532 = as_f32(rsqrtss(as_u32(v531)));
                    v533 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v531) & as_u32(f32_fma(f32_fma(v532 * v532 * v531, -0.5f, 0.5f), v532, v532) * v531));
                    if (!(1.0f > v533)) {
                        v534 = v533 + *(float_u *)&local_138[36];
                        *(float_u *)&local_138[36] = v534;
                        if (v524 != 0) {
                            v535 = 1.0f;
                        } else {
                            v535 = 0.0f;
                        }
                        if (v508 > v535) {
                            v536 = v508 * 0.25f;
                            if (!(0.15f > v536)) {
                                v535 = v536;
                            } else {
                                v535 = 0.0f;
                            }
                        }
                        v537 = ((struct s_142265d40_48 *)(*(ptr_u *)&local_138[48]));
                        v538 = (struct s_142265d40_49 *)v537->f0x8_64;
                        v539 = *(uint128_u *)&local_1d8[16];
                        v538->f0x0_64 = v526;
                        v538->f0x8_32 = (uint32_t)(v526 >> 64);
                        v538->f0xc_f32 = v534;
                        v538->f0x10_32 = v523;
                        v538->f0x14_64 = (uint64_t)v_ashr32x4(v_shl32x4(insert128((uint128_t)v523, (uint32_t)(uint8_t)v525, 32, 32), 31), 31) & v539;
                        v538->f0x1c_32 = as_u32(v535);
                        v537->f0x8_64 = (uint64_t)v538 + 32;
                        v537->f0x10_32 = v537->f0x10_32 + 1;
                        *(uint128_t *)local_258 = v526;
                        if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_258, v523, (uint8_t)v525) == 0) {
                            *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                            *(uint128_t *)local_138 = v526;
                        }
                        *(uint32_u *)&local_138[40] = v523;
                        *(float_u *)&local_138[32] = v535;
                        v508 = v535;
                    }
                    if (__builtin_expect(!!((uint32_t)v65 != v520), 0)) {
                        v66 = ((struct s_142265d40_37 *)(*(ptr_u *)&local_198[80]));
                    } else {
                        v540 = ((struct s_1400e7bc0_33 *)(*(ptr_u *)&local_198[64]));
                        if (v540->f0x94_32 <= (uint32_t)v521) {
                            v541 = NULL;
                        } else {
                            v541 = (struct s_142265d40_51 *)((uint64_t)(uint32_t)v521 * 80 + v540->f0x98_64);
                        }
                        v542 = v541->f0x4_32;
                        sub_142a778a0(((void *)(*(uint64_u *)&local_1b0[8])), local_258, (uint32_t)(v542 + v65));
                        if (v524 != 0) {
                            v543 = 1.0f;
                        } else {
                            v543 = 0.0f;
                        }
                        v544 = *(float_u *)&local_258[8];
                        if (v523 != 0) {
                            v545 = 0x3f800000;
                        } else {
                            v545 = 0;
                        }
                        if ((uint8_t)v525 != 0) {
                            v546 = 0x3f800000;
                        } else {
                            v546 = 0;
                        }
                        v547 = v544 - v527;
                        v548 = f32_fma(v547, 0.2f, v527);
                        v549 = *(uint128_t *)(((char *)((void *)v541)) + 16);
                        v550 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v548), (uint128_t)as_u32(v548), 0, 0, 0, 0), v549, 4, 5, 2, 3);
                        v551 = *(uint128_t *)local_138;
                        v552 = v_fsub32x4(v551, v550);
                        v553 = v_shuffle32x4(v_fmul32x4(v552, v552), 0, 0, 1, 2, 7);
                        v554 = v_fadd32x4(v_shuffle32x4(v553, v553, 0, 2, 4, 6), v_shuffle32x4(v553, v553, 1, 3, 5, 7));
                        v555 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v554, v554, 0, 2, 4, 6), v_shuffle32x4(v554, v554, 1, 3, 5, 7)));
                        v556 = as_f32(rsqrtss(as_u32(v555)));
                        v557 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v555) & as_u32(f32_fma(f32_fma(v556 * v556 * v555, -0.5f, 0.5f), v556, v556) * v555));
                        if (!(1.0f > v557)) {
                            v558 = v557 + *(float_u *)&local_138[36];
                            *(float_u *)&local_138[36] = v558;
                            if (!(v508 > v543)) {
                                v508 = v543;
                            } else {
                                v559 = v508 * 0.25f;
                                if (!(0.15f > v559)) {
                                    v508 = v559;
                                } else {
                                    v508 = 0.0f;
                                }
                            }
                            v560 = ((struct s_142265d40_52 *)(*(ptr_u *)&local_138[48]));
                            v561 = (struct s_142265d40_53 *)v560->f0x8_64;
                            v561->f0x0_64 = v549;
                            v561->f0x8_f32 = v548;
                            v561->f0xc_f32 = v558;
                            v561->f0x10_32 = v523;
                            v561->f0x14_32 = v545;
                            v561->f0x18_32 = v546;
                            v561->f0x1c_32 = as_u32(v508);
                            v560->f0x8_64 = (uint64_t)v561 + 32;
                            v560->f0x10_32 = v560->f0x10_32 + 1;
                            *(uint128_t *)local_258 = v550;
                            if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_258, v523, (uint8_t)v525) == 0) {
                                *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                                *(uint128_t *)local_138 = v550;
                            } else {
                                v550 = *(uint128_t *)local_138;
                            }
                            *(uint32_u *)&local_138[40] = v523;
                            *(float_u *)&local_138[32] = v508;
                            v551 = v550;
                        }
                        v562 = f32_fma(v547, 0.4f, v527);
                        v563 = *(uint128_t *)(((char *)((void *)v541)) + 32);
                        v564 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v562), (uint128_t)as_u32(v562), 0, 0, 0, 0), v563, 4, 5, 2, 3);
                        v565 = v_fsub32x4(v551, v564);
                        v566 = v_shuffle32x4(v_fmul32x4(v565, v565), 0, 0, 1, 2, 7);
                        v567 = v_fadd32x4(v_shuffle32x4(v566, v566, 0, 2, 4, 6), v_shuffle32x4(v566, v566, 1, 3, 5, 7));
                        v568 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v567, v567, 0, 2, 4, 6), v_shuffle32x4(v567, v567, 1, 3, 5, 7)));
                        v569 = as_f32(rsqrtss(as_u32(v568)));
                        v570 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v568) & as_u32(f32_fma(f32_fma(v569 * v569 * v568, -0.5f, 0.5f), v569, v569) * v568));
                        if (!(1.0f > v570)) {
                            v571 = v570 + *(float_u *)&local_138[36];
                            *(float_u *)&local_138[36] = v571;
                            if (!(v508 > v543)) {
                                v508 = v543;
                            } else {
                                v572 = v508 * 0.25f;
                                if (!(0.15f > v572)) {
                                    v508 = v572;
                                } else {
                                    v508 = 0.0f;
                                }
                            }
                            v573 = ((struct s_142265d40_54 *)(*(ptr_u *)&local_138[48]));
                            v574 = (struct s_142265d40_55 *)v573->f0x8_64;
                            v574->f0x0_64 = v563;
                            v574->f0x8_f32 = v562;
                            v574->f0xc_f32 = v571;
                            v574->f0x10_32 = v523;
                            v574->f0x14_32 = v545;
                            v574->f0x18_32 = v546;
                            v574->f0x1c_32 = as_u32(v508);
                            v573->f0x8_64 = (uint64_t)v574 + 32;
                            v573->f0x10_32 = v573->f0x10_32 + 1;
                            *(uint128_t *)local_258 = v564;
                            if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_258, v523, (uint8_t)v525) == 0) {
                                *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                                *(uint128_t *)local_138 = v564;
                            } else {
                                v564 = *(uint128_t *)local_138;
                            }
                            *(uint32_u *)&local_138[40] = v523;
                            *(float_u *)&local_138[32] = v508;
                            v551 = v564;
                        }
                        v575 = f32_fma(v547, 0.6f, v527);
                        v576 = *(uint128_t *)(((char *)((void *)v541)) + 48);
                        v577 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v575), (uint128_t)as_u32(v575), 0, 0, 0, 0), v576, 4, 5, 2, 3);
                        v578 = v_fsub32x4(v551, v577);
                        v579 = v_shuffle32x4(v_fmul32x4(v578, v578), 0, 0, 1, 2, 7);
                        v580 = v_fadd32x4(v_shuffle32x4(v579, v579, 0, 2, 4, 6), v_shuffle32x4(v579, v579, 1, 3, 5, 7));
                        v581 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v580, v580, 0, 2, 4, 6), v_shuffle32x4(v580, v580, 1, 3, 5, 7)));
                        v582 = as_f32(rsqrtss(as_u32(v581)));
                        v583 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v581) & as_u32(f32_fma(f32_fma(v582 * v582 * v581, -0.5f, 0.5f), v582, v582) * v581));
                        if (!(1.0f > v583)) {
                            v584 = v583 + *(float_u *)&local_138[36];
                            *(float_u *)&local_138[36] = v584;
                            if (!(v508 > v543)) {
                                v508 = v543;
                            } else {
                                v585 = v508 * 0.25f;
                                if (!(0.15f > v585)) {
                                    v508 = v585;
                                } else {
                                    v508 = 0.0f;
                                }
                            }
                            v586 = ((struct s_142265d40_56 *)(*(ptr_u *)&local_138[48]));
                            v587 = (struct s_142265d40_57 *)v586->f0x8_64;
                            v587->f0x0_64 = v576;
                            v587->f0x8_f32 = v575;
                            v587->f0xc_f32 = v584;
                            v587->f0x10_32 = v523;
                            v587->f0x14_32 = v545;
                            v587->f0x18_32 = v546;
                            v587->f0x1c_32 = as_u32(v508);
                            v586->f0x8_64 = (uint64_t)v587 + 32;
                            v586->f0x10_32 = v586->f0x10_32 + 1;
                            *(uint128_t *)local_258 = v577;
                            if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_258, v523, (uint8_t)v525) == 0) {
                                *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                                *(uint128_t *)local_138 = v577;
                            } else {
                                v577 = *(uint128_t *)local_138;
                            }
                            *(uint32_u *)&local_138[40] = v523;
                            *(float_u *)&local_138[32] = v508;
                            v551 = v577;
                        }
                        v588 = f32_fma(v547, 0.8f, v527);
                        v589 = *(uint128_t *)(((char *)((void *)v541)) + 64);
                        v590 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v588), (uint128_t)as_u32(v588), 0, 0, 0, 0), v589, 4, 5, 2, 3);
                        v591 = v_fsub32x4(v551, v590);
                        v592 = v_shuffle32x4(v_fmul32x4(v591, v591), 0, 0, 1, 2, 7);
                        v593 = v_fadd32x4(v_shuffle32x4(v592, v592, 0, 2, 4, 6), v_shuffle32x4(v592, v592, 1, 3, 5, 7));
                        v594 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v593, v593, 0, 2, 4, 6), v_shuffle32x4(v593, v593, 1, 3, 5, 7)));
                        v595 = as_f32(rsqrtss(as_u32(v594)));
                        v596 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v594) & as_u32(f32_fma(f32_fma(v595 * v595 * v594, -0.5f, 0.5f), v595, v595) * v594));
                        if (!(1.0f > v596)) {
                            v597 = v596 + *(float_u *)&local_138[36];
                            *(float_u *)&local_138[36] = v597;
                            if (v508 > v543) {
                                v598 = v508 * 0.25f;
                                if (!(0.15f > v598)) {
                                    v543 = v598;
                                } else {
                                    v543 = 0.0f;
                                }
                            }
                            v599 = ((struct s_142265d40_58 *)(*(ptr_u *)&local_138[48]));
                            v600 = (struct s_142265d40_59 *)v599->f0x8_64;
                            v600->f0x0_64 = v589;
                            v600->f0x8_f32 = v588;
                            v600->f0xc_f32 = v597;
                            v600->f0x10_32 = v523;
                            v600->f0x14_32 = v545;
                            v600->f0x18_32 = v546;
                            v600->f0x1c_32 = as_u32(v543);
                            v599->f0x8_64 = (uint64_t)v600 + 32;
                            v599->f0x10_32 = v599->f0x10_32 + 1;
                            *(uint128_t *)local_258 = v590;
                            if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_258, v523, (uint8_t)v525) == 0) {
                                *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                                *(uint128_t *)local_138 = v590;
                            }
                            *(uint32_u *)&local_138[40] = v523;
                            *(float_u *)&local_138[32] = v543;
                            v508 = v543;
                        }
                        v66 = ((struct s_142265d40_37 *)(*(ptr_u *)&local_198[80]));
                        v601 = ((struct s_1400e7bc0_33 *)(*(ptr_u *)&local_198[64]));
                        v602 = v521 + 1;
                        v520 = (uint32_t)v65 - 1 + v542;
                        if (v602 < (int32_t)v601->f0x94_32) {
                            v603 = v602;
                            v65 = *(uint32_u *)(v601->f0x98_64 + (uint64_t)(uint32_t)v602 * 80);
                            goto continue_b106;
                        }
                        v65 = 0xffffffff;
                    }
                    v603 = v521;
                continue_b106:
                    v604 = v520 + 1;
                    v520 = v604;
                    v521 = v603;
                } while ((int32_t)v520 < *(int32_u *)&local_198[56]);
                v519 = v508;
            }
            if ((*(uint8_t *)&local_198[92] & 1) == 0) {
                v605 = *(uint64_u *)&local_198[56];
                v606 = ((struct s_140755c60_0 *)(*(ptr_u *)&local_1b0[8]));
                v607 = v605 - 1;
                sub_142a778a0(v606, local_1e8, (uint32_t)(v605 - 2));
                v608 = v607;
                sub_142a778a0(v606, local_288, v607);
                sub_14571b8d0(((void *)(*(uint64_u *)&local_1b0[16])), &local_2c8);
                v609 = *(uint128_t *)local_288;
                v610 = local_2c8;
                v16 = ((struct s_142265d40_34 *)(*(ptr_u *)&local_1d8[32]));
                v611 = v_fsub32x4(v610, v609);
                v612 = v_shuffle32x4(v_fmul32x4(v611, v611), 0, 0, 1, 2, 7);
                v613 = v_fadd32x4(v_shuffle32x4(v612, v612, 0, 2, 4, 6), v_shuffle32x4(v612, v612, 1, 3, 5, 7));
                v614 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v613, v613, 0, 2, 4, 6), v_shuffle32x4(v613, v613, 1, 3, 5, 7)));
                if (!(225.0f > v614) || !(v614 > 1.0f) || (*(uint8_t *)(*(uint64_u *)&local_198[48] + 0x17cc8) & 2) == 0) {
                    v615 = *(uint8_t *)(*(uint64_u *)&local_198[32] + v608);
                } else {
                    v616 = sub_142a77f10(v606, v607);
                    v617 = *(uint8_t *)(*(uint64_u *)&local_198[32] + v608);
                    v615 = v617;
                    v618 = sub_142a77ec0(v606, v607);
                    v619 = v_fsub32x4(*(uint128_t *)local_138, v610);
                    v620 = v_shuffle32x4(v_fmul32x4(v619, v619), 0, 0, 1, 2, 7);
                    v621 = v_fadd32x4(v_shuffle32x4(v620, v620, 0, 2, 4, 6), v_shuffle32x4(v620, v620, 1, 3, 5, 7));
                    v622 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v621, v621, 0, 2, 4, 6), v_shuffle32x4(v621, v621, 1, 3, 5, 7)));
                    v623 = as_f32(rsqrtss(as_u32(v622)));
                    v624 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v622) & as_u32(f32_fma(f32_fma(v623 * v623 * v622, -0.5f, 0.5f), v623, v623) * v622));
                    if (!(1.0f > v624)) {
                        v625 = v624 + *(float_u *)&local_138[36];
                        *(float_u *)&local_138[36] = v625;
                        if (v617 != 0) {
                            v626 = 1.0f;
                        } else {
                            v626 = 0.0f;
                        }
                        if (v519 > v626) {
                            v626 = v519 * 0.25f;
                            if (0.15f > v626) {
                                v626 = 0.0f;
                            }
                        }
                        v627 = (uint8_t)v618;
                        v628 = ((struct s_142265d40_79 *)(*(ptr_u *)&local_138[48]));
                        v629 = *(uint128_u *)&local_1d8[16];
                        v630 = (struct s_142265d40_80 *)v628->f0x8_64;
                        v630->f0x0_64 = v610;
                        v630->f0x8_32 = (uint32_t)(v610 >> 64);
                        v630->f0xc_f32 = v625;
                        v630->f0x10_32 = v627;
                        v630->f0x14_64 = (uint64_t)v_ashr32x4(v_shl32x4(insert128((uint128_t)(uint8_t)v618, (uint32_t)(uint8_t)v616, 32, 32), 31), 31) & v629;
                        v630->f0x1c_f32 = v626;
                        v628->f0x8_64 = (uint64_t)v630 + 32;
                        v628->f0x10_32 = v628->f0x10_32 + 1;
                        *(uint128_t *)local_258 = v610;
                        if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_258, (uint8_t)v618, (uint8_t)v616) == 0) {
                            *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                            *(uint128_t *)local_138 = v610;
                        }
                        v606 = ((struct s_140755c60_0 *)(*(ptr_u *)&local_1b0[8]));
                        *(uint32_u *)&local_138[40] = v627;
                        *(float_u *)&local_138[32] = v626;
                    }
                    v631 = *(uint128_t *)local_288;
                    *(uint128_t *)local_288 = local_2c8;
                    *(uint128_t *)local_1e8 = v631;
                    v609 = *(uint128_t *)local_288;
                }
                v632 = sub_142a77f10(v606, v607);
                v633 = sub_142a77ec0(v606, v607);
                v634 = *(uint128_t *)local_1e8;
                v635 = v66->f0x8_f32;
                v35 = *(uint64_u *)&local_198[56];
                *(uint128_t *)local_138 = v634;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v609, v634)) & 7) != 0) {
                    v636 = v_fsub32x4(v609, v634);
                    v637 = v_shuffle32x4(v_fmul32x4(v636, v636), 0, 0, 1, 2, 7);
                    v638 = v_fadd32x4(v_shuffle32x4(v637, v637, 0, 2, 4, 6), v_shuffle32x4(v637, v637, 1, 3, 5, 7));
                    v639 = v_fadd32x4(v_shuffle32x4(v638, v638, 0, 2, 4, 6), v_shuffle32x4(v638, v638, 1, 3, 5, 7));
                    v640 = rsqrtps(v639);
                    v641 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v640, v640), v639), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v640, v640), v636);
                } else {
                    v641 = u128(0x3f00000000000000, 0x3f0000003f000000);
                }
                v40 = *(uint64_u *)&local_198[24];
                v38 = ((struct s_142265d40_43 *)(*(ptr_u *)&local_198[48]));
                v39 = *(uint8_t *)&local_138[79];
                v17 = *(uint64_u *)&local_258[104];
                v642 = v_shuffle32x4(v_fmul32x4(v641, v641), 0, 0, 1, 2, 7);
                v643 = v_fadd32x4(v_shuffle32x4(v642, v642, 0, 2, 4, 6), v_shuffle32x4(v642, v642, 1, 3, 5, 7));
                v644 = v_fadd32x4(v_shuffle32x4(v643, v643, 0, 2, 4, 6), v_shuffle32x4(v643, v643, 1, 3, 5, 7));
                v645 = as_f32(rsqrtss((uint32_t)v644));
                v646 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v644)), 0, 32) & insert128(v644, as_u32(f32_fma(f32_fma(v645 * v645 * as_f32((uint32_t)v644), -0.5f, 0.5f), v645, v645) * as_f32((uint32_t)v644)), 0, 32))) * v635;
                v647 = f32_fma(v646, 0.5f, *(float_u *)&local_138[36]);
                *(float_u *)&local_138[36] = v647;
                if ((v615 & 1) != 0) {
                    v648 = 0x3f800000;
                } else {
                    v648 = 0;
                }
                v649 = v_fmul32x4(v641, v_shuffle32x4((uint128_t)as_u32(v635), (uint128_t)as_u32(v635), 0, 0, 0, 0));
                if ((uint8_t)v633 != 0) {
                    v650 = 0x3f800000;
                } else {
                    v650 = 0;
                }
                v651 = v_fmuladd32x4(v649, u128(0x3f0000003f000000, 0x3f0000003f000000), v609);
                v468 = ((struct s_142265d40_61 *)(*(ptr_u *)&local_138[48]));
                if ((uint8_t)v632 != 0) {
                    v652 = 0x3f800000;
                } else {
                    v652 = 0;
                }
                v653 = (struct s_142265d40_62 *)v468->f0x8_64;
                v653->f0x0_64 = v651;
                v653->f0x8_32 = (uint32_t)(v651 >> 64);
                v653->f0xc_f32 = v647;
                v654 = (uint8_t)v633;
                v653->f0x10_32 = v654;
                v653->f0x14_32 = v650;
                v653->f0x18_32 = v652;
                v653->f0x1c_32 = v648;
                v655 = v_fadd32x4(v651, v649);
                v468->f0x8_64 = (uint64_t)v653 + 32;
                v468->f0x10_32 = v468->f0x10_32 + 1;
                *(uint128_t *)local_138 = v651;
                v656 = v646 + *(float_u *)&local_138[36];
                *(float_u *)&local_138[36] = v656;
                v657 = (struct s_142265d40_62 *)v468->f0x8_64;
                v657->f0x0_64 = v655;
                v657->f0x8_32 = (uint32_t)(v655 >> 64);
                v657->f0xc_f32 = v656;
                v657->f0x10_32 = v654;
                v657->f0x14_32 = v650;
                v657->f0x18_32 = v652;
                v657->f0x1c_32 = v648;
                v474 = ((struct s_142265d40_62 *)(((char *)((void *)v657)) + 32));
                v301 = (uint8_t)v633;
            } else {
                v658 = ((struct s_140755c60_0 *)(*(ptr_u *)&local_1b0[8]));
                v659 = sub_142a77f10(v658, 0);
                v660 = sub_142a77ec0(v658, 0);
                v661 = v66->f0x8_f32;
                sub_142a778a0(v658, &local_368, 0);
                v662 = *(uint128_t *)local_198;
                v663 = local_368;
                v16 = ((struct s_142265d40_34 *)(*(ptr_u *)&local_1d8[32]));
                *(uint128_t *)local_138 = v662;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v663, v662)) & 7) != 0) {
                    v664 = v_fsub32x4(v663, v662);
                    v665 = v_shuffle32x4(v_fmul32x4(v664, v664), 0, 0, 1, 2, 7);
                    v666 = v_fadd32x4(v_shuffle32x4(v665, v665, 0, 2, 4, 6), v_shuffle32x4(v665, v665, 1, 3, 5, 7));
                    v667 = v_fadd32x4(v_shuffle32x4(v666, v666, 0, 2, 4, 6), v_shuffle32x4(v666, v666, 1, 3, 5, 7));
                    v668 = rsqrtps(v667);
                    v669 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v668, v668), v667), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v668, v668), v664);
                } else {
                    v669 = u128(0x3f00000000000000, 0x3f0000003f000000);
                }
                v39 = *(uint8_t *)&local_138[79];
                v670 = *(uint8_t *)&local_288[32];
                v35 = *(uint64_u *)&local_198[56];
                v671 = v_shuffle32x4(v_fmul32x4(v669, v669), 0, 0, 1, 2, 7);
                v672 = v_fadd32x4(v_shuffle32x4(v671, v671, 0, 2, 4, 6), v_shuffle32x4(v671, v671, 1, 3, 5, 7));
                v673 = v_fadd32x4(v_shuffle32x4(v672, v672, 0, 2, 4, 6), v_shuffle32x4(v672, v672, 1, 3, 5, 7));
                v674 = as_f32(rsqrtss((uint32_t)v673));
                v675 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v673)), 0, 32) & insert128(v673, as_u32(f32_fma(f32_fma(v674 * v674 * as_f32((uint32_t)v673), -0.5f, 0.5f), v674, v674) * as_f32((uint32_t)v673)), 0, 32))) * v661;
                v676 = f32_fma(v675, 0.5f, *(float_u *)&local_138[36]);
                *(float_u *)&local_138[36] = v676;
                if (v670 != 0) {
                    v677 = 0x3f800000;
                } else {
                    v677 = 0;
                }
                v678 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v661), (uint128_t)as_u32(v661), 0, 0, 0, 0), v669);
                v40 = *(uint64_u *)&local_198[24];
                v38 = ((struct s_142265d40_43 *)(*(ptr_u *)&local_198[48]));
                if ((uint8_t)v660 != 0) {
                    v679 = 0x3f800000;
                } else {
                    v679 = 0;
                }
                v680 = v_fmuladd32x4(v678, u128(0x3f0000003f000000, 0x3f0000003f000000), v663);
                v468 = ((struct s_142265d40_61 *)(*(ptr_u *)&local_138[48]));
                if ((uint8_t)v659 != 0) {
                    v681 = 0x3f800000;
                } else {
                    v681 = 0;
                }
                v682 = (struct s_142265d40_62 *)v468->f0x8_64;
                v683 = v_fadd32x4(v680, v678);
                v682->f0x0_64 = v680;
                v682->f0x8_32 = (uint32_t)(v680 >> 64);
                v682->f0xc_f32 = v676;
                v684 = (uint8_t)v660;
                v682->f0x10_32 = v684;
                v682->f0x14_32 = v679;
                v682->f0x18_32 = v681;
                v682->f0x1c_32 = v677;
                v468->f0x8_64 = (uint64_t)v682 + 32;
                v468->f0x10_32 = v468->f0x10_32 + 1;
                *(uint128_t *)local_138 = v680;
                v685 = v675 + *(float_u *)&local_138[36];
                *(float_u *)&local_138[36] = v685;
                v686 = (struct s_142265d40_62 *)v468->f0x8_64;
                v686->f0x0_64 = v683;
                v686->f0x8_32 = (uint32_t)(v683 >> 64);
                v686->f0xc_f32 = v685;
                v686->f0x10_32 = v684;
                v686->f0x14_32 = v679;
                v686->f0x18_32 = v681;
                v686->f0x1c_32 = v677;
                v301 = (uint8_t)v660;
                v474 = ((struct s_142265d40_62 *)(((char *)((void *)v686)) + 32));
                v17 = *(uint64_u *)&local_258[104];
            }
        }
        v468->f0x8_64 = (uint64_t)v474;
        v468->f0x10_32 = v468->f0x10_32 + 1;
        *(uint32_u *)&local_138[40] = v301;
        v16->f0xa4_8 = 1;
        v16->f0x70_32 = *(uint32_u *)&local_2b0[16];
        v16->f0x60_32 = 0;
        v16->f0x38_32 = *(uint32_u *)&local_138[36];
        v29 = v66;
    }
    v687 = v38->f0x2f9bc_32;
    v688 = (v687 & 0x20) == 0;
    v689 = v39 | ((v38->f0x17cc8_8 & 2) >> 1);
    if (v689 != 0) {
        sub_144e8abd0(((struct s_140b96f50_2 *)(local_348)));
        return;
    }
    if ((((v687 & 1) == 0) | !(*(float_u *)(*(uint64_u *)local_1b0 + 0x2fa78) > 0.0f)) != 0) {
        sub_144e8abd0(((struct s_140b96f50_2 *)(local_348)));
        return;
    }
    v690 = (void *)(v17 + *(uint64_u *)&local_294[4]);
    if ((((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x477a0000477a0000, 0x477a0000477a0000), *(uint128_u *)(((char *)((void *)v38)) + 64))) & 7) != 0) | (~*(uint8_t *)(((char *)(v690)) + 181) & v688)) != 0) {
        sub_144e8abd0(((struct s_140b96f50_2 *)(local_348)));
        return;
    }
    v691 = *(float_u *)(((char *)(v690)) + 132);
    v692 = *(float_u *)(((char *)(v690)) + 136);
    v693 = *(float_u *)(((char *)(v690)) + 152);
    v16->f0x94_f32 = 1.0f / *(float_u *)(((char *)(v690)) + 140);
    v16->f0x98_32 = *(uint32_u *)(((char *)(v690)) + 144);
    v16->f0xa0_f32 = v693;
    if ((int32_t)v35 < 1) {
        v694 = *(ptr_u *)&g_147c32790;
        VCALL(v694, 2)(v694, local_258, v38, v689);
        sub_14571b8d0(((void *)(*(uint64_u *)&local_1b0[16])), local_198);
        v695 = *(uint128_t *)local_258;
        v696 = *(uint128_t *)local_198;
        v697 = v_fsub32x4(v696, v695);
        v698 = v_fmul32x4(v697, v697);
        v699 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v698, v698, 0, 2, 4, 6), v_shuffle32x4(v698, v698, 1, 3, 5, 7)));
        v700 = as_f32(rsqrtss(as_u32(v699)));
        v701 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v699), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v700 * v700 * v699, -0.5f, 0.5f), v700, v700) * v699), 0, 32)));
        if (!(v701 > v691)) {
            sub_144e8abd0(((struct s_140b96f50_2 *)(local_348)));
            return;
        }
        v702 = ((struct s_142265d40_85 *)(*(ptr_u *)&local_138[48]));
        v703 = (v701 - v691) / v692;
        v704 = f32_min_x86(1.0f, v703);
        v705 = v703 < 0.0f;
        v706 = v29->f0x8_f32;
        v702->f0x14_32 = v702->f0x14_32 + v702->f0x10_32;
        v702->f0x10_32 = 0;
        *(uint32_u *)&local_138[36] = 0;
        if ((v40 & 1) != 0) {
            v707 = 0x3f800000;
        } else {
            v707 = 0;
        }
        v708 = v_shuffle32x4(v696, v696, 0, 1, 6, 4);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        v709 = v_shuffle32x4(v695, v695, 0, 1, 6, 4);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v709, v708)) & 7) == 0) {
            v710 = u128(0x3f00000000000000, 0x3f0000003f000000);
        } else {
            v711 = v_fsub32x4(v708, v709);
            v712 = v_shuffle32x4(v_fmul32x4(v711, v711), 0, 0, 1, 2, 7);
            v713 = v_fadd32x4(v_shuffle32x4(v712, v712, 0, 2, 4, 6), v_shuffle32x4(v712, v712, 1, 3, 5, 7));
            v714 = v_fadd32x4(v_shuffle32x4(v713, v713, 0, 2, 4, 6), v_shuffle32x4(v713, v713, 1, 3, 5, 7));
            v715 = rsqrtps(v714);
            v710 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v715, v715), v714), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v715, v715), v711);
        }
        v716 = (struct s_142265d40_86 *)v702->f0x8_64;
        v717 = (uint128_t)as_u32(v693 * 0.5f * v706);
        v718 = v_fmuladd32x4(v_fneg32x4(v710), v_shuffle32x4(v717, v717, 0, 0, 0, 0), v709);
        v716->f0x0_64 = v718;
        v716->f0x8_32 = (uint32_t)(v718 >> 64);
        v716->f0xc_64 = 0x100000000;
        v716->f0x14_64 = 0x3f800000;
        v716->f0x1c_32 = v707;
        v702->f0x8_64 = (uint64_t)v716 + 32;
        v702->f0x10_32 = v702->f0x10_32 + 1;
        *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
        v719 = v_fsub32x4(v718, v696);
        *(uint128_t *)local_138 = v718;
        v720 = v_shuffle32x4(v_fmul32x4(v719, v719), 0, 0, 1, 2, 7);
        v721 = v_fadd32x4(v_shuffle32x4(v720, v720, 0, 2, 4, 6), v_shuffle32x4(v720, v720, 1, 3, 5, 7));
        v722 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v721, v721, 0, 2, 4, 6), v_shuffle32x4(v721, v721, 1, 3, 5, 7)));
        v723 = as_f32(rsqrtss(as_u32(v722)));
        v724 = as_f32(as_u32(f32_fma(f32_fma(v723 * v723 * v722, -0.5f, 0.5f), v723, v723) * v722) & (uint32_t)-(int32_t)(1.1754944e-38f <= v722)) + *(float_u *)&local_138[36];
        *(float_u *)&local_138[36] = v724;
        v725 = (struct s_142265d40_86 *)v702->f0x8_64;
        v725->f0x0_64 = v696;
        v725->f0x8_32 = (uint32_t)(v696 >> 64);
        v725->f0xc_f32 = v724;
        v725->f0x10_32 = 1;
        v725->f0x14_64 = 0x3f800000;
        v725->f0x1c_32 = v707;
        v702->f0x8_64 = (uint64_t)v725 + 32;
        v702->f0x10_32 = v702->f0x10_32 + 1;
        v726 = *(uint128_t *)local_258;
        *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
        *(uint32_u *)&local_138[32] = v707;
        v727 = v693 * v29->f0x8_f32;
        *(uint128_t *)local_138 = v726;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v726, v696)) & 7) == 0) {
            v728 = u128(0x3f00000000000000, 0x3f0000003f000000);
        } else {
            v729 = v_fsub32x4(v696, v726);
            v730 = v_shuffle32x4(v_fmul32x4(v729, v729), 0, 0, 1, 2, 7);
            v731 = v_fadd32x4(v_shuffle32x4(v730, v730, 0, 2, 4, 6), v_shuffle32x4(v730, v730, 1, 3, 5, 7));
            v732 = v_fadd32x4(v_shuffle32x4(v731, v731, 0, 2, 4, 6), v_shuffle32x4(v731, v731, 1, 3, 5, 7));
            v733 = rsqrtps(v732);
            v728 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v733, v733), v732), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v733, v733), v729);
        }
        v734 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v727), (uint128_t)as_u32(v727), 0, 0, 0, 0), v728);
        v735 = v_fmuladd32x4(v734, u128(0x3f0000003f000000, 0x3f0000003f000000), v696);
        v736 = v_shuffle32x4(v_fmul32x4(v728, v728), 0, 0, 1, 2, 7);
        v737 = v_fadd32x4(v_shuffle32x4(v736, v736, 0, 2, 4, 6), v_shuffle32x4(v736, v736, 1, 3, 5, 7));
        v738 = v_fadd32x4(v_shuffle32x4(v737, v737, 0, 2, 4, 6), v_shuffle32x4(v737, v737, 1, 3, 5, 7));
        v739 = as_f32(rsqrtss((uint32_t)v738));
        v740 = v_fadd32x4(v735, v734);
        v741 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v738)), 0, 32) & insert128(v738, as_u32(f32_fma(f32_fma(v739 * v739 * as_f32((uint32_t)v738), -0.5f, 0.5f), v739, v739) * as_f32((uint32_t)v738)), 0, 32))) * v727;
        v742 = f32_fma(v741, 0.5f, *(float_u *)&local_138[36]);
        *(float_u *)&local_138[36] = v742;
        v743 = (struct s_142265d40_86 *)v702->f0x8_64;
        v743->f0x0_64 = v735;
        v743->f0x8_32 = (uint32_t)(v735 >> 64);
        v743->f0xc_f32 = v742;
        v743->f0x10_32 = 1;
        v743->f0x14_64 = 0x3f800000;
        v743->f0x1c_32 = v707;
        v702->f0x8_64 = (uint64_t)v743 + 32;
        v702->f0x10_32 = v702->f0x10_32 + 1;
        *(uint128_t *)local_138 = v735;
        v744 = v741 + *(float_u *)&local_138[36];
        *(float_u *)&local_138[36] = v744;
        v745 = (struct s_142265d40_86 *)v702->f0x8_64;
        v745->f0x0_64 = v740;
        v745->f0x8_32 = (uint32_t)(v740 >> 64);
        v745->f0xc_f32 = v744;
        v745->f0x10_32 = 1;
        v745->f0x14_64 = 0x3f800000;
        v745->f0x1c_32 = v707;
        v702->f0x8_64 = (uint64_t)v745 + 32;
        v702->f0x10_32 = v702->f0x10_32 + 1;
        *(uint32_u *)&local_138[40] = 1;
        v16->f0xa4_8 = 1;
        v16->f0x74_64 = *(uint64_u *)&local_2b0[16];
        v16->f0x7c_32 = (uint32_t)~(int32_t)-(int32_t)v705 & as_u32(v704);
        v16->f0x80_32 = *(uint32_u *)&local_138[36];
    } else {
        v746 = *(ptr_u *)&local_288[24];
        VCALL(v746, 8)(v746, local_258, v38, v689);
        v747 = *(uint128_t *)&local_258[48];
        v748 = (void *)local_308;
        v749 = *(uint128_t *)(((char *)(v748)) + 0x2fa90);
        v750 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v747, v747, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v751 = v_fmuladd32x4(v_shuffle64x2(v750, v750, 1, 3), 0x4200000042000000, v747);
        v752 = v_fsub32x4(v749, v751);
        v753 = v_fmul32x4(v752, v752);
        if ((int32_t)v35 < 2) {
            v754 = 1;
            v755 = *(ptr_u *)&local_1b0[8];
        } else {
            v755 = *(ptr_u *)&local_1b0[8];
            v756 = v_shuffle32x4(v753, 0, 0, 1, 2, 7);
            v757 = v_fadd32x4(v_shuffle32x4(v756, v756, 0, 2, 4, 6), v_shuffle32x4(v756, v756, 1, 3, 5, 7));
            if (!(56.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v757, v757, 0, 2, 4, 6), v_shuffle32x4(v757, v757, 1, 3, 5, 7))))) {
                v754 = 1;
            } else {
                v758 = *(uint128_t *)&local_258[16];
                v759 = (uint64_t)v749;
                v760 = v_shuffle32x4(v_fmul32x4(v758, v758), 0, 0, 1, 2, 7);
                v761 = v_fadd32x4(v_shuffle32x4(v760, v760, 0, 2, 4, 6), v_shuffle32x4(v760, v760, 1, 3, 5, 7));
                v762 = v_fadd32x4(v_shuffle32x4(v761, v761, 0, 2, 4, 6), v_shuffle32x4(v761, v761, 1, 3, 5, 7));
                v763 = rsqrtps(v762);
                *(uint64_u *)&local_198[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v763, v763), v762), u128(0x3f0000003f000000, 0x3f0000003f000000)), v763, v763), v758);
                *(uint64_u *)&local_198[40] = 0;
                sub_142a778a0(v755, local_198, 1);
                v764 = v_fsub32x4((uint128_t)*(uint64_u *)local_198, v759);
                v765 = v_shuffle32x4(v_fmul32x4(v764, v764), 0, 0, 1, 2, 7);
                v766 = v_fadd32x4(v_shuffle32x4(v765, v765, 0, 2, 4, 6), v_shuffle32x4(v765, v765, 1, 3, 5, 7));
                v767 = v_fadd32x4(v_shuffle32x4(v766, v766, 0, 2, 4, 6), v_shuffle32x4(v766, v766, 1, 3, 5, 7));
                v768 = rsqrtps(v767);
                v769 = v_fcmp_olt32x4(0, v767) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v768, v768), v767), u128(0x3f0000003f000000, 0x3f0000003f000000)), v768, v768), v764);
                v770 = v_fsub32x4((uint128_t)(uint64_t)v751, v759);
                v771 = v_shuffle32x4(v_fmul32x4(v770, v770), 0, 0, 1, 2, 7);
                v772 = v_fadd32x4(v_shuffle32x4(v771, v771, 0, 2, 4, 6), v_shuffle32x4(v771, v771, 1, 3, 5, 7));
                v773 = v_fadd32x4(v_shuffle32x4(v772, v772, 0, 2, 4, 6), v_shuffle32x4(v772, v772, 1, 3, 5, 7));
                v774 = rsqrtps(v773);
                v775 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v773) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v774, v774), v773), u128(0x3f0000003f000000, 0x3f0000003f000000)), v774, v774), v770), v769), 0, 0, 1, 2, 7);
                v776 = v_fadd32x4(v_shuffle32x4(v775, v775, 0, 2, 4, 6), v_shuffle32x4(v775, v775, 1, 3, 5, 7));
                v777 = v_shuffle32x4(v_fmul32x4(v769, *(uint128_u *)&local_198[32]), 0, 0, 1, 2, 7);
                v778 = v_fadd32x4(v_shuffle32x4(v777, v777, 0, 2, 4, 6), v_shuffle32x4(v777, v777, 1, 3, 5, 7));
                v754 = (uint32_t)v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v776, v776, 0, 2, 4, 6), v_shuffle32x4(v776, v776, 1, 3, 5, 7))) | (uint32_t)v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v778, v778, 0, 2, 4, 6), v_shuffle32x4(v778, v778, 1, 3, 5, 7)));
            }
        }
        if ((v754 & 1) != 0) {
            v779 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v753, v753, 0, 2, 4, 6), v_shuffle32x4(v753, v753, 1, 3, 5, 7)));
            v780 = as_f32(rsqrtss(as_u32(v779)));
            v781 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v779) & as_u32(f32_fma(f32_fma(-0.5f, v780 * v780 * v779, 0.5f), v780, v780) * v779));
            if (v781 > v691) {
                *(float_u *)&local_198[32] = v693;
                sub_142a778a0(v755, local_1d8, 0);
                sub_142a778a0(v755, local_198, 1);
                v782 = v_fsub32x4(*(uint128_t *)local_198, *(uint128_u *)local_1d8);
                v783 = v_shuffle32x4(v_fmul32x4(v782, v782), 0, 0, 1, 2, 7);
                v784 = v_fadd32x4(v_shuffle32x4(v783, v783, 0, 2, 4, 6), v_shuffle32x4(v783, v783, 1, 3, 5, 7));
                v785 = v_fadd32x4(v_shuffle32x4(v784, v784, 0, 2, 4, 6), v_shuffle32x4(v784, v784, 1, 3, 5, 7));
                v786 = rsqrtps(v785);
                v787 = v_fcmp_olt32x4(0, v785) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v786, v786), v785), u128(0x3f0000003f000000, 0x3f0000003f000000)), v786, v786), v782);
                v788 = v781 * 0.5f;
                v789 = (uint32_t)~(int32_t)-(int32_t)(v788 < 0.0f) & as_u32(f32_min_x86(10.0f, v788));
                v790 = sub_142a77f10(v755, 0);
                v791 = ((struct s_142265d40_92 *)(*(ptr_u *)&local_138[48]));
                v792 = v_fmuladd32x4(v_fneg32x4(v787), v_shuffle32x4(v789, v789, 0, 0, 0, 0), v749);
                v793 = *(float_u *)(*(uint64_u *)&local_198[80] + 8);
                v791->f0x14_32 = v791->f0x14_32 + v791->f0x10_32;
                v791->f0x10_32 = 0;
                *(uint32_u *)&local_138[36] = 0;
                if ((v40 & 1) == 0) {
                    v794 = 0;
                } else {
                    v794 = 0x3f800000;
                }
                v795 = v_shuffle32x4(v792, v792, 0, 1, 6, 4);
                *(v256_u *)local_138 = v256(0, 0, 0, 0);
                v796 = v_shuffle32x4(v749, v749, 0, 1, 6, 4);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v796, v795)) & 7) != 0) {
                    v797 = v_fsub32x4(v795, v796);
                    v798 = v_shuffle32x4(v_fmul32x4(v797, v797), 0, 0, 1, 2, 7);
                    v799 = v_fadd32x4(v_shuffle32x4(v798, v798, 0, 2, 4, 6), v_shuffle32x4(v798, v798, 1, 3, 5, 7));
                    v800 = v_fadd32x4(v_shuffle32x4(v799, v799, 0, 2, 4, 6), v_shuffle32x4(v799, v799, 1, 3, 5, 7));
                    v801 = rsqrtps(v800);
                    v802 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v801, v801), v800), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v801, v801), v797);
                } else {
                    v802 = u128(0x3f00000000000000, 0x3f0000003f000000);
                }
                v803 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v751, v749));
                v804 = ((struct s_1400044d0_16 *)(*(ptr_u *)&local_198[80]));
                v805 = (uint128_t)as_u32(0.5f * *(float_u *)&local_198[32] * v793);
                v806 = v_fmuladd32x4(v_fneg32x4(v802), v_shuffle32x4(v805, v805, 0, 0, 0, 0), v796);
                if ((uint8_t)v790 != 0) {
                    v807 = 0x3f800000;
                } else {
                    v807 = 0;
                }
                v808 = (struct s_142265d40_96 *)v791->f0x8_64;
                v808->f0x0_64 = v806;
                v808->f0x8_32 = (uint32_t)(v806 >> 64);
                v808->f0xc_64 = 0x100000000;
                v808->f0x14_32 = 0x3f800000;
                v808->f0x18_32 = v807;
                v808->f0x1c_32 = v794;
                v791->f0x8_64 = (uint64_t)v808 + 32;
                v791->f0x10_32 = v791->f0x10_32 + 1;
                *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                v809 = v_fsub32x4(v806, v792);
                *(uint128_t *)local_138 = v806;
                v810 = v_shuffle32x4(v_fmul32x4(v809, v809), 0, 0, 1, 2, 7);
                v811 = v_fadd32x4(v_shuffle32x4(v810, v810, 0, 2, 4, 6), v_shuffle32x4(v810, v810, 1, 3, 5, 7));
                v812 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v811, v811, 0, 2, 4, 6), v_shuffle32x4(v811, v811, 1, 3, 5, 7)));
                v813 = as_f32(rsqrtss(as_u32(v812)));
                v814 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v812) & as_u32(f32_fma(f32_fma(-0.5f, v813 * v813 * v812, 0.5f), v813, v813) * v812)) + *(float_u *)&local_138[36];
                *(float_u *)&local_138[36] = v814;
                v815 = (struct s_142265d40_96 *)v791->f0x8_64;
                v815->f0x0_64 = v792;
                v815->f0x8_32 = (uint32_t)(v792 >> 64);
                v815->f0xc_f32 = v814;
                v815->f0x10_64 = 0x3f80000000000001;
                v815->f0x18_32 = v807;
                v815->f0x1c_32 = v794;
                v791->f0x8_64 = (uint64_t)v815 + 32;
                v791->f0x10_32 = v791->f0x10_32 + 1;
                *(uint32_u *)&local_138[40] = 1;
                *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                v816 = v_fsub32x4(v792, v803);
                *(uint128_t *)local_138 = v792;
                *(uint32_u *)&local_138[32] = v794;
                v817 = v_shuffle32x4(v_fmul32x4(v816, v816), 0, 0, 1, 2, 7);
                v818 = v_fadd32x4(v_shuffle32x4(v817, v817, 0, 2, 4, 6), v_shuffle32x4(v817, v817, 1, 3, 5, 7));
                v819 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v818, v818, 0, 2, 4, 6), v_shuffle32x4(v818, v818, 1, 3, 5, 7)));
                v820 = as_f32(rsqrtss(as_u32(v819)));
                v821 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v819) & as_u32(f32_fma(f32_fma(-0.5f, v820 * v820 * v819, 0.5f), v820, v820) * v819));
                if (!(1.0f > v821)) {
                    v822 = v821 + *(float_u *)&local_138[36];
                    *(float_u *)&local_138[36] = v822;
                    v823 = (struct s_142265d40_96 *)v791->f0x8_64;
                    v823->f0x0_64 = v803;
                    v823->f0x8_32 = (uint32_t)(v803 >> 64);
                    v823->f0xc_f32 = v822;
                    v823->f0x10_64 = 0x3f80000000000001;
                    v823->f0x18_32 = v807;
                    v823->f0x1c_32 = v794;
                    v791->f0x8_64 = (uint64_t)v823 + 32;
                    v791->f0x10_32 = v791->f0x10_32 + 1;
                    *(uint128_t *)local_198 = v803;
                    if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_198, 1, (uint8_t)v790) == 0) {
                        *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                        *(uint128_t *)local_138 = v803;
                        v792 = v803;
                    } else {
                        v792 = *(uint128_t *)local_138;
                    }
                    *(uint32_u *)&local_138[40] = 1;
                    *(uint32_u *)&local_138[32] = v794;
                }
                v824 = v_fsub32x4(v792, v751);
                v693 = *(float_u *)&local_198[32];
                v825 = v_shuffle32x4(v_fmul32x4(v824, v824), 0, 0, 1, 2, 7);
                v826 = v_fadd32x4(v_shuffle32x4(v825, v825, 0, 2, 4, 6), v_shuffle32x4(v825, v825, 1, 3, 5, 7));
                v827 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v826, v826, 0, 2, 4, 6), v_shuffle32x4(v826, v826, 1, 3, 5, 7)));
                v828 = as_f32(rsqrtss(as_u32(v827)));
                v829 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v827) & as_u32(f32_fma(f32_fma(-0.5f, v828 * v828 * v827, 0.5f), v828, v828) * v827));
                if (!(1.0f > v829)) {
                    v830 = v829 + *(float_u *)&local_138[36];
                    *(float_u *)&local_138[36] = v830;
                    v831 = ((struct s_142265d40_120 *)(*(ptr_u *)&local_138[48]));
                    v832 = (struct s_142265d40_121 *)v831->f0x8_64;
                    v832->f0x0_64 = v751;
                    v832->f0x8_32 = (uint32_t)(v751 >> 64);
                    v832->f0xc_f32 = v830;
                    v832->f0x10_64 = 0x3f80000000000001;
                    v832->f0x18_32 = v807;
                    v832->f0x1c_32 = v794;
                    v831->f0x8_64 = (uint64_t)v832 + 32;
                    v831->f0x10_32 = v831->f0x10_32 + 1;
                    *(uint128_t *)local_198 = v751;
                    if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_198, 1, (uint8_t)v790) == 0) {
                        *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                    }
                    *(uint32_u *)&local_138[32] = v794;
                }
                v833 = v693 * v804->f0x8_f32;
                *(uint128_t *)local_138 = v803;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v751, v803)) & 7) != 0) {
                    v834 = v_fsub32x4(v751, v803);
                    v835 = v_shuffle32x4(v_fmul32x4(v834, v834), 0, 0, 1, 2, 7);
                    v836 = v_fadd32x4(v_shuffle32x4(v835, v835, 0, 2, 4, 6), v_shuffle32x4(v835, v835, 1, 3, 5, 7));
                    v837 = v_fadd32x4(v_shuffle32x4(v836, v836, 0, 2, 4, 6), v_shuffle32x4(v836, v836, 1, 3, 5, 7));
                    v838 = rsqrtps(v837);
                    v839 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v838, v838), v837), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v838, v838), v834);
                } else {
                    v839 = u128(0x3f00000000000000, 0x3f0000003f000000);
                }
                v840 = v_fmul32x4(v839, v_shuffle32x4((uint128_t)as_u32(v833), (uint128_t)as_u32(v833), 0, 0, 0, 0));
                v841 = v_shuffle32x4(v_fmul32x4(v839, v839), 0, 0, 1, 2, 7);
                v842 = v_fmuladd32x4(v840, u128(0x3f0000003f000000, 0x3f0000003f000000), v751);
                v843 = v_fadd32x4(v_shuffle32x4(v841, v841, 0, 2, 4, 6), v_shuffle32x4(v841, v841, 1, 3, 5, 7));
                v844 = v_fadd32x4(v842, v840);
                v845 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v843, v843, 0, 2, 4, 6), v_shuffle32x4(v843, v843, 1, 3, 5, 7)));
                v846 = as_f32(rsqrtss(as_u32(v845)));
                v847 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v845) & as_u32(f32_fma(f32_fma(v846 * v846 * v845, -0.5f, 0.5f), v846, v846) * v845)) * v833;
                v848 = f32_fma(v847, 0.5f, *(float_u *)&local_138[36]);
                *(float_u *)&local_138[36] = v848;
                v849 = ((struct s_142265d40_122 *)(*(ptr_u *)&local_138[48]));
                v850 = (struct s_142265d40_123 *)v849->f0x8_64;
                v850->f0x0_64 = v842;
                v850->f0x8_32 = (uint32_t)(v842 >> 64);
                v850->f0xc_f32 = v848;
                v850->f0x10_64 = 0x3f80000000000001;
                v850->f0x18_32 = v807;
                v850->f0x1c_32 = v794;
                v849->f0x8_64 = (uint64_t)v850 + 32;
                v849->f0x10_32 = v849->f0x10_32 + 1;
                *(uint128_t *)local_138 = v842;
                v851 = v847 + *(float_u *)&local_138[36];
                *(float_u *)&local_138[36] = v851;
                v852 = (struct s_142265d40_123 *)v849->f0x8_64;
                v852->f0x0_64 = v844;
                v852->f0x8_32 = (uint32_t)(v844 >> 64);
                v852->f0xc_f32 = v851;
                v852->f0x10_64 = 0x3f80000000000001;
                v852->f0x18_32 = v807;
                v852->f0x1c_32 = v794;
                v849->f0x8_64 = (uint64_t)v852 + 32;
                v849->f0x10_32 = v849->f0x10_32 + 1;
                *(uint32_u *)&local_138[40] = 1;
                v16->f0xa4_8 = 1;
                v16->f0x74_64 = *(uint64_u *)&local_2b0[16];
                v16->f0x80_32 = *(uint32_u *)&local_138[36];
                v16->f0x7c_32 = 0x3f800000;
                v755 = *(ptr_u *)&local_1b0[8];
            }
        }
        v853 = v35 - 1;
        sub_142a778a0(v755, local_1d8, v853);
        sub_14571b8d0(((void *)(*(uint64_u *)&local_1b0[16])), local_1e8);
        v854 = *(uint128_t *)local_1e8;
        v855 = *(uint128_t *)local_1d8;
        v856 = v_fsub32x4(v854, v855);
        v857 = v_fmul32x4(v856, v856);
        v858 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v857, v857, 0, 2, 4, 6), v_shuffle32x4(v857, v857, 1, 3, 5, 7)));
        v859 = as_f32(rsqrtss(as_u32(v858)));
        v860 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v858) & as_u32(f32_fma(f32_fma(-0.5f, v859 * v859 * v858, 0.5f), v859, v859) * v858));
        if (!(v860 > v691)) {
            sub_144e8abd0(((struct s_140b96f50_2 *)(local_348)));
            return;
        }
        v861 = ((uint32_t)v35 > 2 ? (uint32_t)v35 : 2) - 2;
        sub_142a778a0(v755, local_198, v853);
        sub_142a778a0(v755, &local_358, v861);
        v862 = v_fsub32x4(*(uint128_t *)local_198, local_358);
        v863 = v_shuffle32x4(v_fmul32x4(v862, v862), 0, 0, 1, 2, 7);
        v864 = v_fadd32x4(v_shuffle32x4(v863, v863, 0, 2, 4, 6), v_shuffle32x4(v863, v863, 1, 3, 5, 7));
        v865 = v_fadd32x4(v_shuffle32x4(v864, v864, 0, 2, 4, 6), v_shuffle32x4(v864, v864, 1, 3, 5, 7));
        v866 = rsqrtps(v865);
        v867 = v_fcmp_olt32x4(0, v865) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v866, v866), v865), u128(0x3f0000003f000000, 0x3f0000003f000000)), v866, v866), v862);
        v868 = v860 * 0.5f;
        v869 = (uint32_t)~(int32_t)-(int32_t)(v868 < 0.0f) & as_u32(f32_min_x86(10.0f, v868));
        v870 = sub_142a77f10(v755, v853);
        v871 = ((struct s_142265d40_125 *)(*(ptr_u *)&local_138[48]));
        v872 = v_fmuladd32x4(v867, v_shuffle32x4(v869, v869, 0, 0, 0, 0), v855);
        v873 = *(uint64_u *)&local_198[80] + 8;
        v874 = *(float_u *)v873;
        v871->f0x14_32 = v871->f0x14_32 + v871->f0x10_32;
        v871->f0x10_32 = 0;
        *(uint32_u *)&local_138[36] = 0;
        if ((v40 & 1) == 0) {
            v875 = 0;
        } else {
            v875 = 0x3f800000;
        }
        v876 = v_shuffle32x4(v872, v872, 0, 1, 6, 4);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        v877 = v_shuffle32x4(v855, v855, 0, 1, 6, 4);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v877, v876)) & 7) != 0) {
            v878 = v_fsub32x4(v876, v877);
            v879 = v_shuffle32x4(v_fmul32x4(v878, v878), 0, 0, 1, 2, 7);
            v880 = v_fadd32x4(v_shuffle32x4(v879, v879, 0, 2, 4, 6), v_shuffle32x4(v879, v879, 1, 3, 5, 7));
            v881 = v_fadd32x4(v_shuffle32x4(v880, v880, 0, 2, 4, 6), v_shuffle32x4(v880, v880, 1, 3, 5, 7));
            v882 = rsqrtps(v881);
            v883 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v882, v882), v881), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v882, v882), v878);
        } else {
            v883 = u128(0x3f00000000000000, 0x3f0000003f000000);
        }
        v884 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v854, v855));
        v885 = (uint128_t)as_u32(v693 * 0.5f * v874);
        v886 = v_fmuladd32x4(v_fneg32x4(v883), v_shuffle32x4(v885, v885, 0, 0, 0, 0), v877);
        if ((uint8_t)v870 != 0) {
            v887 = 0x3f800000;
        } else {
            v887 = 0;
        }
        v888 = (struct s_142265d40_126 *)v871->f0x8_64;
        v888->f0x0_64 = v886;
        v888->f0x8_32 = (uint32_t)(v886 >> 64);
        v888->f0xc_64 = 0x100000000;
        v888->f0x14_32 = 0x3f800000;
        v888->f0x18_32 = v887;
        v888->f0x1c_32 = v875;
        v871->f0x8_64 = (uint64_t)v888 + 32;
        v871->f0x10_32 = v871->f0x10_32 + 1;
        *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
        v889 = v_fsub32x4(v886, v872);
        *(uint128_t *)local_138 = v886;
        v890 = v_shuffle32x4(v_fmul32x4(v889, v889), 0, 0, 1, 2, 7);
        v891 = v_fadd32x4(v_shuffle32x4(v890, v890, 0, 2, 4, 6), v_shuffle32x4(v890, v890, 1, 3, 5, 7));
        v892 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v891, v891, 0, 2, 4, 6), v_shuffle32x4(v891, v891, 1, 3, 5, 7)));
        v893 = as_f32(rsqrtss(as_u32(v892)));
        v894 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v892) & as_u32(f32_fma(f32_fma(-0.5f, v893 * v893 * v892, 0.5f), v893, v893) * v892)) + *(float_u *)&local_138[36];
        *(float_u *)&local_138[36] = v894;
        v895 = (struct s_142265d40_126 *)v871->f0x8_64;
        v895->f0x0_64 = v872;
        v895->f0x8_32 = (uint32_t)(v872 >> 64);
        v895->f0xc_f32 = v894;
        v895->f0x10_64 = 0x3f80000000000001;
        v895->f0x18_32 = v887;
        v895->f0x1c_32 = v875;
        v871->f0x8_64 = (uint64_t)v895 + 32;
        v871->f0x10_32 = v871->f0x10_32 + 1;
        *(uint32_u *)&local_138[40] = 1;
        *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
        v896 = v_fsub32x4(v872, v884);
        *(uint128_t *)local_138 = v872;
        *(uint32_u *)&local_138[32] = v875;
        v897 = v_shuffle32x4(v_fmul32x4(v896, v896), 0, 0, 1, 2, 7);
        v898 = v_fadd32x4(v_shuffle32x4(v897, v897, 0, 2, 4, 6), v_shuffle32x4(v897, v897, 1, 3, 5, 7));
        v899 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v898, v898, 0, 2, 4, 6), v_shuffle32x4(v898, v898, 1, 3, 5, 7)));
        v900 = as_f32(rsqrtss(as_u32(v899)));
        v901 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v899) & as_u32(f32_fma(f32_fma(-0.5f, v900 * v900 * v899, 0.5f), v900, v900) * v899));
        if (!(1.0f > v901)) {
            v902 = v901 + *(float_u *)&local_138[36];
            *(float_u *)&local_138[36] = v902;
            v903 = (struct s_142265d40_126 *)v871->f0x8_64;
            v903->f0x0_64 = v884;
            v903->f0x8_32 = (uint32_t)(v884 >> 64);
            v903->f0xc_f32 = v902;
            v903->f0x10_64 = 0x3f80000000000001;
            v903->f0x18_32 = v887;
            v903->f0x1c_32 = v875;
            v871->f0x8_64 = (uint64_t)v903 + 32;
            v871->f0x10_32 = v871->f0x10_32 + 1;
            *(uint128_t *)local_198 = v884;
            if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_198, 1, (uint8_t)v870) == 0) {
                *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
                *(uint128_t *)local_138 = v884;
                v872 = v884;
            } else {
                v872 = *(uint128_t *)local_138;
            }
            *(uint32_u *)&local_138[40] = 1;
            *(uint32_u *)&local_138[32] = v875;
        }
        v904 = v_fsub32x4(v872, v854);
        v905 = v_shuffle32x4(v_fmul32x4(v904, v904), 0, 0, 1, 2, 7);
        v906 = v_fadd32x4(v_shuffle32x4(v905, v905, 0, 2, 4, 6), v_shuffle32x4(v905, v905, 1, 3, 5, 7));
        v907 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v906, v906, 0, 2, 4, 6), v_shuffle32x4(v906, v906, 1, 3, 5, 7)));
        v908 = as_f32(rsqrtss(as_u32(v907)));
        v909 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v907) & as_u32(f32_fma(f32_fma(v908 * v908 * v907, -0.5f, 0.5f), v908, v908) * v907));
        if (!(1.0f > v909)) {
            v910 = v909 + *(float_u *)&local_138[36];
            *(float_u *)&local_138[36] = v910;
            v911 = ((struct s_142265d40_127 *)(*(ptr_u *)&local_138[48]));
            v912 = (struct s_142265d40_128 *)v911->f0x8_64;
            v912->f0x0_64 = v854;
            v912->f0x8_32 = (uint32_t)(v854 >> 64);
            v912->f0xc_f32 = v910;
            v912->f0x10_64 = 0x3f80000000000001;
            v912->f0x18_32 = v887;
            v912->f0x1c_32 = v875;
            v911->f0x8_64 = (uint64_t)v912 + 32;
            v911->f0x10_32 = v911->f0x10_32 + 1;
            *(uint128_t *)local_198 = v854;
            if ((uint8_t)sub_14226b9c0(((struct s_14226b9c0_0 *)(local_138)), local_198, 1, (uint8_t)v870) == 0) {
                *(uint128_t *)&local_138[16] = *(uint128_t *)local_138;
            }
            *(uint32_u *)&local_138[32] = v875;
        }
        v913 = v693 * *(float_u *)v873;
        *(uint128_t *)local_138 = v884;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v854, v884)) & 7) != 0) {
            v914 = v_fsub32x4(v854, v884);
            v915 = v_shuffle32x4(v_fmul32x4(v914, v914), 0, 0, 1, 2, 7);
            v916 = v_fadd32x4(v_shuffle32x4(v915, v915, 0, 2, 4, 6), v_shuffle32x4(v915, v915, 1, 3, 5, 7));
            v917 = v_fadd32x4(v_shuffle32x4(v916, v916, 0, 2, 4, 6), v_shuffle32x4(v916, v916, 1, 3, 5, 7));
            v918 = rsqrtps(v917);
            v919 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v918, v918), v917), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v918, v918), v914);
        } else {
            v919 = u128(0x3f00000000000000, 0x3f0000003f000000);
        }
        v920 = v_fmul32x4(v919, v_shuffle32x4((uint128_t)as_u32(v913), (uint128_t)as_u32(v913), 0, 0, 0, 0));
        v921 = v_shuffle32x4(v_fmul32x4(v919, v919), 0, 0, 1, 2, 7);
        v922 = v_fmuladd32x4(v920, u128(0x3f0000003f000000, 0x3f0000003f000000), v854);
        v923 = v_fadd32x4(v_shuffle32x4(v921, v921, 0, 2, 4, 6), v_shuffle32x4(v921, v921, 1, 3, 5, 7));
        v924 = v_fadd32x4(v922, v920);
        v925 = v_fadd32x4(v_shuffle32x4(v923, v923, 0, 2, 4, 6), v_shuffle32x4(v923, v923, 1, 3, 5, 7));
        v926 = as_f32(rsqrtss((uint32_t)v925));
        v927 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v925)), 0, 32) & insert128(v925, as_u32(f32_fma(f32_fma(v926 * v926 * as_f32((uint32_t)v925), -0.5f, 0.5f), v926, v926) * as_f32((uint32_t)v925)), 0, 32))) * v913;
        v928 = f32_fma(v927, 0.5f, *(float_u *)&local_138[36]);
        *(float_u *)&local_138[36] = v928;
        v929 = ((struct s_142265d40_129 *)(*(ptr_u *)&local_138[48]));
        v930 = (struct s_142265d40_130 *)v929->f0x8_64;
        v930->f0x0_64 = v922;
        v930->f0x8_32 = (uint32_t)(v922 >> 64);
        v930->f0xc_f32 = v928;
        v930->f0x10_64 = 0x3f80000000000001;
        v930->f0x18_32 = v887;
        v930->f0x1c_32 = v875;
        v929->f0x8_64 = (uint64_t)v930 + 32;
        v929->f0x10_32 = v929->f0x10_32 + 1;
        *(uint128_t *)local_138 = v922;
        v931 = v927 + *(float_u *)&local_138[36];
        *(float_u *)&local_138[36] = v931;
        v932 = (struct s_142265d40_130 *)v929->f0x8_64;
        v932->f0x0_64 = v924;
        v932->f0x8_32 = (uint32_t)(v924 >> 64);
        v932->f0xc_f32 = v931;
        v932->f0x10_64 = 0x3f80000000000001;
        v932->f0x18_32 = v887;
        v932->f0x1c_32 = v875;
        v929->f0x8_64 = (uint64_t)v932 + 32;
        v929->f0x10_32 = v929->f0x10_32 + 1;
        *(uint32_u *)&local_138[40] = 1;
        v16->f0xa4_8 = 1;
        v16->f0x84_64 = *(uint64_u *)&local_2b0[16];
        v16->f0x90_32 = *(uint32_u *)&local_138[36];
        v16->f0x8c_32 = 0x3f800000;
    }
    sub_144e8abd0(((struct s_140b96f50_2 *)(local_348)));
    return;
}

void class_146196d80::vf4()
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v7, v8, v9;

    v1 = this->f0x18_16;
    v2 = this->f0x28_16;
    if (__builtin_expect(!!(v2 == v1 || this->f0x2a_16 == 0), 1)) {
        v3 = v2;
        v4 = v1;
    } else {
        v5 = this->f0x20_64;
        if (v5 == 0) {
            v3 = v2;
            v4 = v1;
        } else {
            sub_144d9c130(v5);
            v3 = this->f0x28_16;
            v4 = this->f0x18_16;
        }
    }
    if (__builtin_expect(!!(v3 != v4), 0)) {
        this->f0x28_16 = v4;
        this->f0x2a_16 = v4;
        if (v4 == 0) {
            this->f0x20_64 = 0;
            return;
        }
        v6 = sub_14226b970(v4);
        this->f0x20_64 = v6;
        v4 = this->f0x28_16;
    } else {
        v6 = this->f0x20_64;
    }
    if (v4 == 0) {
        return;
    }
    v7 = this->f0x10_64;
    v8 = (uint64_t)v4 * 168;
    v9 = 0;
    for (;;) {
        memcpy(((void *)(v6 + v9)), ((void *)(v7 + v9)), 168);
        v9 = v9 + 168;
        if (v8 == v9) {
            return;
        }
    }
}

void class_146196d80::vf5(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    void *v1, *v14, *v15, *v21, *v22, *v23, *v24;
    uint8_t v2, v5, v6, v8, v16, v26, v83, v84;
    uint64_t v3, v12, v13, v30, v31, v35, v36, v40, v41, v48, v49, v50, v56, v70, v79, v85, v86, v88,
        v89, v91, v92;
    struct s_14226abe0_32 *v4, *v27, *v29, *v33, *v34, *v38, *v39, *v42, *v45, *v47, *v51, *v55, *v57,
        *v58, *v69, *v71, *v72, *v78, *v80, *v81;
    struct s_14226abe0_64 *v7;
    uint16_t v9, v10, v28, v32, v37, v46, v54, v68, v77, v87, v93, v95;
    uint32_t v11, v17, v53, v64, v73, v90, v94;
    float v18, v19, v20, v65, v66, v67, v74, v75, v76;
    struct s_1454793f0_0 *v25;
    struct s_144e6cf90_0 *v43;
    struct s_14226abe0_49 *v44;
    struct s_144dbce00_2 *v52;
    v256_t v59, v60, v61;
    uint128_t v62, v63;
    struct s_14226abe0_61 *v82;
    uint16_t local_136;
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_128[128];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(ptr_u *)&g_147bc7ea8;
    *(uint64_u *)&local_128[112] = a2;
    local_130 = a4;
    *(uint64_u *)&local_128[120] = a3;
    local_98 = *(uint128_u *)(((char *)(v1)) + 120);
    sub_14022bfc0(&local_98, &local_a8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint8_t *)&g_14a9583d8;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    if (v4->f0x1236c_8 != v2) {
        v4->f0x1236c_8 = v2;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123ec_8 != v2) << 19) | (v4->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v5 = a6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_134 = v4->f0x12368_32;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            sub_1455db994();
            v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
            v8 = v7->f0x8_8 == 0;
        } else {
            v8 = 0;
        }
    } else {
        local_134 = v4->f0x12368_32;
        v8 = 0;
    }
    local_136 = v4->f0x1236e_16;
    if (v5 == 0) {
        if (v8 != 0) {
            sub_1455db994();
            v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        }
        v9 = this->f0x54_16;
    } else {
        if (v8 != 0) {
            sub_1455db994();
            v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        }
        v9 = *(uint16_u *)&g_149dd6f42;
    }
    if (v4->f0x12378_16 != v9) {
        v4->f0x12378_16 = v9;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    v10 = this->f0x56_16;
    if (v4->f0x1236e_16 != v10) {
        v4->f0x1236e_16 = v10;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123ee_16 != v10) << 20) | (v4->f0x12520_64 & 0xffffffffffefffff);
    }
    v11 = a5;
    v12 = 0;
    do {
        v13 = (uint32_t)*(int8_t *)(g_145f43800 + v12);
        v14 = (void *)(this->f0x20_64 + v13 * 168);
        *(uint32_u *)(((char *)(v14)) + 88) = v11;
        v15 = ((char *)(v14)) + 166;
        v16 = *(uint8_t *)v15;
        *(uint32_u *)(((char *)(v14)) + 100) = v16;
        *(uint32_u *)(((char *)(v14)) + 60) = *(uint32_u *)(((char *)(v14)) + 156);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v17 = v16;
        } else {
            sub_1455db994();
            v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
            v17 = *(uint8_t *)v15;
        }
        if (v4->f0x12368_32 != v17) {
            v4->f0x12368_32 = v17;
            v4->f0x12520_64 = ((uint32_t)(v4->f0x123e8_32 != v17) << 25) | (v4->f0x12520_64 & 0xfffffffffdffffff);
        }
        v18 = *(float_u *)(((char *)(v14)) + 56);
        v19 = *(float_u *)(((char *)(v14)) + 52);
        v20 = v18 - *(float_u *)(((char *)(v14)) + 48);
        v21 = ((char *)(v14)) + 80;
        *(float_u *)v21 = (v20 + v19) / f32_round_floor(v18 / v19);
        *(float_u *)(((char *)(v14)) + 84) = v20;
        v22 = ((char *)(v14)) + 116;
        v23 = ((char *)(v14)) + 132;
        *(uint64_u *)(((char *)(v14)) + 104) = ~(uint64_t)v_sgt32x4(insert128((uint128_t)*(uint32_u *)v22, *(uint32_u *)v23, 32, 32), 0) & 0x3f8000003f800000;
        v24 = ((char *)(v14)) + 32;
        *(uint128_u *)v24 = local_a8;
        if (*(uint8_t *)(((char *)(v14)) + 164) != 1) goto continue_b104;
        v25 = (struct s_1454793f0_0 *)this->f0x40_64;
        v26 = this->f0x48_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        }
        sub_1454793f0(v25, v4, v26, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v27 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        if (v27->f0x1237d_8 != 5) {
            v27->f0x1237d_8 = 5;
            v27->f0x12520_64 = ((uint32_t)(v27->f0x123fd_8 != 5) << 18) | (v27->f0x12520_64 & 0xfffffffffffbffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v27 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        }
        v28 = this->f0x4c_16;
        if (v28 != 0) {
            v29 = (struct s_14226abe0_32 *)(uint64_t)((uint32_t)v28 >> 2);
            v30 = *(uint64_u *)(*(uint64_u *)&local_128[112] + 40);
            v31 = (uint64_t)v27 + ((uint64_t)v29 << 3) + 64;
            if (*(uint64_u *)v31 != v30) {
                *(uint64_u *)v31 = v30;
                v27->f0x20_64 = v27->f0x20_64 | ((uint64_t)1 << ((uint8_t)v28 & 3));
                sub_144d9dcb0(v27, v28, 0);
                *(uint16_u *)(((char *)((void *)v27)) + ((uint64_t)v29 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v32 = this->f0x4e_16;
        if (v32 != 0) {
            v33 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
            v34 = (struct s_14226abe0_32 *)(uint64_t)((uint32_t)v32 >> 2);
            v35 = *(uint64_u *)(*(uint64_u *)&local_128[120] + 40);
            v36 = (uint64_t)v33 + ((uint64_t)v34 << 3) + 64;
            if (*(uint64_u *)v36 != v35) {
                *(uint64_u *)v36 = v35;
                v33->f0x20_64 = v33->f0x20_64 | ((uint64_t)1 << ((uint8_t)v32 & 3));
                sub_144d9dcb0(v33, v32, 0);
                *(uint16_u *)(((char *)((void *)v33)) + ((uint64_t)v34 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v37 = this->f0x50_16;
        if (v37 != 0) {
            v38 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
            v39 = (struct s_14226abe0_32 *)(uint64_t)((uint32_t)v37 >> 2);
            v40 = *(uint64_u *)(local_130 + 40);
            v41 = (uint64_t)v38 + ((uint64_t)v39 << 3) + 64;
            if (*(uint64_u *)v41 != v40) {
                *(uint64_u *)v41 = v40;
                v38->f0x20_64 = v38->f0x20_64 | ((uint64_t)1 << ((uint8_t)v37 & 3));
                sub_144d9dcb0(v38, v37, 0);
                *(uint16_u *)(((char *)((void *)v38)) + ((uint64_t)v39 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v42 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        if (v42->f0x12320_64 != 0) {
            v42->f0x12320_64 = 0;
            v42->f0x12522_8 = v42->f0x12522_8 | 0x80;
        }
        v43 = ((struct s_140004430_0 *)(*(ptr_u *)(this->f0x30_64 + (v13 << 3))));
        v44 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v43)) + ((uint64_t)(uint32_t)sub_144e6cf90(v43) << 3))));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v44 != NULL) {
            if ((uint16_t)(v44->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v45 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
                v45->f0x121a4_8 = 1;
                *(uint32_u *)local_128 = 0xffffffff;
                *(uint16_u *)&local_128[4] = 0xffff;
                sub_144dbce00(v45, 0, v44, ((struct s_140037f30_1 *)(local_128)), 257);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v46 = this->f0x4a_16;
        if (v46 != 0) {
            v47 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
            v48 = v44->f0x28_64;
            v49 = (uint32_t)v46 >> 2;
            v50 = (uint64_t)v47 + (v49 << 3) + 64;
            if (*(uint64_u *)v50 != v48) {
                *(uint64_u *)v50 = v48;
                v47->f0x20_64 = v47->f0x20_64 | ((uint64_t)1 << ((uint8_t)v46 & 3));
                sub_144d9dcb0(v47, v46, 0);
                *(uint16_u *)(((char *)((void *)v47)) + (v49 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint16_t)(*(uint16_u *)(local_130 + 18) - 1) < *(uint16_u *)&g_14a943ab8) {
            v51 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
            v52 = (struct s_144dbce00_2 *)local_130;
            v51->f0x121a4_8 = 1;
            *(uint32_u *)local_128 = 0xffffffff;
            *(uint16_u *)&local_128[4] = 0xffff;
            sub_144dbce00(v51, 0, v52, ((struct s_140037f30_1 *)(local_128)), 259);
        }
        v53 = *(uint32_u *)(((char *)(v14)) + 112);
        if (v53 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v54 = this->f0x52_16;
            if (v54 != 0) {
                v55 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
                v56 = (uint32_t)v54 >> 2;
                sub_144da8e20(v55, v54, sub_144e3d460(v55, v54, v14, 112));
                *(uint16_u *)(((char *)((void *)v55)) + (v56 << 1) + 0x70c0) = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v57 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
            sub_14517acc0(v57, (uint32_t)(((uint64_t)v53 << 1) - 2), 0);
            if (__builtin_expect(!!((*(uint32_u *)v57->f0x12198_64 & 0xc000000) == 0), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_144e88f60(v57) != 0), 0)) {
                    v58 = (struct s_14226abe0_32 *)v57->f0x12198_64;
                    while ((v58->f0x0_32 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v58, 0, 1);
                    }
                    sub_140056cb0(v57, __noarg, __noarg);
                }
            }
        }
        v59 = *(v256_u *)v14;
        v60 = *(v256_u *)v24;
        v61 = *(v256_u *)(((char *)(v14)) + 64);
        *(v256_u *)&local_128[80] = *(v256_u *)v21;
        *(v256_u *)&local_128[64] = v61;
        *(v256_u *)&local_128[32] = v60;
        *(v256_u *)local_128 = v59;
        *(uint64_u *)&local_128[72] = *(uint64_u *)(((char *)(v14)) + 148);
        v62 = *(uint32_u *)(((char *)(v14)) + 160);
        v63 = v_fmul32x4((uint128_t)*(uint64_u *)&local_128[48], v_shuffle32x4(v62, v62, 0, 0, 0, 0));
        *(uint64_u *)&local_128[48] = v63;
        *(uint32_u *)&local_128[56] = 0;
        v64 = *(uint32_u *)v22;
        if (v64 != 0) {
            *(uint32_u *)&local_128[96] = *(uint32_u *)(((char *)(v14)) + 120);
            *(uint32_u *)&local_128[64] = *(uint32_u *)(((char *)(v14)) + 124);
            *(uint64_u *)&local_128[104] = 0x3f80000000000000;
            v65 = *(float_u *)(((char *)(v14)) + 128);
            v66 = v65 - as_f32((uint32_t)v63);
            v67 = as_f32((uint32_t)v_shuffle32x4(v63, v63, 1, 1, 3, 3));
            *(float_u *)&local_128[80] = (v66 + v67) / f32_round_floor(v65 / v67);
            *(float_u *)&local_128[84] = v66;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v68 = this->f0x52_16;
            if (v68 != 0) {
                v69 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
                v70 = (uint32_t)v68 >> 2;
                sub_144da8e20(v69, v68, sub_144e3d460(v69, v68, local_128, 112));
                *(uint16_u *)(((char *)((void *)v69)) + (v70 << 1) + 0x70c0) = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v71 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
            sub_14517acc0(v71, (uint32_t)(((uint64_t)v64 << 1) - 2), 0);
            if (__builtin_expect(!!((*(uint32_u *)v71->f0x12198_64 & 0xc000000) == 0), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_144e88f60(v71) != 0), 0)) {
                    v72 = (struct s_14226abe0_32 *)v71->f0x12198_64;
                    while ((v72->f0x0_32 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v72, 0, 1);
                    }
                    sub_140056cb0(v71, __noarg, __noarg);
                }
            }
        }
        v73 = *(uint32_u *)v23;
        if (v73 != 0) {
            *(uint32_u *)&local_128[96] = *(uint32_u *)(((char *)(v14)) + 136);
            *(uint32_u *)&local_128[64] = *(uint32_u *)(((char *)(v14)) + 140);
            *(uint64_u *)&local_128[104] = 0x3f80000000000000;
            v74 = *(float_u *)(((char *)(v14)) + 144);
            v75 = *(float_u *)&local_128[52];
            v76 = v74 - *(float_u *)&local_128[48];
            *(float_u *)&local_128[80] = (v76 + v75) / f32_round_floor(v74 / v75);
            *(float_u *)&local_128[84] = v76;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v77 = this->f0x52_16;
            if (v77 != 0) {
                v78 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
                v79 = (uint32_t)v77 >> 2;
                sub_144da8e20(v78, v77, sub_144e3d460(v78, v77, local_128, 112));
                *(uint16_u *)(((char *)((void *)v78)) + (v79 << 1) + 0x70c0) = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v80 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
            sub_14517acc0(v80, (uint32_t)(((uint64_t)v73 << 1) - 2), 0);
            if ((*(uint32_u *)v80->f0x12198_64 & 0xc000000) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_144e88f60(v80) != 0), 0)) {
                    v81 = (struct s_14226abe0_32 *)v80->f0x12198_64;
                    while ((v81->f0x0_32 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v81, 0, 1);
                    }
                    sub_140056cb0(v80, __noarg, __noarg);
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v82 = (struct s_14226abe0_61 *)v4->f0x12748_64;
        if (__builtin_expect(!!(v82 != NULL), 0)) {
            v83 = v82->f0xa_8;
            if ((v83 & 0xf) != 0) {
                if (__builtin_expect(!!((v83 & 1) != 0), 0)) {
                    v84 = v4->f0x12750_8;
                    if (v4->f0x1236c_8 != v84) {
                        v4->f0x1236c_8 = v84;
                        v85 = v4->f0x12520_64;
                        if (__builtin_expect(!!(v4->f0x123ec_8 == v84), 0)) {
                            v86 = v85 & 0xfffffffffff7ffff;
                        } else {
                            v86 = v85 | 0x80000;
                        }
                        v4->f0x12520_64 = v86;
                    }
                }
                if ((v83 & 2) != 0) {
                    v87 = v4->f0x12752_16;
                    if (v4->f0x1236e_16 != v87) {
                        v4->f0x1236e_16 = v87;
                        v88 = v4->f0x12520_64;
                        if (__builtin_expect(!!(v4->f0x123ee_16 == v87), 0)) {
                            v89 = v88 & 0xffffffffffefffff;
                        } else {
                            v89 = v88 | 0x100000;
                        }
                        v4->f0x12520_64 = v89;
                    }
                }
                if (__builtin_expect(!!((v83 & 8) != 0), 1)) {
                    v90 = v4->f0x12758_32;
                    if (v4->f0x12368_32 != v90) {
                        v4->f0x12368_32 = v90;
                        v91 = v4->f0x12520_64;
                        if (__builtin_expect(!!(v4->f0x123e8_32 == v90), 0)) {
                            v92 = v91 & 0xfffffffffdffffff;
                        } else {
                            v92 = v91 | 0x2000000;
                        }
                        v4->f0x12520_64 = v92;
                    }
                }
                if ((v83 & 4) != 0) {
                    v93 = v4->f0x12754_16;
                    if (v4->f0x12378_16 != v93) {
                        v4->f0x12378_16 = v93;
                        v4->f0x12522_8 = v4->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v4->f0x12748_64 = 0;
    continue_b104:
        v12 = v12 + 1;
    } while (v12 != 4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    v94 = local_134;
    if (v4->f0x12368_32 != v94) {
        v4->f0x12368_32 = v94;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123e8_32 != v94) << 25) | (v4->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    v95 = local_136;
    if (v4->f0x1236e_16 != v95) {
        v4->f0x1236e_16 = v95;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123ee_16 != v95) << 20) | (v4->f0x12520_64 & 0xffffffffffefffff);
    }
    return;
}

uint64_t sub_14226b970(uint32_t a1)
{
    void *v1, *v4;
    uint64_t v2, v3;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = (uint64_t)a1 * 168;
        v1 = (void *)sub_144d9c140(4, v2);
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (v4 != NULL) {
                *(v256_u *)(((char *)(v4)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v4 = v256(0, 0, 0, 0);
            }
            v3 = v3 + 168;
        } while (v2 != v3);
    }
    return (uint64_t)v1;
}

int8_t sub_14226b9c0(struct s_14226b9c0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t rdi;
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v46, v48,
        v53, v59, v60, v61;
    void *v2, *v26, *v32, *v34, *v37, *v39, *v41, *v43, *v45;
    float v18, v19, v22, v23, v28, v35, v47, v54, v62, v63;
    struct s_14226b9c0_32 *v24, *v49;
    struct s_14226b9c0_33 *v25, *v30, *v50, *v51, *v52, *v57;
    uint32_t v27, v29, v36, v38, v40, v44, v55;
    uint64_t v31, v33, v42, v56, v58;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint128_t local_98;

    v1 = *(uint128_t *)a1;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = v_fsub32x4(*(uint128_t *)v2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
    v9 = v_fmul32x4(v8, v3);
    v10 = v_fsub32x4(*(uint128_t *)a2, v1);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
    v16 = v_fmul32x4(v15, v10);
    v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v15, as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v13)), 0, 32);
    v18 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)) & as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v6)));
    v19 = (as_f32((uint32_t)v17) + v18) * 0.083333336f;
    v20 = v_shuffle32x4(v_fmul32x4(v16, v9), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32), u128(0x3f68f5c33f68f5c3, 0x3f68f5c33f68f5c3), insert128(0x3db645a0, as_u32(f32_fma(f32_min_x86(1.0f, v19), 0.08899999f, 0.91f)), 0, 32)));
    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)) & 0x7fffffff);
    if (__builtin_expect(!!(!(v22 > v23)), 0)) {
        return v22 > v23;
    }
    v24 = (struct s_14226b9c0_32 *)a1->f0x30_64;
    v25 = (struct s_14226b9c0_33 *)v24->f0x8_64;
    v26 = ((char *)((void *)v25)) - 56;
    v27 = *(uint32_u *)v26;
    v28 = *(float_u *)(((char *)((void *)v25)) - 84);
    v29 = *(uint32_u *)(((char *)((void *)v25)) - 68);
    local_a0 = v27;
    v30 = ((struct s_142265d40_49 *)(((char *)((void *)v25)) - 64));
    v31 = v30->f0x0_64;
    local_a8 = v31;
    v32 = ((char *)((void *)v25)) - 48;
    v33 = *(uint64_u *)v32;
    v34 = ((char *)((void *)v25)) - 52;
    v35 = *(float_u *)v34;
    local_b8 = v33;
    v36 = *(uint32_u *)(((char *)((void *)v25)) - 40);
    local_b0 = v36;
    v37 = ((char *)((void *)v25)) - 24;
    v38 = *(uint32_u *)v37;
    v39 = ((char *)((void *)v25)) - 36;
    v40 = *(uint32_u *)v39;
    local_c0 = v38;
    v41 = ((char *)((void *)v25)) - 32;
    v42 = *(uint64_u *)v41;
    local_c8 = v42;
    v43 = ((char *)((void *)v25)) - 20;
    v44 = *(uint32_u *)v43;
    v45 = ((char *)((void *)v25)) - 16;
    v46 = *(uint128_u *)v45;
    local_98 = v46;
    if (__builtin_expect(!!(v18 > 3.0f), 0)) {
        v24->f0x8_64 = (uint64_t)v30;
        v24->f0x10_32 = v24->f0x10_32 - 2;
        v47 = (-3.0f / v18 + 1.0f) * v18;
        v48 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0)), v9, *(uint128_u *)v2);
        v30->f0x0_64 = v48;
        *(uint32_u *)v26 = (uint32_t)(v48 >> 64);
        *(float_u *)v34 = v28 + v47;
        *(uint32_u *)v32 = a3;
        *(uint64_u *)(((char *)((void *)v25)) - 44) = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((rdi & 0xffffffffffffff00) | (uint8_t)(a3 == 0)), a4, 32, 8), 31), 0x3f80000000000000, 0x3f800000);
        *(uint32_u *)v39 = v29;
        v24->f0x10_32 = v24->f0x10_32 + 1;
        v24->f0x8_64 = (uint64_t)v25;
        *(uint32_u *)v37 = v27;
        *(uint64_u *)v41 = v31;
        *(float_u *)v43 = v35;
        *(uint32_u *)(((char *)((void *)v25)) - 8) = v36;
        *(uint64_u *)v45 = v33;
        *(uint32_u *)(((char *)((void *)v25)) - 4) = v40;
        v49 = (struct s_14226b9c0_32 *)a1->f0x30_64;
        v49->f0x10_32 = v49->f0x10_32 + 1;
        v50 = (struct s_14226b9c0_33 *)v49->f0x8_64;
        v49->f0x8_64 = (uint64_t)v50 + 32;
        v50->f0x8_32 = v38;
        v50->f0x0_64 = v42;
        v50->f0xc_32 = v44;
        *(uint128_u *)(((char *)((void *)v50)) + 16) = v46;
        v24 = (struct s_14226b9c0_32 *)a1->f0x30_64;
        v24->f0x10_32 = v24->f0x10_32 + 1;
        a1->f0x24_32 = v44;
    }
    if (!(as_f32((uint32_t)v17) > 3.0f)) {
        sub_14226be10(a1, v24->f0x10_32 - 3, a3, a4);
    } else {
        v51 = (struct s_14226b9c0_33 *)v24->f0x8_64;
        v52 = ((struct s_142265d40_49 *)(((char *)((void *)v51)) - 32));
        v24->f0x8_64 = (uint64_t)v52;
        v24->f0x10_32 = v24->f0x10_32 - 1;
        v53 = v_fmuladd32x4(v16, u128(0x4040000040400000, 0x4040000040400000), *(uint128_u *)a1);
        v54 = v35 + 3.0f;
        a1->f0x24_f32 = v54;
        v52->f0x0_64 = v53;
        *(uint32_u *)(((char *)((void *)v51)) - 24) = (uint32_t)(v53 >> 64);
        *(float_u *)(((char *)((void *)v51)) - 20) = v54;
        *(uint32_u *)(((char *)((void *)v51)) - 16) = a3;
        *(uint64_u *)(((char *)((void *)v51)) - 12) = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)(((uint64_t)v52 & 0xffffffffffffff00) | (uint8_t)(a3 == 0)), a4, 32, 8), 31), 0x3f80000000000000, 0x3f800000);
        *(uint32_u *)(((char *)((void *)v51)) - 4) = v40;
        v24->f0x8_64 = (uint64_t)v51;
        v55 = v24->f0x10_32;
        v24->f0x10_32 = v55 + 1;
        sub_14226be10(a1, v55 - 2, a3, a4);
        v56 = a1->f0x30_64 + 8;
        v57 = ((struct s_142265d40_49 *)(*(ptr_u *)v56));
        *(ptr_u *)v56 = ((char *)((void *)v57)) + 32;
        v57->f0x8_32 = v38;
        v57->f0x0_64 = v42;
        v57->f0xc_32 = v44;
        *(uint128_u *)(((char *)((void *)v57)) + 16) = v46;
        v58 = a1->f0x30_64 + 16;
        *(uint32_u *)v58 = *(uint32_u *)v58 + 1;
        v59 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
        v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
        v63 = as_f32(rsqrtss(as_u32(v62)));
        a1->f0x24_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v62) & as_u32(f32_fma(f32_fma(v63 * v63 * v62, -0.5f, 0.5f), v63, v63) * v62)) + a1->f0x24_f32;
        *(uint128_t *)a1 = *(uint128_t *)a2;
        *(uint128_t *)v2 = *(uint128_t *)a1;
    }
    return v22 > v23;
}

void sub_14226be10(struct s_14226be10_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint128_t xmm6;
    struct s_14226be10_32 *v1;
    void *v2;
    uint64_t v3, v5, v7, v9, v21, v22, v29, v31, v32, v34, v35, v41, v42, v45, v46, v59, v60, v61, v62,
        v63, v64;
    struct s_14226be10_33 *v4, *v58;
    uint128_t v6, v8, v10, v14, v20, v27, v28, v50, v51, v52, v53;
    float v11, v12, v13, v15, v19, v25, v26, v36, v43, v47, v54, v55, v56;
    int64_t v16;
    int32_t v17, v23, v24, v30, v33, v37, v38, v39, v40, v44, v48, v49, v57;
    int32_t v18;
    uint8_t local_168[44];
    uint8_t local_13c[12];
    uint8_t local_130[56];
    uint8_t local_f8[48];
    uint128_t local_c8;

    local_c8 = xmm6;
    v1 = (struct s_14226be10_32 *)a1->f0x30_64;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = v1->f0x0_64 + ((uint64_t)(v1->f0x14_32 + a2) << 5);
    v4 = (struct s_14226be10_33 *)(v3 + 32);
    v5 = *(uint64_u *)(v3 + 4);
    v6 = *(uint32_u *)v3;
    *(uint128_t *)&local_130[8] = v_shuffle32x4(v_shuffle32x4(insert128(v6, v5, 64, 64), (uint128_t)v5, 0, 2, 5, 7), v6, 0, 1, 2, 4);
    *(uint32_u *)&local_168[32] = *(uint32_u *)(v3 + 28);
    v7 = *(uint64_u *)(v3 + 36);
    v8 = *(uint32_u *)v4;
    *(uint128_t *)&local_130[24] = v_shuffle32x4(v_shuffle32x4(insert128(v8, v7, 64, 64), (uint128_t)v7, 0, 2, 5, 7), v8, 0, 1, 2, 4);
    *(uint32_u *)&local_168[36] = *(uint32_u *)(v3 + 60);
    v9 = *(uint64_u *)(v3 + 68);
    v10 = *(uint32_u *)(v3 + 64);
    *(uint128_t *)&local_130[40] = v_shuffle32x4(v_shuffle32x4(insert128(v10, v9, 64, 64), (uint128_t)v9, 0, 2, 5, 7), v10, 0, 1, 2, 4);
    *(uint32_u *)&local_168[40] = *(uint32_u *)(v3 + 92);
    v11 = a1->f0x24_f32;
    v12 = *(float_u *)(v3 + 12);
    a1->f0x24_f32 = v12;
    v13 = v11 - v12;
    v1->f0x8_64 = (uint64_t)v4;
    v1->f0x10_32 = a2 + 1;
    v15 = v13 * 0.33333334f;
    v14 = *(uint128_t *)&local_130[8];
    *(uint128_t *)a1 = v14;
    v16 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < 0.0f), insert128(0x3eaaaaab, as_u32(f32_fma(-v13, 0.33333334f, -0.0f)), 0, 32), (uint128_t)as_u32(v15))));
    v17 = (uint32_t)v16 < 36 ? (uint32_t)v16 : 36;
    v18 = v17 > 6 ? v17 : 6;
    v19 = 1.0f / (float)v18;
    v20 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)(((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)(a3 == 0)), a4, 32, 8), 31), 0x3f80000000000000, 0x3f800000);
    v21 = 1;
    v22 = 3;
    v23 = 3;
    for (;;) {
        v24 = (uint32_t)v22 - 1;
        v25 = v19 * (float)(int32_t)v21;
        v26 = 1.0f - v25;
        v27 = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0);
        v28 = v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0);
        if ((uint32_t)v22 == 1) {
            v29 = (uint32_t)v22;
            v30 = v23;
        } else {
            v31 = (uint64_t)v24 << 2;
            v32 = 0;
            v33 = v22;
            do {
                v34 = (uint64_t)local_168 + (v32 << 2);
                v35 = (uint64_t)local_168 + v32;
                v29 = v33 + 1;
                v36 = f32_fma(v25, *(float_u *)(v35 + 36), v26 * *(float_u *)(v35 + 32));
                v32 = v32 + 4;
                *(uint128_t *)(local_168 + ((uint64_t)v33 << 4) + 64) = v_fmuladd32x4(v27, *(uint128_u *)(v34 + 80), v_fmul32x4(v28, *(uint128_u *)(v34 + 64)));
                v30 = v23 + 1;
                *(float_u *)(local_168 + ((uint64_t)v23 << 2) + 32) = v36;
                v33 = v29;
                v23 = v30;
            } while (v31 != v32);
        }
        v37 = ~(uint32_t)v22 + (uint32_t)v29;
        if (v37 == 0) {
            v38 = v29;
            v39 = v30;
        } else {
            v40 = v29;
            v41 = v37;
            do {
                v42 = (uint32_t)v22;
                v22 = (uint32_t)v22 + 1;
                v43 = f32_fma(v25, *(float_u *)(local_168 + (v22 << 2) + 32), v26 * *(float_u *)(local_168 + (v42 << 2) + 32));
                v38 = v40 + 1;
                *(uint128_t *)(local_168 + ((uint64_t)v40 << 4) + 64) = v_fmuladd32x4(v27, *(uint128_u *)(local_168 + (v22 << 4) + 64), v_fmul32x4(v28, *(uint128_u *)(local_168 + (v42 << 4) + 64)));
                v39 = v30 + 1;
                *(float_u *)(local_168 + ((uint64_t)v30 << 2) + 32) = v43;
                v40 = v38;
                v30 = v39;
                v41 = v41 - 1;
            } while (v41 != 0);
        }
        v44 = ~(uint32_t)v29 + v38;
        if (v44 == 0) goto continue_b14;
        v45 = v44;
        for (;;) {
            v46 = (uint32_t)v29;
            v29 = (uint32_t)v29 + 1;
            v47 = f32_fma(v25, *(float_u *)(local_168 + (v29 << 2) + 32), v26 * *(float_u *)(local_168 + (v46 << 2) + 32));
            v48 = v38 + 1;
            *(uint128_t *)(local_168 + ((uint64_t)v38 << 4) + 64) = v_fmuladd32x4(v27, *(uint128_u *)(local_168 + (v29 << 4) + 64), v_fmul32x4(v28, *(uint128_u *)(local_168 + (v46 << 4) + 64)));
            v49 = v39 + 1;
            *(float_u *)(local_168 + ((uint64_t)v39 << 2) + 32) = v47;
            if (v45 != 1) {
                v38 = v48;
                v39 = v49;
                v45 = v45 - 1;
            } else {
                v38 = v48;
                v39 = v49;
                break;
            }
        }
    continue_b14:
        v50 = *(uint128_t *)&local_f8[32];
        v51 = v_fsub32x4(v14, v50);
        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
        v55 = as_f32(rsqrtss(as_u32(v54)));
        v56 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v54) & as_u32(f32_fma(f32_fma(-0.5f, v55 * v55 * v54, 0.5f), v55, v55) * v54)) + a1->f0x24_f32;
        a1->f0x24_f32 = v56;
        v58 = (struct s_14226be10_33 *)v1->f0x8_64;
        v57 = *(uint32_u *)&local_13c[8];
        v58->f0x0_64 = v50;
        v58->f0x8_32 = (uint32_t)(v50 >> 64);
        v58->f0xc_f32 = v56;
        v58->f0x10_32 = a3;
        v58->f0x14_64 = v20;
        v58->f0x1c_32 = v57;
        v1->f0x8_64 = (uint64_t)v58 + 32;
        v1->f0x10_32 = v1->f0x10_32 + 1;
        v59 = (uint64_t)local_168 + ((uint64_t)v38 << 4);
        v60 = v59 + 16;
        v61 = v60 < (uint64_t)&local_c8 ? (uint64_t)&local_c8 : v60;
        *(uint128_t *)v2 = *(uint128_t *)a1;
        *(uint128_t *)a1 = v50;
        memmove(local_f8, ((void *)(v61)), v59 + 64 - v61);
        v62 = (uint64_t)local_168 + ((uint64_t)v39 << 2);
        v63 = v62 + 20;
        v64 = v63 < (uint64_t)local_130 ? (uint64_t)local_130 : v63;
        memmove(local_13c, ((void *)(v64)), v62 + 32 - v64);
        if ((uint32_t)v21 != (uint32_t)v18) {
            v21 = (uint32_t)(v21 + 1);
            v22 = v38 - 3;
            v23 = v39 - 3;
            v14 = v50;
        } else {
            break;
        }
    }
    return;
}

void class_146196d80::sub_14226c250()
{
    uint64_t v1, v4, v10, v14;
    uint32_t v2;
    struct s_1415e6800_0 *v3;
    uint16_t v5, v7;
    void *v6, *v8, *v9, *v11, *v12;
    struct s_14226c250_34 *v13;
    v256_t v15;
    uint8_t local_84[24];
    uint8_t local_6c[68];

    if (__builtin_expect(!!(this->f0x3a_16 < 4), 0)) {
        sub_1457efa70(((struct s_140123730_33 *)(((char *)((void *)this)) + 48)), 4, this->f0x38_16);
    }
    if (__builtin_expect(!!(this->f0x1a_16 < 4), 0)) {
        sub_145c98250(((struct s_140145b90_0 *)(((char *)((void *)this)) + 16)), this->f0x18_16);
    }
    if (__builtin_expect(!!(this->f0x2a_16 < 4), 0)) {
        sub_145c98250(((struct s_140145b90_0 *)(((char *)((void *)this)) + 32)), this->f0x28_16);
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176;
    v2 = 4;
    do {
        v3 = (struct s_1415e6800_0 *)sub_144f97130(64);
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v3)) + 32) = v256(0, 0, 0, 0);
        sub_14002fc20(v3);
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v3, 3, 0x282c, 32, 3, 0, 8, 45, 0)   != 0) goto continue_14226c320;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v4 = sub_1400063f0();
            *(uint64_u *)v1 = v4;
        } else {
            v4 = *(uint64_u *)v1;
        }
        if (v4 != -1) {
            __trap("bp");
        }
    continue_14226c320:
        v6 = (void *)this->f0x30_64;
        v5 = this->f0x38_16;
        this->f0x38_16 = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)v5 << 3)) = v3;
        v8 = (void *)this->f0x10_64;
        v7 = this->f0x18_16;
        this->f0x18_16 = v7 + 1;
        v9 = ((char *)(v8)) + (uint64_t)v7 * 168;
        *(v256_u *)(((char *)(v9)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v9 = v256(0, 0, 0, 0);
        *(uint16_u *)(((char *)(v9)) + 164) = 0;
        v11 = (void *)this->f0x20_64;
        v10 = this->f0x28_16;
        this->f0x28_16 = v10 + 1;
        v12 = ((char *)(v11)) + v10 * 168;
        *(v256_u *)(((char *)(v12)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v12 = v256(0, 0, 0, 0);
        *(uint16_u *)(((char *)(v12)) + 164) = 0;
        v2 = v2 - 1;
    } while (v2 != 0);
    v13 = (struct s_14226c250_34 *)sub_141adcc20(((void *)("uiMap")), 0);
    this->f0x40_64 = (uint64_t)v13;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        this->f0x48_8 = (uint8_t)sub_144f28cd0(((void *)(v13->f0xc80_64)), v13->f0xcf8_16, 0xdf8cacdc);
        this->f0x4c_16 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x2018997, 0, 220);
        this->f0x4e_16 = (uint16_t)sub_1408e8930(0x2875c361, 0);
        this->f0x50_16 = (uint16_t)sub_1408e8930(0xaf786778, 0);
        this->f0x52_16 = (uint16_t)sub_1408e8930(0x238aaf37, 3);
        v14 = sub_1408e8930(0x79955179, 0);
        v15 = *(v256_t *)&g_14615a260;
        this->f0x4a_16 = v14;
        *(uint32_u *)local_6c = 0;
        *(v256_u *)&local_6c[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
        *(v256_u *)&local_6c[4] = v15;
        this->f0x54_16 = (uint16_t)sub_141819250(((struct s_1400df830_33 *)(local_6c)));
        *(uint64_u *)&local_84[14] = 0;
        *(uint16_u *)&local_84[22] = 257;
        *(uint64_u *)local_84 = 0x101ffff01010000;
        *(uint16_u *)&local_84[8] = 1539;
        *(uint32_u *)&local_84[10] = *(uint32_u *)&local_84[6];
        this->f0x56_16 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_84)));
        this->sub_145c982e0();
    }
    return;
}

uint64_t sub_14226c500(struct s_14226c500_0 *a1)
{
    return ((uint64_t)(sub_1406ebaa0(*(uint32_u *)a1->f0x0_64, (uint16_t)*(uint32_u *)a1->f0x8_64, *(uint8_t *)a1->f0x10_64, ((struct s_14006dc20_1 *)(*(uint64_u *)a1->f0x18_64)), *(uint32_u *)a1->f0x20_64, *(uint8_t *)a1->f0x28_64, *(uint8_t *)a1->f0x30_64, *(uint8_t *)a1->f0x38_64, 0)));
}

uint128_t sub_14226c570(void *a1, void *a2)
{
    uint128_t xmm0;
    v256_t v1;

    if (a1 != NULL) {
        v1 = *(v256_u *)a2;
        *(v256_u *)(((char *)(a1)) + 32) = *(v256_u *)(((char *)(a2)) + 32);
        *(v256_u *)a1 = v1;
        xmm0 = trunc128_256(v1);
    }
    return xmm0;
}

uint64_t sub_14226c590(struct s_14226c590_0 *a1)
{
    return ((uint64_t)(sub_140ad0ad0(*(uint32_u *)a1->f0x0_64, (uint16_t)*(uint32_u *)a1->f0x8_64, *(uint8_t *)a1->f0x10_64, ((struct s_14006dc20_1 *)(*(uint64_u *)a1->f0x18_64)), *(uint32_u *)a1->f0x20_64, *(uint8_t *)a1->f0x28_64, *(uint8_t *)a1->f0x30_64, *(uint8_t *)a1->f0x38_64, 0)));
}

void sub_14226c600(struct s_14226c600_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4, *v8;
    struct s_14226c600_32 *v9;
    uint128_t v10, v11;

    if (__builtin_expect(!!(a1->f0x2c_8 != 0), 0)) {
        return;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a2 % *(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_14abcc538;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a2) break;
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 4);
    if (v6 == -1) {
        return;
    }
    v7 = v6 & 0x3fffff;
    if (v7 != 0x3fffff) {
        v8 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v7);
        if (v8 != NULL) {
            v9 = ((struct s_14226c600_32 *)(*(ptr_u *)v8));
            a1->f0x0_64 = (uint64_t)v9;
            if (v9 != NULL) {
                v10 = v_fsub32x4((uint128_t)v9->f0x10_64, (uint128_t)v9->f0x4_64);
                v11 = v_sitof32x4(v_zext16to32x4(v9->f0x0_64));
                *(uint128_u *)(((char *)((void *)a1)) + 8) = v_fdiv32x4(insert128(v10, (uint64_t)v11, 64, 64), insert128(v11, (uint64_t)v10, 64, 64));
                sub_140a13ce0(((struct s_1401013c0_1 *)(a1)), v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3), v9->f0x18_f32 - v9->f0xc_f32);
                sub_14226c700(a1, *(uint8_t *)(a1->f0x0_64 + 28));
                a1->f0x2c_8 = 1;
            }
        }
    }
    return;
}

void sub_14226c700(struct s_14226c700_0 *a1, uint8_t a2)
{
    a1->f0x24_8 = a2;
    a1->f0x28_32 = (uint32_t)sub_14226c730(*(uint32_u *)(a1->f0x0_64 + 12), a1->f0x20_32, a2);
    return;
}

float sub_14226c730(float a1, float a2, uint8_t a3)
{
    return f32_fma(a2, (float)(int32_t)(uint32_t)a3 * 0.003921569f, a1);
}

float sub_14226c750(struct s_14226c750_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        return 0.0f;
    }
    return as_f32(a1->f0xc_32);
}

float sub_14226c760(struct s_14226c760_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        return 0.0f;
    }
    return as_f32(a1->f0x18_32);
}

void sub_14226c770(struct s_14226c770_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_14226c770_32 *v1;
    uint64_t v2;

    v1 = (struct s_14226c770_32 *)a1->f0x0_64;
    v2 = sub_14226c7b0(((struct s_14226c7b0_0 *)(v1)), (a2 & 0xffffffffffffff00) | a1->f0x24_8, (uint32_t)a2, a3);
    sub_14226c730(v1->f0xc_32, a1->f0x20_32, (uint8_t)v2); return;
}

int32_t sub_14226c7b0(struct s_14226c7b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2, v4;
    int32_t v3;

    v1 = a2;
    if (a1->f0x2_16 > a4) {
        v2 = a1->f0x20_64 + ((uint64_t)a4 << 3);
        v3 = *(uint16_u *)v2;
        if (v3 <= (int32_t)a3 && *(uint16_u *)(v2 + 2) + (uint32_t)v3 > a3) {
            v4 = a1->f0x30_64;
            v1 = (v4 & 0xffffffffffffff00) | *(uint8_t *)(v4 + (a3 + *(uint32_u *)(v2 + 4)));
        }
    }
    return v1;
}

float sub_14226c7f0(struct s_14226c7f0_0 *a1, float a2, float a3)
{
    uint32_t v1, v4, v5, v6, v7;
    float v2, v3, v8, v13;
    uint128_t v9, v10, v11, v12;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;

    v1 = a1->f0x28_32;
    if (a1->f0x2c_8 == 1) {
        if ((uint8_t)sub_14226c950(((struct s_14226c950_0 *)(a1)), &local_8c, &local_94, &local_90, ((uint64_t)(&local_98)), f32_fma(-0.5f, a1->f0x8_f32, a2), f32_fma(-0.5f, a1->f0xc_f32, a3)) != 0) {
            v2 = as_f32(local_98);
            v3 = as_f32(local_94);
            v5 = local_90;
            v4 = local_8c;
            v7 = v5 + 1;
            v6 = v4 + 1;
            v8 = 1.0f - v2;
            ((void (*)(FD_ANYARGS))sub_14226c770)(a1, v4, v5,   &v9);
            ((void (*)(FD_ANYARGS))sub_14226c770)(a1, v4, v7,   &v10);
            ((void (*)(FD_ANYARGS))sub_14226c770)(a1, v6, v5,   &v11);
            ((void (*)(FD_ANYARGS))sub_14226c770)(a1, v6, v7,   &v12);
            v13 = f32_fma(v2, as_f32((uint32_t)v10), v8 * as_f32((uint32_t)v9));
            v1 = as_u32(f32_fma(v3, f32_fma(v2, as_f32((uint32_t)v12), -f32_fma(-v8, as_f32((uint32_t)v11), v13)), v13));
        }
    }
    return as_f32(v1);
}

int8_t sub_14226c950(struct s_14226c950_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    void *v1;
    struct s_14226c950_32 *v2;
    float v3, v4, v5;
    uint32_t v6, v7;

    v1 = (void *)a5;
    v2 = (struct s_14226c950_32 *)a1->f0x0_64;
    v3 = (as_f32(a6) - v2->f0x4_f32) * a1->f0x10_f32;
    v4 = (as_f32(a7) - v2->f0x8_f32) * a1->f0x14_f32;
    v5 = f32_round_floor(v4);
    *(uint32_u *)a2 = f32_to_i32_trunc(f32_round_floor(v3));
    v6 = f32_to_i32_trunc(v5);
    *(uint32_u *)a4 = v6;
    v7 = *(uint32_u *)a2;
    *(float_u *)a3 = v3 - (float)(int32_t)v7;
    *(float_u *)v1 = v4 - v5;
    if (v7 >= v2->f0x0_16) {
        return 0;
    }
    return v6 < v2->f0x2_16;
}

void sub_14226c9c0(uint32_t a1, void *a2, uint32_t a3, struct s_14226c9c0_3 *a4)
{
    uint32_t v1, v4, v6, v10, v11;
    uint64_t v2, v8, v9, v12;
    void *v3, *v5, *v7, *v13;

    v1 = (uint32_t)sub_145741b00(a1, a2, a3);
    if (v1 == -1) {
        return;
    }
    a4->f0x4_32 = 0;
    v2 = (uint64_t)a2 + (uint64_t)(v1 >> 4) * 400 + (uint64_t)(v1 & 0xf) * 24;
    v3 = (void *)(v2 + 28);
    v4 = *(uint32_u *)v3;
    if (a4->f0x0_32 < v4) {
        sub_1419e9dd0(a4, v4);
    }
    sub_144ec8b40();
    v5 = (void *)sub_140c1a840();
    v6 = *(uint32_u *)v3;
    if (v6 == 0) {
        return;
    }
    v7 = *(ptr_u *)(v2 + 32);
    v8 = (uint64_t)v6 << 2;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(((char *)(v7)) + v9);
        if ((uint8_t)sub_142a58980(v5, v10) == 0) goto continue_b9;
        v11 = a4->f0x4_32;
        if (v11 != a4->f0x0_32) {
            v12 = v11;
        } else {
            sub_1419e9dd0(a4, (v11 < 2 ? 1 : v11 >> 1) + v11);
            v12 = a4->f0x4_32;
        }
        v13 = (void *)a4->f0x8_64;
        a4->f0x4_32 = v12 + 1;
        *(uint32_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 2)) = v10;
    continue_b9:
        v9 = v9 + 4;
    } while (v8 != v9);
    return;
}

void sub_14226ca90(struct s_14226ca90_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 1), 0)) {
        a1->f0x30_8 = 1;
        sub_1457415f0(((struct s_1416c3380_0 *)(a1))); return;
    }
    return;
}

struct s_14226cc60_0 *sub_14226caa0(struct s_14226cc60_0 *a1, uint32_t a2)
{
    sub_14226cc60(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}

uint128_t sub_14226cad0(uint128_t a1, uint64_t a2, void *a3)
{
    if (a3 != NULL) {
        *(uint128_u *)a3 = 0;
        *(v256_u *)(((char *)(a3)) + 24) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

int8_t sub_14226caf0(struct s_14226caf0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;

    v1 = a5;
    sub_14226cc10(__noarg, a2, a3, a4);
    if (__builtin_expect(!!((uint8_t)sub_145852eb0(a1->f0xc_32) != 0), 0)) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint32_t)sub_145a90440(a1->f0x8_32, v2, v1);
        if (v3 != -1) {
            v4 = ((v3 & 0xf) << 6) + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 1040);
            *(uint64_u *)a2 = *(uint64_u *)(v4 + 24);
            *(uint64_u *)a3 = *(uint64_u *)(v4 + 32);
            *(uint64_u *)a4 = *(uint64_u *)(v4 + 48);
            if (v1 == 0xd90a8d1) {
                *(uint64_u *)a3 = *(uint64_u *)&g_149188c58;
            }
        }
    }
    return *(uint64_u *)a2 != 0;
}

int8_t sub_14226cb90(struct s_14226cb90_0 *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (__builtin_expect(!!((uint8_t)sub_145852eb0(a1->f0xc_32) != 0), 0)) {
        v1 = (void *)a1->f0x10_64;
        v2 = (uint32_t)sub_145a90440(a1->f0x8_32, v1, a4);
        if (v2 != -1) {
            v3 = ((v2 & 0xf) << 6) + ((uint64_t)v1 + (uint64_t)(v2 >> 4) * 1040);
            *(uint64_u *)a2 = *(uint64_u *)(v3 + 64);
            *(uint64_u *)a3 = *(uint64_u *)(v3 + 72);
        }
    }
    return (*(uint64_u *)a3 != 0) & (*(uint64_u *)a2 != 0);
}

int32_t sub_14226cc10(uint64_t a1, void *a2, void *a3, void *a4)
{
    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    *(uint64_u *)a4 = 0;
    return 0;
}

int8_t sub_14226cc20(uint64_t a1, uint32_t a2)
{
    return a2 == 0xd90a8d1;
}

uint64_t sub_14226cc30(void *a1)
{
    return sub_145b94330(((struct s_140003fc0_0 *)(((char *)(a1)) + 8)), ((struct class_14655b9b0 *)(sub_14504c1b0())));
}

void sub_14226cc60(struct s_14226cc60_0 *a1)
{
    uint64_t v1;
    uint64_t local_18;

    sub_14226ccb0(a1);
    sub_14226ccc0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)));
    v1 = a1->f0x10_64;
    sub_144fc9930(&local_18, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_18);
    a1->f0x10_64 = 0;
    return;
}

void sub_14226ccb0(struct s_14226cdf0_0 *a1)
{
    sub_14226cdf0(a1); return;
}

void sub_14226ccc0(struct s_14226ccc0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_18;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1040;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 1040;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_18, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_18);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_14226cdf0(struct s_14226cdf0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8;
    void *v2, *v7;
    uint64_t v6, v10;
    bool v9;

    v1 = a1->f0x8_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x10_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1040 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 1040 + ((v4 & 0xf) << 6);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 1040) {
        sub_14226ccc0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8))); return;
    }
    v7 = ((char *)(v2)) + (v6 + 16);
    do {
        sub_14226cf10(((struct s_14226cf10_0 *)(((char *)(v7)) + 8)));
        if (v4 == v3) {
            v8 = v3;
            goto continue_b16;
        }
        v8 = v4 + 1;
        for (;;) {
            v9 = v8 == v3;
            if (v8 >= v3) {
                if (v9) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v8 >> 4) * 1040 + (v8 & 0xf)))) goto continue_b16;
            v8 = v8 + 1;
        }
        v8 = v3;
    continue_b16:
        v10 = ((v8 & 0xf) << 6) + ((uint64_t)(v8 >> 4) * 1040 + (uint64_t)v2);
        v7 = (void *)(v10 + 16);
        v4 = v8;
    } while (v10 != (uint64_t)(a1->f0x8_32 & 0xfffffff) * 1040 + a1->f0x10_64);
    sub_14226ccc0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8))); return;
}

void sub_14226cf10(struct s_14226cf10_0 *a1)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;
    struct class_146197d60 *v3;
    struct class_146197d60 *v4;
    struct class_146197d60 *v5;
    struct class_146197d60 *v6;

    v1 = (struct class_146197d60 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_14529c130(v1);
        a1->f0x0_64 = 0;
    }
    v2 = (struct class_146197d60 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_14529c130(v2);
        a1->f0x8_64 = 0;
    }
    v3 = (struct class_146197d60 *)a1->f0x20_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1456c2e70(v3);
        a1->f0x20_64 = 0;
    }
    v4 = (struct class_146197d60 *)a1->f0x18_64;
    if (v4 != NULL) {
        sub_14529c130(v4);
        a1->f0x18_64 = 0;
    }
    v5 = (struct class_146197d60 *)a1->f0x28_64;
    if (v5 != NULL) {
        sub_14529c130(v5);
        a1->f0x28_64 = 0;
    }
    v6 = (struct class_146197d60 *)a1->f0x30_64;
    if (v6 != NULL) {
        sub_14529c130(v6);
        a1->f0x30_64 = 0;
    }
    return;
}

uint128_t sub_14226cfb0(uint128_t a1, void *a2)
{
    struct s_14226cfb0_32 *v1;
    struct s_14226cfb0_33 *v2;
    struct s_142a7dd10_0 *v3;
    uint128_t v4;
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;

    v1 = ((struct s_14226cfb0_32 *)(*(ptr_u *)a2));
    if (v1 != NULL) {
        v2 = (struct s_14226cfb0_33 *)v1->f0x1ac38_64;
        v3 = ((struct s_1404fbb70_58 *)(*(ptr_u *)(v2->f0x199c0_64 + 32)));
        local_38 = *(uint128_t *)(((char *)((void *)v2)) + 0x199d0);
        sub_142a7ec30(v3, &local_38, &local_40, &local_48);
        v4 = v_fdiv32x4((uint128_t)v1->f0x19a4c_64, v_fsub32x4((uint128_t)local_48, (uint128_t)local_40));
        a1 = insert128(a1, as_u32(f32_max_x86(as_f32((uint32_t)a1), f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3))))), 0, 32);
    }
    return a1;
}

int8_t class_1462f3210__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14226d080(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146197490__vf0(((uint64_t)((struct class_146197490 *)__noarg)), &local_18);
    }
    return v2;
}

void sub_14226d080(void *a1)
{
    *(uint32_u *)a1 = 0x722a2362;
    return;
}

void *class_1462f3210__vf1(uint64_t a1, void *a2)
{
    sub_14226d080(a2);
    return a2;
}

void *sub_14226d0b0(uint64_t a1, void *a2)
{
    class_146197490__vf1(((uint64_t)((struct class_146197490 *)__noarg)), a2);
    return a2;
}

int8_t class_1462f3210::vf10(void *a2)
{
    return sub_14226d0e0(this->f0x8_16, a2);
}

int8_t sub_14226d0e0(uint64_t a1, void *a2)
{
    bool v1;

    v1 = (uint16_t)a1 != 360;
    if (!v1) {
        a1 = *(uint16_u *)a2;
    }
    *(uint16_u *)a2 = a1;
    return v1;
}

int8_t class_1462f3210::vf17(void *a2, void *a3)
{
    void *v1;
    struct s_143806410_0 *v2;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    if (this->f0x30_8 == 1) {
        v1 = *(ptr_u *)&g_14ab56e38;
        v2 = (struct s_143806410_0 *)this->f0x20_64;
        local_48 = 0;
        local_68 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_68, local_58);
        sub_143806410(v2, local_58, 0.0, ((struct s_140005a50_0 *)(&local_48)));
        *(uint128_t *)(((char *)((void *)this)) + 16) = local_48;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 16);
    return sub_14226d0e0(this->f0x8_16, a3);
}

int8_t class_146197250__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_140f3d340(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146197490__vf0(((uint64_t)((struct class_146197490 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_146197250__vf1(uint64_t a1, void *a2)
{
    sub_140f3d340(a2);
    return a2;
}

void *class_146197250::vf8(void *a2)
{
    struct s_14226d1f0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    *(uint32_u *)a2 = 0;
    v1 = (struct s_14226d1f0_32 *)this->vf23();
    if (v1 == NULL) {
        return a2;
    }
    v2 = this->f0x4a_8;
    if (__builtin_expect(!!(v2 == 2), 1)) {
        if ((this->f0x4b_8 & 2) != 0) {
            if (sub_144dd7510(v1->f0x9c_32) != 0) {
                v3 = 0x64af7262;
                *(uint32_u *)a2 = v3;
                return a2;
            }
        }
        if (this->f0x44_32 != 0) {
            return a2;
        }
        if ((uint8_t)sub_142264170(v1->f0x9c_32) == 0) {
            return a2;
        }
        v3 = 0x85c06f3f;
    } else {
        if (v2 != 1 || this->f0x44_32 != 0) {
            return a2;
        }
        if (v1->f0x20_64 == 0) {
            return a2;
        }
        v3 = 0x64af7262;
    }
    *(uint32_u *)a2 = v3;
    return a2;
}
