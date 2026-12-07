#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144a2e440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/network/network_1419e6220.h"
#include "americas/src/sub_story/game/streaming/streaming_142ce71f0.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/peds/peds_143988c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1466c8b00::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_144a2e990(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a2eae0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a2e9e0(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a2ecf0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a2eb90(this);
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1466c8b00::vf28()
{
    uint32_t v1;

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 256))) == 0) {
        v1 = 1;
    } else {
        sub_144a2e5c0(this);
        sub_144a2e670(*(uint32_u *)(this->f0x10_64 + 156), this->f0x148_32);
        sub_144a2e6b0(this);
        sub_144a2e720(this);
        v1 = (uint8_t)sub_144a2e7f0(this);
    }
    return v1;
}

uint64_t class_1466c8b00::vf31()
{
    uint64_t v1;
    struct s_140439150_0 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x10_64 + 156;
    sub_14541a710(*(uint32_u *)v1, ((char *)((void *)this)) + 336, 0);
    sub_140c5ad70(*(uint32_u *)v1, ((char *)((void *)this)) + 488);
    this->f0x1e8_32 = 0xffffffff;
    v2 = (struct s_140439150_0 *)sub_144eda820(*(uint32_u *)(this->f0x10_64 + 156));
    if (v2 != NULL) {
        sub_140439150(v2, 0, 11, -1.0f, 0);
    }
    return ((uint64_t)(sub_144ecf9b0()));
}

void sub_144a2e5c0(struct class_1466c8b00 *a1)
{
    uint8_t local_418[148];
    uint8_t local_290[24];
    uint8_t local_278[392];
    uint8_t local_f0[216];

    sub_1452a2590(((struct s_1452a2590_0 *)(local_418)));
    *(uint32_u *)&local_418[144] = 0x564bd921;
    sub_140fc3930(((struct s_1400ff690_0 *)(local_418)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 256)));
    sub_140908a10(((struct s_140908a10_0 *)(local_278)), 0, 121, 1000, ((uint64_t)(local_418)), 1, 1);
    sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((char *)((void *)a1)) + 336, ((struct s_1401013c0_1 *)(local_278)), 1);
    sub_1452a2430(local_f0);
    sub_1452a2430(local_290);
    return;
}

void sub_144a2e670(uint32_t a1, uint32_t a2)
{
    struct s_1406b0800_0 *v1;

    v1 = (struct s_1406b0800_0 *)sub_1450bcca0(a1);
    if (((a2 == 0) | (v1 == NULL)) == 0) {
        sub_1406b0800(v1, a2, 27); return;
    }
    return;
}

void sub_144a2e6b0(struct class_1466c8b00 *a1)
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[32];

    if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        v1 = ((uint64_t)(sub_144f200a0(a1->f0x128_32)));
        if (v1 != 0) {
            *(ptr_u *)local_28 = &local_30;
            *(ptr_u *)&local_28[8] = (void *)sub_144a2e960;
            local_30 = v1;
            *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
        }
    }
    return;
}

