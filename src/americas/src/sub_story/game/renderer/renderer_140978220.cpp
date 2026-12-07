#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140056f60.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/scene/scene_1400fe7d0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/system/system_1403441f0.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/network/network_1407df100.h"
#include "americas/src/sub_story/game/renderer/renderer_140979bc0.h"
#include "americas/src/sub_story/game/control/control_1409f4920.h"
#include "americas/src/sub_story/game/renderer/renderer_140a05900.h"
#include "americas/src/sub_story/game/physics/physics_140c44c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14206d0c0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/system/system_144fb0910.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb280.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145431d70.h"
#include "americas/src/sub_story/game/peds/peds_14546cb10.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6c40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456e1930.h"
#include "americas/src/sub_story/game/system/system_1456e1990.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"

void sub_140978220(void)
{
    sub_140978280();
    sub_140978260();
    sub_140978560();
    sub_1409f4920();
    sub_1409788c0();
    sub_145431d70();
    sub_140978270();
    sub_1409786e0(); return;
}

void sub_140978260(void)
{
    sub_1409782a0(); return;
}

void sub_140978270(void)
{
    sub_140978420(); return;
}

void sub_140978280(void)
{
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_140c44c10();
    sub_1454b6c40(); return;
}

void sub_1409782a0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994(); return;
        }
    }
    return;
}

void sub_1409782f0(struct s_1409782f0_0 *a1)
{
    struct s_1409782f0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;
    uint64_t v5, v6, v7, v9, v10;
    struct s_1409782f0_33 *v8;
    void *v11;

    v1 = (struct s_1409782f0_32 *)a1->f0xd0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (a1->f0xdc_32 != 0) {
        return;
    }
    if (a1->f0xb9_8 == 1) {
        v2 = v1->f0x42_8;
        if (v2 == 0) {
            a1->f0xdc_32 = 0;
            return;
        }
        v3 = v2;
    } else {
        v3 = 1;
    }
    if (__builtin_expect(!!(a1->f0xd8_32 >= v3), 0)) {
        v4 = 0;
    } else {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 216)), v3);
        v4 = a1->f0xdc_32;
    }
    v5 = v3;
    if (v4 != v3) {
        v6 = (uint64_t)v4 << 3;
        memset(((void *)(a1->f0xe0_64 + v6)), 0, (v5 << 3) - v6);
    }
    a1->f0xdc_32 = v3;
    if (v3 == 0) {
        return;
    }
    v7 = 0;
    for (;;) {
        v8 = (struct s_1409782f0_33 *)sub_144f97130(4112);
        if (v8 != NULL) {
            v9 = sub_140979590(((struct s_140545f50_0 *)(a1->f0xd0_64)), (uint32_t)v7, 0);
            v10 = 0;
            do {
                v11 = ((char *)((void *)v8)) + v10;
                *(uint32_u *)v11 = 0xffffffff;
                *(uint16_u *)(((char *)(v11)) + 12) = 0;
                *(uint64_u *)(((char *)(v11)) + 4) = 0xdeadbeefdeadbeef;
                v10 = v10 + 16;
            } while (v10 != 4096);
            v8->f0x1008_64 = v9;
            v8->f0x1000_32 = 256;
        }
        *(ptr_u *)(a1->f0xe0_64 + (v7 << 3)) = v8;
        v7 = v7 + 1;
        if (v7 == v5) break;
    }
    return;
}

void sub_140978420(void)
{
    void *v1;
    uint64_t v2;
    struct s_144e6cf90_0 *v3;
    struct s_140978420_35 *v4, *v8;
    struct s_140978420_36 *v5;
    struct s_140978420_38 *v6;
    struct s_140978420_39 *v7;
    uint8_t local_24[6];
    uint8_t local_1e[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4776;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    }
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)&g_14ab56208));
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v5 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)sub_144e6cf90(v3) << 3))));
    if (v5 != NULL) {
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_1e = 0xffffffff;
            *(uint16_u *)&local_1e[4] = 0xffff;
            sub_144dbce00(v4, 0, v5, ((struct s_140037f30_1 *)(local_1e)), 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_149188b90));
    if (v6 != NULL) {
        v7 = (struct s_140978420_39 *)v6->f0x8_64;
        if ((uint16_t)((uint32_t)v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v8 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_24[4] = v6->f0x16_16;
            *(uint32_u *)local_24 = v6->f0x12_32;
            v8->f0x121a4_8 = 1;
            sub_144dbce00(v8, 1, v7, ((struct s_140037f30_1 *)(local_24)), 261);
        }
    }
    sub_140a05900();
    sub_14206d0c0(); return;
}

