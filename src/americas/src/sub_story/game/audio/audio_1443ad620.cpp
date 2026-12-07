#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ad620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005980.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000eda0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003b650.h"
#include "americas/src/sub_story/game/audio/audio_140048390.h"
#include "americas/src/sub_story/game/audio/audio_140078120.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/scene/scene_1400fc120.h"
#include "americas/src/sub_story/game/scene/scene_1400fc1b0.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/audio/audio_14016bda0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/audio/audio_140225110.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4f50.h"
#include "americas/src/sub_story/game/audio/audio_1403e1500.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8da0.h"
#include "americas/src/sub_story/game/audio/audio_14081caa0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/audio/audio_141165f80.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/audio/audio_141712580.h"
#include "americas/src/sub_story/game/audio/audio_141903260.h"
#include "americas/src/sub_story/game/network/network_141a4d1e0.h"
#include "americas/src/sub_story/game/system/system_141ad0ef0.h"
#include "americas/src/sub_story/game/system/system_141ad0fd0.h"
#include "americas/src/sub_story/game/system/system_141b0bc20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcdd00.h"
#include "americas/src/sub_story/game/audio/audio_141cf0cb0.h"
#include "americas/src/sub_story/game/audio/audio_141cf0d60.h"
#include "americas/src/sub_story/game/system/system_141cff1c0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/audio/audio_141d0c410.h"
#include "americas/src/sub_story/game/system/system_141d14170.h"
#include "americas/src/sub_story/game/system/system_141d6bda0.h"
#include "americas/src/sub_story/game/audio/audio_141da8740.h"
#include "americas/src/sub_story/game/physics/physics_141e09fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e74010.h"
#include "americas/src/sub_story/game/audio/audio_141e74390.h"
#include "americas/src/sub_story/game/audio/audio_141e7f580.h"
#include "americas/src/sub_story/game/audio/audio_141e95040.h"
#include "americas/src/sub_story/game/audio/audio_141f8c250.h"
#include "americas/src/sub_story/game/audio/audio_1420cde40.h"
#include "americas/src/sub_story/game/audio/audio_142219b60.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/audio/audio_1425af400.h"
#include "americas/src/sub_story/game/network/tunablePool.h"
#include "americas/src/sub_story/game/audio/audio_1443a4de0.h"
#include "americas/src/sub_story/game/audio/audio_1443a6110.h"
#include "americas/src/sub_story/game/audio/audio_1443a6420.h"
#include "americas/src/sub_story/game/audio/audio_1443a6850.h"
#include "americas/src/sub_story/game/audio/audio_1443ad450.h"
#include "americas/src/sub_story/game/audio/audio_1443ad600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb20.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb90.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/audio/audio_144dac8b0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/audio/audio_144ee95f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9ae0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9b80.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/audio/audio_145267350.h"
#include "americas/src/sub_story/game/audio/audio_1455aa3e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1458367a0.h"
#include "americas/src/sub_story/game/audio/audio_1458dc000.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/audio/audio_14597fd20.h"
#include "americas/src/sub_story/game/audio/audio_145a3cfe0.h"
#include "americas/src/sub_story/game/audio/audio_145a65430.h"
#include "americas/src/sub_story/game/audio/audio_145ad20e0.h"
#include "americas/src/sub_story/game/system/system_145b32780.h"
#include "americas/src/sub_story/game/system/system_145b52510.h"
#include "americas/src/sub_story/game/peds/peds_145b94c00.h"
#include "americas/src/sub_story/game/audio/audio_145bb6410.h"
#include "americas/src/sub_story/game/audio/audio_145c59500.h"
#include "americas/src/sub_story/game/task/ai_145c60800.h"
#include "americas/src/sub_story/game/system/system_145c8f5f0.h"
#include "americas/src/sub_story/game/audio/audio_145f0b960.h"

struct class_1465f48b0 *class_1465f48b0::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v6;
    void *v2, *v4, *v5, *v7, *v9, *v10;
    uint64_t v3, v8;
    struct s_1458fb770_0 *v11;

    this->vt = ((struct class_1465f48b0_vtbl *)((void *)&g_1465f48b0));
    this->f0x3ce20_64 = (uint64_t)&g_1465f4960;
    this->f0x3d4c8_64 = 2;
    this->f0x3d4b0_64 = 2;
    v1 = this->f0x3d3fc_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 0x3d440;
        v3 = (uint64_t)v1 * 88;
        do {
            *(uint32_u *)(((char *)(v2)) - 12) = 0;
            v4 = ((char *)(v2)) - 8;
            v5 = *(ptr_u *)v4;
            if (v2 != v5 && v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            *(uint32_u *)(((char *)(v2)) - 16) = 1;
            *(uint64_u *)v4 = 0;
            v2 = ((char *)(v2)) + 88;
            v3 = v3 - 88;
        } while (v3 != 0);
    }
    this->f0x3d3f8_64 = 2;
    this->f0x3d3e0_64 = 2;
    this->f0x3d3c8_64 = 2;
    v6 = this->f0x3cf1c_32;
    if (v6 != 0) {
        v7 = ((char *)((void *)this)) + 0x3cf30;
        v8 = (uint64_t)v6 * 592;
        do {
            *(uint32_u *)(((char *)(v7)) - 12) = 0;
            v9 = ((char *)(v7)) - 8;
            v10 = *(ptr_u *)v9;
            if (__builtin_expect(!!(v7 != v10 && v10 != NULL), 1)) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            *(uint32_u *)(((char *)(v7)) - 16) = 36;
            *(uint64_u *)v9 = 0;
            v7 = ((char *)(v7)) + 592;
            v8 = v8 - 592;
        } while (v8 != 0);
    }
    this->f0x3cf18_64 = 2;
    v11 = (struct s_1458fb770_0 *)this->f0x3ce70_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_1458fb770(v11, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 0x3ce50)));
    }
    ((struct class_1465f4800 *)((struct class_1465f4800 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

uint64_t class_1465f48b0::vf1()
{
    uint8_t v1;
    uint64_t v2, v3;

    this->f0x3ce99_8 = 0;
    v1 = this->f0x3ce98_8;
    while ((v1 & 1) != 0) {
        Sleep(10);
        v1 = this->f0x3ce98_8;
    }
    v2 = this->f0x3cea0_64;
    if (v2 != -1) {
        sub_145b32780(((void *)(v2)));
    }
    this->f0x3cea0_64 = 0xffffffffffffffff;
    this->f0x3cea9_8 = 0;
    v3 = this->f0x3ceb0_64;
    if (v3 != -1) {
        sub_145b32780(((void *)(v3)));
    }
    this->f0x3ceb0_64 = 0xffffffffffffffff;
    this->f0x3ceb9_8 = 0;
    sub_144daa220(((void *)(this->f0x3cec8_64)), 1);
    sub_145b32780(((void *)(this->f0x3cec0_64)));
    CloseHandle(((void *)(this->f0x3cec8_64)));
    this->f0x3cec0_64 = 0xffffffffffffffff;
    return sub_143ecaf00(((struct s_141ce5350_0 *)(&g_149aea2f8)));
}

void class_1465f48b0::vf10()
{
    sub_1443af180(((struct class_1465f4c00 *)(((char *)((void *)this)) + 0x3dd00))); return;
}

int32_t class_1465f48b0::vf11()
{
    struct class_1465f48b0 *self = this;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144daa220(((void *)(*(uint64_u *)&g_149aea320)), 1);
    v2 = atomic_add32((uint64_t)&self->f0x1564_32, 1);
    return v1;
}

int8_t class_1465f48b0::vf12()
{
    struct class_1465f48b0 *self = this;
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&self->f0x1568_32, 1);
    return sub_140225110(((void *)(*(uint64_u *)&g_149aea328)), 500);
}

int32_t class_1465f48b0__vf13(void)
{
    return sub_144daa220(((void *)(*(uint64_u *)&g_149aea328)), 1);
}

int8_t class_1465f48b0::vf17()
{
    struct s_144dac8e0_0 *v1;
    struct s_1443ad8b0_32 *v2;

    v1 = (struct s_144dac8e0_0 *)sub_144f97130(40);
    sub_144dac8b0(v1, ((uint64_t)("Fake Audio Mixer")));
    *(ptr_u *)&g_149aea280 = v1;
    sub_1455aa3e0(v1);
    *(uint64_u *)&g_149aea320 = sub_141662430(0);
    *(uint64_u *)&g_149aea328 = sub_141662430(0);
    CoInitializeEx(0, 0);
    *(uint8_t *)&g_149aea330 = 1;
    if ((uint8_t)sub_1443aea20(this) != 0) {
        *(uint8_t *)&g_149aea330 = 0;
    }
    if (__builtin_expect(!!((int32_t)ApuCreateHeap((uint32_t)sub_1425a8750() << 20, 0x226e00)   < 0), 1)) {
        __trap("bp");
    }
    if ((uint8_t)sub_1443aec40() == 0) {
        __trap("bp");
    }
    if ((uint8_t)sub_1443aee50() == 0) {
        __trap("bp");
    }
    if (this->f0x3ce58_64 == 0) {
        this->f0x3ce50_64 = 0;
        this->f0x3ce58_64 = (uint64_t)sub_1443aee80;
        sub_141b0bc20(((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 0x3ce50)));
    }
    if (this->f0x3dd78_8 == 0) {
        v2 = (struct s_1443ad8b0_32 *)this->f0x3dd70_64;
    } else {
        v2 = (struct s_1443ad8b0_32 *)sub_144f97130(1232);
        if (v2 != NULL) {
            sub_145f0b960(((struct s_145f0b960_0 *)(v2)));
            v2->f0x4c8_8 = 0;
        }
        this->f0x3dd70_64 = (uint64_t)v2;
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_145b52510(v2) == 0) {
            __trap("bp");
        }
    }
    if ((this->f0x3ceb8_8 & 1) == 0) {
        this->f0x3ceb9_8 = 1;
        this->f0x3cec8_64 = sub_141662430(0);
        this->f0x3cec0_64 = sub_141ad0ef0(((uint64_t)(sub_145b94c00)), this, 0x8000, 15, 0xffffffff, 0xf235b049, 0);
    }
    *(uint64_u *)&g_149aea2f8 = 0;
    *(ptr_u *)&g_149aea300 = (void *)sub_1443aeed0;
    sub_145a3d140(((struct s_141ce5350_0 *)(&g_149aea2f8)));
    return 1;
}

int32_t class_1465f48b0::vf18()
{
    void *v1;
    struct s_1443ae950_0 *v2;
    uint64_t v3;

    v1 = ((char *)((void *)this)) + 0x3ce50;
    sub_145c8f5f0(((struct s_1419c5fc0_1 *)(v1)));
    *(uint128_t *)v1 = 0;
    sub_1443ae840();
    sub_1443ae920();
    v2 = (struct s_1443ae950_0 *)this->f0x3dd70_64;
    if (v2 != NULL) {
        sub_1443ae950(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 208);
    }
    this->f0x3dd70_64 = 0;
    v3 = *(uint64_u *)&g_149aea280;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
    }
    *(uint64_u *)&g_149aea280 = 0;
    sub_1458dc000(this);
    sub_145bb6410(this);
    CloseHandle(((void *)(*(uint64_u *)&g_149aea320)));
    return CloseHandle(((void *)(*(uint64_u *)&g_149aea328)));
}

