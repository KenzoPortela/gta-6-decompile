#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434f4220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140136120.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/peds/peds_1410382a0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1416b47f0.h"
#include "americas/src/sub_story/game/task/ai_1434e9a80.h"
#include "americas/src/sub_story/game/task/ai_1434f41b0.h"
#include "americas/src/sub_story/game/task/ai_1434f5350.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/audio/audio_1443b4b50.h"
#include "americas/src/sub_story/game/audio/audio_1443b4c30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_144f50560.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd600.h"
#include "americas/src/sub_story/game/streaming/streaming_145506990.h"
#include "americas/src/sub_story/game/task/ai_1455069a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1434f4220(struct s_1434f4220_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1434f4220_32 *r13;
    uint64_t v1, v2, v21;
    struct s_1434f4220_33 *v3;
    uint32_t v4, v6, v18;
    struct s_1434f4220_34 *v5;
    struct s_1434f4220_32 *v7;
    struct s_1434f4220_35 *v8;
    struct s_1434f4220_36 *v9;
    uint8_t v10, v12, v13, v14, v15, v20;
    struct s_1434f4220_38 *v11;
    struct s_1434f4220_0 *v16;
    struct s_1434f4220_40 *v17;
    struct s_144f02e30_0 *v19;
    struct s_1434f4220_42 *v22;
    struct s_1434f4220_43 *v23;
    uint8_t local_4b;

    v1 = a1->f0x2f0_64;
    v2 = a1->f0x2f8_64;
    v3 = (struct s_1434f4220_33 *)sub_1434f41b0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v4 = v3->f0x9c_32;
    v5 = (struct s_1434f4220_34 *)sub_144fa1860(v4);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        if ((v5->f0xe40_64 & 0x40000000030) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1401e84d0(v3, 1) != 0) {
            return 0;
        }
        v6 = v3->f0x9c_32;
    }
    local_4b = a3;
    v7 = (struct s_1434f4220_32 *)sub_144f02de0(v6);
    if (v7 == NULL) {
        v7 = r13;
        v8 = NULL;
    } else {
        v8 = (struct s_1434f4220_35 *)sub_144f02e30(((struct s_140003730_35 *)(v7)), 0);
        if ((v7->f0x10_8 & 2) != 0) {
            return 0;
        }
    }
    if (*(uint8_t *)&g_14a9515a0 != 0) {
        return 0;
    }
    v9 = (struct s_1434f4220_36 *)sub_145506990();
    if ((uint8_t)sub_1455069a0(v9->f0x10_32, ((void *)(v9->f0x18_64)), v3) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144fa1860(v6) + 3651) & 0x10) != 0) {
        v10 = *(uint8_t *)(sub_144fa1860(v6) + 3650) >> 7;
    } else {
        v11 = (struct s_1434f4220_38 *)sub_144fa1860(v6);
        v10 = 1;
        if ((v11->f0xe61_8 & 4) != 0) {
            v10 = *(uint8_t *)(sub_144fa1860(v6) + 3650) >> 7;
        }
    }
    v12 = a1->f0x3b8_8;
    v13 = *(uint8_t *)&g_148765798;
    v14 = 1;
    if (v8 == NULL) {
        v15 = 1;
    } else {
        v16 = (struct s_1434f4220_0 *)sub_144f3a220(v8->f0xe80_32);
        if (v16 == NULL) {
            v15 = 1;
        } else {
            v17 = (struct s_1434f4220_40 *)sub_144e63d10(v16->f0x9c_32);
            if (v17 == NULL) {
                v14 = 0;
            } else {
                v14 = (v17->f0x870_8 & 0x10) >> 4;
            }
            if ((uint8_t)sub_1434f4450(v16) != 0) {
                return 0;
            }
            a1 = v16;
            v15 = 0;
        }
    }
    v18 = *(uint32_u *)(((char *)(sub_1434f41b0(v3))) + 156);
    v19 = (struct s_144f02e30_0 *)sub_144f02de0(v18);
    if (v19 == NULL) {
        v20 = a3;
        v21 = 0;
    } else {
        v22 = (struct s_1434f4220_42 *)sub_144f02e30(v19, 0);
        v20 = a3;
        if (v22 == NULL) {
            v21 = 0;
        } else {
            v23 = (struct s_1434f4220_43 *)sub_144f3a220(v22->f0xe80_32);
            if (v23 == NULL) {
                v21 = 0;
            } else {
                v21 = sub_145238d70(v23->f0x9c_32) != 0;
            }
        }
    }
    if ((v10 | v14 | v15) == 0) {
        return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & (v1 == 0) & ((uint8_t)a2 | v20 | (v12 >= v13)) & (v2 == 0));
    }
    return 0;
}