void sub_140978560(void)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v11, v12;
    struct s_140978560_37 *v6;
    struct s_140978560_38 *v7;
    struct s_140978560_35 *v8, *v10;
    uint16_t v9;
    struct s_140978560_40 *v13;
    uint8_t local_20[6];

    v1 = *(uint8_t *)&g_14909a420;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 == 1) {
        sub_142496870(((struct s_140978560_40 *)(*(uint64_u *)&g_14909a418)));
        *(uint8_t *)&g_14909a420 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v4)), 36);
    v5 = sub_1433671b0(v2);
    sub_1433675e0((uint32_t)v5);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14909a430));
    if (v6 != NULL) {
        v7 = (struct s_140978560_38 *)v6->f0x8_64;
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v8 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
            *(uint16_u *)&local_20[4] = v6->f0x16_16;
            *(uint32_u *)local_20 = v6->f0x12_32;
            v8->f0x121a4_8 = 1;
            sub_144dbce00(v8, 1, v7, ((struct s_140037f30_1 *)(local_20)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint16_u *)&g_14909a404;
    if (v9 != 0) {
        v10 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
        v11 = *(uint64_u *)&g_14909a430;
        v12 = (uint64_t)v10 + ((uint64_t)((uint32_t)v9 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v12 != v11) {
            *(uint64_u *)v12 = v11;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)16 << ((uint8_t)v9 & 3));
        }
    }
    v13 = ((struct s_140978560_40 *)(*(ptr_u *)&g_14909a418));
    sub_1424962e0(v13, v13->f0x30_8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v4))); return;
}

void sub_1409786e0(void)
{
    void *v1, *v7, *v8;
    uint64_t v2;
    struct s_1409786e0_34 *v3;
    struct s_1409786e0_36 *v4;
    struct s_1409786e0_37 *v5;
    uint32_t v6;
    struct s_144e6cf90_0 *v9;
    struct s_1409786e0_40 *v10;
    struct s_1409786e0_41 *v11;
    uint8_t local_5e[6];
    uint8_t local_58[61];

    v1 = *(ptr_u *)&g_1487ba870;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(*(uint64_u *)v1 + 8);
    }
    sub_140978e60(v2);
    v3 = ((struct s_1409786e0_34 *)(*(ptr_u *)&g_1487ba870));
    if (v3 == NULL) {
        return;
    }
    *(uint128_u *)&local_58[12] = 0;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)&local_58[32] = 0;
    *(uint128_u *)&local_58[44] = 0;
    *(uint8_t *)&local_58[60] = 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if ((uint8_t)sub_144db7900(((struct s_140004430_0 *)(v3)), ((struct s_140b96f50_2 *)(local_58))) != 0) {
        v5 = (struct s_1409786e0_37 *)v3->f0x0_64;
        v6 = ((uint32_t)v5->f0xc_16 & 0xfff) * v5->f0x8_32;
        *(uint32_u *)&local_58[12] = v6;
        *(uint32_u *)&local_58[8] = v6;
    }
    v7 = *(ptr_u *)local_58;
    sub_1409788a0(v7);
    memcpy(((char *)(v7)) + ((uint64_t)(uint32_t)sub_14546cb10() << 4), &g_1487ba6a8, 320);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v8 = ((char *)((void *)v4)) + 4776;
    sub_144e8abd0(((struct s_140b96f50_2 *)(local_58)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)&g_1487ba870));
    v10 = ((struct s_140004430_0 *)(*(ptr_u *)v8));
    v11 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v9)) + ((uint64_t)(uint32_t)sub_144e6cf90(v9) << 3))));
    if (v11 != NULL) {
        if (__builtin_expect(!!((uint16_t)((uint32_t)v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8), 0)) {
            v10->f0x121a4_8 = 1;
            *(uint32_u *)local_5e = 0xffffffff;
            *(uint16_u *)&local_5e[4] = 0xffff;
            sub_144dbce00(v10, 0, v11, ((struct s_140037f30_1 *)(local_5e)), 257);
        }
    }
    return;
}

