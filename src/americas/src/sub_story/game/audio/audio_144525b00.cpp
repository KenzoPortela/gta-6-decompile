#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144525b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_140198950.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_14094e7f0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/control/control_1409d0fd0.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a600.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/audio/audio_140c40e40.h"
#include "americas/src/sub_story/game/task/ai_140d8a270.h"
#include "americas/src/sub_story/game/stats/stats_140d8a380.h"
#include "americas/src/sub_story/game/stats/stats_140d8a3a0.h"
#include "americas/src/sub_story/game/audio/audio_140d8a3c0.h"
#include "americas/src/sub_story/game/scene/scene_140dc4bf0.h"
#include "americas/src/sub_story/game/control/control_140dccb30.h"
#include "americas/src/sub_story/game/audio/audio_140e0f680.h"
#include "americas/src/sub_story/game/audio/audio_1411b0b30.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e6e0.h"
#include "americas/src/sub_story/game/scene/scene_141581530.h"
#include "americas/src/sub_story/game/scene/scene_141581790.h"
#include "americas/src/sub_story/game/scene/scene_1415817a0.h"
#include "americas/src/sub_story/game/animation/animation_1418e4060.h"
#include "americas/src/sub_story/game/scene/scene_1418f9cc0.h"
#include "americas/src/sub_story/game/scene/scene_1418f9d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141932af0.h"
#include "americas/src/sub_story/game/system/system_14193a0d0.h"
#include "americas/src/sub_story/game/network/network_1419580a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b41440.h"
#include "americas/src/sub_story/game/system/system_141c03820.h"
#include "americas/src/sub_story/game/network/network_141df11f0.h"
#include "americas/src/sub_story/game/audio/audio_1420d7460.h"
#include "americas/src/sub_story/game/script/script_1420f5760.h"
#include "americas/src/sub_story/game/script/script_1420f5af0.h"
#include "americas/src/sub_story/game/script/script_1420f5b30.h"
#include "americas/src/sub_story/game/animation/animation_1420f5bc0.h"
#include "americas/src/sub_story/game/animation/animation_1420f5bf0.h"
#include "americas/src/sub_story/game/audio/audio_1420f5c30.h"
#include "americas/src/sub_story/game/audio/audio_1420f5ca0.h"
#include "americas/src/sub_story/game/script/script_1420f5d50.h"
#include "americas/src/sub_story/game/audio/audio_1420f5e50.h"
#include "americas/src/sub_story/game/audio/audio_1420f5ea0.h"
#include "americas/src/sub_story/game/audio/audio_1420f5f70.h"
#include "americas/src/sub_story/game/audio/audio_1420f6040.h"
#include "americas/src/sub_story/game/audio/audio_1420f6120.h"
#include "americas/src/sub_story/game/audio/audio_1420f61f0.h"
#include "americas/src/sub_story/game/audio/audio_1425ad750.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/physics/physics_143d4e1f0.h"
#include "americas/src/sub_story/game/audio/audio_1443d31c0.h"
#include "americas/src/sub_story/game/text/text_14451d270.h"
#include "americas/src/sub_story/game/audio/audio_144aceb30.h"
#include "americas/src/sub_story/game/audio/audio_144aceb60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144ead250.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/renderer/renderer_14551fc00.h"
#include "americas/src/sub_story/game/audio/audio_1455d7280.h"
#include "americas/src/sub_story/game/audio/audio_1455d7430.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/network/network_145893c20.h"
#include "americas/src/sub_story/game/audio/audio_145e54b30.h"

int32_t sub_144525b00(struct class_146627bd0 *a1, struct s_144525b00_1 *a2)
{
    uint64_t v1, v5, v10, v12, v21, v23, v28, v30, v32, v34, v38, v40, v44, v49;
    struct s_144525b00_32 *v2;
    int32_t v3, v9, v14, v16, v18, v20, v26, v31, v33, v36, v37, v41, v42, v45, v46;
    struct s_144525b00_33 *v4;
    struct s_144525b00_34 *v6;
    uint8_t v7, v11;
    struct s_144525b00_35 *v8;
    int32_t v13, v15, v17, v19;
    void *v22, *v24, *v27, *v29, *v35, *v43, *v47, *v48, *v51;
    float v25;
    struct class_146627e80 *v39;
    struct s_144525b00_37 *v50;
    uint8_t local_88[16];
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;

    sub_1411b0b30(((struct class_146627d10 *)(a1)), 3);
    v1 = a2->f0x0_64;
    a1->f0x5c0_64 = v1;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_144525b00_32 *)(*(ptr_u *)(a1->f0x5b8_64 + 1392)));
    if (v2 == NULL) {
        return 0;
    }
    sub_144dd3330(((void *)(v2->f0x1c_32)), &local_5c);
    v3 = local_5c;
    *(uint128_t *)local_88 = 0;
    if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(2))), v3, ((struct s_140194450_2 *)(local_88))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1450865c0(((struct s_1412df150_1 *)(local_88))) == 0) {
        return 0;
    }
    v4 = ((struct s_140dc5130_0 *)(*(ptr_u *)local_88));
    if ((uint8_t)sub_144dd33e0(v4, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_88[8])), 95, 2) == 0 || v4 == NULL) {
        return 0;
    }
    v5 = ((uint64_t)(sub_145086440(*(uint32_u *)(a1->f0x5c0_64 + 140), local_88, 94)));
    if (((v5 != 0) & (v5 != (uint64_t)v2)) != 0) {
        return 0;
    }
    v6 = (struct s_144525b00_34 *)a1->f0x5c0_64;
    v7 = 1;
    if (v6->f0x98_8 == 0) {
        v8 = NULL;
    } else {
        sub_144dd3330(((void *)(v6->f0x9c_32)), &local_60);
        v9 = local_60;
        v8 = (struct s_144525b00_35 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v9, 104);
        if (v8 != NULL) {
            v10 = ((uint64_t)(sub_145086440(v8->f0x20_32, local_88, 95)));
            if (((v10 != 0) & (v10 != (uint64_t)v4)) != 0) {
                return 0;
            }
            *(uint128_t *)local_88 = 0;
            if ((uint8_t)sub_1420f5760(a1, v8, ((struct s_1401f45a0_32 *)(local_88))) == 0) {
                v11 = 0;
            } else if (a2->f0x9a_8 != 0) {
                v11 = 1;
            } else if ((uint8_t)sub_1420f5af0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), a1->f0x5d0_32) == 0) {
                v11 = 0;
            } else {
                v11 = 1;
            }
            *(uint32_u *)&local_88[4] = 0;
            v12 = *(uint64_u *)&local_88[8];
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            if (v11 == 0) {
                return 0;
            }
            v7 = 0;
        }
    }
    sub_140bf2610(((struct s_140bf2610_0 *)(((char *)((void *)a1)) + 104)));
    a1->f0x618_64 = 0x3f8000003f800000;
    a1->f0x620_32 = 0x3f800000;
    v13 = a2->f0xc_32;
    if (v13 > -1) {
        v14 = v13;
        a1->f0x624_32 = v14;
    } else {
        v15 = *(uint32_u *)(a1->f0x5c0_64 + 5);
        if (v15 >= 0) {
            v16 = v15;
            a1->f0x624_32 = v16;
        }
    }
    v17 = a2->f0x18_32;
    if (v17 > -1) {
        v18 = v17;
        a1->f0x628_32 = v18;
    } else {
        v19 = *(uint32_u *)(a1->f0x5c0_64 + 14);
        if (v19 >= 0) {
            v20 = v19;
            a1->f0x628_32 = v20;
        }
    }
    v21 = sub_144e66270(a2->f0x14_32);
    v22 = ((char *)((void *)a1)) + 1176;
    if ((uint32_t)v21 == 0) {
        sub_145271bd0(((struct s_140004c80_0 *)(v22)), 0xd0e6f19);
    } else {
        sub_144dd3330(((void *)(a2->f0x14_32)), &local_64);
        sub_144f86e10(((struct s_140004c80_0 *)(v22)), local_64);
    }
    v23 = sub_144e66270(a2->f0x20_32);
    v24 = ((char *)((void *)a1)) + 1232;
    if ((uint32_t)v23 == 0) {
        sub_145271bd0(((struct s_140004c80_0 *)(v24)), 0x94ae4add);
    } else {
        sub_144dd3330(((void *)(a2->f0x20_32)), &local_68);
        sub_144f86e10(((struct s_140004c80_0 *)(v24)), local_68);
    }
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1288)), 0x94ae4add);
    v25 = *(float_u *)(a1->f0x5c0_64 + 133);
    a1->f0x62c_32 = -(int32_t)(0.0f <= v25 + 99.0f) & (uint32_t)as_u128(exp2f(v25 * 0.1660964f));
    if ((uint64_t)a2 + 48 != (uint64_t)&a1->f0x5a0_32) {
        a1->f0x5a4_32 = 0;
        v26 = a2->f0x34_32;
        if (v26 != 0) {
            v27 = ((char *)((void *)a2)) + 56;
            v28 = (uint64_t)v26 << 3;
            if (a1->f0x5a0_32 < v26) {
                a1->f0x5a0_32 = v26;
            }
            memcpy(((char *)((void *)a1)) + 1448, v27, v28);
            a1->f0x5a4_32 = v26;
        }
    }
    a1->f0x5d8_64 = a2->f0x48_64;
    a1->f0x5e0_32 = a2->f0x90_32;
    a1->f0x5e4_32 = a2->f0x88_32;
    a1->f0x5f8_64 = a2->f0x50_64;
    a1->f0x600_64 = a2->f0x28_64;
    a1->f0x630_16 = 0;
    a1->f0x632_8 = a2->f0x98_8;
    a1->f0x633_16 = 0;
    a1->f0x635_8 = 0;
    a1->f0x5f0_f64 = (double)v4->f0x8_f32;
    if (v7 == 0) {
        sub_144526240(((struct s_1418e4060_0 *)(a1)), v8);
        if (v8->f0x24_16 != 0) {
            v29 = ((char *)((void *)v8)) + 44;
            v30 = 0;
            do {
                sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v29)) - 4))), &local_6c);
                v31 = local_6c;
                v32 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v31, 105)));
                if (v32 == 0 || *(uint8_t *)v29 != 0) goto continue_b47;
                v33 = a1->f0x574_32;
                if (v33 != a1->f0x570_32) {
                    v34 = v33;
                    v35 = (void *)a1->f0x578_64;
                } else {
                    v36 = (v33 < 2 ? 1 : v33 >> 1) + v33;
                    v35 = (void *)sub_144d9c140(8, (uint64_t)v36 << 3);
                    v37 = a1->f0x574_32;
                    if (v37 != 0) {
                        memcpy(v35, ((void *)(a1->f0x578_64)), (uint64_t)v37 << 3);
                    }
                    v38 = a1->f0x578_64;
                    if (v38 != 0) {
                        sub_144d9c130(v38);
                    }
                    a1->f0x578_64 = (uint64_t)v35;
                    a1->f0x570_32 = v36;
                    v34 = a1->f0x574_32;
                }
                a1->f0x574_32 = v34 + 1;
                *(uint64_u *)(((char *)(v35)) + ((uint64_t)(uint32_t)v34 << 3)) = v32;
            continue_b47:
                v30 = v30 + 1;
                v29 = ((char *)(v29)) + 12;
            } while (v30 < v8->f0x24_16);
        }
    }
    v39 = (struct class_146627e80 *)a1->f0x5b8_64;
    v40 = a1->f0x608_64;
    v41 = v39->f0x664_32;
    if (__builtin_expect(!!(v40 != 0), 0)) {
        sub_144d9c130(v40);
    }
    a1->f0x608_64 = 0;
    a1->f0x612_16 = v41;
    v42 = v41 + 31;
    a1->f0x610_16 = (uint16_t)(v42 >> 5);
    if (__builtin_expect(!!((v42 & 0x1fffe0) == 0), 0)) {
        v43 = NULL;
    } else {
        v44 = (uint32_t)(uint16_t)(v42 >> 5) << 2;
        v43 = (void *)sub_144f97130(v44);
        a1->f0x608_64 = (uint64_t)v43;
        if ((uint16_t)v41 != 0) {
            memset(v43, 0, v44);
        }
    }
    v45 = ((uint64_t)v41 & 0xffffffffffffff00) | 1;
    if (a1->f0x632_8 != 1) {
        return v45;
    }
    if ((*(uint32_u *)(a1->f0x5c0_64 + 1) & 0xc00) == 1024 || a1->f0x544_32 == 0) {
        return v45;
    }
    v46 = v39->f0x664_32;
    if (v46 == 0) {
        return v45;
    }
    v47 = (void *)a1->f0x548_64;
    v48 = (void *)v39->f0x668_64;
    v49 = 0;
    do {
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v48)) + (v49 << 3)) + 16) != 0) goto continue_1445260f4;
        v50 = ((struct s_144525b00_37 *)(*(ptr_u *)v47));
        if ((uint8_t)sub_140d8a380(((void *)(v50->f0x4e0_64)), v50->f0x4ea_16, (uint32_t)v49) == 0) goto continue_1445260f4;
        if (__builtin_expect(!!((uint8_t)sub_144526340(v50->f0x4fa_16, ((void *)(v50->f0x500_64)), (uint32_t)v49) == 0), 0)) {
            v51 = ((char *)(v43)) + (v49 >> 5 << 2);
            *(uint32_u *)v51 = *(uint32_u *)v51 | ((uint32_t)1 << ((uint8_t)v49 & 0x1f));
        }
    continue_1445260f4:
        v49 = v49 + 1;
    } while (v46 != v49);
    return v45;
}