uint64_t class_1465f48b0::vf19()
{
    uint64_t v1, v3;
    uint8_t v2;

    if (*(uint8_t *)&g_149aea330 != 1) {
        this->vf2(0);
        v1 = sub_14597fd20(this);
    } else {
        v1 = this->vf2(1);
    }
    v2 = this->f0x3ce98_8;
    if ((v2 & 1) != 0) {
        v3 = (v1 & 0xffffffffffffff00) | v2;
    } else {
        this->f0x3ce99_8 = 1;
        v3 = sub_141ad0fd0(((uint64_t)(sub_145c60800)), ((uint64_t)(this)), 0x8000, 15, 0x3f00, 0xaaf0c57, 1);
        this->f0x3cea0_64 = v3;
    }
    if (*(uint8_t *)&g_149aea2b8 != 1) {
        return v3;
    }
    return sub_1443adbc0(((struct class_1465f48b0 *)(*(uint64_u *)&g_14a924088)));
}

uint64_t sub_1443adbc0(struct class_1465f48b0 *a1)
{
    uint64_t rax;
    uint8_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x3cea8_8;
    if ((v1 & 1) != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v3 = a1->f0x3ceaa_8;
        if ((v3 & 1) != 0) {
            v2 = (rax & 0xffffffffffffff00) | v3;
        } else {
            a1->f0x3ceaa_8 = 1;
            a1->f0x3cea9_8 = 1;
            v2 = sub_141ad0fd0(((uint64_t)(sub_1443adc30)), ((uint64_t)(a1)), 0x8000, 15, 0x3f00, 0x9c05fa82, 1);
            a1->f0x3ceb0_64 = v2;
        }
    }
    return v2;
}

int32_t sub_1443adc30(struct s_1443adc40_0 *a1)
{
    return sub_1443adc40(a1);
}

int32_t sub_1443adc40(struct s_1443adc40_0 *a1)
{
    uint64_t rbp;
    uint64_t v1, v4, v8, v9, v10;
    uint8_t v2, v6;
    int32_t v3, v7;
    void *v5;
    float v11;
    uint8_t local_81;
    uint8_t local_80[8];

    a1->f0x3cea8_8 = 1;
    a1->f0x3ceaa_8 = 0;
    v1 = QueryPerformanceCounter(local_80);
    v2 = a1->f0x3cea9_8;
    if ((v2 & 1) == 0) {
        a1->f0x3cea8_8 = 0;
        v3 = (v1 & 0xffffffffffffff00) | v2;
        return v3;
    }
    v4 = *(uint64_u *)QueryPerformanceCounter;
    v5 = ((char *)((void *)a1)) + 0x3ced0;
    v3 = 0;
    do {
        v6 = (a1->f0x3ceba_8 | (uint8_t)v3) & 1;
        v7 = (rbp & 0xffffffffffffff00) | v6;
        ((fn_t)v4)(local_80);
        v8 = *(uint64_u *)local_80;
        if ((a1->f0x3cebb_8 & 1) == 0) {
            if (v6 == 0) {
                if (!(a1->f0x3cdfa_8 != 0)) {
                    if (a1->f0x3dd84_8 == 1) {
                        *(uint8_t *)local_80 = 0;
                        local_81 = 0;
                        if ((uint8_t)sub_1443ade50(((struct s_1443ade50_0 *)(v5)), local_80) == 0) {
                            v9 = 0;
                        } else {
                            sub_1443adf30(((struct s_140004b40_0 *)(v5)), ((uint64_t)(&local_81)));
                            v9 = local_81;
                        }
                        v10 = 0;
                        rbp = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | *(uint8_t *)local_80);
                        goto continue_b17;
                    }
                    v7 = 0;
                } else {
                    v7 = 0;
                }
            } else {
                sub_144daa220(((void *)(a1->f0x3cec8_64)), 1);
                a1->f0x3cebb_8 = 1;
                a1->f0x3cebc_8 = 0;
                v7 = (rbp & 0xffffffffffffff00) | 1;
            }
        } else if ((a1->f0x3cebc_8 & 1) != 0) {
            a1->f0x3ceba_8 = 0;
            a1->f0x3cebb_8 = 0;
            if (a1->f0x3dd84_8 != 1) {
                v7 = 0;
            } else if ((uint8_t)sub_1443ade30(*(uint32_u *)&g_149ab3c78) == 0 || *(uint64_u *)&g_14764e850 == 0) {
                v7 = 0;
            } else {
                *(uint8_t *)&g_14764e858 = 1;
                v7 = 0;
            }
        }
        sub_1443ae0f0(((struct s_140004b40_0 *)(v5)));
        ((fn_t)v4)(local_80);
        v11 = f32_fma((float)(int64_t)(*(uint64_u *)local_80 - v8) * -0.001f, *(float_u *)&g_149e4f5c4, 9.0f);
        v10 = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(10.0f, v11))));
        rbp = v7;
    continue_b17:
        Sleep(v10);
        ((fn_t)v4)(local_80);
        v3 = rbp;
    } while ((a1->f0x3cea9_8 & 1) != 0);
    a1->f0x3cea8_8 = 0;
    return v3;
}

int8_t sub_1443ade30(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149ab3c74;
    if (v1 != a1) {
        *(uint32_u *)&g_149ab3c74 = a1;
    }
    return v1 != a1;
}

int32_t sub_1443ade50(struct s_1443ade50_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v3, v4, v7;
    uint64_t v5, v6;

    v1 = ((char *)((void *)a1)) + 32;
    *(uint8_t *)a2 = 0;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x4fc_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v3;
    }
    v4 = a1->f0x40_32;
    if (v2 < v4 || a1->f0x500_64 == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v3;
    }
    if (v4 >= 2 && a1->f0x508_64 == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v3;
    }
    if (v4 == 0) {
        v3 = 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v3;
    }
    v5 = *(uint64_u *)WaitForSingleObject;
    v6 = 0;
    for (;;) {
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v5))(*(uint64_u *)(((char *)((void *)a1)) + (v6 << 3) + 1304), 100)   != 0) break;
        v6 = v6 + 1;
        if (v6 >= a1->f0x40_32) {
            v3 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v3;
        }
    }
    v7 = (uint32_t)sub_144e4ba80();
    if (__builtin_expect(!!(v7 - *(uint32_u *)&g_149aea538 >= 101), 0)) {
        *(uint32_u *)&g_149aea940 = *(uint32_u *)&g_149aea940 + 1;
        if ((uint8_t)sub_1443ae1a0(a1) != 0 || *(uint32_u *)&g_149aea940 >= 4) {
            *(uint8_t *)a2 = 1;
            *(uint32_u *)&g_149aea538 = v7;
        }
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

void sub_1443adf30(struct s_1443adf30_0 *a1, uint64_t a2)
{
    void *v1, *v4, *v5, *v9, *v10, *v11, *v15;
    uint64_t v2, v3, v6, v7, v8;
    struct s_1443adf30_32 *v12;
    uint32_t v13, v14;
    uint8_t local_74[12];
    uint8_t local_68[32];
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = ((char *)((void *)a1)) + 32;
    *(uint64_u *)&local_74[4] = a2;
    *(ptr_u *)&local_68[8] = v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_140004b40(a1);
    *(uint32_u *)&g_149aea538 = (uint32_t)sub_144e4ba80();
    *(uint32_u *)&g_149aea940 = 0;
    *(uint32_u *)local_74 = 0;
    if (a1->f0x40_32 != 0) {
        *(ptr_u *)&local_68[24] = ((char *)((void *)a1)) + 80;
        *(ptr_u *)&local_68[16] = ((char *)((void *)a1)) + 1328;
        v2 = 0;
        for (;;) {
            v3 = (uint64_t)a1 + (v2 << 3) + 1280;
            v4 = *(ptr_u *)v3;
            if (((int32_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, local_44, local_74)   < 0) break;
            if (a1->f0xe1c_32 != 0) {
                v5 = (void *)(v2 * 88 + *(uint64_u *)&local_68[16]);
                v6 = *(uint64_u *)&local_68[24] + v2 * 592 + 8;
                v7 = 0;
                v8 = 0;
                for (;;) {
                    v9 = (void *)(*(uint64_u *)v6 + v7);
                    if (*(uint64_u *)v9 == 0) {
                        v10 = *(ptr_u *)v3;
                        if (((int32_t (*)(FD_ANYARGS))VCALL(v10, 10))(v10, *(uint32_u *)(((char *)(v9)) + 8), v9)   < 0) break;
                    }
                    *(uint64_u *)local_68 = 0;
                    v11 = *(ptr_u *)v9;
                    if (((int32_t (*)(FD_ANYARGS))VCALL(v11, 3))(v11, local_68, local_48)   < 0) break;
                    v12 = (struct s_1443adf30_32 *)sub_144d9fb90(*(uint32_u *)(((char *)(v5)) + 52), ((void *)(*(uint64_u *)(((char *)(v5)) + 56))), (uint32_t)v8);
                    if (__builtin_expect(!!(v12 == NULL), 0)) {
                        v13 = 0;
                    } else {
                        v13 = v12->f0x8_32;
                    }
                    v14 = *(uint32_u *)local_74;
                    if ((uint64_t)v14 << 2 < v13) {
                        sub_145267620(((struct s_14016be00_32 *)(v5)), ((void *)(*(uint64_u *)local_68)), v14 << 2, (uint32_t)v8);
                    }
                    v8 = v8 + 1;
                    if (v8 >= a1->f0xe1c_32) goto L_b16;
                    v7 = v7 + 16;
                }
                *(uint8_t *)*(uint64_u *)&local_74[4] = 1;
            }
        L_b16:
            v15 = *(ptr_u *)v3;
            if (__builtin_expect(!!(((int32_t (*)(FD_ANYARGS))VCALL(v15, 9))(v15)   < 0), 0)) {
                *(uint8_t *)*(uint64_u *)&local_74[4] = 1;
            }
            v2 = v2 + 1;
            if (v2 >= a1->f0x40_32) goto L_b21;
        }
        *(uint8_t *)*(uint64_u *)&local_74[4] = 1;
    }
L_b21:
    sub_144d9dab0(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_68[8])));
    return;
}