void sub_1409788a0(void *a1)
{
    memcpy(a1, ((void *)(*(uint64_u *)&g_148d3bd20)), (uint64_t)*(uint32_u *)&g_148d3bd1c << 4); return;
}

void sub_1409788c0(void)
{
    void *v1, *v6, *v11;
    uint64_t v2, v7, v12;
    struct s_144e6cf90_0 *v3;
    struct s_1409788c0_34 *v4;
    struct s_1409788c0_35 *v5;
    struct s_144e6cf90_0 *v8;
    struct s_1409788c0_37 *v9;
    struct s_1409788c0_38 *v10;
    struct s_144e6cf90_0 *v13;
    struct s_1409788c0_40 *v14;
    struct s_1409788c0_41 *v15;
    struct s_140978be0_0 *v16;
    uint8_t local_16[6];

    sub_140978b80();
    if (*(uint64_u *)&g_14a01ad60 != 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v1 = (void *)*(uint64_t __seg_gs *)0x58;
            v2 = *(uint64_u *)v1 + 4776;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        }
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)&g_14a01ad60));
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v5 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)sub_144e6cf90(v3) << 3))));
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v4->f0x121a4_8 = 1;
                *(uint32_u *)local_16 = 0xffffffff;
                *(uint16_u *)&local_16[4] = 0xffff;
                sub_144dbce00(v4, 0, v5, ((struct s_140037f30_1 *)(local_16)), 257);
            }
        }
    }
    if (*(uint64_u *)&g_14a01ad68 != 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(uint64_u *)v6 + 4776;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        }
        v8 = ((struct s_140004430_0 *)(*(ptr_u *)&g_14a01ad68));
        v9 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
        v10 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v8)) + ((uint64_t)(uint32_t)sub_144e6cf90(v8) << 3))));
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v9->f0x121a4_8 = 1;
                *(uint32_u *)local_16 = 0xffffffff;
                *(uint16_u *)&local_16[4] = 0xffff;
                sub_144dbce00(v9, 0, v10, ((struct s_140037f30_1 *)(local_16)), 257);
            }
        }
    }
    if (*(uint64_u *)&g_149ff00a8 != 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v11 = (void *)*(uint64_t __seg_gs *)0x58;
            v12 = *(uint64_u *)v11 + 4776;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        }
        v13 = ((struct s_140004430_0 *)(*(ptr_u *)&g_149ff00a8));
        v14 = ((struct s_140004430_0 *)(*(ptr_u *)v12));
        v15 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v13)) + ((uint64_t)(uint32_t)sub_144e6cf90(v13) << 3))));
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v14->f0x121a4_8 = 1;
                *(uint32_u *)local_16 = 0xffffffff;
                *(uint16_u *)&local_16[4] = 0xffff;
                sub_144dbce00(v14, 0, v15, ((struct s_140037f30_1 *)(local_16)), 257);
            }
        }
    }
    sub_140978be0(((struct s_1401f48c0_0 *)(&g_149ff00f0)));
    v16 = ((struct s_1401f48c0_0 *)(*(ptr_u *)&g_149ff82c0));
    if (v16 == NULL) {
        return;
    }
    sub_140978be0(v16); return;
}

void sub_140978b80(void)
{
    struct s_1456e1990_0 *v1;
    struct s_1456e1990_0 *v2;

    v1 = ((struct s_140545f50_0 *)(*(ptr_u *)&g_14a01ad70));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (*(uint64_u *)&g_14a01ad78 == 0) {
            *(uint64_u *)&g_14a01ad78 = ((uint64_u)(sub_1456e1990(v1)));
        }
    }
    v2 = ((struct s_140545f50_0 *)(*(ptr_u *)&g_14a01ad80));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (*(uint64_u *)&g_14a01ad90 == 0) {
            *(uint64_u *)&g_14a01ad90 = ((uint64_u)(sub_1456e1990(v2)));
        }
    }
    return;
}