void sub_144526140(struct s_144526140_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5;

    v1 = a1->f0x74_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 4;
        do {
            v3 = *(uint64_u *)(a1->f0x78_64 + v2 - 16);
            if (v3 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
            }
            v2 = v2 - 16;
        } while (v2 != 0);
    }
    a1->f0x74_32 = 0;
    v4 = ((char *)((void *)a1)) + 128;
    v5 = (void *)a1->f0x78_64;
    if (((v5 == NULL) | (v4 == v5)) == 0) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x78_64 = (uint64_t)v4;
    a1->f0x70_32 = 5;
    return;
}

void sub_1445261b0(struct s_1445261b0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x74_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x78_64;
    } else {
        v3 = (uint64_t)v1 << 4;
        v2 = (void *)a1->f0x78_64;
        do {
            v4 = *(uint64_u *)(((char *)(v2)) + v3 - 16);
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
                v2 = (void *)a1->f0x78_64;
            }
            *(uint64_u *)(((char *)(v2)) + v3 - 16) = 0;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x74_32 = 0;
    if (((v2 == NULL) | ((uint64_t)a1 + 128 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x70_64 = 5;
    a1->f0x78_64 = 0;
    return;
}

void *sub_144526240(struct s_144526240_0 *a1, void *a2)
{
    struct class_146627c40 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;

    v1 = (struct class_146627c40 *)sub_144f97130(1304);
    ((struct class_146627c40 *)(v1))->ctor();
    if ((uint8_t)sub_144526360(((struct s_144526360_0 *)(v1)), ((uint64_t)(a2)), ((struct class_146627e80 *)(a1->f0x5b8_64)), ((uint64_t)(a1))) == 0) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        v1 = NULL;
    } else {
        v2 = a1->f0x544_32;
        if (v2 != a1->f0x540_32) {
            v3 = v2;
            v4 = (void *)a1->f0x548_64;
        } else {
            v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v6 = a1->f0x544_32;
            if (v6 != 0) {
                memcpy(v4, ((void *)(a1->f0x548_64)), (uint64_t)v6 << 3);
            }
            v7 = a1->f0x548_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x548_64 = (uint64_t)v4;
            a1->f0x540_32 = v5;
            v3 = a1->f0x544_32;
        }
        a1->f0x544_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    }
    return (void *)v1;
}

int8_t sub_144526340(uint16_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 > a3) {
        v1 = a3 >> 5;
        if ((*(uint32_u *)(((char *)(a2)) + (v1 << 2)) >> (a3 & 0x1f)) & 1) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_144526360(struct s_144526360_0 *a1, uint64_t a2, struct class_146627e80 *a3, uint64_t a4)
{
    struct class_146627e80 *v1, *v25;
    uint64_t v2, v7, v11, v15, v18, v19, v20, v21, v24, v28, v29, v32, v33, v35, v37, v38, v47, v48, v50,
        v55, v56, v67, v73, v75, v77, v78, v79;
    uint32_t v3, v4, v6, v8, v10, v12, v16, v22, v23, v27, v34, v39, v41, v43, v49, v54, v59, v63, v65,
        v69, v72, v80;
    void *v5, *v9, *v13, *v26, *v36, *v51, *v53, *v57, *v68, *v71, *v76;
    struct s_144526360_32 *v14, *v30, *v45;
    struct s_144526360_34 *v17;
    uint8_t v31, v58;
    struct s_1418e41f0_1 *v40;
    struct s_144526360_33 *v42;
    struct s_141df11f0_0 *v44;
    struct s_144526360_35 *v46;
    struct s_144526360_36 *v52;
    struct s_1418e41f0_1 *v60;
    struct s_144526360_38 *v61;
    struct s_144526360_39 *v62;
    struct s_141df11f0_0 *v64;
    struct s_144526360_37 *v66;
    struct s_144526360_40 *v70;
    struct s_144526360_41 *v74;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[32];
    uint8_t local_68[16];

    sub_1411b0b30(((struct class_146627d10 *)(a1)), 3);
    a1->f0x4a0_64 = a2;
    a1->f0x4a8_64 = (uint64_t)a3;
    a1->f0x4b0_64 = a4;
    sub_140bf2610(((struct s_140bf2610_0 *)(((char *)((void *)a1)) + 104)));
    a1->f0x510_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1208) = 0;
    v1 = (struct class_146627e80 *)a1->f0x4a8_64;
    v2 = a1->f0x4e0_64;
    v3 = v1->f0x664_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x4e0_64 = 0;
    a1->f0x4ea_16 = v3;
    v4 = v3 + 31;
    a1->f0x4e8_16 = (uint16_t)(v4 >> 5);
    if ((v4 & 0x1fffe0) != 0) {
        a4 = (uint32_t)(uint16_t)(v4 >> 5) << 2;
        v5 = (void *)sub_144f97130(a4);
        a1->f0x4e0_64 = (uint64_t)v5;
        if ((uint16_t)v3 != 0) {
            memset(v5, 0, a4);
        }
    }
    v6 = v1->f0x664_32;
    v7 = a1->f0x4f0_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    a1->f0x4f0_64 = 0;
    a1->f0x4fa_16 = v6;
    v8 = v6 + 31;
    a1->f0x4f8_16 = (uint16_t)(v8 >> 5);
    if ((v8 & 0x1fffe0) != 0) {
        a4 = (uint32_t)(uint16_t)(v8 >> 5) << 2;
        v9 = (void *)sub_144f97130(a4);
        a1->f0x4f0_64 = (uint64_t)v9;
        if ((uint16_t)v6 != 0) {
            memset(v9, 0, a4);
        }
    }
    v10 = v1->f0x664_32;
    v11 = a1->f0x500_64;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        sub_144d9c130(v11);
    }
    a1->f0x500_64 = 0;
    a1->f0x50a_16 = v10;
    v12 = v10 + 31;
    a1->f0x508_16 = (uint16_t)(v12 >> 5);
    if ((v12 & 0x1fffe0) != 0) {
        a4 = (uint32_t)(uint16_t)(v12 >> 5) << 2;
        v13 = (void *)sub_144f97130(a4);
        a1->f0x500_64 = (uint64_t)v13;
        if ((uint16_t)v10 != 0) {
            memset(v13, 0, a4);
        }
    }
    v14 = (struct s_144526360_32 *)a1->f0x4a0_64;
    if (v14->f0x24_16 == 0) {
        if (v1->f0x664_32 == 0) {
            return (a4 & 0xffffffffffffff00) | 1;
        }
        v15 = 0;
        do {
            v16 = (uint32_t)1 << ((uint8_t)v15 & 0x1f);
            v17 = ((struct s_144526360_34 *)(*(ptr_u *)(v1->f0x668_64 + (v15 << 3))));
            v18 = v15 >> 5 << 2;
            v19 = a1->f0x4f0_64 + v18;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v16;
            if (v17->f0x10_8 != 0) goto continue_b27;
            *(uint128_t *)local_88 = 0;
            if ((uint8_t)sub_14094e7f0((uint8_t)*(uint32_u *)(a1->f0x4a0_64 + 20), v17, local_88)   != 0) {
                v20 = a1->f0x500_64 + v18;
                *(uint32_u *)v20 = *(uint32_u *)v20 | v16;
            }
            v21 = *(uint64_u *)&local_88[8];
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
        continue_b27:
            v15 = v15 + 1;
        } while (v15 < v1->f0x664_32);
        v22 = ((uint64_t)local_88 & 0xffffffffffffff00) | 1;
    } else {
        sub_144dd3330(((void *)(v14->f0x28_32)), &local_8c);
        v23 = local_8c;
        v24 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v23, 105)));
        if (v24 == 0) {
            return 0;
        }
        v25 = (struct class_146627e80 *)a1->f0x4a8_64;
        local_a0 = v24;
        v26 = (void *)v25->f0x668_64;
        v27 = v25->f0x664_32;
        v28 = sub_141c03820(v27, v26, v24);
        v29 = ((uint64_t)(sub_1409a68c0(v27, v26, (uint32_t)v28)));
        *(uint64_u *)local_88 = v29;
        if (v29 != 0) {
            *(ptr_u *)&local_68[8] = ((char *)((void *)a1)) + 1224;
            v30 = (struct s_144526360_32 *)a1->f0x4a0_64;
            v31 = v30->f0x2c_8;
            if (!(v31 == 0)) {
                if (v31 != 2) {
                    v34 = 1;
                    v35 = 0;
                    v36 = NULL;
                    v37 = 8;
                    v38 = (uint64_t)(v34 + (uint32_t)v35) << 3;
                    goto L_b31;
                }
                sub_144dd3330(((void *)(v30->f0x30_32)), &local_90);
                v39 = local_90;
                v40 = (struct s_1418e41f0_1 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v39, 107);
                if (v40 == NULL) {
                    v41 = 1;
                    v35 = 0;
                    v36 = NULL;
                    v37 = 8;
                    v38 = (uint64_t)(v41 + (uint32_t)v35) << 3;
                    goto L_b31;
                }
                v42 = (struct s_144526360_33 *)sub_1418e4060(((struct s_1418e4060_0 *)(a1->f0x4b0_64)), v40);
                *(ptr_u *)local_68 = v42;
                if (v42 == NULL) {
                    v43 = 1;
                    v35 = 0;
                    v36 = NULL;
                    v37 = 8;
                    v38 = (uint64_t)(v43 + (uint32_t)v35) << 3;
                    goto L_b31;
                }
                v44 = ((struct s_1400fb5b0_0 *)(*(ptr_u *)&local_68[8]));
                v42->f0x278_8 = 1;
                sub_141df11f0(v44, local_88, local_68);
                v33 = v39;
            } else {
                v32 = a1->f0x4e0_64 + ((uint64_t)((uint32_t)v28 >> 5) << 2);
                *(uint32_u *)v32 = *(uint32_u *)v32 | ((uint32_t)1 << ((uint8_t)v28 & 0x1f));
                v33 = (uint32_t)v28;
            }
            v36 = (void *)sub_144d9c140(8, 8);
            *(uint64_u *)v36 = local_a0;
            v45 = (struct s_144526360_32 *)a1->f0x4a0_64;
            if (v45->f0x24_16 > 1) {
                local_98 = (uint64_t)a1;
                *(ptr_u *)&local_88[24] = v1;
                v46 = (struct s_144526360_35 *)local_98;
                v47 = 1;
                v35 = 1;
                for (;;) {
                    v33 = v47 * 3;
                    v48 = v47 * 12;
                    sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v45)) + v48 + 40))), &local_8c);
                    v49 = local_8c;
                    v50 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v49, 105)));
                    if (v50 == 0) {
                        v51 = v36;
                        v22 = 0;
                        sub_144d9c130(((uint64_t)(v51)));
                        return v22;
                    }
                    v52 = (struct s_144526360_36 *)v46->f0x4a8_64;
                    local_a0 = v50;
                    v53 = (void *)v52->f0x668_64;
                    v54 = v52->f0x664_32;
                    v55 = sub_141c03820(v54, v53, v50);
                    v56 = ((uint64_t)(sub_1409a68c0(v54, v53, (uint32_t)v55)));
                    *(uint64_u *)local_88 = v56;
                    if (__builtin_expect(!!(v56 != 0), 1)) {
                        v57 = (void *)v46->f0x4a0_64;
                        v58 = *(uint8_t *)(((char *)(v57)) + v48 + 44);
                        if (!(v58 == 2)) {
                            v66 = (struct s_144526360_37 *)local_98;
                            if (v58 != 0) goto L_b71;
                            v67 = v66->f0x4e0_64 + ((uint64_t)((uint32_t)v55 >> 5) << 2);
                            *(uint32_u *)v67 = *(uint32_u *)v67 | ((uint32_t)1 << ((uint8_t)v55 & 0x1f));
                            if (v47 != (uint32_t)v35) goto continue_b52;
                            v65 = (uint32_t)v35 < 2 ? 1 : (uint32_t)v35 >> 1;
                        } else {
                            sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v57)) + 40 + v48 + 8))), &local_90);
                            v59 = local_90;
                            v60 = (struct s_1418e41f0_1 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v59, 107);
                            v61 = (struct s_144526360_38 *)local_98;
                            if (v60 == NULL) goto L_b71;
                            v62 = (struct s_144526360_39 *)sub_1418e4060(((struct s_1418e4060_0 *)(v61->f0x4b0_64)), v60);
                            *(ptr_u *)local_68 = v62;
                            if (v62 == NULL) {
                                if ((uint32_t)v35 != (uint32_t)v47) break;
                                v63 = (uint32_t)v35 > 1 ? (uint32_t)v35 >> 1 : 1;
                                v37 = 8;
                                v38 = (uint64_t)(v63 + (uint32_t)v35) << 3;
                                goto L_b31;
                            }
                            v64 = ((struct s_1400fb5b0_0 *)(*(ptr_u *)&local_68[8]));
                            v62->f0x278_8 = 1;
                            sub_141df11f0(v64, local_88, local_68);
                            if (v47 != (uint32_t)v35) goto continue_b52;
                            v65 = (uint32_t)v35 < 2 ? 1 : (uint32_t)v35 >> 1;
                        }
                        v35 = v65 + (uint32_t)v35;
                        v68 = (void *)sub_144d9c140(8, v35 << 3);
                        memcpy(v68, v36, v47 << 3);
                        sub_144d9c130(((uint64_t)(v36)));
                        v36 = v68;
                        v33 = v35;
                        goto continue_b52;
                    }
                L_b71:
                    if ((uint32_t)v35 != (uint32_t)v47) break;
                    v69 = v47 > 1 ? (uint32_t)v35 >> 1 : 1;
                    v37 = 8;
                    v38 = (uint64_t)(v69 + (uint32_t)v35) << 3;
                    goto L_b31;
                continue_b52:
                    v70 = (struct s_144526360_40 *)local_98;
                    v1 = ((struct class_146627e80 *)(*(ptr_u *)&local_88[24]));
                    *(uint64_u *)(((char *)(v36)) + (v47 << 3)) = local_a0;
                    v47 = v47 + 1;
                    v45 = (struct s_144526360_32 *)v70->f0x4a0_64;
                    if (v47 >= v45->f0x24_16) {
                        if (v1->f0x664_32 == 0) {
                            v51 = v36;
                            v22 = (v33 & 0xffffffffffffff00) | 1;
                            sub_144d9c130(((uint64_t)(v51)));
                            return v22;
                        }
                        v71 = ((char *)(v36)) + ((uint64_t)(uint32_t)v47 << 3);
                        a1 = (struct s_144526360_0 *)local_98;
                        goto L_b55;
                    }
                }
                v72 = v47;
                *(uint64_u *)(((char *)(v36)) + ((uint64_t)v72 << 3)) = local_a0;
                v51 = v36;
                v22 = 0;
                sub_144d9c130(((uint64_t)(v51)));
                return v22;
            }
            if (v1->f0x664_32 == 0) {
                v51 = v36;
                v22 = (v33 & 0xffffffffffffff00) | 1;
                sub_144d9c130(((uint64_t)(v51)));
                return v22;
            }
            v71 = ((char *)(v36)) + 8;
        L_b55:
            v73 = 0;
            do {
                v74 = ((struct s_144526360_41 *)(*(ptr_u *)(v1->f0x668_64 + (v73 << 3))));
                v75 = v74->f0x0_64;
                v76 = v36;
                while (*(uint64_u *)v76 != v75) {
                    v76 = ((char *)(v76)) + 8;
                    if (v76 == v71) {
                        v77 = a1->f0x4f0_64 + ((uint64_t)((uint32_t)v73 >> 5) << 2);
                        *(uint32_u *)v77 = *(uint32_u *)v77 | ((uint32_t)1 << ((uint8_t)v73 & 0x1f));
                        break;
                    }
                }
                if (v74->f0x10_8 != 0) goto continue_b65;
                *(uint128_u *)local_88 = 0;
                if ((uint8_t)sub_14094e7f0((uint8_t)*(uint32_u *)(a1->f0x4a0_64 + 20), v74, local_88)   != 0) {
                    v78 = a1->f0x500_64 + ((uint64_t)((uint32_t)v73 >> 5) << 2);
                    *(uint32_u *)v78 = *(uint32_u *)v78 | ((uint32_t)1 << ((uint8_t)v73 & 0x1f));
                }
                *(uint32_u *)&local_88[4] = 0;
                v79 = *(uint64_u *)&local_88[8];
                if (v79 != 0) {
                    sub_144d9c130(v79);
                }
            continue_b65:
                v73 = v73 + 1;
            } while (v73 < v1->f0x664_32);
            v22 = (v33 & 0xffffffffffffff00) | 1;
            if (v36 != NULL) {
                v51 = v36;
                sub_144d9c130(((uint64_t)(v51)));
                return v22;
            }
            return v22;
        }
        v80 = 1;
        v35 = 0;
        v36 = NULL;
        v37 = 8;
        v38 = (uint64_t)(v80 + (uint32_t)v35) << 3;
    L_b31:
        v51 = (void *)sub_144d9c140(v37, v38);
        if (__builtin_expect(!!((uint32_t)v35 != 0), 0)) {
            memcpy(v51, v36, (uint64_t)(uint32_t)v35 << 3);
        }
        if (v36 == NULL) {
            *(uint64_u *)(((char *)(v51)) + ((uint64_t)(uint32_t)v35 << 3)) = local_a0;
            v22 = 0;
            sub_144d9c130(((uint64_t)(v51)));
            return v22;
        }
        sub_144d9c130(((uint64_t)(v36)));
        *(uint64_u *)(((char *)(v51)) + ((uint64_t)(uint32_t)v35 << 3)) = local_a0;
        v22 = 0;
        sub_144d9c130(((uint64_t)(v51)));
    }
    return v22;
}