void sub_1443ae0f0(struct s_1443ae0f0_0 *a1)
{
    uint32_t v1, v3, v5, v7, v9, v10;
    void *v2, *v6;
    uint64_t v4;
    struct s_1443ae0f0_32 *v8;

    sub_140004b40(a1);
    v1 = a1->f0x52c_32;
    if (v1 == 0) {
        sub_144d9dab0(a1); return;
    }
    if (a1->f0xe1c_32 == 0) {
        sub_144d9dab0(a1); return;
    }
    v2 = ((char *)((void *)a1)) + 1328;
    v3 = 1;
    v4 = 0;
    v5 = v1;
    do {
        if (v3 == 0) goto continue_b10;
        v6 = ((char *)(v2)) + v4 * 88;
        v7 = 0;
        do {
            v8 = (struct s_1443ae0f0_32 *)sub_144d9fb90(*(uint32_u *)(((char *)(v6)) + 52), ((void *)(*(uint64_u *)(((char *)(v6)) + 56))), v7);
            if (v8 != NULL && v8->f0x8_32 >= 1921) {
                sub_144d9fb20(((struct s_14016be00_32 *)(v6)), 1920, v7);
            }
            v9 = a1->f0xe1c_32;
            v10 = v7 + 1;
            v7 = v10;
        } while (v7 < v9);
        v5 = a1->f0x52c_32;
        v3 = v9;
    continue_b10:
        v4 = v4 + 1;
    } while (v4 < v5);
    sub_144d9dab0(a1); return;
}

int32_t sub_1443ae1a0(struct s_1443ae1a0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x4fc_32;
    if (v1 == 0) {
        rdi = 0;
        return rdi;
    }
    v2 = a1->f0x40_32;
    if (v1 < v2) {
        rdi = 0;
        return rdi;
    }
    if (a1->f0x500_64 == 0) {
        rdi = 0;
        return rdi;
    }
    if (!(v2 < 2)) {
        if (__builtin_expect(!!(((v2 == 0) | (a1->f0x4f0_64 == 0)) != 0), 0)) {
            rdi = 0;
            return rdi;
        }
        if (a1->f0x4f0_64 == 0) {
            rdi = 0;
            return rdi;
        }
        rdi = 0;
    } else {
        if (((v2 == 0) | (a1->f0x4f0_64 == 0)) != 0) {
            rdi = 0;
            return rdi;
        }
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)((void *)a1)) + (v3 << 3) + 1280);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (v4 == NULL) {
            return rdi;
        }
        if (((int32_t (*)(FD_ANYARGS))VCALL(v4, 7))(v4)   < 0) {
            return rdi;
        }
        v3 = v3 + 1;
    } while (v3 < a1->f0x40_32);
    rdi = 0;
    return rdi;
}

uint64_t sub_1443ae230(struct class_1465f48b0 *a1)
{
    uint32_t v1, v2, v3, v5;
    bool v4;

    a1->vt->vf14(a1);
    if (__builtin_expect(!!(a1->f0x1554_8 != 0), 0)) {
        sub_1406d8da0(((struct class_1465f4800 *)(a1)));
        return a1->vt->vf15(a1);
    }
    if (*(uint32_u *)&g_149ae9988 == 0) {
        sub_1406d8da0(((struct class_1465f4800 *)(a1)));
        return a1->vt->vf15(a1);
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_149ae9a04 != 0), 0)) {
        sub_1406d8da0(((struct class_1465f4800 *)(a1)));
        return a1->vt->vf15(a1);
    }
    v1 = *(uint32_u *)&g_149ae9a00;
    *(ptr_u *)&g_149ae99b0 = (void *)&g_149ae9988;
    *(ptr_u *)&g_149ae99b8 = a1;
    *(uint32_u *)&g_149ae99c0 = v1;
    *(uint8_t *)&g_149ae9a04 = 1;
    v2 = atomic_add32((uint64_t)&g_149ae9a08, 1);
    sub_1450f6bb0(((struct class_1465e5e40 *)(&g_149ae9990)));
    Sleep(*(uint32_u *)&g_149ae9988);
    v3 = atomic_cas32((uint64_t)&g_149ae9a00, v1, v1 + 1);
    v4 = v1 == v3;
    if (__builtin_expect(!!(v4), 0)) {
        sub_1406d8da0(((struct class_1465f4800 *)(a1)));
        return a1->vt->vf15(a1);
    }
    if (*(uint32_u *)&g_149ae9a08 == 0) {
        return a1->vt->vf15(a1);
    }
    v5 = atomic_add32((uint64_t)&g_149ae9a08, 0x80000000);
    if (v5 != 0) {
        sub_1401784d0(((void *)(*(uint64_u *)&g_149ae9a10)));
    }
    *(uint32_u *)&g_149ae9a08 = 0;
    return a1->vt->vf15(a1);
}

void sub_1443ae310(struct s_1443ae310_0 *a1, void *a2, uint32_t a3)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v3, v6, v18, v19;
    uint64_t v4, v5, v7, v8, v11, v12, v13;
    void *v9, *v10, *v14, *v15, *v16, *v20;
    struct s_1443ae310_32 *v17;
    uint8_t local_74[12];
    uint8_t local_68[32];
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 32));
    *(uint8_t *)a2 = 0;
    sub_140004b40(v1);
    v2 = a1->f0x4fc_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        sub_144d9dab0(v1);
        return;
    }
    v3 = a1->f0x40_32;
    if (__builtin_expect(!!(v2 < v3), 0)) {
        sub_144d9dab0(v1);
        return;
    }
    if (a1->f0x500_64 == 0 || (v3 >= 2 && a1->f0x508_64 == 0)) {
        sub_144d9dab0(v1);
        return;
    }
    if (v3 != 0) {
        v4 = *(uint64_u *)WaitForSingleObject;
        v5 = 0;
        do {
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v4))(*(uint64_u *)(((char *)((void *)a1)) + (v5 << 3) + 1304), a3)   == 0) goto continue_1443ae393;
            v6 = (uint32_t)sub_144e4ba80();
            if (v6 - *(uint32_u *)&g_149aea538 < 101) {
                sub_144d9dab0(v1);
                return;
            }
            *(uint32_u *)&g_149aea940 = *(uint32_u *)&g_149aea940 + 1;
            if (__builtin_expect(!!((uint8_t)sub_1443ae1a0(a1) != 0 || *(uint32_u *)&g_149aea940 >= 4), 0)) {
                *(uint8_t *)a2 = 1;
                *(uint32_u *)&g_149aea538 = v6;
            }
            sub_144d9dab0(v1);
            return;
        continue_1443ae393:
            v5 = v5 + 1;
        } while (v5 < a1->f0x40_32);
    }
    *(ptr_u *)&local_74[4] = a2;
    *(ptr_u *)&local_68[8] = v1;
    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    *(uint32_u *)&g_149aea538 = (uint32_t)sub_144e4ba80();
    *(uint32_u *)&g_149aea940 = 0;
    *(uint32_u *)local_74 = 0;
    if (a1->f0x40_32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(a1)));
        v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_68[8]));
    } else {
        *(ptr_u *)&local_68[24] = ((char *)((void *)a1)) + 80;
        *(ptr_u *)&local_68[16] = ((char *)((void *)a1)) + 1328;
        v7 = 0;
        for (;;) {
            v8 = (uint64_t)a1 + (v7 << 3) + 1280;
            v9 = *(ptr_u *)v8;
            if (((int32_t (*)(FD_ANYARGS))VCALL(v9, 8))(v9, local_44, local_74)   < 0) break;
            if (a1->f0xe1c_32 != 0) {
                v10 = (void *)(v7 * 88 + *(uint64_u *)&local_68[16]);
                v11 = *(uint64_u *)&local_68[24] + v7 * 592 + 8;
                v12 = 0;
                v13 = 0;
                do {
                    v14 = (void *)(*(uint64_u *)v11 + v12);
                    if (*(uint64_u *)v14 == 0) {
                        v15 = *(ptr_u *)v8;
                        if (((int32_t (*)(FD_ANYARGS))VCALL(v15, 10))(v15, *(uint32_u *)(((char *)(v14)) + 8), v14)   < 0) {
                            *(uint8_t *)*(uint64_u *)&local_74[4] = 1;
                            goto L_b25;
                        }
                    }
                    *(uint64_u *)local_68 = 0;
                    v16 = *(ptr_u *)v14;
                    if (__builtin_expect(!!(((int32_t (*)(FD_ANYARGS))VCALL(v16, 3))(v16, local_68, local_48)   < 0), 1)) {
                        *(uint8_t *)*(uint64_u *)&local_74[4] = 1;
                        goto L_b25;
                    }
                    v17 = (struct s_1443ae310_32 *)sub_144d9fb90(*(uint32_u *)(((char *)(v10)) + 52), ((void *)(*(uint64_u *)(((char *)(v10)) + 56))), (uint32_t)v13);
                    if (__builtin_expect(!!(v17 == NULL), 0)) {
                        v18 = 0;
                    } else {
                        v18 = v17->f0x8_32;
                    }
                    v19 = *(uint32_u *)local_74;
                    if ((uint64_t)v19 << 2 < v18) {
                        sub_145267620(((struct s_14016be00_32 *)(v10)), ((void *)(*(uint64_u *)local_68)), v19 << 2, (uint32_t)v13);
                    }
                    v13 = v13 + 1;
                    v12 = v12 + 16;
                } while (v13 < a1->f0xe1c_32);
            }
        L_b25:
            v20 = *(ptr_u *)v8;
            if (__builtin_expect(!!(((int32_t (*)(FD_ANYARGS))VCALL(v20, 9))(v20)   < 0), 0)) {
                *(uint8_t *)*(uint64_u *)&local_74[4] = 1;
            }
            v7 = v7 + 1;
            if (v7 >= a1->f0x40_32) {
                sub_144d9dab0(((struct s_140004b40_0 *)(a1)));
                v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_68[8]));
                sub_144d9dab0(v1);
                return;
            }
        }
        *(uint8_t *)*(uint64_u *)&local_74[4] = 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(a1)));
        v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_68[8]));
    }
    sub_144d9dab0(v1);
    return;
}