void sub_140978be0(struct s_140978be0_0 *a1)
{
    void *v1;
    uint64_t v2, v6;
    struct s_144e6cf90_0 *v3;
    struct s_140978be0_35 *v4;
    struct s_140978be0_36 *v5;
    struct s_144e6cf90_0 *v7;
    struct s_140978be0_38 *v8, *v11;
    struct s_140978be0_39 *v9;
    struct s_144e6cf90_0 *v10;
    struct s_140978be0_41 *v12;
    uint8_t local_2c[6];
    uint8_t local_26[6];

    if (a1->f0x228_64 != 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v1 = (void *)*(uint64_t __seg_gs *)0x58;
            v2 = *(uint64_u *)v1 + 4776;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        }
        v3 = (struct s_144e6cf90_0 *)a1->f0x228_64;
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v5 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)sub_144e6cf90(v3) << 3))));
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v4->f0x121a4_8 = 1;
                *(uint32_u *)local_26 = 0xffffffff;
                *(uint16_u *)&local_26[4] = 0xffff;
                sub_144dbce00(v4, 0, v5, ((struct s_140037f30_1 *)(local_26)), 257);
            }
        }
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (a1->f0x208_64 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v7 = (struct s_144e6cf90_0 *)a1->f0x208_64;
        v8 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
        v9 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v7)) + ((uint64_t)(uint32_t)sub_144e6cf90(v7) << 3))));
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            if ((uint16_t)((uint32_t)v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v8->f0x121a4_8 = 1;
                *(uint32_u *)local_2c = 0xffffffff;
                *(uint16_u *)&local_2c[4] = 0xffff;
                sub_144dbce00(v8, 0, v9, ((struct s_140037f30_1 *)(local_2c)), 257);
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x210_64 == 0), 1)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v10 = (struct s_144e6cf90_0 *)a1->f0x210_64;
    v11 = ((struct s_140004430_0 *)(*(ptr_u *)v6));
    v12 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v10)) + ((uint64_t)(uint32_t)sub_144e6cf90(v10) << 3))));
    if (v12 != NULL) {
        if ((uint16_t)((uint32_t)v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v11->f0x121a4_8 = 1;
            *(uint32_u *)local_2c = 0xffffffff;
            *(uint16_u *)&local_2c[4] = 0xffff;
            sub_144dbce00(v11, 0, v12, ((struct s_140037f30_1 *)(local_2c)), 257);
        }
    }
    return;
}