int8_t sub_1434f4450(struct s_1434f4450_0 *a1)
{
    uint32_t v1;
    struct s_1434f4450_32 *v2;
    struct s_1434f4450_33 *v3;
    struct s_145001f10_0 *v4;
    struct s_144e40a00_0 *v5;
    uint128_t v6, v8, v9;
    uint8_t v7;
    uint128_t local_28;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1434f4450_32 *)sub_144dd7540(v1);
    if (v2 != NULL && (v2->f0x10_8 & 0x20) != 0 && v2->f0x898_64 != 0) {
        return 0;
    }
    v3 = (struct s_1434f4450_33 *)sub_144dc05e0(v1, *(uint32_u *)&g_14a94f8f8, 0);
    if (v3 == NULL) {
        v4 = (struct s_145001f10_0 *)sub_144e63d10(a1->f0x9c_32);
        if (v4 == NULL) {
            return 0;
        }
        v3 = (struct s_1434f4450_33 *)sub_145001f10(v4, 0, 1);
        if (v3 == NULL) {
            return 0;
        }
    }
    v5 = (struct s_144e40a00_0 *)sub_1450bb780(v3->f0x9c_32);
    if (v5 != NULL) {
        sub_144e40a00(v5, &local_28);
        v6 = local_28;
        v7 = 1;
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 9.0f) {
            return v7;
        }
    }
    return 0;
}

int8_t sub_1434f4510(struct class_146415e10 *a1, struct s_1434f4510_1 *a2)
{
    struct s_1434f4510_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;

    v1 = (struct s_1434f4510_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x234_8 & 0x40) >> 6;
    }
    if ((*(uint8_t *)(((char *)(sub_1401d6090(((struct class_146413570 *)(a1))))) + 977) & 0x10) != 0 && (v2 | (a1->f0x2f0_64 != 0)) == 0) {
        v3 = *(uint32_u *)(((char *)(sub_144e371c0(a2->f0x9c_32))) + 16);
        if ((uint8_t)sub_144def740(v3, 4) == 0) {
            local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_38, &local_28);
            local_48 = local_28;
            v4 = sub_145104670(&local_48);
            v5 = sub_144f0eb80((uint32_t)v4, 0);
            return v5 != 0;
        }
    }
    return 0;
}

void sub_1434f45d0(struct s_1434f45d0_0 *a1, struct s_1434f45d0_1 *a2)
{
    struct s_1434f45d0_32 *v1;
    uint128_t v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1434f45d0_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        if (v1->f0x60_64 == 0xd824844d21a18524) {
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_38, &local_28, 36);
            v2 = v_fadd32x4(local_28, u128(0x45718000c0a00000, 0xc43e400045718000));
            v3 = v_fmul32x4(v2, v2);
            if (225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
                a2->f0x1bfc_32 = 0x3c23d70a;
            }
        }
    }
    return;
}