int8_t sub_1443ae580(struct s_1443ae580_0 *a1)
{
    return (a1->f0x10_32 == 0) | ((a1->f0xc_32 == 0) | (a1->f0x8_32 == 0));
}

void sub_1443ae5a0(void *a1)
{
    uint64_t v1, v2, v4, v11, v16, v22, v28;
    void *v3, *v10, *v12, *v15, *v17, *v20, *v21, *v23, *v24, *v27, *v29, *v32, *v33;
    struct s_1443ae5a0_32 *v5;
    struct s_1443ae5a0_33 *v6;
    uint32_t v7, v9;
    uint32_t v8;
    uint128_t v13, v14, v18, v19, v25, v26, v30, v31;
    uint8_t local_44[44];

    v1 = (int32_t)sub_1443ae800(a1);
    v2 = (uint64_t)a1 + (v1 << 3) + 32;
    v3 = *(ptr_u *)v2;
    v4 = sub_145267e60(((struct class_1465f48b0 *)(*(uint64_u *)&g_14a924088)));
    v5 = ((struct s_1443ae5a0_32 *)(*(ptr_u *)&g_14a924088));
    if (v5->f0x14_32 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_1443ae5a0_33 *)v5->f0x18_64;
    }
    if (__builtin_expect(!!(((uint8_t)v4 | (v3 == NULL) | (v6 == NULL)) == 0), 1)) {
        v7 = v6->f0x7d0_32;
        if (v7 != 0) {
            v8 = 0;
            for (;;) {
                if (*(uint16_u *)(((char *)((void *)v6)) + ((int64_t)v8 << 1) + 1576) == 0xffff) break;
                v9 = v8 + 1;
                if (v7 != v9) {
                    v8 = v9;
                } else {
                    if (v7 != 4) break;
                    v10 = (void *)v6->f0x670_64;
                    v11 = 0;
                    do {
                        v12 = ((char *)(v10)) + (v11 << 1);
                        v13 = *(uint128_t *)v12;
                        v14 = *(uint64_u *)(((char *)(v12)) + 24);
                        v11 = v11 + 16;
                        *(uint128_t *)v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(insert128(v_fmuladd32x4(0x3f34fdf33f34fdf3, v_shuffle32x4(v13, v13, 3, 2, 7, 6), v13), (uint64_t)v_fmuladd32x4(0x3f34fdf33f34fdf3, v_shuffle64x2(v14, v14, 0, 0), *(uint128_u *)(((char *)(v12)) + 16)), 64, 64), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v3 = ((char *)(v3)) + 16;
                    } while ((uint32_t)v11 != 512);
                    v15 = (void *)v6->f0x678_64;
                    v16 = 0;
                    do {
                        v17 = ((char *)(v15)) + (v16 << 1);
                        v18 = *(uint128_t *)v17;
                        v19 = *(uint64_u *)(((char *)(v17)) + 24);
                        v20 = ((char *)(v3)) + v16;
                        *(uint128_t *)v20 = v_fmin_x86_32x4(v_fmax_x86_32x4(insert128(v_fmuladd32x4(0x3f34fdf33f34fdf3, v_shuffle32x4(v18, v18, 3, 2, 7, 6), v18), (uint64_t)v_fmuladd32x4(0x3f34fdf33f34fdf3, v_shuffle64x2(v19, v19, 0, 0), *(uint128_u *)(((char *)(v17)) + 16)), 64, 64), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v16 = v16 + 16;
                    } while ((uint32_t)v16 != 512);
                    v21 = (void *)v6->f0x680_64;
                    v22 = 0;
                    v23 = ((char *)(v20)) + 16;
                    do {
                        v24 = ((char *)(v21)) + (v22 << 1);
                        v25 = *(uint128_t *)v24;
                        v26 = *(uint64_u *)(((char *)(v24)) + 24);
                        v22 = v22 + 16;
                        *(uint128_t *)v23 = v_fmin_x86_32x4(v_fmax_x86_32x4(insert128(v_fmuladd32x4(0x3f34fdf33f34fdf3, v_shuffle32x4(v25, v25, 3, 2, 7, 6), v25), (uint64_t)v_fmuladd32x4(0x3f34fdf33f34fdf3, v_shuffle64x2(v26, v26, 0, 0), *(uint128_u *)(((char *)(v24)) + 16)), 64, 64), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v23 = ((char *)(v23)) + 16;
                    } while ((uint32_t)v22 != 512);
                    v27 = (void *)v6->f0x688_64;
                    v28 = 0;
                    for (;;) {
                        v29 = ((char *)(v27)) + (v28 << 1);
                        v30 = *(uint128_t *)v29;
                        v31 = *(uint64_u *)(((char *)(v29)) + 24);
                        v28 = v28 + 16;
                        *(uint128_t *)v23 = v_fmin_x86_32x4(v_fmax_x86_32x4(insert128(v_fmuladd32x4(0x3f34fdf33f34fdf3, v_shuffle32x4(v30, v30, 3, 2, 7, 6), v30), (uint64_t)v_fmuladd32x4(0x3f34fdf33f34fdf3, v_shuffle64x2(v31, v31, 0, 0), *(uint128_u *)(((char *)(v29)) + 16)), 64, 64), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        if ((uint32_t)v28 == 512) goto break_b17;
                        v23 = ((char *)(v23)) + 16;
                    }
                }
            }
        }
    }
break_b17:
    v32 = ((char *)(a1)) + (v1 << 2);
    *(uint64_u *)local_44 = 0;
    *(uint128_u *)&local_44[16] = 0;
    *(uint32_u *)&local_44[32] = 0;
    *(ptr_u *)&local_44[36] = ((char *)(v32)) + 20;
    *(uint64_u *)&local_44[8] = *(uint64_u *)v2;
    *(uint32_u *)(((char *)(v32)) + 8) = 2;
    v33 = *(ptr_u *)(((char *)(a1)) + 80);
    VCALL(v33, 21)(v33, local_44, 0);
    return;
}

void sub_1443ae7b0(struct class_1465f48b0 *a1)
{
    uint64_t v1;
    uint8_t local_20[20];

    if ((uint8_t)sub_1443ae580(((struct class_1465f4c00 *)(((char *)((void *)a1)) + 0x3dd00))) == 0) {
        v1 = a1->f0x3dd38_64;
        *(uint32_u *)&local_20[16] = 1;
        *(uint64_u *)local_20 = v1;
        WaitForMultipleObjects(1, local_20, 1, 10);
    }
    return;
}

int32_t sub_1443ae800(void *a1)
{
    uint64_t v1;

    if (*(uint32_u *)(((char *)(a1)) + 8) == 0) {
        v1 = 0;
    } else if (*(uint32_u *)(((char *)(a1)) + 12) == 0) {
        v1 = 1;
    } else {
        if (*(uint32_u *)(((char *)(a1)) + 16) != 0) {
            return 0xffffffff;
        }
        v1 = 2;
    }
    *(uint32_u *)(((char *)(a1)) + (v1 << 2) + 8) = 1;
    return v1;
}

void sub_1443ae840(void)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5, v6;

    v1 = *(ptr_u *)&g_149ae98b8;
    VCALL(v1, 1)(v1);
    SetEvent(((void *)(*(uint64_u *)&g_149ae98c0)));
    if (*(int32_u *)&g_149ae98c8 >= 1) {
        v2 = *(uint64_u *)Sleep;
        do {
            ((fn_t)v2)(10);
        } while (*(int32_u *)&g_149ae98c8 > 0);
    }
    v3 = *(ptr_u *)&g_149ae98b8;
    VCALL(v3, 5)(v3);
    *(uint64_u *)&g_149ae98b8 = 0;
    AcpHalReleaseShapeContexts();
    v4 = *(ptr_u *)&g_149ae9938;
    v5 = 0;
    do {
        if (*(uint64_u *)(((char *)(v4)) + v5) != 0) {
            sub_1443aea10();
            v4 = *(ptr_u *)&g_149ae9938;
        }
        if (*(uint64_u *)(((char *)(v4)) + v5 + 8) != 0) {
            sub_1443aea10();
            v4 = *(ptr_u *)&g_149ae9938;
        }
        v5 = v5 + 32;
    } while (v5 != 0x2bc0);
    v6 = *(uint64_u *)&g_149ae9930;
    if (v6 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
        v4 = *(ptr_u *)&g_149ae9938;
    }
    if (v4 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32); return;
}

void sub_1443ae920(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149ae8960;
    if (v1 != 0) {
        XApuDisconnect(v1);
        *(uint64_u *)&g_149ae8960 = 0;
    }
    return;
}

void sub_1443ae950(struct s_1443ae950_0 *a1)
{
    if (a1->f0x4c8_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_1443ae9c0)(a1->f0x488_64);
        sub_1443ae9d0(a1->f0x490_64);
    }
    sub_1458367a0(((struct class_146187d60 *)(*(uint64_u *)&g_149aea4d8)));
    XMemFree(*(uint64_u *)&g_149aea500, *(uint8_t *)&g_149aea508 == 0 ? (uint64_t)0 : 0xf0814000);
    *(uint64_u *)&g_149aea500 = 0;
    return;
}

void sub_1443ae9c0(void)
{
    sub_1443aea00(); return;
}

void sub_1443ae9d0(uint64_t a1)
{
    sub_1443ae9e0(a1); return;
}

void sub_1443ae9e0(uint64_t a1)
{
    if (a1 == 0) {
        return;
    }
    XMemFree(a1, *(uint8_t *)&g_149aea508 == 0 ? (uint64_t)0 : 0xf0814000); return;
}

void sub_1443aea00(void)
{
    XDspDisconnect(); return;
}

void sub_1443aea10(void)
{
    ApuFree(); return;
}

int32_t sub_1443aea20(struct class_1465f48b0 *a1)
{
    void *v1, *v2, *v3, *v9, *v11, *v13, *v15, *v16, *v18;
    uint64_t v4, v7, v10, v12;
    uint32_t v5, v8, v14, v17, v19;
    int8_t v6;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;
    uint8_t local_78[24];

    sub_1458dc000(a1);
    sub_145bb6410(a1);
    if ((int32_t)CoCreateInstance(((void *)(&g_1465f49b0)), 0, 23, ((void *)(&g_1465f49a0)), ((char *)((void *)a1)) + 0x3ce28) < 0) {
        return 0;
    }
    v1 = (void *)a1->f0x3ce28_64;
    if (((int32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1, ((char *)((void *)a1)) + 0x3ce20)   < 0) {
        return 0;
    }
    local_7c = 0;
    v2 = (void *)a1->f0x3ce28_64;
    if (((int32_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2, 0, 1, ((char *)((void *)a1)) + 0x3ce30)   < 0) {
        return 0;
    }
    v3 = (void *)a1->f0x3ce30_64;
    v4 = VCALL(v3, 3)(v3, &local_7c);
    v5 = local_7c;
    a1->f0x3dd80_32 = v5;
    if ((int32_t)v4 < 0) {
        return 0;
    }
    v6 = a1->f0x3dd85_8;
    a1->f0x3dd85_8 = 0;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(v5 != 1), 1)) {
        v7 = *(uint64_u *)PropVariantClear;
        v8 = 0;
        do {
            local_88 = 0;
            v9 = (void *)a1->f0x3ce30_64;
            v10 = VCALL(v9, 4)(v9, v8, &local_88);
            v11 = (void *)local_88;
            if (((v11 != NULL) & ((int32_t)v10 > -1)) != 1) goto continue_b14;
            local_90 = 0;
            v12 = VCALL(v11, 4)(v11, 0, &local_90);
            v13 = (void *)local_90;
            if (((v13 != NULL) & ((int32_t)v12 > -1)) != 1) goto continue_b14;
            *(uint128_t *)local_78 = 0;
            *(uint64_u *)&local_78[16] = 0;
            if (((int32_t (*)(FD_ANYARGS))VCALL(v13, 5))(v13, &g_1465f49c0, local_78)   >= 0) {
                v14 = *(uint32_u *)&local_78[8];
                if (v14 == 5 || v14 == 3) {
                    a1->f0x3dd85_8 = 1;
                }
            }
            ((fn_t)v7)(local_78);
            v15 = (void *)local_90;
            VCALL(v15, 2)(v15);
            v16 = (void *)local_88;
            VCALL(v16, 2)(v16);
            if (a1->f0x3dd85_8 != 0) break;
        continue_b14:
            v17 = v8 + 1;
            v8 = v17;
        } while (v8 < a1->f0x3dd80_32);
    }
    v18 = (void *)a1->f0x3ce28_64;
    if (((int32_t (*)(FD_ANYARGS))VCALL(v18, 4))(v18, 0, 0, ((char *)((void *)a1)) + 0x3ce38)   < 0) {
        return 0;
    }
    v19 = (uint32_t)sub_145c59500(a1, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v6 != a1->f0x3dd85_8));
    return v19;
}

int8_t sub_1443aec40(void)
{
    void *v1, *v4, *v5, *v8, *v10, *v11, *v13;
    uint64_t v2, v3, v6, v7, v9, v12, v14;
    uint64_t local_38;
    uint32_t local_2c;

    *(uint32_u *)&g_149ae98c8 = 0;
    *(uint128_u *)&g_149ae98d0 = 0;
    *(uint64_u *)&g_149ae98e0 = 350;
    if ((int32_t)AcpHalAllocateShapeContexts(&g_149ae98d0)   < 0) {
        return 0;
    }
    memset(((void *)(*(uint64_u *)&g_149ae9908)), 0, (uint64_t)*(uint32_u *)&g_149ae98e0 << 6);
    v1 = (void *)sub_144f97130(350);
    *(ptr_u *)&g_149ae9930 = v1;
    memset(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 350);
    *(uint32_u *)&g_149ae9940 = 0;
    v2 = sub_144f97130(0x2bc0);
    if (v2 != 0) {
        v3 = 24;
        do {
            v4 = (void *)(v2 + v3);
            *(uint64_u *)(((char *)(v4)) - 8) = 0;
            *(uint8_t *)v4 = 1;
            v3 = v3 + 32;
        } while (v3 != 0x2bd8);
    }
    *(uint64_u *)&g_149ae9938 = v2;
    local_38 = 0;
    sub_1443a6110(((uint64_t)(&local_38)), 0x222e00, 2);
    v5 = *(ptr_u *)&g_149ae9938;
    v6 = 0;
    v7 = local_38;
    do {
        v8 = ((char *)(v5)) + v6;
        *(uint8_t *)(((char *)(v8)) + 24) = 1;
        *(uint32_u *)(((char *)(v8)) + 16) = 0;
        *(uint64_u *)v8 = v7;
        v9 = local_38 + 5888;
        local_38 = v9;
        memset(((void *)(*(uint64_u *)v8)), 0, 5888);
        v10 = ((char *)(v8)) + 8;
        *(uint64_u *)v10 = v9;
        v7 = local_38 + 512;
        local_38 = v7;
        memset(((void *)(*(uint64_u *)v10)), 0, 512);
        v6 = v6 + 32;
    } while (v6 != 0x2bc0);
    if ((int32_t)AcpHalCreate(&g_149ae98b8)   < 0) {
        return 0;
    }
    v11 = *(ptr_u *)&g_149ae98b8;
    if (((int32_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 4096, 4096)   < 0) {
        return 0;
    }
    *(uint64_u *)&g_149ae98c0 = ((uint64_u)(CreateEventA(0, 1, 0, 0)));
    if (*(int32_u *)&g_149ae98c8 <= -1) {
        v12 = *(uint64_u *)Sleep;
        do {
            ((fn_t)v12)(10);
        } while (*(int32_u *)&g_149ae98c8 < 0);
    }
    v13 = *(ptr_u *)&g_149ae98b8;
    local_2c = 192;
    v14 = VCALL(v13, 2)(v13, 2, 0xf0f0f0f0, 0xffffffff, &local_2c, 0);
    return (int32_t)v14 > -1;
}

int8_t sub_1443aee50(void)
{
    bool v1;

    v1 = (int32_t)XApuConnect(&g_149ae9890, &g_149ae98a8, &g_149ae8960)   > -1;
    return v1;
}

void sub_1443aee80(struct s_1443aee80_0 *a1)
{
    uint64_t rdx;
    uint32_t v1, v2;
    void *v3;
    struct s_1443aee80_32 *v4;
    uint64_t v5;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xc_32;
    if (v1 > 9) {
        return;
    }
    v2 = v1 & 0x1f;
    if (lshr32(336, v2) & 1) {
        v3 = *(ptr_u *)&g_14a924088;
        if (v3 == NULL) {
            return;
        }
        v4 = ((struct s_140001830_35 *)(*(ptr_u *)v3));
        v5 = (rdx & 0xffffffffffffff00) | 1;
    } else {
        if (!(lshr32(672, v2) & 1)) {
            return;
        }
        v3 = *(ptr_u *)&g_14a924088;
        if (v3 == NULL) {
            return;
        }
        v4 = ((struct s_140001830_35 *)(*(ptr_u *)v3));
        v5 = 0;
    }
    ((fn_t)v4->f0x10_64)(v3, v5); return;
}

void sub_1443aeed0(void)
{
    if (*(uint8_t *)&g_149aea2b8 == 1) {
        sub_1443adbc0(((struct class_1465f48b0 *)(*(uint64_u *)&g_14a924088)));
    }
    if (*(uint8_t *)&g_149aea2f0 == 1) {
        *(uint8_t *)(*(uint64_u *)&g_14a924088 + 5460) = 1;
    }
    return;
}

struct class_1465f52e0 *class_1465f52e0::ctor(uint64_t a2, uint32_t a3)
{
    uint64_t rbx;
    uint64_t v1, v3;
    uint32_t v2;

    ((struct class_1465f5420 *)((struct class_1465f5420 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_1465f52e0_vtbl *)((void *)&g_1465f52e0));
    v1 = this->f0x1288_64;
    v2 = (rbx & 0xffffffffffff0000) | 16;
    v3 = 0;
    while (v1 != 0) {
        sub_141cf0cb0(((struct s_141cf0cb0_0 *)(this->f0x1280_64 + v3)), this, ((char *)((void *)this)) + 4736, (uint16_t)v2);
        v2 = v2 + 16;
        v3 = v3 + 184;
        v1 = v1 - 1;
    }
    return this;
}

struct class_1465f5420 *class_1465f5420::ctor_2(uint64_t a2, uint32_t a3)
{
    ((struct class_146187fe0 *)((struct class_146187fe0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465f5420_vtbl *)((void *)&g_1465f5420));
    sub_141cf0d60(((struct s_141cf0d60_0 *)(((char *)((void *)this)) + 4736)), this, 8);
    this->vt = ((struct class_1465f5420_vtbl *)((void *)&g_1465f5420));
    return this;
}

void sub_1443aefc0(uint32_t a1)
{
    if (*(uint32_u *)&g_149ab3c78 != a1) {
        *(uint32_u *)&g_149ab3c78 = a1;
        sub_1443ad600(((void *)(*(uint64_u *)&g_14a924088))); return;
    }
    return;
}

int32_t sub_1443aefe0(struct s_1443aefe0_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    void *v1;
    uint64_t v2, v4, v5, v7, v9, v10;
    struct s_144ee9ae0_0 *v3, *v6;
    uint32_t v8, v11;

    sub_140004b40(a1);
    if (a1->f0x52c_32 != 0) {
        v1 = ((char *)((void *)a1)) + 1328;
        for (;;) {
            v2 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(a1->f0x5e4_32 - 1) << 3) + 1512);
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            sub_141903260(((struct s_14016be00_32 *)(((char *)(v1)) + (uint64_t)(a1->f0x52c_32 - 1) * 88)));
        }
    }
    if (a1->f0x40_32 == 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v3 = ((struct s_14016be00_32 *)(((char *)((void *)a1)) + 1328));
        v4 = a2 << 2;
        v5 = 0;
        v6 = v3;
        do {
            v7 = sub_144f97130(v4);
            v8 = a1->f0x5e4_32;
            a1->f0x5e4_32 = v8 + 1;
            *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v8 << 3) + 1512) = v7;
            v9 = (uint64_t)a1 + (v5 << 3) + 1512;
            v10 = *(uint64_u *)v9;
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v10 != 0);
            if (v10 == 0) {
                sub_144d9dab0(a1);
                return rbp;
            }
            v11 = a1->f0x52c_32;
            a1->f0x52c_32 = v11 + 1;
            sub_144ee9870(((struct s_14016be00_32 *)(((char *)((void *)v3)) + (uint64_t)v11 * 88)));
            sub_144ee9ae0(v6, ((void *)(*(uint64_u *)v9)), v4, 0, a1->f0xe1c_32);
            sub_144ee9b80(v6);
            v5 = v5 + 1;
            v6 = ((struct s_14016be00_32 *)(((char *)((void *)v6)) + 88));
        } while (v5 < a1->f0x40_32);
    }
    sub_144d9dab0(a1);
    return rbp;
}

void sub_1443af0f0(void *a1)
{
    struct s_145267620_0 *v1;

    v1 = ((struct s_14016be00_32 *)(*(ptr_u *)&g_149ae9948));
    if (v1 == NULL) {
        return;
    }
    sub_145267620(v1, a1, 1024, 0); return;
}

void sub_1443af110(struct s_1443af110_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 37) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 4);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 4);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1443af180(struct s_1443af180_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 9)(v1);
    v2 = (void *)a1->f0x38_64;
    if (v2 != NULL) {
        SetEvent(v2);
    }
    v3 = (void *)a1->f0x50_64;
    if (v3 != NULL) {
        VCALL(v3, 22)(v3); return;
    }
    return;
}