void sub_140978e60(uint64_t a1)
{
    uint64_t v1, v3, v15, v21, v22, v28, v30, v31, v32, v33, v36, v38, v42, v48, v55, v59, v60, v61;
    struct s_140978e60_34 *v2;
    struct s_140978e60_35 *v4;
    int8_t v5, v7, v13, v17, v18, v19, v24, v25, v26, v29, v35, v45, v46, v50, v51, v54, v56, v63;
    struct s_140978e60_38 *v6;
    struct s_140978e60_36 *v8, *v39;
    struct s_140978e60_42 *v9;
    struct s_140978e60_39 *v10;
    struct s_140978e60_37 *v11, *v43;
    struct s_140978e60_40 *v12;
    void *v14, *v47, *v49, *v62;
    struct s_140978e60_43 *v16;
    struct s_140978e60_44 *v20;
    struct s_140978e60_51 *v23;
    struct s_140978e60_52 *v27;
    struct s_140978e60_45 *v34;
    struct s_140978e60_46 *v37;
    struct s_140978e60_47 *v40;
    struct s_140978e60_48 *v41;
    struct s_140978e60_49 *v44;
    struct s_140978e60_56 *v52;
    struct s_140978e60_57 *v53;
    struct s_140978e60_58 *v57;
    struct s_140978e60_59 *v58;
    uint64_t local_78;
    uint32_t local_6c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = ((struct s_140978e60_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v3 = 556;
        for (;;) {
            v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v5 = v4->f0x8_8;
            if (__builtin_expect(!!(v5 == 0), 0)) {
                sub_1455db994();
                v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v7 = v6->f0x8_8;
                a1 = (uint32_t)a1;
            } else {
                v7 = v5;
            }
            v8 = (struct s_140978e60_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v8 = (struct s_140978e60_36 *)v2->f0x12a8_64;
                    v7 = v9->f0x8_8;
                    a1 = (uint32_t)a1;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
                v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                a1 = (uint32_t)a1;
                v7 = v10->f0x8_8;
            }
            v11 = (struct s_140978e60_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v11 = (struct s_140978e60_37 *)v2->f0x1108_64;
                    v7 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
                a1 = (uint32_t)a1;
            }
            if (v7 == 0) {
                sub_1455db994();
                a1 = (uint32_t)a1;
            }
            v13 = *(uint8_t *)v1;
            if (v13 == 1) {
                v14 = (void *)*(uint64_t __seg_gs *)0x58;
                local_6c = a1;
                v15 = *(uint64_u *)v14 + 4756;
                local_78 = v15;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v14)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                    sub_1455db994();
                    v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v17 = v16->f0x8_8;
                    v18 = *(uint8_t *)v15;
                    if (v17 != 0) {
                        v19 = v17;
                    } else {
                        sub_1455db994();
                        v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v19 = v20->f0x8_8;
                    }
                    v21 = v18 + (uint32_t)*(uint8_t *)v1;
                    v22 = (v21 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v22 = *(uint32_u *)v22 | 8;
                    if (v19 == 0) {
                        sub_1455db994();
                        v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v24 = v23->f0x8_8;
                        v25 = *(uint8_t *)v15;
                        if (v24 != 0) {
                            v26 = v24;
                        } else {
                            sub_1455db994();
                            v27 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v26 = v27->f0x8_8;
                        }
                    } else {
                        v25 = *(uint8_t *)v15;
                        v26 = 1;
                    }
                    v28 = ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v28 = *(uint32_u *)v28 | 8;
                    if (v26 == 0) {
                        sub_1455db994();
                        v29 = *(uint8_t *)v15;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v29 = *(uint8_t *)v15;
                    }
                    v30 = ((uint64_t)(v29 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v31 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v15) << 2;
                    v32 = v31 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v32 = *(uint32_u *)v32 | 8;
                    v33 = v31 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v33 = *(uint8_t *)v33 | 8;
                    v30 = v31 + (uint64_t)&g_148fcf8b0;
                }
                a1 = (uint32_t)a1;
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v30 = (uint64_t)&g_148fcf8c4;
            }
            *(uint8_t *)v30 = *(uint8_t *)v30 | 8;
            *(uint32_u *)(g_148fcaec0 + v3) = a1;
            if (v3 == 0x2a18) {
                return;
            }
            v3 = v3 + 2044;
        }
    }
    v34 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v35 = v34->f0x8_8;
    if (v35 != 0) {
        v36 = ((uint64_t)v34 & 0xffffffffffffff00) | v35;
    } else {
        sub_1455db994();
        v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v36 = ((uint64_t)v37 & 0xffffffffffffff00) | v37->f0x8_8;
    }
    v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v39 = ((struct s_1400095e0_35 *)(*(ptr_u *)v38));
    if (v39 != NULL) {
        if ((uint8_t)v36 == 0) {
            sub_1455db994();
            v40 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v39 = ((struct s_1400095e0_35 *)(*(ptr_u *)v38));
            v36 = ((uint64_t)v40 & 0xffffffffffffff00) | v40->f0x8_8;
        }
        v39->f0x20_64 = v39->f0x20_64 | 0x10000000000;
    }
    if ((uint8_t)v36 == 0) {
        sub_1455db994();
        v41 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v36 = ((uint64_t)v41 & 0xffffffffffffff00) | v41->f0x8_8;
    }
    v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v43 = ((struct s_1400095e0_35 *)(*(ptr_u *)v42));
    if (v43 != NULL) {
        if ((uint8_t)v36 == 0) {
            sub_1455db994();
            v44 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v43 = ((struct s_1400095e0_35 *)(*(ptr_u *)v42));
            v36 = ((uint64_t)v44 & 0xffffffffffffff00) | v44->f0x8_8;
        }
        v43->f0x20_64 = v43->f0x20_64 | 0x10000000000;
    }
    if ((uint8_t)v36 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v36);
    }
    v45 = *(uint8_t *)v1;
    v46 = v45;
    if (v45 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
        v47 = (void *)&g_148fcf8c4;
        v48 = 0x10000000000;
    } else {
        v49 = (void *)*(uint64_t __seg_gs *)0x58;
        v48 = *(uint64_u *)v49 + 4756;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v49)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v50 = *(uint8_t *)v48;
            v51 = v50;
            v52 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            if (v52->f0x8_8 == 0) {
                sub_1455db994();
                v53 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v54 = *(uint8_t *)v1;
                v55 = ((uint64_t)(v50 + (uint32_t)v54) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v55 = *(uint32_u *)v55 | 8;
                if (v53->f0x8_8 != 0) {
                    v51 = *(uint8_t *)v48;
                    v46 = v54;
                    goto L_b50;
                }
                sub_1455db994();
                v56 = *(uint8_t *)v48;
                v51 = v56;
                v57 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                if (v57->f0x8_8 != 0) {
                    v46 = *(uint8_t *)v1;
                    goto L_b50;
                }
                sub_1455db994();
                v58 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v59 = ((uint64_t)(v56 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v59 = *(uint32_u *)v59 | 8;
                if (v58->f0x8_8 != 0) {
                    v51 = *(uint8_t *)v48;
                    goto L_b51;
                }
                sub_1455db994();
                v51 = *(uint8_t *)v48;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b51;
                sub_1455db994();
                goto L_b51;
            }
            v46 = *(uint8_t *)v1;
        } else {
            v51 = *(uint8_t *)v48;
        }
        v60 = ((uint64_t)(v46 + (uint32_t)v51) << 2) + (uint64_t)g_148fcf880;
        *(uint8_t *)v60 = *(uint8_t *)v60 | 8;
    L_b50:
        v61 = ((uint64_t)(v46 + (uint32_t)v51) << 2) + (uint64_t)g_148fcf898;
        *(uint8_t *)v61 = *(uint8_t *)v61 | 8;
    L_b51:
        v47 = ((char *)((void *)&g_148fcf8b0)) + ((uint64_t)(v51 + (uint32_t)*(uint8_t *)v1) << 2);
    }
    *(uint8_t *)v47 = *(uint8_t *)v47 | 8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v62 = (void *)*(uint64_t __seg_gs *)0x58;
        v63 = *(uint8_t *)(*(uint64_u *)v62 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v62)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v63 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    *(uint32_u *)(g_148fcb0ec + (*(uint8_t *)v1 + (uint64_t)v63) * 2044) = a1;
    return;
}

uint64_t sub_140979590(struct s_140979590_0 *a1, uint64_t a2, uint8_t a3)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x3f_8;
    v2 = (a2 & 0xffffffffffffff00) | 1;
    if (v1 > 55 || !(((uint64_t)0x80010000100000 >> ((uint64_t)v1 & 0x3f)) & 1)) {
        if (v1 == 118) {
            return ((uint64_t)(sub_1409795d0(((struct s_140979750_0 *)(a1)), 1, (uint32_t)a2, a3)));
        }
        v2 = (a2 & 0xffffffffffffff00) | (uint8_t)((v1 == 20) << 1);
    }
    return ((uint64_t)(sub_1409795d0(((struct s_140979750_0 *)(a1)), v2, (uint32_t)a2, a3)));
}