void sub_144526ad0(struct s_144526ad0_0 *a1, struct s_144526ad0_1 *a2)
{
    void *v1, *v5;
    uint8_t v2, v4;
    uint64_t v3;
    uint32_t v6;

    a2->f0x20_64 = 29;
    v1 = ((char *)((void *)a1)) + 30;
    v2 = a1->f0x1d_8;
    v3 = v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 << 2) + 30;
    v4 = *(uint8_t *)v3;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v5 = (void *)(v3 + 1);
    a2->f0x10_64 = (uint64_t)v5;
    v6 = *(uint8_t *)v3;
    a2->f0x18_32 = v6;
    a2->f0x28_64 = (v4 == 0 ? (uint64_t)v5 : v3 + ((uint64_t)v4 << 2) + 1) - (uint64_t)a1;
    return;
}

struct s_144526b20_0 *sub_144526b20(struct s_144526b20_0 *a1)
{
    sub_144527210(((struct s_144527140_0 *)(((char *)((void *)a1)) + 8)));
    sub_144527210(((struct s_144527140_0 *)(((char *)((void *)a1)) + 56)));
    sub_1405d1570(((char *)((void *)a1)) + 104);
    sub_1405d1570(((char *)((void *)a1)) + 108);
    a1->f0x78_64 = (uint64_t)a1 + 128;
    a1->f0x70_64 = 5;
    a1->f0xd0_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 212) = 0x469c400043070000;
    *(uint64_u *)(((char *)((void *)a1)) + 220) = 0x3f35c28f00000000;
    a1->f0xe4_64 = 1;
    a1->f0xec_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 240) = 0xbff0000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 248) = 0xbff0000000000000;
    a1->f0x100_8 = 0;
    return a1;
}

uint64_t sub_144526bb0(struct s_144526bb0_0 *a1, struct s_144526bb0_1 *a2, double a3)
{
    struct s_144526bb0_1 *v1, *v5;
    float v2, v3, v4;

    a1->f0xf0_64 = as_u64(a3);
    a1->f0x0_64 = (uint64_t)a2;
    sub_144526d40(a1, a2->f0x34_32, 0);
    sub_144526d40(a1, *(uint32_u *)(a1->f0x0_64 + 56), 1);
    sub_144526d40(a1, *(uint32_u *)(a1->f0x0_64 + 60), 2);
    sub_144526d40(a1, *(uint32_u *)(a1->f0x0_64 + 64), 3);
    sub_144526d40(a1, *(uint32_u *)(a1->f0x0_64 + 68), 4);
    v1 = (struct s_144526bb0_1 *)a1->f0x0_64;
    a1->f0xd0_32 = v1->f0x5_8;
    v2 = v1->f0x8_f32;
    a1->f0xd4_f32 = v2;
    a1->f0xd8_f32 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v2, 0.083333336f, -5.75f)))) * 440.0f;
    v3 = v1->f0xc_f32;
    a1->f0xdc_f32 = v3;
    v4 = v3 * 0.8f;
    a1->f0xe0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f), u128(0x3f35c28f3f35c28f, 0x3f35c28f3f35c28f), insert128(0x40e947ae, as_u32(f32_fma(f32_min_x86(1.0f, v4), 7.29f, 0.71f)), 0, 32));
    a1->f0xe4_32 = 2 - (uint32_t)(v1->f0x6_8 == 0);
    a1->f0xe8_32 = v1->f0x14_32;
    a1->f0xec_32 = v1->f0x18_8;
    sub_144526e70(a1);
    v5 = (struct s_144526bb0_1 *)a1->f0x0_64;
    a1->f0x100_8 = (v5->f0x10_8 & 0xfd) != 0;
    a1->f0xf8_64 = (uint64_t)sub_144527120(v5->f0x30_8, a1->f0xf0_64);
    sub_140b6a600(((char *)((void *)a1)) + 104, a1->f0xd8_32);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b6a600)(((char *)((void *)a1)) + 108, a1->f0xd8_32)));
}

