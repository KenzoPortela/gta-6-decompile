#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141baab20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/camera/camera_140a4e4b0.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/control/control_141035530.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/peds/peds_142d52470.h"
#include "americas/src/sub_story/game/renderer/renderer_142d549e0.h"
#include "americas/src/sub_story/game/peds/peds_142d558a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/network_1458dee70.h"

int32_t class_146281cb0::vf97(struct s_1400016d0_33 *a2)
{
    struct s_141baab20_32 *v1;
    struct s_14156dcf0_0 *v2;
    uint128_t v3, v4, v5;
    uint32_t v6, v12;
    struct s_141baab20_35 *v7;
    uint8_t v8, v17, v18;
    struct s_141baab20_36 *v9;
    struct s_141baab20_37 *v10;
    struct s_141baab20_38 *v11;
    struct s_144ef62d0_0 *v13;
    uint64_t v14, v15, v16;
    struct s_141baab20_33 *v19;
    void *v20, *v21;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 != NULL) {
        v1 = (struct s_141baab20_32 *)sub_1408866d0(this);
        v2 = (struct s_14156dcf0_0 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v1 == NULL) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        if (v2 == NULL) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        if ((uint8_t)sub_144ef6160(a2) != 0) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
                if ((uint8_t)sub_144ed25d0(v1->f0x9c_32) != 0) {
                    sub_142d52470(v2, a2);
                }
                sub_142d558a0(a2, v1, ((struct s_1400016d0_33 *)(v2)));
            } else {
                sub_141baae20(((struct s_1400016d0_33 *)(v2)), v1, a2);
                if ((uint32_t)sub_144dc06c0(this->f0x94_32) > 1000) {
                    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
                    return 7;
                }
                local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_68, &local_48);
                local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_78, &local_58);
                v3 = v_fsub32x4(local_48, local_58);
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                if (!(900.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
                    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
                    return 7;
                }
                v6 = a2->f0x9c_32;
                v7 = (struct s_141baab20_35 *)sub_144ef6380(v6);
                if (v7 == NULL) {
                    v8 = 0;
                } else {
                    v8 = v7->f0x18_8 >> 4;
                }
                v9 = (struct s_141baab20_36 *)sub_144ef6310(v6);
                if (v9 != NULL) {
                    v10 = (struct s_141baab20_37 *)sub_144fce000(v9->f0x14_32);
                    if (v10 != NULL) {
                        if ((v8 & 1) == 0) {
                            v11 = (struct s_141baab20_38 *)sub_144fcdfb0(v10->f0x88_32);
                            if (v11 != NULL) {
                                v12 = v11->f0x2b58_32;
                                v8 = v12 == 1 ? v12 : (uint32_t)v8;
                            }
                        }
                    }
                }
                if ((v8 & 1) != 0) {
                    v13 = (struct s_144ef62d0_0 *)sub_144e59150(v1->f0x9c_32);
                    v14 = sub_144ef62d0(v13, 0);
                    sub_14156dcf0(v2, 3, (uint32_t)v14, v1, 0);
                }
            }
        } else {
            if ((void *)v1 == a2) {
                sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
                return 7;
            }
            v15 = sub_144f3aef0(a2->f0x9c_32);
            if (v15 == 0) {
                sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
                return 7;
            }
            v16 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
            if (v16 == 0) {
                v17 = 0;
            } else {
                v18 = *(uint8_t *)(v16 + *(uint8_t *)&g_14a952378 + 192);
                if (v18 == 255) {
                    v17 = 0;
                } else {
                    v19 = ((struct s_140218410_32 *)(*(ptr_u *)(v16 + ((uint64_t)v18 << 3) + 16)));
                    if (v19 == NULL) {
                        v17 = 0;
                    } else {
                        v20 = (void *)sub_144f62380(((struct class_146696f80 *)(v19->f0x28_64)));
                        if (v20 == NULL) {
                            v17 = 0;
                        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 36))(v20)   != 0) {
                            sub_145478af0(((void *)(v15 + 16)), 226, *(uint32_u *)&g_14abbef40);
                            v17 = 1;
                        } else {
                            v17 = 0;
                        }
                    }
                }
            }
            if ((uint8_t)sub_140c60f00(a2->f0x9c_32, v1->f0x9c_32) != 0) {
                v21 = (void *)(v15 + 16);
                sub_145478af0(v21, 167, *(uint32_u *)&g_14abbef40);
                sub_145478af0(v21, 169, *(uint32_u *)&g_14abbef40);
                if (v17 != 0) {
                    sub_145478af0(v21, 170, *(uint32_u *)&g_14abbef40);
                }
            }
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}