struct s_140979650_1 *sub_1409795d0(struct s_140979750_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    struct s_140979650_1 *v1;
    uint64_t v2;
    struct s_1409795d0_34 *v3, *v4;

    v1 = (struct s_140979650_1 *)sub_140979750(a1, a2, a3);
    if (v1 != NULL) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = ((struct s_1400364b0_32 *)(*(ptr_u *)v2));
        v3->f0x121a4_8 = 1;
        sub_140979650(((struct s_140004430_0 *)(v3)), v1);
        v4 = ((struct s_1400364b0_32 *)(*(ptr_u *)v2));
        v4->f0x121a4_8 = 1;
        sub_1409796d0(((struct s_140004430_0 *)(v4)));
        *(uint8_t *)(*(uint64_u *)v2 + 0x121a4) = 1;
        if (__builtin_expect(!!(a4 != 0), 0)) {
            sub_1456e1930(v1);
        }
    }
    return v1;
}

void sub_140979650(struct s_140979650_0 *a1, struct s_140979650_1 *a2)
{
    void *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a2->f0x50_64 != 0), 0)) {
        v1 = (void *)a1->f0x127c8_64;
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            sub_140188430(((struct s_140007270_0 *)(((char *)((void *)a1)) + 0x12780)));
            v1 = (void *)a1->f0x127c8_64;
        }
        v2 = a2->f0x24_32;
        v3 = sub_144ecc8f0(((struct class_1461ecdb0 *)(a2->f0x30_64)));
        VCALL(v1, 62)(v1, a2->f0x50_64, v3, v2, 0);
    }
    return;
}