void sub_144526d40(struct s_144526d40_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1420f5bf0_1 *v1;
    struct s_1420f5bf0_0 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    void *v5, *v8, *v9;

    if (__builtin_expect(!!(a2 + 2 <= 2), 1)) {
        return;
    }
    v1 = (struct s_1420f5bf0_1 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), a2, 111);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1420f5bf0_0 *)sub_144f97130(64);
    if (v2 != NULL) {
        sub_1420f5bc0(v2);
    }
    if ((uint8_t)sub_1420f5bf0(v2, v1) == 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64); return;
    }
    v3 = a1->f0x74_32;
    if (v3 != a1->f0x70_32) {
        v4 = v3;
        v5 = (void *)a1->f0x78_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        if (v6 < 6) {
            v7 = v3;
            v5 = ((char *)((void *)a1)) + 128;
        } else {
            v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 4);
            v7 = a1->f0x74_32;
        }
        if (v7 != 0) {
            memcpy(v5, ((void *)(a1->f0x78_64)), (uint64_t)v7 << 4);
        }
        v8 = (void *)a1->f0x78_64;
        if (((v8 == NULL) | ((uint64_t)a1 + 128 == (uint64_t)v8)) == 0) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        a1->f0x78_64 = (uint64_t)v5;
        a1->f0x70_32 = v6;
        v4 = a1->f0x74_32;
    }
    a1->f0x74_32 = v4 + 1;
    v9 = ((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 4);
    *(ptr_u *)v9 = v2;
    *(uint32_u *)(((char *)(v9)) + 8) = a3;
    return;
}

void sub_144526e70(struct s_144526e70_0 *a1)
{
    uint32_t v1, v6, v9, v12, v13, v14, v15, v17, v18, v21, v24, v25, v26, v27, v31, v32, v33, v38, v44,
        v45, v46, v49, v50, v51;
    struct s_144526e70_32 *v2, *v10, *v22, *v29, *v36, *v47;
    struct s_144527140_0 *v3;
    struct s_144527140_0 *v4;
    uint8_t v5, v8, v20, v34, v35, v39, v40, v41;
    uint64_t v7, v11, v16, v19, v23, v28, v30, v37, v43, v48, v52;
    uint128_t v42;
    uint8_t local_78[32];

    v1 = a1->f0xec_32;
    if (!(v1 == 0)) {
        v3 = ((struct s_144527140_0 *)(((char *)((void *)a1)) + 8));
        v4 = ((struct s_144527140_0 *)(((char *)((void *)a1)) + 56));
        if (v1 == 1) {
            v30 = a1->f0xf0_64;
            v29 = (struct s_144526e70_32 *)a1->f0x0_64;
            v31 = v29->f0x1c_32;
            v32 = v29->f0x24_32;
            v33 = v29->f0x18_8;
            v34 = v29->f0x10_8;
            v35 = v29->f0x20_8;
            *(uint32_u *)local_78 = v34;
            *(uint32_u *)&local_78[4] = v33;
            *(uint32_u *)&local_78[8] = v31;
            *(uint32_u *)&local_78[12] = v35;
            *(uint32_u *)&local_78[16] = v32;
            *(uint32_u *)&local_78[20] = 0;
            *(uint64_u *)&local_78[24] = v30;
            ((void (*)(FD_ANYARGS))sub_144527140)(v3, local_78, v35, v34);
            v36 = (struct s_144526e70_32 *)a1->f0x0_64;
            v37 = a1->f0xf0_64;
            v38 = v36->f0x1c_32;
            v40 = v36->f0x20_8;
            v41 = v36->f0x10_8;
            v39 = v36->f0x18_8;
            v42 = fmodf((float)(int64_t)(uint64_t)v36->f0x28_32 + v36->f0x24_f32, 360.0f);
            *(uint32_u *)local_78 = v41;
            *(uint32_u *)&local_78[4] = v39;
            *(uint32_u *)&local_78[8] = v38;
            *(uint32_u *)&local_78[12] = v40;
            *(uint32_u *)&local_78[16] = v42;
            *(uint32_u *)&local_78[20] = 0;
            *(uint64_u *)&local_78[24] = v37;
            sub_144527140(v4, ((struct s_144527140_1 *)(local_78)));
            return;
        }
        v2 = (struct s_144526e70_32 *)a1->f0x0_64;
    } else {
        v2 = (struct s_144526e70_32 *)a1->f0x0_64;
        v3 = ((struct s_144527140_0 *)(((char *)((void *)a1)) + 8));
        v4 = ((struct s_144527140_0 *)(((char *)((void *)a1)) + 56));
        v5 = v2->f0x21_8;
        if (v5 == 1) {
            v6 = v2->f0x1c_32;
            v7 = a1->f0xf0_64;
            v8 = v2->f0x20_8;
            v9 = v2->f0x18_8;
            *(uint32_u *)local_78 = v2->f0x10_8;
            *(uint32_u *)&local_78[4] = v9;
            *(uint32_u *)&local_78[8] = v6;
            *(uint32_u *)&local_78[12] = v8;
            *(uint64_u *)&local_78[16] = 0;
            *(uint64_u *)&local_78[24] = v7;
            ((void (*)(FD_ANYARGS))sub_144527140)(v3, local_78, v8);
            v10 = (struct s_144526e70_32 *)a1->f0x0_64;
            v11 = a1->f0xf0_64;
            v12 = v10->f0x1c_32;
            v13 = v10->f0x2c_32;
            v14 = v10->f0x18_8;
            v15 = v10->f0x20_8;
            *(uint32_u *)local_78 = v10->f0x10_8;
            *(uint32_u *)&local_78[4] = v14;
            *(uint32_u *)&local_78[8] = v12;
            *(uint32_u *)&local_78[12] = v15;
            *(uint32_u *)&local_78[16] = 0;
            *(uint32_u *)&local_78[20] = v13;
            v16 = (uint64_t)local_78;
            *(uint64_u *)(v16 + 24) = v11;
            sub_144527140(v4, ((struct s_144527140_1 *)(local_78)));
            return;
        }
        if (v5 == 0) {
            v17 = v2->f0x1c_32;
            v18 = v2->f0x24_32;
            v19 = a1->f0xf0_64;
            v20 = v2->f0x20_8;
            v21 = v2->f0x18_8;
            *(uint32_u *)local_78 = v2->f0x10_8;
            *(uint32_u *)&local_78[4] = v21;
            *(uint32_u *)&local_78[8] = v17;
            *(uint32_u *)&local_78[12] = v20;
            *(uint32_u *)&local_78[16] = v18;
            *(uint32_u *)&local_78[20] = 0;
            *(uint64_u *)&local_78[24] = v19;
            ((void (*)(FD_ANYARGS))sub_144527140)(v3, local_78, v20);
            v22 = (struct s_144526e70_32 *)a1->f0x0_64;
            v23 = a1->f0xf0_64;
            v24 = v22->f0x1c_32;
            v25 = v22->f0x24_32;
            v26 = v22->f0x18_8;
            v27 = v22->f0x20_8;
            *(uint32_u *)local_78 = v22->f0x10_8;
            *(uint32_u *)&local_78[4] = v26;
            *(uint32_u *)&local_78[8] = v24;
            *(uint32_u *)&local_78[12] = v27;
            *(uint32_u *)&local_78[16] = v25;
            *(uint32_u *)&local_78[20] = 0;
            v28 = (uint64_t)local_78;
            *(uint64_u *)(v28 + 24) = v23;
            sub_144527140(v4, ((struct s_144527140_1 *)(local_78)));
            return;
        }
    }
    v44 = v2->f0x1c_32;
    v43 = a1->f0xf0_64;
    v45 = v2->f0x18_8;
    v46 = v2->f0x20_8;
    *(uint32_u *)local_78 = v2->f0x10_8;
    *(uint32_u *)&local_78[4] = v45;
    *(uint32_u *)&local_78[8] = v44;
    *(uint32_u *)&local_78[12] = v46;
    *(uint64_u *)&local_78[16] = 0;
    *(uint64_u *)&local_78[24] = v43;
    sub_144527140(v3, ((struct s_144527140_1 *)(local_78)));
    v47 = (struct s_144526e70_32 *)a1->f0x0_64;
    v48 = a1->f0xf0_64;
    v49 = v47->f0x1c_32;
    v50 = v47->f0x18_8;
    v51 = v47->f0x20_8;
    *(uint32_u *)local_78 = v47->f0x10_8;
    *(uint32_u *)&local_78[4] = v50;
    *(uint32_u *)&local_78[8] = v49;
    *(uint32_u *)&local_78[12] = v51;
    *(uint64_u *)&local_78[16] = 0;
    v52 = (uint64_t)local_78;
    *(uint64_u *)(v52 + 24) = v48;
    sub_144527140(v4, ((struct s_144527140_1 *)(local_78)));
    return;
}

double sub_144527120(uint8_t a1, double a2)
{
    return (double)*(float_u *)(g_149e25c70 + ((uint64_t)a1 << 2)) / (a2 * 0.016666666666666666);
}

void sub_144527140(struct s_144527140_0 *a1, struct s_144527140_1 *a2)
{
    a1->f0x10_32 = a2->f0x0_32;
    a1->f0x20_64 = a2->f0x10_64;
    if (a2->f0x4_32 == 0) {
        sub_144527170(((struct s_144527170_0 *)(a1)), a2->f0x8_32); return;
    }
    sub_1445271c0(((struct s_144527170_0 *)(a1)), a2->f0xc_32, a2->f0x18_64); return;
}

void sub_144527170(struct s_144527170_0 *a1, float a2)
{
    float v1;

    v1 = (1.0f + a1->f0x24_f32) * a2;
    a1->f0x28_f32 = v1;
    a1->f0x2c_f32 = 1.0f / v1;
    sub_1445271f0(((struct s_140025f40_2 *)(a1)), v1);
    a1->f0x18_f64 = (double)(a1->f0x20_f32 * 0.0027777778f * a1->f0x2c_f32);
    return;
}

void sub_1445271c0(struct s_144527170_0 *a1, int32_t a2, double a3)
{
    if (__builtin_expect(!!(a2 > 21), 0)) {
        return;
    }
    sub_144527170(a1, (float)a3 * 0.016666668f / *(float_u *)(g_149e25c70 + ((uint64_t)(uint32_t)a2 << 2))); return;
}

void sub_1445271f0(struct s_1445271f0_0 *a1, float a2)
{
    a1->f0x4_f32 = 0.25f / a2;
    return;
}

void sub_144527210(struct s_144527220_0 *a1)
{
    sub_144527220(a1); return;
}

struct s_144527220_0 *sub_144527220(struct s_144527220_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x0_64 = 0x3f80000000000000;
    return a1;
}

uint64_t class_1466279e0::vf3()
{
    if (__builtin_expect(!!(this->f0x27a_8 == 0), 0)) {
        sub_1419581f0(((struct class_146627e80 *)(this->f0x218_64)), this);
        this->f0x27a_8 = 1;
    }
    return ((uint64_t)(sub_1420f5c30(((struct s_141b41530_0 *)(this->f0x220_64)), this)));
}