uint64_t sub_1434f4640(struct class_146415e10 *a1, struct s_1434f4640_1 *a2)
{
    struct s_1434f4640_32 *v1, *v2;
    struct s_1434f4640_33 *v3;
    uint64_t v4, v7, v9, v11, v12, v13;
    int32_t v5;
    void *v6, *v8, *v14;
    uint32_t v10;
    uint128_t v15, v16;
    float v17, v18, v19;
    uint8_t local_c78[44];
    uint32_t local_c4c;
    uint8_t local_c48[96];
    uint8_t local_be8[96];
    uint8_t local_b88[96];
    uint8_t local_b28[96];
    uint8_t local_ac8[96];
    uint8_t local_a68[96];
    uint8_t local_a08[96];
    uint8_t local_9a8[96];
    uint8_t local_948[96];
    uint8_t local_8e8[96];
    uint8_t local_888[96];
    uint8_t local_828[96];
    uint8_t local_7c8[96];
    uint8_t local_768[96];
    uint8_t local_708[96];
    uint8_t local_6a8[96];
    uint8_t local_648[96];
    uint8_t local_5e8[96];
    uint8_t local_588[96];
    uint8_t local_528[96];
    uint8_t local_4c8[96];
    uint8_t local_468[96];
    uint8_t local_408[96];
    uint8_t local_3a8[96];
    uint8_t local_348[96];
    uint8_t local_2e8[96];
    uint8_t local_288[96];
    uint8_t local_228[96];
    uint8_t local_1c8[96];
    uint8_t local_168[96];
    uint8_t local_108[96];
    uint8_t local_a8[96];

    v1 = (struct s_1434f4640_32 *)sub_1401d6090(((struct class_146413570 *)(a1)));
    if ((v1->f0x3db_8 & 0x20) == 0) {
        v2 = v1;
    } else {
        v2 = (struct s_1434f4640_32 *)sub_144dd79f0(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1434f4640_33 *)v2->f0x11e8_64;
            if (v3 != NULL) {
                if (v3->f0x2a70_8 == 1) {
                    if ((int32_t)v3->f0x2a20_32 < 0 || v3->f0x2a28_8 == 1) {
                        v2 = (struct s_1434f4640_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v3)) + 0x2a30))) & 7) == 0 || (int32_t)v3->f0x2a4c_32 < 0 || (int32_t)v3->f0x2a44_32 < 0 || v3->f0x2a50_8 != 0) {
                            return (uint64_t)v2;
                        }
                    }
                }
            }
        }
    }
    v2 = (struct s_1434f4640_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
    if (a1->f0x3f0_64 == 0) {
        return (uint64_t)v2;
    }
    v4 = v1->f0x398_64;
    if (v4 == 0) {
        return (uint64_t)v2;
    }
    sub_1454cd600(((struct s_1454cd600_0 *)(local_c48)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_be8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b88)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_b28)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_ac8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_a68)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_a08)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_9a8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_948)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_8e8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_888)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_828)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_7c8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_768)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_708)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_6a8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_648)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_5e8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_588)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_528)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_4c8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_468)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_408)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_3a8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_348)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_2e8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_288)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_228)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_1c8)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_168)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_108)));
    sub_1454cd600(((struct s_1454cd600_0 *)(local_a8)));
    local_c4c = 0;
    ((fn_t)v4)(local_c48, 32, &local_c4c, a2);
    v5 = local_c4c;
    v6 = (void *)a1->f0x3f0_64;
    if ((uint32_t)v5 != *(uint32_u *)v6) {
        return 0;
    }
    if (v5 < 1) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v7 == (uint32_t)v5);
    }
    v8 = ((char *)(v6)) + 64;
    v9 = 0;
    v10 = 0;
    v7 = 0;
    do {
        v11 = (uint64_t)local_c78 + v9 * 96;
        v12 = v11 + 48;
        v13 = 0;
        v14 = v8;
        do {
            if ((v10 >> ((uint32_t)v13 & 0x1f)) & 1 || (v15 = *(uint128_t *)v12, v16 = *(uint128_t *)(((char *)(v14)) - 48), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xc0800000c0800000, 0xc0800000c0800000)), v16) & v_fcmp_ole32x4(v16, v_fadd32x4(v15, u128(0x4080000040800000, 0x4080000040800000)))) & 7) != 0)) goto continue_b22;
            v17 = *(float_u *)(v11 + 84) - *(float_u *)(((char *)(v14)) - 12);
            if (!(4.0f >= f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17))) goto continue_b22;
            v18 = *(float_u *)(v11 + 96) - *(float_u *)v14;
            if (10.0f >= f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18) && (v19 = *(float_u *)(v11 + 92) - *(float_u *)(((char *)(v14)) - 4), 10.0f >= f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19))) {
                v10 = v10 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                v7 = (uint32_t)v7 + 1;
            }
        continue_b22:
            v13 = v13 + 1;
            v14 = ((char *)(v14)) + 96;
        } while ((uint32_t)v5 != v13);
        v9 = v9 + 1;
    } while (v9 != (uint32_t)v5);
    return (v7 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v7 == (uint32_t)v5);
}