void sub_1409796d0(struct s_1409796d0_0 *a1)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t local_20[8];

    if (a1->f0xc_8 != 1) {
        sub_1450bb280(((struct s_1401f6130_0 *)(&g_1475e0e98)), local_20);
        v1 = (uint64_t)local_20;
    } else {
        v2 = (void *)a1->f0x12198_64;
        while ((*(uint32_u *)v2 & 0xe000000) != 0x2000000) {
            sub_140037a50(v2, 0, 1);
        }
        sub_140056f60(((struct s_140056f60_0 *)(a1)), ((uint64_t)(local_20)), 1);
        v1 = (uint64_t)local_20;
    }
    v3 = *(uint64_u *)v1;
    if (v3 == -1) {
        return;
    }
    sub_144fb0a50(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
}

void *sub_140979750(struct s_140979750_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_140979750_32 *v1, *v3;
    uint64_t v2;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_140979910(&local_28);
        v1 = (struct s_140979750_32 *)local_28;
        v2 = a1->f0x38_64;
        v3 = v1 == NULL ? v1 : ((struct s_140979750_32 *)(((char *)((void *)v1)) + 8));
        v3->f0x6_64 = a1->f0x3e_64;
        v3->f0x0_64 = v2;
        v1->f0x30_64 = (uint64_t)a1;
        v1->f0x38_64 = 0;
        v1->f0x40_32 = a3;
        v1->f0x44_32 = 0;
        v1->f0x48_8 = a2;
        v1->f0x49_16 = 0;
        v1->f0x12_8 = v1->f0x12_8 - (uint8_t)a3;
        if (__builtin_expect(!!(a3 != 0), 0)) {
            v4 = (uint8_t)a3 & 0x1f;
            v5 = lshr32((uint32_t)v1->f0x8_16, v4);
            v1->f0x8_16 = v5 + ((uint16_t)v5 == 0);
            v6 = lshr32((uint32_t)v1->f0xa_16, v4);
            v1->f0xa_16 = v6 + ((uint16_t)v6 == 0);
        }
        v1->f0x18_64 = 0;
        v1->f0x24_32 = (uint32_t)sub_140979820(((struct s_1403441f0_0 *)(((char *)((void *)v1)) + 8)));
        sub_1409799e0(((struct class_1461ece38 *)(v1)));
    }
    return (void *)v1;
}

int32_t sub_140979820(struct s_140979820_0 *a1)
{
    uint64_t v1;

    v1 = sub_140979850(a1);
    return (uint32_t)v1 * (a1->f0x6_8 != 3 ? (uint32_t)a1->f0x4_16 : 1);
}

int32_t sub_140979850(struct s_140979850_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3, v4;

    v1 = a1->f0xa_8;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v3 = v3 + (uint32_t)sub_140979890(((struct s_140979890_0 *)(a1)), (uint8_t)v2);
            v4 = v2 + 1;
            if (v1 == v4) {
                return v3;
            }
            v2 = v4;
        }
    }
    return 0;
}

uint64_t sub_140979890(struct s_140979890_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x7_8;
    v2 = (uint32_t)sub_145151f10(a1->f0x0_16, v1, a2);
    v3 = (uint32_t)sub_145151f10(a1->f0x2_16, v1, a2) * v2;
    v4 = (uint32_t)sub_140979900(a1->f0x4_16, a1->f0x6_8, a2);
    return ((uint32_t)sub_144d9f3c0(v1) * v4 * v3) >> 3;
}

int32_t sub_140979900(uint16_t a1, uint8_t a2, uint8_t a3)
{
    return sub_145151ef0(a1, a2, a3);
}

void sub_140979910(void *a1)
{
    struct class_1461ece38 *v1;

    v1 = (struct class_1461ece38 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1461e04b8 *)((struct class_1461e04b8 *)v1))->ctor();
        v1->vt = ((struct class_1461ece38_vtbl *)((void *)&g_1461ece38));
    }
    *(ptr_u *)a1 = v1;
    return;
}

struct class_1461e04b8 *class_1461e04b8::ctor()
{
    ((struct class_1461ecb10 *)((struct class_1461ecb10 *)this))->ctor();
    this->vt = ((struct class_1461e04b8_vtbl *)((void *)&g_1461e04b8));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 59) = 0;
    return this;
}