int32_t class_1466279e0::vf7()
{
    uint64_t v1, v3, v5, v6, v7, v9, v10, v11, v14, v21, v23, v24, v25, v27, v28, v29, v32;
    struct s_144527280_35 *v2;
    bool v4, v22;
    struct s_144527280_38 *v8;
    struct s_144527280_39 *v12;
    struct s_144527280_42 *v13;
    struct s_144527280_44 *v15;
    void *v16;
    uint128_t v17;
    uint8_t v18;
    struct s_144527280_33 *v19;
    struct s_1408404b0_0 *v20;
    struct s_144527280_40 *v26;
    struct s_144527280_41 *v30;
    struct s_144527280_43 *v31;
    uint32_t local_42c;
    uint32_t local_428;
    uint32_t local_424;
    uint32_t local_420;
    uint32_t local_41c;
    uint32_t local_418;
    uint32_t local_414;
    uint32_t local_410;
    uint32_t local_40c;
    uint8_t local_408[8];
    uint8_t local_400[8];
    uint64_t local_3f8;
    uint8_t local_3f0[8];
    uint8_t local_3e8[8];
    uint64_t local_3e0;
    uint32_t local_3d8;
    uint8_t local_3a8[732];
    uint8_t local_5e[29];

    if (*(uint8_t *)(this->f0x210_64 + 5) == 1) {
        v1 = sub_144528650(((struct s_144527280_33 *)(this->f0x218_64)));
        if ((uint32_t)v1 != 1) {
            return v1;
        }
        sub_144dd3330(((void *)(*(uint32_u *)(this->f0x200_64 + 5))), &local_40c);
        v2 = (struct s_144527280_35 *)sub_140e10050(local_40c);
        if (v2 == NULL) {
            return 1;
        }
        sub_144dd3330(((void *)(v2->f0x6_32)), &local_410);
        v3 = ((uint64_t)(sub_1420f5ea0(local_410)));
        v4 = v3 == 0;
        if (v4) {
            sub_144dd3330(((void *)(v2->f0x6_32)), &local_414);
            v5 = ((uint64_t)(sub_1420f5f70(local_414)));
            if (v5 == 0) {
                return 1;
            }
            v6 = *(uint64_u *)v5;
            v7 = v6 >> 32;
        } else {
            v6 = *(uint32_u *)v3;
            v7 = 0xffffffff;
            v5 = 0;
        }
        sub_145213fe0(v6, v7, ((struct s_140196350_32 *)(&local_3e0)));
        v8 = (struct s_144527280_38 *)sub_1420f6040(local_3e0);
        if (v8 == NULL) {
            if (v4) {
                v9 = *(uint64_u *)v5;
                v10 = v9 >> 32;
            } else {
                v9 = *(uint32_u *)v3;
                v10 = 0xffffffff;
            }
            v11 = (uint64_t)local_3f0;
        } else {
            sub_144dd3330(((void *)(v8->f0x1_32)), &local_418);
            v12 = (struct s_144527280_39 *)sub_1420f5f70(local_418);
            if (v12 == NULL) {
                sub_144dd3330(((void *)(v8->f0x1_32)), &local_41c);
                v13 = (struct s_144527280_42 *)sub_1420f61f0(local_41c);
                goto L_b35;
            }
            v11 = (uint64_t)local_3e8;
            v9 = v12->f0x0_32;
            v10 = v12->f0x4_32;
        }
        sub_145213fe0(v9, v10, ((struct s_140196350_32 *)(v11)));
        v13 = (struct s_144527280_42 *)sub_1420f6120(*(uint64_u *)v11);
    L_b35:
        if (v13 == NULL) {
            return 1;
        }
        v14 = sub_1420d7460(((struct s_1400715f0_33 *)(v13)));
        v15 = ((struct s_144527280_44 *)(*(ptr_u *)&g_14ab73228));
        local_3d8 = 0xffffffff;
        if ((uint8_t)sub_144fffa90(((struct s_14006eb50_1 *)(&local_3d8)), ((struct s_144fffa90_1 *)(v15->f0x3058_64)), v13->f0x4_32) != 0) {
            sub_14193a0d0(this, ((struct s_14006eb50_1 *)(&local_3d8)), (uint32_t)v14);
        }
        sub_1450267e0(((struct s_14006eb50_1 *)(&local_3d8)));
        return 1;
    }
    if (__builtin_expect(!!(*(uint64_u *)(this->f0x220_64 + 1480) == 0), 0)) {
        return 2;
    }
    v16 = ((char *)((void *)this)) + 560;
    if (sub_144da31b0(((struct s_140837590_37 *)(v16))) == 0) {
        ((struct s_1452b3070_0 * (*)(FD_ANYARGS))sub_1452b3070)(&local_3d8,   &v17);
        *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x20;
        *(uint32_u *)&local_3a8[728] = this->f0x5c_32;
        v18 = *(uint8_t *)&g_146d82750;
        *(uint64_u *)&local_3a8[640] = *(uint64_u *)(this->f0x220_64 + 1480);
        v19 = (struct s_144527280_33 *)this->f0x218_64;
        *(uint8_t *)&local_5e[23] = v18;
        *(uint16_u *)&local_5e[10] = v19->f0x5f4_16;
        sub_144ead250(((struct s_140091650_0 *)(local_3a8)), insert128(v17, as_u64((double)*(float_u *)(this->f0x208_64 + 15)), 0, 64));
        if ((uint8_t)sub_144528760(((struct s_1425ad970_38 *)(v19->f0x570_64))) != 0) {
            sub_1452b3020(((struct s_1400b2cf0_38 *)(&local_3d8)), 0x2977957c);
        }
        sub_14149e6e0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), *(uint32_u *)(this->f0x200_64 + 5), ((struct s_1409d8bb0_32 *)(v16)), ((uint64_t)(&local_3d8)));
        sub_144de1380(local_5e);
    }
    v20 = (struct s_1408404b0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v16)));
    if (v20 == NULL) {
        return 0;
    }
    v1 = sub_1408404b0(v20, ((struct class_1465f4550 *)(*(uint64_u *)(this->f0x220_64 + 1480))), 0, 0);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    if ((uint32_t)v1 != 1) {
        return 2;
    }
    sub_144dd3330(((void *)(*(uint32_u *)(this->f0x200_64 + 5))), &local_420);
    v21 = ((uint64_t)(sub_1420f5ea0(local_420)));
    v22 = v21 == 0;
    if (v22) {
        sub_144dd3330(((void *)(*(uint32_u *)(this->f0x200_64 + 5))), &local_424);
        v23 = ((uint64_t)(sub_1420f5f70(local_424)));
        if (v23 == 0) goto L_1445276dc;
        v24 = *(uint64_u *)v23;
        v25 = v24 >> 32;
    } else {
        v24 = *(uint32_u *)v21;
        v25 = 0xffffffff;
        v23 = 0;
    }
    sub_145213fe0(v24, v25, ((struct s_140196350_32 *)(&local_3f8)));
    v26 = (struct s_144527280_40 *)sub_1420f6040(local_3f8);
    if (v26 == NULL) {
        if (v22) {
            v27 = *(uint64_u *)v23;
            v28 = v27 >> 32;
        } else {
            v27 = *(uint32_u *)v21;
            v28 = 0xffffffff;
        }
        v29 = (uint64_t)local_408;
    } else {
        sub_144dd3330(((void *)(v26->f0x1_32)), &local_428);
        v30 = (struct s_144527280_41 *)sub_1420f5f70(local_428);
        if (v30 == NULL) {
            sub_144dd3330(((void *)(v26->f0x1_32)), &local_42c);
            v31 = (struct s_144527280_43 *)sub_1420f61f0(local_42c);
            goto L_b42;
        }
        v29 = (uint64_t)local_400;
        v27 = v30->f0x0_32;
        v28 = v30->f0x4_32;
    }
    sub_145213fe0(v27, v28, ((struct s_140196350_32 *)(v29)));
    v31 = (struct s_144527280_43 *)sub_1420f6120(*(uint64_u *)v29);
L_b42:
    if (v31 != NULL) {
        v32 = sub_1420d7460(((struct s_1400715f0_33 *)(v31)));
        local_3d8 = 0xffffffff;
        if ((uint8_t)sub_144fffa90(((struct s_14006eb50_1 *)(&local_3d8)), ((struct s_144fffa90_1 *)(*(uint64_u *)(this->f0x220_64 + 1480))), v31->f0x4_32) != 0) {
            sub_14193a0d0(this, ((struct s_14006eb50_1 *)(&local_3d8)), (uint32_t)v32);
        }
        sub_1450267e0(((struct s_14006eb50_1 *)(&local_3d8)));
    }
L_1445276dc:
    sub_1409d15c0(this);
    sub_1409d0fd0(this);
    return 1;
}

int32_t class_1466279e0::vf8(void *a2)
{
    void *v1;
    uint64_t v2;
    struct s_144527710_34 *v3;
    double v4, v5, v6;
    uint128_t v7;
    struct s_144527710_35 *v8;

    if (*(uint8_t *)(this->f0x210_64 + 5) != 1) {
        v1 = ((char *)((void *)this)) + 560;
        if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
            v2 = 2;
        } else {
            if (__builtin_expect(!!((*(uint32_u *)(this->f0x200_64 + 1) & 0x30) == 16), 0)) {
                v3 = (struct s_144527710_34 *)sub_145893c20(((struct s_140431bc0_32 *)(this->f0x218_64)), this);
                if (v3 != NULL) {
                    v4 = this->f0x258_f64 - v3->f0x258_f64;
                    v5 = v4 + as_f64((uint64_t)sub_145e54b30(((struct class_1466279e0 *)(v3))));
                    if (v5 > 0.0) {
                        v6 = this->f0x270_f64;
                        if (v6 > 0.0) {
                            v7 = fmod(v5, v6);
                            if (as_f64((uint64_t)v7) >= 2.0833333333333333e-5) {
                                sub_144ead240(((void *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))), v7);
                            }
                        }
                    }
                    this->f0x268_f64 = v4 + v3->f0x268_f64;
                }
            }
            v8 = (struct s_144527710_35 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            sub_144ddb0e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0) + v8->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1578)), *(uint16_u *)a2);
            sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))));
            v2 = 1;
        }
    } else {
        v2 = sub_144528550(((void *)(this->f0x218_64)), a2);
    }
    return this->f0x54_32 != 6 ? (uint32_t)v2 : 2;
}

int32_t class_1466279e0::vf10()
{
    struct s_1404a7a60_0 *v1;
    uint32_t v2;

    if (*(uint8_t *)(this->f0x210_64 + 5) != 1) {
        v1 = (struct s_1404a7a60_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 560)));
        if (v1 == NULL) {
            return 0;
        }
        sub_1404a7a60(v1);
        v2 = 2;
    } else {
        v2 = (uint32_t)sub_144528100(((void *)(this->f0x218_64)));
    }
    sub_1420f5c30(((struct s_141b41530_0 *)(this->f0x220_64)), this);
    return v2;
}

void sub_1445278e0(struct s_1445278e0_0 *a1, uint32_t a2, uint128_t a3)
{
    uint128_t v1;
    float v2, v3, v4, v6, v7;
    void *v5;

    v1 = sub_1409d1e30(a3);
    if (a2 == 0) {
        v2 = a1->f0x0_f32;
        v3 = v2 * as_f32((uint32_t)v1);
        a1->f0x0_f32 = v2 - v3;
        v4 = v3;
        v5 = ((char *)((void *)a1)) + 4;
    } else {
        v6 = a1->f0xc_f32;
        v7 = v6 * (1.0f - as_f32((uint32_t)v1));
        a1->f0xc_f32 = v6 - v7;
        v4 = v7;
        v5 = ((char *)((void *)a1)) + 8;
    }
    *(float_u *)v5 = v4 + *(float_u *)v5;
    return;
}