int8_t sub_141baae10(struct s_141baae10_0 *a1)
{
    return a1->f0x84_8;
}

void sub_141baae20(struct s_141baae20_0 *a1, struct s_141baae20_1 *a2, struct s_141baae20_2 *a3)
{
    uint8_t v1, v4;
    struct s_141baae20_32 *v2;
    uint32_t v3, v6, v7, v8;
    struct s_141baae20_33 *v5;
    struct s_141baae20_36 *v9;
    struct s_141baae20_37 *v10;
    struct s_141baae20_39 *v11;
    struct s_141baae20_34 *v12;
    struct s_140fbd490_0 *v13;
    uint64_t v14;
    uint8_t local_1f8[228];
    uint8_t local_d8[84];

    if ((uint8_t)sub_1407d1880(a3->f0x9c_32, 0) == 0) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    v1 = a1->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    v4 = a2->f0x30_8;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[60] = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_d8[80] = 500;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400825f0)(a3, __noarg, __noarg)   == 0) {
        if ((uint8_t)sub_144fe0120(((struct s_1400016d0_33 *)(a2)), a3, 0, 0, 1, 1) != 0) {
            v7 = a2->f0x9c_32;
            if (sub_144db7b80(v7) != 0) {
                v8 = *(uint32_u *)(((char *)(sub_141035530(v7))) + 4);
                v9 = (struct s_141baae20_36 *)sub_1452f7180(v8);
                if (v9 == NULL) {
                    *(uint32_u *)&local_d8[16] = 0xae2d7054;
                } else if (v9->f0x118_16 == 0) {
                    *(uint32_u *)&local_d8[16] = 0x21f5f15c;
                } else {
                    v10 = ((struct s_141baae20_37 *)(*(ptr_u *)v9->f0x110_64));
                    if (v10 == NULL) {
                        *(uint32_u *)&local_d8[16] = 0x21f5f15c;
                    } else if ((*(uint32_u *)(v10->f0x10_64 + 28) & 0xfffffffe) != 2) {
                        *(uint32_u *)&local_d8[16] = 0x21f5f15c;
                    } else {
                        *(uint32_u *)&local_d8[16] = 0xae2d7054;
                    }
                }
            }
        }
    } else {
        if ((uint8_t)sub_1400825f0(((struct s_1400016d0_33 *)(a2))) != 0) {
            if ((uint8_t)sub_1400825f0(a1) == 0) {
                sub_1458dee70(a3, a1, __noarg, __noarg);
                v11 = (struct s_141baae20_39 *)sub_141460980(a3->f0x9c_32);
                if (v11 == NULL) goto L_b9;
                sub_14195f600(v11->f0x14_32, 5, 0);
                goto L_b9;
            }
        }
        *(uint32_u *)&local_d8[16] = 0x3780e306;
        *(uint8_t *)&local_1f8[16] = 1;
    }
    if (*(uint32_u *)&local_d8[16] != 0) {
        v12 = (struct s_141baae20_34 *)sub_14504fd40(a1);
        if (v12 != NULL) {
            if ((uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v12->f0x70_64)), ((struct s_14004a9e0_33 *)(v12->f0x78_64)), 5) != 0) {
                ((void (*)(FD_ANYARGS))sub_142d549e0)(local_1f8, a3, 5);
                goto L_b9;
            }
        }
        if (sub_140a60af0(a3, 0) != 0) {
            v13 = (struct s_140fbd490_0 *)sub_144dd30d0(a3->f0x9c_32);
            if (v13 != NULL) {
                if ((uint32_t)sub_140fbd490(v13, ((struct s_1400010f0_32 *)(local_1f8))) - 75 < 5) {
                    *(uint32_u *)&g_147c31950 = *(uint32_u *)&g_14abbef40;
                }
            }
        }
    }
L_b9:
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v14 = *(uint64_u *)&local_1f8[216];
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    return;
}