struct class_1461ecb10 *class_1461ecb10::ctor()
{
    sub_14501f4a0(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 8)), 0, 0, 0, 1, 0, 255, 1, 1);
    this->vt = ((struct class_1461ecb10_vtbl *)((void *)&g_1461ecb10));
    this->f0x18_64 = 0;
    this->f0x24_32 = 0;
    this->f0x20_8 = this->f0x20_8 | 1;
    return this;
}

void sub_1409799e0(struct class_1461ece38 *a1)
{
    uint8_t v1, v5, v12, v13;
    uint64_t v2, v3, v10, v11, v14, v15, v17, v18, v20;
    struct s_1409799e0_32 *v4;
    uint32_t v6, v7, v8, v9, v19;
    void *v16;
    uint8_t local_50[29];

    v1 = a1->f0xf_8;
    if (__builtin_expect(!!(v1 <= 55), 1)) {
        if (((uint64_t)0x80010000100000 >> ((uint64_t)v1 & 0x3f)) & 1) goto L_b13;
    }
    if (v1 == 118) {
    L_b13:
        v2 = sub_142484b20(v1);
        a1->f0xf_8 = v2;
        v3 = (uint32_t)v2;
    } else {
        v3 = v1;
    }
    v4 = (struct s_1409799e0_32 *)a1->f0x30_64;
    v5 = (uint32_t)(((uint8_t)(v3 - 121) < 4) | (((uint8_t)(v3 - 94) < 6) | ((uint8_t)(v3 - 70) < 15))) << 1;
    v6 = (uint32_t)sub_145151f10(a1->f0x8_16, (uint8_t)v3, 0);
    v7 = (uint32_t)sub_145151f10(a1->f0xa_16, (uint8_t)v3, 0);
    v8 = ((((uint32_t)sub_144d9f3c0((uint8_t)v3) * v6) >> ((v5 ^ 3) & 0x1f)) + 255) & 0xffffff00;
    v9 = v8 > 256 ? v8 : 256;
    a1->f0x58_32 = v9;
    a1->f0x24_32 = (a1->f0xe_8 == 3 ? (uint32_t)a1->f0xc_16 : 1) * v7 * lshr32(v9, v5);
    v10 = v4->f0x3e_64;
    a1->f0x50_64 = 0;
    v11 = a1->f0x40_64;
    v12 = a1->f0x48_8;
    *(uint64_u *)local_50 = v4->f0x38_64;
    *(uint64_u *)&local_50[6] = v10;
    v13 = v4->f0x10_8 & 3;
    *(uint8_t *)&local_50[14] = v13;
    *(uint64_u *)&local_50[16] = v11;
    *(uint32_u *)&local_50[24] = v4->f0xe_16;
    *(uint8_t *)&local_50[28] = v12;
    v14 = ((uint64_t (*)(FD_ANYARGS))sub_140979bc0)(local_50, __noarg, v13);
    sub_14019c380(((struct s_14019c380_0 *)(a1)), v14);
    v15 = v4->f0x18_64;
    if (v15 == 0) {
        v16 = (void *)v4->f0x20_64;
        v15 = VCALL(v16, 11)(v16, v14);
    }
    v17 = *(uint64_u *)&g_149e1dad0;
    if (v17 > v15) {
        v18 = *(uint64_u *)&g_149e1dac0;
    } else {
        v18 = *(uint64_u *)&g_149e1dac0;
        if (*(uint64_u *)&g_149e1dac8 + v17 > v15) {
            v15 = v15 - v17 + v18;
        }
    }
    if (__builtin_expect(!!(v18 != v17), 0)) {
        if (sub_144f668f0(((struct s_140007b80_0 *)(v4->f0x30_64)), v4->f0x44_8) != 0) {
            v15 = sub_144f97130(((uint32_t)v4->f0xc_16 & 0xfff) * v4->f0x8_32);
            a1->f0x50_64 = v15;
        }
    }
    v19 = ((uint32_t)v4->f0xc_16 & 0xfff) * v4->f0x8_32;
    a1->f0x18_64 = v15;
    if (__builtin_expect(!!(v19 == 0), 0)) {
        v20 = sub_140979820(((struct s_1403441f0_0 *)(((char *)((void *)a1)) + 8)));
    } else {
        v20 = v19;
    }
    a1->f0x24_32 = v20;
    return;
}