void sub_1434f4a10(struct class_146415e10 *a1, struct s_1411ebb40_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    uint64_t v3;
    struct s_144f02e30_0 *v5;
    struct s_1434f4a10_34 *v6;
    struct s_1434f4a10_35 *v7;
    struct s_1434f4a10_36 *v8;
    uint128_t local_5ca8;
    uint8_t local_5c98[32];
    uint8_t local_5c78[180];

    __chkstk();
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(int16_u *)(((char *)(sub_1401d6090(((struct class_146413570 *)(a1))))) + 910);
    sub_1411e61f0(((struct class_1465f5630 *)(a1)), v1);
    v2 = a1->f0x41e_8;
    v3 = sub_1434f4510(a1, a2);
    if ((uint8_t)sub_1434f4220(((struct class_146413570 *)(a1)), (uint32_t)v3, v2) == 0) {
        sub_144ecf9b0();
        return;
    }
    if (a1->f0x404_32 != 0) {
        sub_144ecf9b0();
        return;
    }
    sub_140edc170(((struct s_140edc170_0 *)(local_5c98)), __noarg);
    ((struct class_146415e10 *)(a1))->vf149(a2, ((struct s_1411ebb40_2 *)(local_5c98)), 0.0);
    *(uint8_t *)&local_5c78[161] = *(uint8_t *)&local_5c78[161] | 0x10;
    *(uint8_t *)&local_5c78[174] = *(uint8_t *)&local_5c78[174] | 2;
    *(uint128_t *)&local_5c98[16] = *(uint128_t *)(((char *)((void *)a1)) + 576);
    local_5ca8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_5ca8, local_5c78);
    *(float_u *)&local_5c78[176] = f32_max_x86(*(float_u *)&local_5c78[176], 50.0f);
    v4 = *(uint32_u *)(((char *)(sub_1434f41b0(a2))) + 156);
    v5 = (struct s_144f02e30_0 *)sub_144f02de0(v4);
    if (v5 != NULL) {
        v6 = (struct s_1434f4a10_34 *)sub_144f02e30(v5, 0);
        if (v6 != NULL) {
            v7 = (struct s_1434f4a10_35 *)sub_144f3a220(v6->f0xe80_32);
            if (v7 != NULL) {
                v8 = (struct s_1434f4a10_36 *)sub_145238d70(v7->f0x9c_32);
                if (v8 != NULL) {
                    *(uint32_u *)&local_5c78[136] = v8->f0x60_32;
                    *(uint64_u *)&local_5c78[128] = v8->f0x58_64;
                }
            }
        }
    }
    a1->f0x404_32 = (uint32_t)sub_140edb980(((struct s_140edcaa0_0 *)(local_5c98)));
    sub_144ecf9b0();
    return;
}