void sub_144a2e720(struct class_1466c8b00 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_144a2e720_33 *v3;
    uint8_t local_a8[132];

    v1 = a1->f0x1e8_32;
    if (v1 == -1) {
        sub_140afa170(((struct s_140afa170_0 *)(local_a8)), ((void *)(&g_1466c8f20)), 3, ((struct s_14048a690_39 *)(((char *)((void *)a1)) + 256)), 0);
        sub_140afa120(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 488, ((struct s_14007cb10_16 *)(local_a8)));
        if (*(uint16_u *)&local_a8[130] != 0) {
            v2 = *(uint64_u *)&local_a8[120];
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
    } else {
        v3 = (struct s_144a2e720_33 *)sub_140c5ad30(*(uint32_u *)(a1->f0x10_64 + 156), v1);
        if (v3 == NULL) {
            a1->f0x1e8_32 = 0xffffffff;
        } else if (a1->f0x154_8 != 1) {
            v4 = ((uint64_t)(sub_1419e6220(0x7fed21f1)));
            if (v4 != 0) {
                v3->f0x48_32 = *(uint32_u *)v4;
            }
        } else {
            v3->f0x48_32 = 35;
        }
    }
    return;
}

int32_t sub_144a2e7f0(struct class_1466c8b00 *a1)
{
    struct s_144a2e7f0_32 *v1;
    uint32_t v2, v8, v11;
    struct s_144a2e7f0_33 *v3;
    struct s_144a2e7f0_34 *v4;
    uint64_t v5, v6, v7, v12, v13;
    struct s_144a2e7f0_35 *v9;
    struct s_144a2e7f0_36 *v10;

    v1 = (struct s_144a2e7f0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144ef6160(v1) != 0) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144a2e7f0_33 *)sub_144ef6110(v2);
    if (v3 != NULL && v3->f0x158_32 == 12) {
        return 0;
    }
    v4 = (struct s_144a2e7f0_34 *)sub_144f200a0(a1->f0x128_32);
    if (v4 == NULL) {
        return 0;
    }
    if (a1->f0x18_64 != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e52850(v4->f0x9c_32) == 0) {
        return 0;
    }
    if (sub_144f3aef0(v2) == 0) {
        return 0;
    }
    v5 = sub_140082c90(v1, 54, v4);
    v6 = sub_140082c90(v1, 94, v4);
    v7 = sub_140082c90(v1, 2, v4);
    if ((uint32_t)v5 == 0 || ((uint32_t)v7 | (uint32_t)v6) != 0) {
        v8 = 0;
    } else {
        v8 = (uint32_t)sub_144dc06d0((uint32_t)v5, *(uint32_u *)&g_14abbef40) < 0x7530;
    }
    v9 = (struct s_144a2e7f0_35 *)sub_144fc0920(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v9 == NULL) {
        return v8;
    }
    v10 = (struct s_144a2e7f0_36 *)sub_140113b30(v9->f0x14_32, ((void *)(v9->f0x18_64)));
    if (v10 == NULL) {
        return v8;
    }
    if ((uint8_t)sub_144efb010(v10->f0x9c_32) == 0) {
        return v8;
    }
    v11 = (uint32_t)sub_140082c90(v1, 35, v10);
    v12 = sub_140082c90(v1, 94, v10);
    v13 = sub_140082c90(v1, 2, v10);
    return (v13 & 0xffffffffffffff00) | ((((uint32_t)v12 | v11 | (uint32_t)v13) == 0) & (uint8_t)v8);
}

uint64_t sub_144a2e960(void *a1)
{
    struct s_144a2e960_33 *v1;
    uint64_t v2;

    v1 = (struct s_144a2e960_33 *)sub_140d01e10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v2 = sub_144fd53c0();
        v1->f0x5eb4_32 = v2;
        v1 = (struct s_144a2e960_33 *)v2;
    }
    return (uint64_t)v1;
}

void sub_144a2e990(struct class_1466c8b00 *a1)
{
    uint32_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x140_32 == 0) {
        if (a1->f0x145_8 == 1) {
            a1->f0x154_8 = 1;
        }
    }
    v1 = (uint32_t)(uint8_t)sub_144a2f020(a1) + 1;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void sub_144a2e9e0(struct class_1466c8b00 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v9;
    struct s_144a2e9e0_32 *v2;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint128_t local_28;

    v1 = sub_1404a56a0(a1->f0x140_32);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            local_28 = 0;
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v11))->ctor((uint32_t)v1, 128, 0, ((uint64_t)(&local_28)), 0, 0);
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v11))->vf134(-1.0f, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            sub_144a2ef70(a1); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144a2eae0(struct class_1466c8b00 *a1)
{
    float v1;
    uint64_t v2;
    uint8_t local_e8[160];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x14c_f32;
    if (v1 > 0.0f) {
        if (a1->f0xd8_f32 > v1 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
            sub_141134ca0(((struct s_141134ca0_0 *)(local_e8)));
            *(uint64_u *)&local_e8[152] = 0x40000000d;
            sub_141187220(((struct s_140e5e5d0_1 *)(local_e8)), *(uint32_u *)(a1->f0x10_64 + 156));
        }
    }
    if ((uint8_t)sub_144a2f020(a1) != 0) {
        v2 = 2;
    } else {
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
            sub_144ecf9b0();
            return;
        }
        v2 = 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0();
    return;
}

void sub_144a2eb90(struct class_1466c8b00 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2;
    uint64_t v3;
    struct s_140439150_0 *v4;
    uint8_t local_4e8[20];
    uint8_t local_4c8[164];
    uint8_t local_410[144];
    uint8_t local_380[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 256;
        *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4c8)));
        *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4e8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4c8)));
        v3 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4c8[112] = 0;
        *(uint64_u *)&local_4c8[136] = v3;
        *(uint64_u *)&local_4c8[120] = 0;
        *(uint32_u *)&local_4c8[160] = 0xbf800000;
        *(uint32_u *)&local_4c8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
        sub_1405bd790(((struct class_1466e16d8 *)(local_4e8)), ((struct s_1401013c0_1 *)(v2)));
        sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 1);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_8(((struct s_140003340_34 *)(local_4e8)), 0xffffffff);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 344)), ((struct class_1461bf888 *)(local_410)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    if ((uint8_t)sub_140688e20(a1->f0x140_32) != 0) {
        v4 = (struct s_140439150_0 *)sub_144eda820(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v4 != NULL) {
            sub_140439150(v4, 1, 11, -1.0f, 0);
        }
        sub_144a2ef70(a1);
    }
    return;
}