void class_1465f4800::dtor()
{
    uint64_t v1, v2, v3, v6, v7, v10, v13, v14;
    void *v4, *v5, *v11;
    struct s_1443a6850_0 *v8;
    uint32_t v9, v12;

    this->vt = ((struct class_1465f4800_vtbl *)((void *)&g_1465f4800));
    sub_1450268f0(((char *)((void *)this)) + 0x3cdf0);
    sub_1450268f0(((char *)((void *)this)) + 0x3cdee);
    sub_1450268f0(((char *)((void *)this)) + 0x3cdec);
    sub_1450268f0(((char *)((void *)this)) + 0x3cdea);
    sub_1450268f0(((char *)((void *)this)) + 0x3cde8);
    sub_1450268f0(((char *)((void *)this)) + 0x3cde6);
    sub_1450268f0(((char *)((void *)this)) + 0x3cde4);
    sub_1450268f0(((char *)((void *)this)) + 0x3cde2);
    sub_1450268f0(((char *)((void *)this)) + 0x3cde0);
    sub_1450268f0(((char *)((void *)this)) + 0x3cdde);
    sub_1450268f0(((char *)((void *)this)) + 0x3cddc);
    sub_1450268f0(((char *)((void *)this)) + 0x3cdda);
    sub_1450268f0(((char *)((void *)this)) + 0x3cdd8);
    v1 = 0x3c970;
    do {
        sub_1443af420(((struct s_1443af420_0 *)(((char *)((void *)this)) + v1)));
        v1 = v1 - 1128;
    } while (v1 != 0x4228);
    v2 = this->f0x4680_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = this->f0x4688_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x1634_32 = 0;
    v4 = (void *)this->f0x1638_64;
    if (__builtin_expect(!!((uint64_t)this + 5696 != (uint64_t)v4 && v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x1630_32 = 1;
    this->f0x1638_64 = 0;
    this->f0x15d4_32 = 0;
    v5 = (void *)this->f0x15d8_64;
    if (__builtin_expect(!!((uint64_t)this + 5600 != (uint64_t)v5 && v5 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x15d0_32 = 1;
    this->f0x15d8_64 = 0;
    v6 = this->f0x1500_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = this->f0x1508_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = (struct s_1443a6850_0 *)this->f0x28_64;
    v9 = this->f0x24_32;
    if (v9 != 0) {
        v10 = ((uint64_t)v9 << 9) + ((uint64_t)v9 << 10);
        do {
            sub_1443a6850(v8);
            v8 = ((struct s_1443a6850_0 *)(((char *)((void *)v8)) + 1536));
            v10 = v10 - 1536;
        } while (v10 != 0);
        v8 = (struct s_1443a6850_0 *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    v11 = (void *)this->f0x18_64;
    v12 = this->f0x14_32;
    if (v12 != 0) {
        v13 = (uint64_t)v12 * 2080;
        v14 = 0;
        do {
            *(uint64_u *)(((char *)(v11)) + v14 + 1936) = 2;
            v14 = v14 + 2080;
        } while (v13 != v14);
    }
    this->f0x14_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

void sub_1443af420(struct s_1443af420_0 *a1)
{
    struct s_145026b00_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    sub_145026b00(((struct s_140005980_1 *)(((char *)((void *)a1)) + 1096)));
    v1 = (struct s_145026b00_0 *)a1->f0x440_64;
    v2 = a1->f0x43c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_145026b00(v1);
            v1 = ((struct s_140005980_1 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_145026b00_0 *)a1->f0x440_64;
    }
    a1->f0x43c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x438_32 = 0;
    a1->f0x440_64 = 0;
    a1->f0xc_32 = 0;
    v4 = a1->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

struct class_1465f4800 *class_1465f4800::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1465f4800::vf2(uint8_t a2)
{
    this->f0x3cdf9_8 = a2;
    return;
}

void sub_1443af500(void)
{
    struct class_1465f48b0 *v1;

    v1 = ((struct class_1465f48b0 *)(*(ptr_u *)&g_14a924088));
    v1->vt->vf1(v1); return;
}

void sub_1443af510(void)
{
    sub_1443af530();
    sub_1443af570();
    sub_1443af5b0(); return;
}

void sub_1443af530(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_149ce1110;
    if (v1 != 0) {
        sub_1443afaf0(v1);
    }
    v2 = *(uint64_u *)&g_149ce1130;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_149ce1130 = 0;
    *(uint32_u *)&g_149ce1138 = 0;
    return;
}

void sub_1443af570(void)
{
    struct class_1465f48b0 *v1;

    sub_1443afc30(((struct class_1465f48b0 *)(*(uint64_u *)&g_14a924088)));
    v1 = ((struct class_1465f48b0 *)(*(ptr_u *)&g_14a924088));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_14a924088 = 0;
    return;
}

void sub_1443af5b0(void)
{
    uint32_t v1, v3, v4, v5, v9, v12, v14, v18, v20, v24, v26, v27, v28, v32, v36, v38, v39, v40, v41,
        v42, v44, v45, v47, v48, v49, v50, v51, v53;
    void *v2, *v8, *v25;
    uint64_t v6, v11, v13, v17, v19, v23, v29, v31, v34, v35, v37, v46, v54, v55;
    struct s_1443af5b0_32 *v7;
    bool v10, v33, v43, v52;
    struct s_1443af5b0_33 *v15, *v16;
    struct s_1443af5b0_34 *v21, *v22;
    struct s_1443af5b0_35 *v30;

    v1 = *(uint32_u *)&g_149ab7d18;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_149ab7d20;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = ((struct s_140001140_32 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = (void *)v7->f0x8_64;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 0, v6);
            }
            if (v4 == v3) {
                v9 = v3;
                goto continue_b18;
            }
            v9 = v4 + 1;
            for (;;) {
                v10 = v9 == v3;
                if (v9 >= v3) {
                    if (v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto continue_b18;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b18:
            v6 = (v9 & 0xf) << 4;
            v11 = v6 + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_1443af5b0_32 *)(v11 + 16);
            v4 = v9;
        } while (v11 != (uint64_t)(*(uint32_u *)&g_149ab7d18 & 0xfffffff) * 272 + *(uint64_u *)&g_149ab7d20);
    }
    sub_1443a5870();
    sub_1443afae0();
    v12 = *(uint32_u *)&g_149ab7d30;
    if (v12 != 0) {
        v13 = 0;
        v14 = v12;
        do {
            v15 = ((struct s_1443af5b0_33 *)(*(ptr_u *)(*(uint64_u *)&g_149ab7d28 + (v13 << 3))));
            if (v15 == NULL) goto continue_b24;
            do {
                v16 = (struct s_1443af5b0_33 *)v15->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
                v15 = v16;
            } while (v15 != NULL);
            v14 = *(uint32_u *)&g_149ab7d30;
        continue_b24:
            v13 = v13 + 1;
        } while (v13 < v14);
    }
    v17 = *(uint64_u *)&g_149ab7d28;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint64_u *)&g_149ab7d28 = 0;
    *(uint32_u *)&g_149ab7d38 = 0;
    *(uint32_u *)&g_149ab7d30 = 0;
    v18 = *(uint32_u *)&g_149ab7d48;
    if (v18 != 0) {
        v19 = 0;
        v20 = v18;
        do {
            v21 = ((struct s_1443af5b0_34 *)(*(ptr_u *)(*(uint64_u *)&g_149ab7d40 + (v19 << 3))));
            if (v21 == NULL) goto continue_b32;
            do {
                v22 = (struct s_1443af5b0_34 *)v21->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 24);
                v21 = v22;
            } while (v21 != NULL);
            v20 = *(uint32_u *)&g_149ab7d48;
        continue_b32:
            v19 = v19 + 1;
        } while (v19 < v20);
    }
    v23 = *(uint64_u *)&g_149ab7d40;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    v24 = *(uint32_u *)&g_149ab7d70;
    v25 = *(ptr_u *)&g_149ab7d78;
    *(uint64_u *)&g_149ab7d40 = 0;
    *(uint32_u *)&g_149ab7d50 = 0;
    *(uint32_u *)&g_149ab7d48 = 0;
    v26 = v24 << 4;
    if (v26 == 0) {
        v27 = 0;
    } else {
        v27 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
            v28 = v27 + 1;
            if (v26 == v28) {
                v27 = v26;
                break;
            }
            v27 = v28;
        }
    }
    v29 = (uint64_t)(v27 >> 4) * 272 + (uint8_t)(v27 << 4);
    if (v29 != (uint64_t)(v24 & 0xfffffff) * 272) {
        v30 = ((struct s_140007210_32 *)(((char *)(v25)) + (v29 + 16)));
        do {
            v31 = v30->f0x8_64;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            if (v27 == v26) {
                v32 = v26;
                goto continue_b52;
            }
            v32 = v27 + 1;
            for (;;) {
                v33 = v32 == v26;
                if (v32 >= v26) {
                    if (v33) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v32 >> 4) * 272 + (v32 & 0xf)))) goto continue_b52;
                v32 = v32 + 1;
            }
            v32 = v26;
        continue_b52:
            v34 = ((v32 & 0xf) << 4) + ((uint64_t)(v32 >> 4) * 272 + (uint64_t)v25);
            v30 = (struct s_1443af5b0_35 *)(v34 + 16);
            v27 = v32;
        } while (v34 != (uint64_t)(*(uint32_u *)&g_149ab7d70 & 0xfffffff) * 272 + *(uint64_u *)&g_149ab7d78);
    }
    sub_1443a5730();
    if (*(uint64_u *)&g_149ab7e60 != 0 && *(uint8_t *)&g_149ab7e68 == 1) {
        sub_1443aea10();
    }
    v35 = *(uint64_u *)&g_14a9246e8;
    if (v35 != 0) {
        sub_1443afaf0(v35);
    }
    CloseHandle(((void *)(*(uint64_u *)&g_149ab7da0)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab7da8)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab7db0)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab7db8)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab7dc0)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab7dc8)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab7dd0)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab7dd8)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab7de0)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab7de8)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab7df0)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab7df8)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab7e00)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab7e08)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab7e10)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab7e18)));
    v36 = *(uint32_u *)&g_149ab7e20;
    if (v36 != 0) {
        if (__builtin_expect(!!(*(uint32_u *)&g_149ab7e24 != *(uint32_u *)&g_149ab7e28), 1)) {
            v37 = v36;
            for (;;) {
                v38 = v37 - 1;
                do {
                    v39 = *(uint32_u *)&g_149ab7e24;
                    v40 = v39 + 1;
                    v41 = *(uint32_u *)(*(uint64_u *)&g_149ab7e30 + ((uint64_t)(v39 & v38) << 2));
                    if (v41 != v40) continue;
                    v42 = atomic_cas32((uint64_t)&g_149ab7e24, v39, v40);
                    v43 = v39 == v42;
                    v44 = v43 ? (uint64_t)v39 : (uint64_t)v42;
                    if (v43) {
                        *(uint32_u *)(*(uint64_u *)&g_149ab7e30 + ((uint64_t)(v44 & v38) << 2)) = v39 + (uint32_t)v37;
                        break;
                    }
                } while (v40 <= v41);
                if (*(uint32_u *)&g_149ab7e24 == *(uint32_u *)&g_149ab7e28) break;
                v37 = *(uint32_u *)&g_149ab7e20;
            }
        }
    }
    v45 = *(uint32_u *)&g_149ab7e40;
    if (v45 != 0) {
        if (__builtin_expect(!!(*(uint32_u *)&g_149ab7e44 != *(uint32_u *)&g_149ab7e48), 1)) {
            v46 = v45;
            for (;;) {
                v47 = v46 - 1;
                do {
                    v48 = *(uint32_u *)&g_149ab7e44;
                    v49 = v48 + 1;
                    v50 = *(uint32_u *)(*(uint64_u *)&g_149ab7e50 + ((uint64_t)(v48 & v47) << 2));
                    if (v50 != v49) continue;
                    v51 = atomic_cas32((uint64_t)&g_149ab7e44, v48, v49);
                    v52 = v48 == v51;
                    v53 = v52 ? (uint64_t)v48 : (uint64_t)v51;
                    if (v52) {
                        *(uint32_u *)(*(uint64_u *)&g_149ab7e50 + ((uint64_t)(v53 & v47) << 2)) = v48 + (uint32_t)v46;
                        break;
                    }
                } while (v49 <= v50);
                if (*(uint32_u *)&g_149ab7e44 == *(uint32_u *)&g_149ab7e48) break;
                v46 = *(uint32_u *)&g_149ab7e40;
            }
        }
    }
    CloseHandle(((void *)(*(uint64_u *)&g_149ab8058)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab8060)));
    v54 = *(uint64_u *)&g_149ab8070;
    if (v54 != 0) {
        sub_144d9c130(v54);
        *(uint64_u *)&g_149ab8070 = 0;
    }
    v55 = *(uint64_u *)&g_149ab7d58;
    if (v55 != 0) {
        sub_144d9c130(v55);
    }
    *(uint64_u *)&g_149ab7d58 = 0;
    *(uint16_u *)&g_149ab7d60 = 0;
    *(uint16_u *)&g_149ab7d68 = 0;
    return;
}