void sub_1434f4b60(struct class_146415e10 *a1, struct s_1434f4b60_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v4, v15, v17;
    uint32_t v3, v9;
    uint128_t v5, v6, v14, v16;
    v256_t v7, v8;
    struct s_1434f4b60_32 *v10;
    struct s_1434f4b60_34 *v11;
    float v12;
    struct s_1434f4b60_33 *v13;
    void *v18;
    uint128_t local_960;
    uint8_t local_948[16];
    uint8_t local_938[16];
    uint8_t local_928[16];
    uint8_t local_918[16];
    uint8_t local_908[16];
    uint128_t local_8f8;
    uint8_t local_8e8[2244];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x41e_8;
    v2 = sub_1434f4510(a1, a2);
    if ((uint8_t)sub_1434f4220(((struct class_146413570 *)(a1)), (uint32_t)v2, v1) != 0) {
        v3 = a1->f0x404_32;
        if (v3 != 0) {
            v4 = ((uint64_t (*)(FD_ANYARGS))sub_140b8fe70)(v3, 0,   &v5,   &v6);
            if ((uint32_t)v4 == 1) {
                v7 = concat256_128(v5, v6);
                v8 = v_eq32x8(v7, v7);
                *(v256_u *)&local_8e8[100] = v8;
                *(v256_u *)&local_8e8[68] = v8;
                *(v256_u *)&local_8e8[36] = v8;
                *(v256_u *)&local_8e8[4] = v8;
                *(uint32_u *)local_8e8 = 1;
                *(uint32_u *)&local_8e8[132] = 0;
                *(uint32_u *)&local_8e8[2240] = 0;
                if ((uint32_t)sub_143a8eaf0(a1->f0x404_32, ((uint64_t)(local_8e8))) != 0) goto L_b8;
                *(uint128_t *)local_948 = *(uint128_t *)&local_8e8[2224];
                v9 = a2->f0x9c_32;
                v10 = (struct s_1434f4b60_32 *)sub_1450b03f0(v9);
                if (v10 == NULL) {
                    v11 = (struct s_1434f4b60_34 *)sub_144e63d10(v9);
                    if (v11 == NULL) {
                        v12 = *(float_u *)&local_948[8] + 1.0f;
                    } else {
                        v12 = *(float_u *)&local_948[8] + *(float_u *)(v11->f0x928_64 + 40);
                    }
                    *(float_u *)&local_948[8] = v12;
                } else {
                    v13 = (struct s_1434f4b60_33 *)v10->f0x20_64;
                    *(float_u *)&local_948[8] = f32_fma(v13->f0x48_f32 - v13->f0x38_f32, 0.5f, *(float_u *)&local_948[8]);
                }
                if ((uint8_t)sub_144e72540(v9) == 0) {
                    v14 = *(uint128_t *)local_948;
                    v15 = (uint64_t)local_918;
                    v16 = *(uint128_t *)(((char *)((void *)a1)) + 576);
                    v17 = (uint64_t)local_908;
                } else {
                    local_8f8 = *(uint128_t *)&local_8e8[2224];
                    local_960 = 0;
                    if ((uint32_t)sub_143a912a0(&local_8f8, ((struct s_1400044d0_16 *)(local_948)), 5.0f, 0x10042, 0, __unset(stack_30), __unset(stack_38)) == 0) goto L_b22;
                    v14 = *(uint128_t *)local_948;
                    v15 = (uint64_t)local_938;
                    v16 = *(uint128_t *)(((char *)((void *)a1)) + 576);
                    v17 = (uint64_t)local_928;
                }
                *(uint128_t *)v15 = v14;
                *(uint128_t *)v17 = v16;
                if ((uint8_t)sub_1434f51c0(((void *)(v17)), a2, ((void *)(v15))) != 0) {
                    a1->f0x3b8_8 = 0;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
                    a1->f0x404_32 = 0;
                    a1->f0x41e_8 = 0;
                    sub_144ecf9b0();
                    return;
                }
            L_b22:
                v18 = (void *)a1->f0x20_64;
                if (((v18 == NULL) | (a1->f0x68_32 == 0)) == 0) {
                    VCALL(v18, 6)(v18, 1, 0, local_948);
                }
            } else if ((uint32_t)v4 == 2) goto L_b8;
        }
    }
    if ((a1->f0xca_8 & 1) == 0) {
        if (!(a1->f0xd4_f32 > 10.0f)) {
            sub_144ecf9b0();
            return;
        }
    }
L_b8:
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    a1->f0x404_32 = 0;
    a1->f0x41e_8 = 0;
    sub_144ecf9b0();
    return;
}