void sub_144527940(struct s_144527940_0 *a1, struct s_144527940_1 *a2, uint128_t a3)
{
    int32_t v1, v2;
    uint128_t v3, v5, v7, v11, v12;
    double v4;
    float v6, v8, v9, v10;

    sub_144527ab0(a1, a3);
    v1 = a1->f0xd0_32;
    a2->f0x0_32 = v1;
    v2 = a1->f0xe4_32;
    a2->f0x18_32 = v2;
    a2->f0xc_32 = a1->f0xe0_32;
    a2->f0x10_32 = a1->f0xd8_32;
    if (v1 == 3) {
        ((void (*)(FD_ANYARGS))sub_144527cb0)(v2,   &v3);
        a2->f0x14_32 = v3;
    }
    if ((*(uint32_u *)(a1->f0x0_64 + 1) & 3) == 1) {
        v4 = a1->f0xf8_f64;
        a3 = v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < a1->f0xf0_f64), insert128(a3, as_u64(f64_round_floor(as_f64((uint64_t)a3) / v4) * v4), 0, 64), a3);
    }
    v5 = sub_144527cd0(((struct s_144527170_0 *)(((char *)((void *)a1)) + 8)), a3);
    v6 = 0.083333336f * as_f32((uint32_t)v5) * a1->f0xe8_f32;
    v7 = sub_144527cd0(((struct s_144527170_0 *)(((char *)((void *)a1)) + 56)), a3);
    v8 = a1->f0xd8_f32;
    v9 = v8 * as_f32((uint32_t)as_u128(exp2f(v6)));
    v10 = v8 * as_f32((uint32_t)as_u128(exp2f(as_f32((uint32_t)v7) * 0.083333336f * a1->f0xe8_f32)));
    if (a1->f0x100_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_144527de0)(((char *)((void *)a1)) + 104, v9,   &v11);
        ((void (*)(FD_ANYARGS))sub_144527de0)(((char *)((void *)a1)) + 108, v10,   &v12);
        v9 = as_f32((uint32_t)v11);
        v10 = as_f32((uint32_t)v12);
    }
    a2->f0x4_f32 = v9;
    a2->f0x8_f32 = v10;
    return;
}

void sub_144527ab0(struct s_144527ab0_0 *a1, uint128_t a2)
{
    uint64_t v1, v2, v3;
    uint128_t v4;
    uint32_t v5;
    float v6, v7, v8, v9;

    if (a1->f0x74_32 == 0) {
        return;
    }
    v1 = 8;
    v2 = 0;
    do {
        v3 = a1->f0x78_64 + v1;
        v4 = sub_1409d2340(((struct s_1409d15c0_35 *)(*(uint64_u *)(v3 - 8))), a2);
        v5 = *(uint32_u *)v3;
        if (v5 > 4) goto continue_b17;
        switch ((uint64_t)v5) {
        case 0:
            v6 = a1->f0xd4_f32;
            if (f32_lessgreater(as_f32((uint32_t)v4), v6) || f32_unordered(as_f32((uint32_t)v4), v6)) {
                a1->f0xd4_32 = v4;
                a1->f0xd8_f32 = 440.0f * as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v4), 0.083333336f, -5.75f))));
            }
            break;
        case 1:
            v7 = a1->f0xdc_f32;
            if (f32_lessgreater(as_f32((uint32_t)v4), v7) || f32_unordered(as_f32((uint32_t)v4), v7)) {
                a1->f0xdc_32 = v4;
                v8 = 0.8f * as_f32((uint32_t)v4);
                a1->f0xe0_32 = v_select32x4(insert128(0x3f4ccccd, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32), u128(0x3f35c28f3f35c28f, 0x3f35c28f3f35c28f), insert128(0x3f800000, as_u32(f32_fma(7.29f, f32_min_x86(1.0f, v8), 0.71f)), 0, 32));
            }
            break;
        case 2:
            v9 = a1->f0xe8_f32;
            if (f32_lessgreater(as_f32((uint32_t)v4), v9) || f32_unordered(as_f32((uint32_t)v4), v9)) {
                a1->f0xe8_32 = v4;
            }
            break;
        case 3:
            if (a1->f0xec_32 == 0) {
                sub_144527f10(a1, v4);
            }
            break;
        case 4:
            if (a1->f0xec_32 == 1) {
                sub_144527f50(a1, f32_to_i32_trunc(as_f32((uint32_t)v4)));
            }
            break;
        default:
            __unreachable();
        }
    continue_b17:
        v2 = v2 + 1;
        v1 = v1 + 16;
    } while (v2 < a1->f0x74_32);
    return;
}

void sub_144527cb0(uint64_t a1)
{
    return;
}

uint128_t sub_144527cd0(struct s_144527cd0_0 *a1, uint128_t a2)
{
    uint32_t v1;
    uint128_t v2;
    uint32_t local_2c;

    local_2c = 0;
    v1 = a1->f0x10_32;
    if ((int32_t)v1 <= 4) {
        sub_144527e10(a1, &local_2c, a2);
        sub_144527e40(v1, a1->f0x2c_32, &local_2c);
    }
    if (v1 > 6) {
        v2 = 0;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            return sub_1455d7280(local_2c);
        case 1:
            return sub_144aceb60(local_2c);
        case 2:
            return sub_144aceb30(local_2c);
        case 3:
            return sub_1455d7430(local_2c);
        case 4:
            v2 = as_u128(sub_1455d7430(local_2c)) ^ u128(0x8000000080000000, 0x8000000080000000);
            break;
        case 5: case 6:
            return sub_144527eb0(((struct s_144527eb0_0 *)(a1)), a2);
        default:
            __unreachable();
        }
    }
    return v2;
}

void sub_144527de0(void *a1, float a2)
{
    *(float_u *)a1 = f32_fma(*(float_u *)a1 - a2, *(float_u *)(g_149e25c58 + ((uint64_t)*(uint8_t *)&g_149e25c64 << 2)), a2);
    return;
}

void sub_144527e10(struct s_144527e10_0 *a1, void *a2, double a3)
{
    uint128_t v1;

    v1 = fmod(a3 + a1->f0x18_f64, (double)a1->f0x2c_f32);
    *(float_u *)a2 = (float)as_f64((uint64_t)v1) * a1->f0x28_f32;
    return;
}

void sub_144527e40(uint32_t a1, float a2, void *a3)
{
    float v1, v2, v3;
    uint32_t v4;

    if (a1 > 4) {
        return;
    }
    if (!(((uint32_t)26 >> (a1 & 0x1f)) & 1)) {
        return;
    }
    if (*(uint8_t *)&g_14aa31c57 != 0) {
        v1 = 0.016666668f;
    } else {
        v1 = 0.033333335f;
    }
    v2 = *(float_u *)a3;
    v3 = v2 * a2;
    if (v2 > 0.5f) {
        if (v1 > a2 - v3) {
            v4 = 0;
            *(uint32_u *)a3 = v4;
            return;
        }
    }
    if (a1 == 1 && v1 > f32_fma(0.5f, a2, -v3)) {
        v4 = 0x3f000000;
        *(uint32_u *)a3 = v4;
        return;
    }
    return;
}

float sub_144527eb0(struct s_144527eb0_0 *a1, double a2)
{
    uint64_t v1, v2;
    float v3;

    if (!(a2 - a1->f0x8_f64 > (double)a1->f0x4_f32)) {
        return a1->f0x0_f32;
    }
    v1 = *(uint64_u *)&g_14ab7ef38;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v2;
    v3 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fffff), 2.3841858e-7f, -1.0f);
    a1->f0x0_f32 = v3;
    a1->f0x8_f64 = a2;
    return v3;
}

void sub_144527f10(void *a1, uint128_t a2)
{
    sub_144527170(((struct s_144527170_0 *)(((char *)(a1)) + 8)), a2);
    sub_144527170(((struct s_144527170_0 *)(((char *)(a1)) + 56)), a2); return;
}

void sub_144527f50(struct s_144527f50_0 *a1, int32_t a2)
{
    double v1;

    v1 = a1->f0xf0_f64;
    if (!(v1 > 0.0)) {
        return;
    }
    sub_1445271c0(((struct s_144527170_0 *)(((char *)((void *)a1)) + 8)), (uint32_t)a2, v1);
    sub_1445271c0(((struct s_144527170_0 *)(((char *)((void *)a1)) + 56)), (uint32_t)a2, a1->f0xf0_64); return;
}

__regs_t sub_144527fa0(uint8_t a1, uint128_t a2)
{
    uint128_t xmm4;
    uint64_t rax;
    uint32_t v1;
    float v2, v3, v5;
    uint128_t v4;

    if (a1 > 9) {
        a2 = 0;
        return __regs(  rax,   a2);
    }
    rax = a1;
    v1 = (uint32_t)a1 & 0x1f;
    if (lshr32(860, v1) & 1) {
        return __regs(  rax,   a2);
    }
    if (__builtin_expect(!!(lshr32(160, v1) & 1), 1)) {
        v2 = as_f32((uint32_t)a2) * 0.5f;
        v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2)));
        if (!(v3 > 0.0f)) {
            a2 = 0;
            return __regs(  rax,   a2);
        }
        ((float (*)(FD_ANYARGS))exp2f)(f32_fma(v3, 11.513367f, -11.513367f),   &v4);
        rax = __clobbered_rax;
        a2 = insert128(v4, as_u32(as_f32((uint32_t)v4) * 20000.0f), 0, 32);
        return __regs(  rax,   a2);
    }
    if (a1 == 1) {
        v5 = as_f32(((uint32_t)a2 & 0x7fffff) | 0x3f800000);
        rax = (uint64_t)as_u32(v5);
        a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) + -1e-5f), insert128(xmm4, as_u32(f32_fma(v5, f32_fma(v5, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)a2 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        return __regs(  rax,   a2);
    }
    a2 = 0;
    return __regs(  rax,   a2);
}

void sub_144528090(uint8_t a1, float a2)
{
    uint32_t v1;

    if (a1 <= 9) {
        v1 = (uint32_t)a1 & 0x1f;
        if (lshr32(862, v1) & 1) {
            return;
        }
        if (lshr32(160, v1) & 1) {
            exp2f(f32_fma(a2, 0.083333336f, -5.75f));
            return;
        }
    }
    return;
}

uint128_t sub_1445280f0(uint8_t a1, uint128_t a2)
{
    if ((uint8_t)(a1 - 1) >= 9) {
        a2 = 0;
    }
    return a2;
}

int32_t sub_144528100(void *a1)
{
    struct s_1404a7a60_0 *v1;
    uint32_t v2;

    v1 = (struct s_1404a7a60_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 1516)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        sub_1404a7a60(v1);
        v2 = 2;
    }
    return v2;
}

int32_t sub_144528130(struct s_144528130_0 *a1, struct s_1420f5ca0_1 *a2, struct class_1466279e0 *a3)
{
    struct class_146627ad0 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    void *v5;

    v1 = (struct class_146627ad0 *)sub_144f97130(168);
    ((struct class_146627ad0 *)(v1))->ctor();
    sub_144528200(v1, a2, a1->f0x5b8_64, a1, ((uint64_t)(a3)));
    v2 = a1->f0x564_32;
    if (v2 != a1->f0x560_32) {
        v3 = v2;
    } else {
        v4 = v2 >> 1;
        ((void * (*)(FD_ANYARGS))sub_145791040)(((char *)((void *)a1)) + 1376, (v2 > 1 ? v4 : 1) + v2, (uint8_t)v4);
        v3 = a1->f0x564_32;
    }
    v5 = (void *)a1->f0x568_64;
    a1->f0x564_32 = v3 + 1;
    if (v5 != NULL) {
        v3 = (uint32_t)v3;
        *(ptr_u *)(((char *)(v5)) + (v3 << 3)) = v1;
    }
    return v3;
}