void sub_144a2ecf0(struct class_1466c8b00 *a1)
{
    float v1;
    uint64_t v2;
    struct s_14529f360_0 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x14c_f32;
    if (v1 > 0.0f) {
        if (a1->f0xd8_f32 > v1) {
            v2 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
    }
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v3 != NULL) {
        if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 344))) != 0) goto L_b6;
    }
    if ((uint8_t)sub_144a2ed90(a1) == 0) {
        sub_144ecf9b0(); return;
    }
L_b6:
    if ((uint8_t)sub_140688e20(a1->f0x140_32) == 0) {
        v2 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    sub_144ecf9b0(); return;
}

int32_t sub_144a2ed90(struct class_1466c8b00 *a1)
{
    if ((uint8_t)sub_140688e20(a1->f0x140_32) == 0) {
        if ((uint8_t)sub_144a2ede0(a1->f0x128_32) != 0) {
            return sub_144a2ee20(a1, *(uint32_u *)&g_14a02d444);
        }
    }
    return 0;
}

int8_t sub_144a2ede0(uint32_t a1)
{
    struct s_144a2ede0_32 *v1, *v2;

    v1 = (struct s_144a2ede0_32 *)sub_144f200a0(a1);
    if (v1 != NULL) {
        v2 = (struct s_144a2ede0_32 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_144eea730(v2, 1, 0);
        }
    }
    return 1;
}

int8_t sub_144a2ee20(struct class_1466c8b00 *a1, float a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)(a1->f0x10_64 + 80);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), 0, 0, 1, 6, 3);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9) & v_fmul32x4(v6, rsqrtps(v9));
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 256)), &local_68);
    local_88 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_88, &local_78);
    v11 = v_shuffle32x4(v_fsub32x4(local_68, local_78), 0, 0, 1, 6, 3);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = (uint128_t)as_u32(a2);
    v16 = v_shuffle32x4(v_fmul32x4(v10, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(rsqrtps(v14), v11)), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_144a2ef70(struct class_1466c8b00 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_144a2ef70_32 *v3;
    void *v6;
    struct s_144a2ef70_34 *v8;

    if (a1->f0x155_8 != 0) {
        return;
    }
    v1 = a1->f0x128_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (uint32_t)v2 * v3->f0x8_32;
            v8 = (struct s_144a2ef70_34 *)sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v8 != NULL) {
                sub_143988c20(v8->f0x8_64, ((struct s_1400016d0_33 *)(((char *)(v6)) + v7)));
                a1->f0x155_8 = 1;
            }
        }
    }
    return;
}

int8_t sub_144a2f020(struct class_1466c8b00 *a1)
{
    uint64_t v1, v3;
    float v2;
    uint8_t v4;

    v1 = sub_140688e20(a1->f0x140_32);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    v2 = a1->f0x14c_f32;
    if (!(v2 > 0.0f) || !(a1->f0xd8_f32 > v2)) {
        v3 = sub_144a2ee20(a1, *(uint32_u *)&g_14a02d440);
        v4 = (uint8_t)v3 ^ 1;
    } else {
        v4 = 0;
    }
    return v4;
}