void sub_1434f4db0(struct class_146415e10 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint32_t v4, v5;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf141() == 0) {
        v1 = *(uint128_t *)(((char *)(a2)) + 112);
        local_68 = v1;
        sub_144dc3790(&local_68, &local_88);
        v2 = v_fsub32x4(local_88, *(uint128_u *)(((char *)((void *)a1)) + 576));
        local_78 = v1;
        sub_144dc3790(&local_78, &local_48);
        v3 = v_fadd32x4(v2, local_48);
    } else {
        ((struct class_146415300 *)((struct class_146415300 *)a1))->vf142(((struct s_140005a50_0 *)(&local_88)));
        v3 = local_88;
    }
    v4 = *(uint32_u *)&g_1487657a0;
    v5 = *(uint32_u *)&g_14876579c;
    local_58 = v3;
    sub_1443b4b50(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1056)), a2, &local_58, v5, v4);
    sub_144ecf9b0(); return;
}

void sub_1434f4e90(struct class_146415e10 *a1, struct s_1434f4e90_1 *a2)
{
    struct s_1434f4e90_32 *v1;
    uint32_t v2;
    uint128_t v3, v6;
    float v4, v5, v7;
    uint8_t v8;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1443b4c30(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1056)));
    if (a1->f0x448_8 != 1) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf141() == 0) {
        v1 = (struct s_1434f4e90_32 *)sub_144ecfea0(sub_144d9f7c0(a2->f0x9c_32));
        v2 = v1->f0x10_32;
        local_48 = *(uint128_t *)v1;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v2, 1,   &v3);
        v4 = a1->f0x44c_f32 - as_f32((uint32_t)v3);
        v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v6 = fmodf(v5 + v4, 6.2831855f);
        v7 = as_f32((uint32_t)v6) - v5;
        v8 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32))) > *(float_u *)&g_1487657a4 * 0.017453292f;
    } else {
        v8 = 0;
    }
    if ((a1->f0x449_8 != 1 || v8 != 0) && ((v8 | a1->f0x44a_8) & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 22);
    } else {
        ((struct class_146415300 *)((struct class_146415300 *)a1))->vf198(a2);
    }
    sub_144ecf9b0(); return;
}

void sub_1434f4fc0(struct class_146415e10 *a1, struct s_1434f4fc0_1 *a2)
{
    uint64_t v1;
    float v2, v6, v7, v9;
    struct s_1434f4fc0_32 *v3;
    uint32_t v4;
    uint128_t v5, v8;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    v2 = a1->f0x44c_f32;
    v3 = (struct s_1434f4fc0_32 *)sub_144ecfea0(((void *)(v1)));
    v4 = v3->f0x10_32;
    local_48 = *(uint128_t *)v3;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v4, 1,   &v5);
    sub_140fc3480(((struct s_1400016d0_33 *)(a1->f0x10_64)), v2);
    v6 = v2 - as_f32((uint32_t)v5);
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v8 = fmodf(v7 + v6, 6.2831855f);
    v9 = as_f32((uint32_t)v8) - v7;
    if (*(float_u *)&g_1487657a8 * 0.017453292f > as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        ((struct class_146415300 *)((struct class_146415300 *)a1))->vf198(a2);
    }
    sub_144ecf9b0(); return;
}