struct class_146627ad0 *class_146627ad0::ctor()
{
    ((struct class_146627a50 *)((struct class_146627a50 *)this))->ctor();
    this->vt = ((struct class_146627ad0_vtbl *)((void *)&g_146627ad0));
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    return this;
}

void sub_144528200(struct class_146627ad0 *a1, struct s_1420f5ca0_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct class_1466279e0 *v1, *v3;
    double v2, v4;
    struct s_1418e41f0_1 *v5;
    struct s_144dd33e0_1 *v6;
    struct s_1418e4060_0 *v7;
    struct s_144528200_34 *v8;
    uint8_t local_38[16];

    v1 = (struct class_1466279e0 *)a5;
    sub_1420f5ca0(((struct class_146627a50 *)(a1)), a2, a3, ((uint64_t)(a4)));
    a1->f0x98_64 = (uint64_t)v1;
    a1->f0xa0_64 = 0;
    v2 = as_f64((uint64_t)sub_14193a1f0(*(uint32_u *)(v1->f0x208_64 + 23), ((struct class_146627e80 *)(v1->f0x218_64))));
    if (!(v2 > 0.0)) {
        return;
    }
    v3 = (struct class_1466279e0 *)a1->f0x98_64;
    v4 = (double)*(float_u *)(a1->f0x68_64 + 8) * 60.0 / v2 + v3->f0x258_f64;
    a1->f0x80_f64 = v4;
    if (a1->f0x8c_32 != 1) {
        sub_1420f5d50(((struct class_146627a50 *)(a1)), ((struct s_1412df150_1 *)(local_38)));
        v5 = ((struct s_1418e41f0_1 *)(*(ptr_u *)local_38));
        if (v5 != NULL) {
            v6 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_38[8]));
            if ((uint32_t)sub_144dd3460(v5, v6) == 107) {
                v7 = (struct s_1418e4060_0 *)a1->f0x78_64;
                v8 = (struct s_144528200_34 *)sub_1418e4060(v7, ((struct s_1418e41f0_1 *)((uint8_t)sub_144dd33e0(v5, v6, 107, 2) != 0 ? (uint64_t)v5 : 0)));
                a1->f0xa0_64 = (uint64_t)v8;
                if (v8 != NULL) {
                    v8->f0x258_64 = a1->f0x80_64;
                    v8->f0x260_64 = v1->f0x258_64;
                }
            }
        }
    } else {
        *(uint32_u *)&local_38[8] = 0;
        *(uint8_t *)&local_38[12] = 0;
        *(double_u *)local_38 = v4;
        sub_1401272f0(((struct class_146627d10 *)(v3)));
    }
    return;
}

int32_t class_146627ad0::vf7()
{
    uint32_t v1;
    struct s_1401276e0_0 *v2;
    uint64_t v3;

    v1 = this->f0x8c_32;
    if (__builtin_expect(!!(v1 - 2 > 7), 0)) {
        if (v1 < 2) {
            return 1;
        }
    } else {
        if ((uint8_t)sub_144ddb170(this->f0x90_16) == 0) {
            sub_140c40cf0(((char *)((void *)this)) + 144);
        }
        v2 = (struct s_1401276e0_0 *)this->f0xa0_64;
        if (v2 != NULL) {
            v3 = sub_1401276e0(v2);
            if ((uint32_t)v3 != 1) {
                return v3;
            }
            v3 = (uint8_t)sub_144ddb170(this->f0x90_16);
            return v3;
        }
    }
    return 2;
}

int32_t sub_1445283b0(struct s_1445283b0_0 *a1)
{
    uint32_t v1;
    uint16_t v2;

    if (a1->f0x8c_32 - 2 > 7) {
        v1 = 2;
    } else if (a1->f0xa0_64 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint16_u *)(a1->f0x70_64 + 1524);
        sub_1420f5e50(v2, a1->f0x90_16, a1->f0x80_64);
        v1 = (uint32_t)((uint32_t)sub_140c40e40(((struct class_146627d10 *)(a1->f0xa0_64)), ((char *)((void *)a1)) + 144) != 2) << 1;
    }
    return v1;
}

int32_t class_146627ad0::vf11()
{
    int32_t v1, v2;

    v1 = this->f0x8c_32;
    if (v1 - 2 > 7) {
        if (v1 > 1) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    } else {
        v2 = (uint8_t)sub_1451cca70(this->f0x90_16);
    }
    return v2;
}

int32_t class_146627ad0::vf13()
{
    struct s_144528470_32 *v1;
    uint64_t local_18;
    uint32_t local_10;
    uint8_t local_c;

    this->f0x98_64 = 0;
    if (__builtin_expect(!!((uint8_t)sub_1451cca70(this->f0x90_16) == 0), 1)) {
        v1 = (struct s_144528470_32 *)this->f0xa0_64;
        if (v1 != NULL && v1->f0x27a_8 == 0) {
            local_18 = 0;
            local_10 = 0;
            local_c = 0;
            sub_1401272f0(((struct class_146627d10 *)(v1)));
        }
    }
    this->f0xa0_64 = 0;
    return ((struct class_146627a50 *)((struct class_146627a50 *)this))->vf13();
}

void class_146627ad0::vf14(uint64_t a2)
{
    if (this->f0x98_64 == a2) {
        this->f0x98_64 = 0;
        return;
    }
    if (this->f0xa0_64 == a2) {
        this->f0xa0_64 = 0;
        sub_1401272f0(((struct class_146627d10 *)(this))); return;
    }
    return;
}

struct class_146627a50 *class_146627a50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

int32_t sub_144528550(void *a1, void *a2)
{
    void *v1, *v5, *v12;
    struct s_144528550_32 *v2;
    uint32_t v3, v4, v8, v9;
    bool v6;
    struct s_144528550_33 *v7;
    struct s_1404a7a60_0 *v10;
    uint64_t v11;

    v1 = ((char *)(a1)) + 1516;
    v2 = (struct s_144528550_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 2;
    } else {
        v4 = *(uint32_u *)&g_14ab73a8c;
        v5 = *(ptr_u *)&g_14ab73aa0;
        v6 = (uint8_t)sub_144ddb170(*(uint16_u *)(*(uint64_u *)(((char *)(v5)) + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0) + v2->f0xd4_16 * v4 + 1578)) != 0;
        if (v6) {
            return 1;
        }
        v7 = (struct s_144528550_33 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        sub_144ddb0e0(((void *)(*(uint64_u *)(((char *)(v5)) + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0) + v4 * v7->f0xd4_16 + 1578)), *(uint16_u *)a2);
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(sub_144da31b0(((struct s_140837590_37 *)(v1))) + 388);
            v10 = (struct s_1404a7a60_0 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            if (v8 >= v9) break;
            v11 = ((uint64_t)(sub_1443d31c0(v10, v8)));
            if (v11 != 0) {
                v12 = (void *)(v11 + 1578);
                sub_144ddb0e0(v12, *(uint16_u *)a2);
            }
            v8 = v8 + 1;
        }
        sub_1404a7a60(v10);
        v3 = 1;
    }
    return v3;
}

int32_t sub_144528650(struct s_144528650_0 *a1)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint8_t local_3b8[890];
    uint8_t local_3e[12];

    v1 = ((char *)((void *)a1)) + 1516;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
        sub_1445287f0(((struct s_143d4e1f0_64 *)(a1)), ((struct s_1445287f0_1 *)(local_3b8)));
        *(uint16_u *)&local_3e[10] = a1->f0x5f4_16;
        if ((uint8_t)sub_144528760(((struct s_1425ad970_38 *)(a1->f0x570_64))) != 0) {
            sub_1452b3020(((struct s_1400b2cf0_38 *)(local_3b8)), 0x2977957c);
        }
        sub_14149e6e0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), a1->f0x670_32, ((struct s_1409d8bb0_32 *)(v1)), ((uint64_t)(local_3b8)));
        sub_144de1380(local_3e);
    }
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0), 0)) {
        v2 = 2;
    } else {
        v3 = ((uint64_t)(sub_140dcd1d0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), 0)));
        if (((v3 != 0) & (v3 != (uint64_t)a1)) != 0 || *(uint64_u *)(*(uint64_u *)&g_14ab73228 + 0x3058) == 0) {
            v2 = 0;
        } else {
            v4 = (uint32_t)sub_1408404b0(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))), 0, 0, 0);
            v2 = v4 == 0 ? v4 : (uint32_t)(v4 != 1) + 1;
        }
    }
    return v2;
}

int8_t sub_144528760(struct s_144528760_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x5_32;
        v2 = 1;
        if (v1 == 0x931a56f5 || v1 == 0xb022b71c || (a1->f0x1_32 & 0xc) == 4) {
            return v2;
        }
    }
    return 0;
}

void sub_144528790(struct class_146627e80 *a1, float a2)
{
    struct s_144528790_32 *v1;

    v1 = (struct s_144528790_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1516)));
    if (v1 != NULL) {
        *(float_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0) + v1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1556) = a2;
    }
    return;
}

void sub_1445287f0(struct s_1445287f0_0 *a1, struct s_1445287f0_1 *a2)
{
    a2->f0x2a0_32 = 0xffffffff;
    a2->f0x2b0_64 = *(uint64_u *)(*(uint64_u *)&g_14ab73228 + 0x3058);
    a2->f0x391_8 = *(uint8_t *)&g_146d82750;
    a2->f0x308_32 = 3;
    a2->f0x396_8 = a2->f0x396_8 | 0x28;
    a2->f0x300_32 = a1->f0x5a4_32;
    return;
}

uint64_t class_146627c40::vf3()
{
    if (__builtin_expect(!!(this->f0x510_8 == 0), 0)) {
        sub_140d8a270(this);
        this->f0x510_8 = 1;
    }
    return sub_141581530(((struct s_1409d1f80_0 *)(this->f0x4b0_64)), this);
}

void class_146627c40::vf5(void *a2)
{
    double v1, v3;
    bool v2;
    int32_t v4, v8, v10;
    void *v5, *v11;
    uint64_t v6;
    struct s_144528880_32 *v7;
    struct s_1401272f0_0 *v9;
    int64_t v12;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_24;

    if (a2 == NULL) {
        return;
    }
    v1 = this->f0x498_f64;
    v2 = f64_unordered(v1, 0.0);
    if (f64_lessgreater(v1, 0.0) || v2) {
        v3 = *(double_u *)a2;
        if (!(v1 > v3)) {
            return;
        }
    } else {
        v3 = *(double_u *)a2;
    }
    this->f0x498_f64 = v3;
    local_28 = 0;
    local_24 = 0;
    local_30 = as_u64(v3);
    v4 = this->f0x4d0_32;
    if (v4 < 1) {
        return;
    }
    v5 = (void *)this->f0x4c8_64;
    v6 = 0;
    for (;;) {
        v7 = ((struct s_144528880_32 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
        if (v7 != NULL) break;
        v6 = v6 + 1;
        if ((uint64_t)v4 == v6) {
            return;
        }
    }
    v8 = v4;
    do {
        v9 = (struct s_1401272f0_0 *)v7->f0x8_64;
        if (v9 != NULL) {
            sub_1401272f0(v9);
            v8 = this->f0x4d0_32;
        }
        v7 = (struct s_144528880_32 *)v7->f0x10_64;
        if (v7 != NULL) continue;
        v10 = v6 + 1;
        if (v10 >= v8) continue;
        v11 = (void *)this->f0x4c8_64;
        v12 = (int64_t)v10 + 1;
        for (;;) {
            v7 = ((struct s_144528880_32 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3) - 8)));
            if (v7 != NULL) break;
            if (v12 < v8) {
                v12 = v12 + 1;
            } else {
                break;
            }
        }
        v6 = v12 - 1;
    } while (v7 != NULL);
    return;
}