void sub_1443afae0(void)
{
    sub_1443afb40(); return;
}

void sub_1443afaf0(uint64_t a1)
{
    uint64_t v1;

    v1 = sub_1443afb20(a1);
    *(uint64_u *)&g_149ab3cf0 = *(uint64_u *)&g_149ab3cf0 - v1;
    sub_140093420(((void *)(*(uint64_u *)&g_149ab3c88)), a1); return;
}

uint64_t sub_1443afb20(uint64_t a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_149ab3c88;
    return VCALL(v1, 9)(v1, a1);
}

void sub_1443afb40(void)
{
    int32_t v1, v3, v4, v5, v6, v7, v9;
    uint64_t v2;
    bool v8;

    sub_145ad2170();
    CloseHandle(((void *)(*(uint64_u *)&g_149ab8130)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab8150)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab8138)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab8158)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab8140)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab8160)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab8148)));
    CloseHandle(((void *)(*(uint64_u *)&g_149ab8168)));
    v1 = *(uint32_u *)&g_149ab8170;
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149ab8174 == *(uint32_u *)&g_149ab8178), 0)) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = v2 - 1;
        do {
            v4 = *(uint32_u *)&g_149ab8174;
            v5 = v4 + 1;
            v6 = *(uint32_u *)(*(uint64_u *)&g_149ab8180 + ((uint64_t)(v4 & v3) << 2));
            if (v6 != v5) continue;
            v7 = atomic_cas32((uint64_t)&g_149ab8174, v4, v5);
            v8 = v4 == v7;
            v9 = v8 ? (uint64_t)v4 : (uint64_t)v7;
            if (v8) {
                *(uint32_u *)(*(uint64_u *)&g_149ab8180 + ((uint64_t)(v9 & v3) << 2)) = v4 + (uint32_t)v2;
                break;
            }
        } while (v5 <= v6);
        if (*(uint32_u *)&g_149ab8174 == *(uint32_u *)&g_149ab8178) break;
        v2 = *(uint32_u *)&g_149ab8170;
    }
    return;
}