void sub_1434f50b0(struct class_146415e10 *a1)
{
    uint128_t v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    uint128_t local_388;
    uint8_t local_378[16];
    uint8_t local_368[760];
    uint64_t local_58;
    uint64_t local_50;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    local_388 = *(uint128_t *)(((char *)((void *)a1)) + 576);
    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_378)));
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_368))->ctor(((struct s_140007b80_0 *)(local_378)), &local_388);
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf140((uint64_t)(&v1));
    *(uint32_u *)&local_368[756] = v1;
    sub_1411f2d00(((struct class_1465f5630 *)(a1)), ((struct s_1411f3b50_1 *)(local_368)), 0);
    *(ptr_u *)local_368 = (void *)&g_1466e5460;
    v2 = (struct s_1450cb0e0_0 *)local_50;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, &local_50);
    }
    local_50 = 0;
    v3 = (struct s_1450cb0e0_0 *)local_58;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &local_58);
    }
    sub_144ecf9b0();
    return;
}

int32_t sub_1434f5180(struct class_1463fa7c0 *a1)
{
    uint32_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x68_32 == 0 ? 1 : (a1->f0x20_64 == 0 ? 1 : (uint32_t)a1->f0xca_16 & 1);
    sub_144ecf9b0();
    return v1;
}

int8_t sub_1434f51c0(void *a1, struct s_1434f51c0_1 *a2, void *a3)
{
    uint128_t v1, v2, v8, v11, v12;
    void *v3;
    int32_t v4;
    uint8_t v5;
    uint32_t v6;
    uint64_t v7, v9, v10;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[24];
    uint8_t local_68[36];

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = (void *)sub_144e3bfa0(((void *)(*(uint64_u *)&g_14a94d9f0)));
    local_a8 = v_shuffle32x4(v2, 0x3f800000, 0, 1, 2, 4);
    if ((uint32_t)sub_144f50560(v3, ((struct s_14007c4d0_32 *)(&local_a8))) != 0) {
        return 0;
    }
    v4 = (uint32_t)(v2 >> 64) & 0x7fffffff;
    v5 = movemask64x2(v_sext32to64x2((uint64_t)v_slt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))));
    if ((v5 & 1) == 0 || v5 >> 1 == 0 || v4 > 2139095039) {
        return 0;
    }
    v6 = a2->f0x9c_32;
    v7 = ((uint64_t)(sub_1450b03f0(v6)));
    if (v7 == 0) {
        v8 = sub_1416b47f0(v6);
        *(ptr_u *)local_68 = a2;
        *(uint128_t *)&local_68[16] = v2;
        *(ptr_u *)local_88 = local_68;
        *(uint32_u *)&local_68[32] = v8;
        *(ptr_u *)&local_88[8] = (void *)sub_1434e9a80;
        *(ptr_u *)&local_88[16] = (void *)sub_1405591b0;
        v9 = (uint64_t)sub_140004380;
        v10 = (uint64_t)local_88;
    } else {
        local_b8 = *(uint128_t *)(v7 + 112);
        sub_144dc3790(&local_b8, &local_98);
        v11 = v_fsub32x4(v1, local_98);
        v12 = sub_144f7b090(v11, v_shuffle32x4(v11, v11, 1, 1, 3, 3));
        *(uint64_u *)local_68 = v7;
        *(uint128_t *)&local_68[16] = v2;
        *(ptr_u *)local_88 = local_68;
        *(uint32_u *)&local_68[32] = v12;
        *(ptr_u *)&local_88[8] = (void *)sub_1434f5350;
        *(ptr_u *)&local_88[16] = (void *)sub_1405591b0;
        v9 = (uint64_t)sub_140004380;
        v10 = (uint64_t)local_88;
    }
    *(uint64_u *)(v10 + 24) = v9;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v10)));
    return 1;
}