int32_t class_146627c40::vf7(uint64_t a2, uint128_t a3)
{
    int32_t v1, v8, v9;
    void *v2, *v10;
    uint64_t v3, v7;
    struct s_144528970_32 *v4;
    uint32_t v5;
    struct s_144528970_33 *v6;
    int64_t v11;
    struct s_144528970_34 *v12;

    v1 = this->f0x4d0_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x4c8_64;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_144528970_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 != NULL) break;
            v3 = v3 + 1;
            if ((uint64_t)v1 == v3) goto L_b21;
        }
        v5 = 1;
        do {
            v6 = (struct s_144528970_33 *)v4->f0x8_64;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v5 = v5;
            } else {
                v7 = sub_1401276e0(((struct class_146627d10 *)(v6)));
                if ((uint32_t)v7 == 0 || (uint32_t)v7 == 2) {
                    v5 = v7;
                    a3 = __clobbered_xmm2;
                } else if ((uint32_t)v7 != 1) {
                    v5 = 2;
                    a3 = __clobbered_xmm2;
                } else {
                    this->f0x4c0_f64 = f64_max_x86(this->f0x4c0_f64, v6->f0x270_f64);
                    a3 = __clobbered_xmm2;
                    v5 = v5;
                }
            }
            v4 = (struct s_144528970_32 *)v4->f0x10_64;
            if (v4 != NULL) continue;
            v8 = this->f0x4d0_32;
            v9 = v3 + 1;
            if (v9 >= v8) continue;
            v10 = (void *)this->f0x4c8_64;
            v11 = (int64_t)v9 + 1;
            for (;;) {
                v4 = ((struct s_144528970_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3) - 8)));
                if (v4 != NULL) break;
                if (v11 < v8) {
                    v11 = v11 + 1;
                } else {
                    break;
                }
            }
            v3 = v11 - 1;
        } while (v4 != NULL);
        if (v5 != 1) {
            return v5;
        }
    }
L_b21:
    if (!(this->f0x4c0_f64 > 0.0)) {
        return 1;
    }
    v12 = (struct s_144528970_34 *)this->f0x4a0_64;
    sub_1415817a0(((struct s_140bf2610_0 *)(((char *)((void *)this)) + 104)), 0.0, insert128(a3, as_u64((double)v12->f0xc_f32), 0, 64), (uint32_t)(int16_t)v12->f0x10_16);
    this->f0x480_64 = this->f0x4c0_64;
    return 1;
}

int32_t class_146627c40::vf8(void *a2)
{
    struct s_144528aa0_32 *v1;
    uint32_t v2, v4, v6, v11, v15;
    uint64_t v3, v5, v7, v9, v14;
    struct s_144528aa0_33 *v8;
    uint8_t v10;
    struct s_144528aa0_34 *v12;
    struct s_144528aa0_35 *v13;
    uint32_t local_44;

    v1 = (struct s_144528aa0_32 *)this->f0x4a0_64;
    if (v1->f0x24_16 == 0) {
        v2 = 1;
    } else {
        v3 = 0;
        v4 = 1;
        do {
            v5 = (v3 << 2) + (v3 << 3);
            sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v1)) + v5 + 40))), &local_44);
            v6 = local_44;
            v7 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v6, 105)));
            v8 = (struct s_144528aa0_33 *)this->f0x4a8_64;
            v9 = sub_14551fc00(v8->f0x664_32, ((void *)(v8->f0x668_64)), ((void *)(v7)));
            v10 = *(uint8_t *)(this->f0x4a0_64 + v5 + 44);
            if (v10 <= 1) goto continue_b3;
            if (__builtin_expect(!!(v10 != 2), 1)) {
                return 2;
            }
            v11 = this->f0x4d0_32;
            if (v11 == 0) goto continue_b3;
            v12 = ((struct s_144528aa0_34 *)(*(ptr_u *)(this->f0x4c8_64 + ((uint64_t)((uint32_t)v9 % v11) << 3))));
            for (; v12 != NULL; v12 = ((struct s_144528aa0_34 *)(v12->f0x10_64))) {
                if (v9 != v12->f0x0_64) continue;
                v13 = (struct s_144528aa0_35 *)v12->f0x8_64;
                if (v13 == NULL) break;
                v14 = this->f0x4b8_64;
                v13->f0x258_64 = v14;
                v13->f0x260_64 = v14;
                v15 = (uint32_t)sub_140c40e40(((struct class_146627d10 *)(v13)), a2);
                if (v15 == 0) {
                    v4 = v15;
                    break;
                }
                if (v15 != 2) break;
                return v15;
            }
        continue_b3:
            v1 = (struct s_144528aa0_32 *)this->f0x4a0_64;
            v3 = v3 + 1;
        } while (v3 < v1->f0x24_16);
        v2 = v4;
    }
    return v2;
}

void class_146627c40::vf9()
{
    uint128_t v1;

    if (this->f0x510_8 == 0) {
        ((struct class_146627e80 *)((struct class_146627e80 *)this->f0x4a8_64))->sub_1409d2080((uint64_t)(&v1));
        if (as_f64((uint64_t)v1) >= this->f0x4b8_f64 + -0.125) {
            sub_140d8a270(this);
            this->f0x510_8 = 1;
        }
    }
    return;
}

int32_t class_146627c40::vf10()
{
    struct s_144528c40_32 *v1, *v12;
    uint32_t v2, v4, v10, v15;
    uint64_t v3, v5, v8, v9, v11, v13;
    struct s_144528c40_33 *v6;
    struct s_144528c40_34 *v7;
    uint8_t v14;
    struct s_144528c40_35 *v16;
    struct s_140364940_0 *v17;
    uint8_t local_58[13];
    uint32_t local_44;

    v1 = (struct s_144528c40_32 *)this->f0x4a8_64;
    v2 = v1->f0x664_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = sub_140d8a380(((void *)(this->f0x4f0_64)), this->f0x4fa_16, (uint32_t)v3);
            v6 = (struct s_144528c40_33 *)this->f0x4b0_64;
            if ((uint8_t)v5 == 0) {
                if ((uint8_t)sub_140d8a3a0(((void *)(v6->f0x608_64)), v6->f0x612_16, (uint32_t)v3) == 0) goto continue_b5;
            }
            *(uint64_u *)local_58 = 0;
            *(uint32_u *)&local_58[8] = 0;
            *(uint8_t *)&local_58[12] = 0;
            sub_140d8a3c0(((struct class_146627e80 *)(this->f0x4a8_64)), *(uint64_u *)(v1->f0x668_64 + (v3 << 3)), ((uint64_t)(local_58)), v6);
            v4 = v1->f0x664_32;
        continue_b5:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = (struct s_144528c40_34 *)this->f0x4a0_64;
    if (v7->f0x24_16 == 0) {
        sub_141581530(((struct s_1409d1f80_0 *)(this->f0x4b0_64)), this);
        return 2;
    }
    v8 = 0;
    do {
        v9 = (v8 << 2) + (v8 << 3);
        sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v7)) + v9 + 40))), &local_44);
        v10 = local_44;
        v11 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v10, 105)));
        v12 = (struct s_144528c40_32 *)this->f0x4a8_64;
        v13 = sub_14551fc00(v12->f0x664_32, ((void *)(v12->f0x668_64)), ((void *)(v11)));
        v14 = *(uint8_t *)(this->f0x4a0_64 + v9 + 44);
        if (v14 == 0) goto continue_b19;
        if (__builtin_expect(!!(v14 == 2), 1)) {
            v15 = this->f0x4d0_32;
            if (v15 == 0) goto continue_b19;
            v16 = ((struct s_144528c40_35 *)(*(ptr_u *)(this->f0x4c8_64 + ((uint64_t)((uint32_t)v13 % v15) << 3))));
            for (; v16 != NULL; v16 = ((struct s_144528c40_35 *)(v16->f0x10_64))) {
                if (v13 != v16->f0x0_64) continue;
                v17 = (struct s_140364940_0 *)v16->f0x8_64;
                if (v17 == NULL) break;
                if ((uint32_t)sub_140364940(v17) != 0) break;
                return 0;
            }
        } else {
            if (v14 != 1) {
                return 0;
            }
            *(uint64_u *)local_58 = 0;
            *(uint32_u *)&local_58[8] = 0;
            *(uint8_t *)&local_58[12] = 0;
            sub_140d8a3c0(((struct class_146627e80 *)(v12)), v13, ((uint64_t)(local_58)), ((struct s_1409d1f80_0 *)(this->f0x4b0_64)));
        }
    continue_b19:
        v7 = (struct s_144528c40_34 *)this->f0x4a0_64;
        v8 = v8 + 1;
    } while (v8 < v7->f0x24_16);
    sub_141581530(((struct s_1409d1f80_0 *)(this->f0x4b0_64)), this);
    return 2;
}

void class_146627c40::vf12()
{
    uint128_t v1;

    ((struct class_146627e80 *)((struct class_146627e80 *)this->f0x4a8_64))->sub_1409d2080((uint64_t)(&v1));
    if (__builtin_expect(!!(as_f64((uint64_t)v1) >= this->f0x498_f64), 0)) {
        ((struct class_146307460 *)((struct class_146307460 *)this))->vf12(); return;
    }
    return;
}

void sub_144528e70(struct class_146627b50 *a1, struct s_1420f5ca0_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct class_146627c40 *v1;
    float v2;
    double v3;
    void *v4;
    struct s_144dd33e0_1 *v5;
    struct s_144526240_0 *v6;
    struct s_144528e70_33 *v7;
    uint8_t local_30[16];

    v1 = (struct class_146627c40 *)a5;
    sub_1420f5ca0(((struct class_146627a50 *)(a1)), a2, a3, ((uint64_t)(a4)));
    a1->f0x98_64 = (uint64_t)v1;
    a1->f0xa0_64 = 0;
    v2 = as_f32((uint32_t)sub_141581790(((struct s_140006c10_32 *)(v1->f0x4a0_64))));
    if (!(v2 > 0.0f)) {
        return;
    }
    v3 = (double)*(float_u *)(a1->f0x68_64 + 8) * 60.0 / (double)v2 + v1->f0x4b8_f64;
    a1->f0x80_f64 = v3;
    if (a1->f0x8c_32 != 1) {
        sub_1420f5d50(((struct class_146627a50 *)(a1)), ((struct s_1412df150_1 *)(local_30)));
        v4 = *(ptr_u *)local_30;
        if (v4 != NULL) {
            v5 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_30[8]));
            if ((uint32_t)sub_144dd3460(v4, v5) == 104) {
                v6 = (struct s_144526240_0 *)a1->f0x78_64;
                v7 = (struct s_144528e70_33 *)sub_144526240(v6, ((void *)((uint8_t)sub_144dd33e0(v4, v5, 104, 2) != 0 ? (uint64_t)v4 : 0)));
                a1->f0xa0_64 = (uint64_t)v7;
                if (v7 != NULL) {
                    v7->f0x4b8_64 = a1->f0x80_64;
                }
            }
        }
    } else {
        *(double_u *)local_30 = v3;
        sub_1401272f0(((struct class_146627d10 *)(v1)));
    }
    return;
}