void sub_1443afc30(struct class_1465f48b0 *a1)
{
    struct s_1443afc30_32 *v1;
    uint32_t v2, v8;
    uint64_t v3, v5, v6, v9, v10, v11, v14;
    void *v4, *v13;
    struct s_1443a6850_0 *v7;
    uint16_t v12, v15;
    struct s_1443afc30_33 *v16;

    if (a1->f0x1555_8 != 1) {
        return;
    }
    v1 = ((struct s_14016be00_32 *)(*(ptr_u *)&g_149ae9948));
    v2 = atomic_add32((uint64_t)&v1->f0x58_32, 0xffffffff);
    if (v2 == 1) {
        v3 = v1->f0x0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        sub_141903260(v1);
        v1->f0x34_32 = 0;
        v4 = (void *)v1->f0x38_64;
        if (__builtin_expect(!!((uint64_t)v1 + 64 != (uint64_t)v4 && v4 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    *(uint64_u *)&g_149ae9948 = 0;
    if (a1->f0x1540_8 != 0) {
        v5 = 0;
        v6 = 0;
        do {
            sub_144eef740(((struct s_144eed300_0 *)(a1->f0x28_64 + v5)));
            v6 = v6 + 1;
            v5 = v5 + 1536;
        } while (v6 < a1->f0x1540_8);
    }
    v7 = (struct s_1443a6850_0 *)a1->f0x28_64;
    v8 = a1->f0x24_32;
    if (v8 != 0) {
        v9 = ((uint64_t)v8 << 9) + ((uint64_t)v8 << 10);
        do {
            sub_1443a6850(v7);
            v7 = ((struct s_1443a6850_0 *)(((char *)((void *)v7)) + 1536));
            v9 = v9 - 1536;
        } while (v9 != 0);
        v7 = (struct s_1443a6850_0 *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    if (a1->f0x14_32 != 0) {
        v10 = 0;
        v11 = 0;
        do {
            sub_1443aff80(((struct s_14007b980_0 *)(a1->f0x18_64 + v10)));
            v11 = v11 + 1;
            v10 = v10 + 2080;
        } while (v11 < a1->f0x14_32);
    }
    sub_1425af600();
    sub_1443afe30();
    sub_1443afe90(((char *)((void *)a1)) + 5728);
    v12 = *(uint16_u *)&g_149ae9958;
    v13 = *(ptr_u *)&g_149ae9950;
    if (v12 != 0) {
        v14 = 0;
        v15 = v12;
        do {
            v16 = ((struct s_1443afc30_33 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3))));
            if (v16 != NULL) {
                CloseHandle(((void *)(v16->f0x88_64)));
                CloseHandle(((void *)(v16->f0x50_64)));
                sub_144e529f0(((struct s_14069c560_0 *)(((char *)((void *)v16)) + 40)));
                sub_144e529f0(((struct s_14069c560_0 *)(v16)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 216);
                v15 = *(uint16_u *)&g_149ae9958;
                v13 = *(ptr_u *)&g_149ae9950;
            }
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    *(uint64_u *)&g_149ae9950 = 0;
    *(uint16_u *)&g_149ae9958 = 0;
    *(uint16_u *)&g_149ae9960 = 0;
    sub_1443b0030();
    a1->vt->vf18(a1);
    sub_1443b00e0(((struct s_141bcdd00_0 *)(((char *)((void *)a1)) + 5360)));
    a1->f0x1555_8 = 0;
    return;
}

void sub_1443afe30(void)
{
    uint32_t v1, v3, v4, v5;
    uint64_t v2;

    v1 = *(uint32_u *)&g_149af2a00;
    if (v1 == 0) {
        v2 = *(uint64_u *)&g_149af29f8;
        if (v2 == 0) {
            return;
        }
        sub_144d9c130(v2); return;
    }
    v3 = 0;
    v4 = v1;
    do {
        if ((*(uint32_u *)(g_149aeb630 + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1) {
            sub_1450269d0(v3);
            v4 = *(uint32_u *)&g_149af2a00;
        }
        v5 = v3 + 1;
        v3 = v5;
    } while (v3 < v4);
    v2 = *(uint64_u *)&g_149af29f8;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void sub_1443afe90(void *a1)
{
    uint8_t local_1048[48];
    uint8_t local_1018[4104];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_1048)), 0xf0a244ef, ((uint64_t)(local_1018)), 4096);
    sub_1450268f0(((char *)(a1)) + 0x3b778);
    sub_1450268f0(((char *)(a1)) + 0x3b77a);
    sub_1450268f0(((char *)(a1)) + 0x3b77c);
    sub_1450268f0(((char *)(a1)) + 0x3b77e);
    sub_1450268f0(((char *)(a1)) + 0x3b780);
    sub_1450268f0(((char *)(a1)) + 0x3b782);
    sub_1450268f0(((char *)(a1)) + 0x3b784);
    sub_1450268f0(((char *)(a1)) + 0x3b786);
    sub_1450268f0(((char *)(a1)) + 0x3b788);
    sub_1450268f0(((char *)(a1)) + 0x3b78a);
    sub_1450268f0(((char *)(a1)) + 0x3b78c);
    sub_1450268f0(((char *)(a1)) + 0x3b78e);
    sub_1450268f0(((char *)(a1)) + 0x3b790);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_1048)));
    return;
}

void sub_1443aff80(struct s_1443aff80_0 *a1)
{
    uint64_t v1, v2, v6;
    void *v3, *v4, *v5;

    sub_14083fd30(a1);
    sub_1443b0160(a1);
    v1 = 0;
    do {
        v2 = (uint64_t)a1 + v1 + 1288;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3)   == 0) {
            sub_141f8c250(((struct s_141f8c250_0 *)(*(uint64_u *)&g_149e50650 + 9376)), *(uint64_u *)v2);
        } else {
            v4 = *(ptr_u *)v2;
            VCALL(v4, 2)(v4);
            v5 = *(ptr_u *)v2;
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
        }
    continue_b6:
        v1 = v1 + 8;
    } while (v1 != 288);
    v6 = a1->f0x7b0_64;
    if (v6 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 208);
        a1->f0x7b0_64 = 0;
    }
    return;
}

void sub_1443b0030(void)
{
    uint16_t v1;
    uint64_t v2, v4, v6;
    void *v3;
    struct s_1458367a0_0 *v5;

    v1 = *(uint16_u *)&g_149ae8950;
    if (v1 != 0) {
        v2 = (uint64_t)v1 + 1;
        do {
            v3 = *(ptr_u *)(*(uint64_u *)&g_149ae8948 + (v2 << 3) - 16);
            VCALL(v3, 2)(v3);
            VCALL(v3, 0)(v3, 0);
            sub_140093420(((void *)(*(uint64_u *)&g_149ae8938)), ((uint64_t)(v3)));
            v2 = v2 - 1;
        } while (v2 > 1);
    }
    v4 = *(uint64_u *)&g_149ae8948;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = ((struct class_146187d60 *)(*(ptr_u *)&g_149ae8938));
    *(uint64_u *)&g_149ae8948 = 0;
    *(uint16_u *)&g_149ae8950 = 0;
    *(uint16_u *)&g_149ae8958 = 0;
    sub_1458367a0(v5);
    v6 = *(uint64_u *)&g_149ae8940;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_149ae8938 = 0;
    return;
}

void sub_1443b00e0(struct s_1443b00e0_0 *a1)
{
    int32_t v1, v3, v4, v5, v6, v7, v9;
    uint64_t v2, v10;
    bool v8;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        if (__builtin_expect(!!(a1->f0x4_32 != a1->f0x8_32), 1)) {
            v2 = v1;
            for (;;) {
                v3 = v2 - 1;
                for (;;) {
                    v4 = a1->f0x4_32;
                    v5 = v4 + 1;
                    v6 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v4 & v3) << 2));
                    if (v6 != v5) goto continue_1443b0127;
                    v7 = atomic_cas32((uint64_t)&a1->f0x4_32, v4, v5);
                    v8 = v4 == v7;
                    v9 = v8 ? (uint64_t)v4 : (uint64_t)v7;
                    if (v8) {
                        *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v9 & v3) << 2)) = v4 + (uint32_t)v2;
                        break;
                    }
                continue_1443b0127:
                    if (v5 > v6) break;
                }
                if (a1->f0x4_32 == a1->f0x8_32) break;
                v2 = a1->f0x0_32;
            }
        }
    }
    v10 = a1->f0x28_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x28_64 = 0;
    return;
}

void sub_1443b0160(struct s_1443b0160_0 *a1)
{
    uint32_t v1, v2, v3, v7;
    uint64_t v4, v5;
    uint16_t v6;

    v1 = a1->f0x7d0_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (int32_t)v2;
        v5 = (uint64_t)a1 + (v4 << 1) + 1576;
        v6 = *(uint16_u *)v5;
        if (v6 != 0xffff) {
            sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), v6);
            *(uint16_u *)v5 = 0xffff;
            *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 1648) = 0;
            v3 = a1->f0x7d0_32;
        }
        v7 = v2 + 1;
        v2 = v7;
    } while (v2 < v3);
    return;
}
