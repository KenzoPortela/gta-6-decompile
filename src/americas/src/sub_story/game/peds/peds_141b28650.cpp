#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b28650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/system/system_1410bf0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148d40.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/script/script_141363d90.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/system/system_141945be0.h"
#include "americas/src/sub_story/game/network/network_141b2aba0.h"
#include "americas/src/sub_story/game/peds/peds_141fc6930.h"
#include "americas/src/sub_story/game/camera/camera_141ff12c0.h"
#include "americas/src/sub_story/game/peds/peds_142b6d870.h"
#include "americas/src/sub_story/game/task/ai_142b6daf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/animation/animation_1455411a0.h"
#include "americas/src/sub_story/game/system/system_1457e15a0.h"
#include "americas/src/sub_story/game/audio/audio_145821160.h"
#include "americas/src/sub_story/game/streaming/streaming_14584cc00.h"
#include "americas/src/sub_story/game/streaming/streaming_14584cc80.h"
#include "americas/src/sub_story/game/peds/peds_14584cd90.h"
#include "americas/src/sub_story/game/network/network_145895c70.h"
#include "americas/src/sub_story/game/peds/peds_14589bbd0.h"
#include "americas/src/sub_story/game/peds/peds_1458c58d0.h"
#include "americas/src/sub_story/game/animation/animation_145ec3070.h"

int32_t class_146333ee0::vf27(int32_t a2, uint32_t a3)
{
    struct s_140e34740_0 *v1;
    uint32_t v2;

    if (a2 >= 0) {
        v1 = (struct s_140e34740_0 *)this->f0x10_64;
        if (__builtin_expect(!!(a2 == 2), 1)) {
            if (a3 == 1) {
                sub_141b28720(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 0), 0)) {
                return sub_141b28bc0(this, v1);
            }
            if (a3 != 2) {
                return 0;
            }
            sub_14584cc80(this, v1);
            return 0;
        }
        if (__builtin_expect(!!(a2 == 0), 1)) {
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_14584cc00(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141b292c0(this, v1);
            return 0;
        }
        if (__builtin_expect(!!(a2 == 1), 1)) {
            if (__builtin_expect(!!(a3 == 2), 1)) {
                sub_142b6db50(this);
                return 0;
            }
            if (a3 == 1) {
                sub_142b6daf0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_142b6d870(this, v1);
        }
        if (__builtin_expect(!!(a2 != 3 || a3 == 1), 0)) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

void sub_141b28720(struct class_146333ee0 *a1, struct s_141b28720_1 *a2)
{
    uint64_t v1, v5, v12, v16, v17, v18, v24;
    uint8_t v2, v6, v29, v34;
    uint32_t v3, v13, v21, v33;
    struct s_141b28720_32 *v4;
    struct s_1404e1a70_0 *v7, *v20, *v32;
    struct class_1463cbb20 *v8, *v25;
    struct s_141b28720_33 *v9;
    bool v10, v26;
    int32_t v11;
    struct s_140debd90_1 *v14;
    struct s_141b28720_34 *v15;
    void *v19, *v31;
    struct s_142ff45b0_1 *v22;
    uint128_t v23;
    float v27;
    struct s_141b28720_35 *v28;
    struct s_141b28720_36 *v30;
    struct class_14633ab50 *v35;
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((uint64_t)(sub_1450da490(a2->f0x9c_32)));
    if (v1 != 0) {
        v2 = a1->f0x2d0_8;
        v3 = a1->f0x240_32;
        v4 = ((struct s_141b28720_32 *)(*(ptr_u *)(v1 + ((uint64_t)((v2 & 2) >> 1) << 3) + 368)));
        if ((uint8_t)sub_142b6dbf0(v3, v2, ((struct s_140001550_33 *)(v4))) != 0) {
            v5 = 0;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5);
            sub_144ecf9b0(); return;
        }
        if (v4 != NULL && v4->f0x0_32 != 0) {
            v6 = v4->f0xc_16;
            if ((v6 & 0x40) != 0) {
                a1->f0x2d5_8 = a1->f0x2d5_8 | 0x10;
            }
            if ((v6 & 0x10) == 0 || v4->f0x8_32 != v3) {
                v7 = (struct s_1404e1a70_0 *)a1->f0x10_64;
                sub_140debdb0(v7, v3, &local_48);
                if ((local_48 & 1) != 0) {
                    v5 = 3;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5);
                    sub_144ecf9b0(); return;
                }
                sub_140debdb0(v7, v3, local_50);
                if ((*(uint8_t *)local_50 & 8) != 0) {
                    v5 = 3;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5);
                    sub_144ecf9b0(); return;
                }
            } else {
                v8 = (struct class_1463cbb20 *)a1->f0x2f8_64;
                if (v8 != NULL) {
                    sub_140f7b380(((struct s_14008e810_0 *)(v8)), 1);
                }
                a1->f0x2d5_8 = a1->f0x2d5_8 | 8;
            }
        }
    }
    v9 = (struct s_141b28720_33 *)sub_1412eaca0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x240_32);
    v10 = v9 == NULL;
    if (v10) {
        v11 = a1->f0x7d0_32;
        if (v11 > -1) {
            v12 = (uint32_t)v11;
        } else {
            v13 = *(uint32_u *)&g_14abbef40;
            a1->f0x7d0_32 = v13;
            v12 = v13;
        }
        if ((a1->f0x2d5_8 & 0x18) == 0) {
            v5 = 3;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5);
            sub_144ecf9b0(); return;
        }
        if ((uint32_t)sub_144dc06c0(v12) > 2500) {
            v5 = 3;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5);
            sub_144ecf9b0(); return;
        }
    } else if ((v9->f0x14_8 & 1) != 0 && (a1->f0x2d5_8 & 0x10) == 0) {
        v5 = 3;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5);
        sub_144ecf9b0(); return;
    }
    v14 = (struct s_140debd90_1 *)sub_140ded9c0(a1->f0x278_32);
    if (v14 == NULL) {
        v5 = 3;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5);
        sub_144ecf9b0(); return;
    }
    sub_141b29000(a1, &local_48, local_50);
    v15 = ((struct s_141b28720_34 *)(*(ptr_u *)local_50));
    if (v15 == NULL) {
        v5 = 3;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5);
        sub_144ecf9b0(); return;
    }
    v16 = VCALL(v15, 5)(v15);
    if ((uint8_t)sub_14138dc70((uint32_t)v16) == 0) {
        v5 = 3;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5);
        sub_144ecf9b0(); return;
    }
    v17 = sub_140ded9a0(a1->f0x278_32);
    v18 = a1->f0x2e8_64;
    local_60 = v18;
    if (v18 != 0) {
        v19 = *(ptr_u *)(((char *)((void *)v15)) + ((uint64_t)((uint8_t)v17 ^ 1) << 3) + 752);
        if (!v10) {
            if ((v9->f0x14_8 & 8) != 0) {
                sub_142b6dc20(a1, v9->f0x54_32);
            }
            v20 = (struct s_1404e1a70_0 *)a1->f0x10_64;
            v21 = a1->f0x240_32;
            sub_140debdb0(v20, v21, local_58);
            if (*(int8_t *)&local_58[3] < 0 || (a1->f0x2d4_8 & 2) != 0) {
                sub_140debdb0(v20, v21, local_58);
                if (*(int32_u *)local_58 < 0) {
                    v22 = (struct s_142ff45b0_1 *)sub_142b6dc30(a1);
                    if (v22 != NULL) {
                        ((uint128_t (*)(FD_ANYARGS))sub_142ff45b0)(a2, v22,   &v23);
                        sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(local_60 + 80))), 0x33b86d92, v23);
                        a1->f0x2d4_8 = a1->f0x2d4_8 | 2;
                    }
                } else {
                    sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(local_60 + 80))), 0x33b86d92, a1->f0x324_32);
                    a1->f0x2d4_8 = a1->f0x2d4_8 & 0xfd;
                }
            }
        }
        if (v19 != NULL) {
            VCALL(v19, 6)(v19, local_60, v14, 0);
        }
    }
    if ((int8_t)a1->f0x2d4_8 <= -1) {
        sub_142ff47e0(a2);
    }
    v24 = sub_140debd90(((struct s_140deb190_32 *)(v15)), v14);
    v25 = (struct class_1463cbb20 *)a1->f0x2f8_64;
    v26 = v25 == NULL;
    if (!v26) {
        if (((uint8_t (*)(FD_ANYARGS))v25->vt->vf3)(v25, v14)   != 0) {
            v27 = a1->f0xd4_f32;
            if (v27 != 0.0f) {
                if ((uint8_t)sub_1430d0d70(v25->f0x10_16) != 0) {
                    sub_141fc6930(a1);
                    sub_141148d40(((struct s_14008e810_0 *)(v25)));
                }
            }
            a1->f0x2d4_32 = ((uint32_t)(((v25->f0x804_8 & 0x40) == 0) & (v25->f0x10_16 == 4)) << 5) | (a1->f0x2d4_32 & 0xffffffdf);
            v28 = (struct s_141b28720_35 *)sub_144e63d10(a2->f0x9c_32);
            v29 = 1;
            if (v28 == NULL) goto L_b51;
            v30 = (struct s_141b28720_36 *)v28->f0x928_64;
            if (v30 == NULL) goto L_b51;
            if (v30->f0xc_8 != 4) goto L_b51;
            v28->f0x221_8 = v28->f0x221_8 | 4;
            goto L_b51;
        }
    }
    if ((uint8_t)v24 != 0) {
        v29 = 0;
    L_b51:
        if (a2->f0x30_8 == 3) {
            v31 = (void *)sub_144da10f0(a2->f0x9c_32);
            if (v31 != NULL) {
                if (v29 != 0) {
                    sub_1404e1a70(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32, 1);
                }
                sub_141363d90(v31, 1);
            }
        }
    }
    v32 = (struct s_1404e1a70_0 *)a1->f0x10_64;
    v33 = a1->f0x240_32;
    sub_140debdb0(v32, v33, local_58);
    v34 = (*(uint64_u *)local_58 >> 41) & 1 ? 1 : (uint32_t)(a1->f0x2d4_8 >> 5);
    sub_140debdb0(v32, v33, local_58);
    if ((*(uint8_t *)&local_58[5] & 2) != 0) {
        if ((uint8_t)sub_142b6dc40(a1->f0x278_32) != 0) {
            v35 = (struct class_14633ab50 *)local_60;
            if (v35 != NULL) {
                sub_1402f0750(((struct class_14633aab0 *)(v35->f0x50_64)), 0xdfaa36ee);
                v34 = 0;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140ded9a0(a1->f0x278_32) == 0), 1)) {
        if ((v15->f0x144_8 & 0x10) != 0) {
            if ((v34 & 1) == 0) goto L_141b28b96;
            a1->f0x2d4_8 = a1->f0x2d4_8 | 0x10;
            goto L_141b28b96;
        }
    }
    if ((v34 & 1) != 0) {
        v5 = 3;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5);
        sub_144ecf9b0(); return;
    }
L_141b28b96:
    if (v26) {
        sub_144ecf9b0(); return;
    }
    if ((a1->f0x2d4_8 & 0x40) != 0) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_141ff12c0(v25) == 0) {
        sub_144ecf9b0(); return;
    }
    sub_140f7b380(((struct s_14008e810_0 *)(v25)), 1);
    a1->f0x2d4_8 = a1->f0x2d4_8 | 0x40;
    sub_144ecf9b0(); return;
}

int32_t sub_141b28bc0(struct class_146333ee0 *a1, struct s_141b28bc0_1 *a2)
{
    uint32_t v1, v5, v12, v13, v16, v19, v26;
    struct s_141b28bc0_32 *v2;
    void *v3, *v22;
    struct class_14633ab50 *v4;
    struct s_141b28bc0_36 *v6;
    uint64_t v7, v8, v9, v15, v17, v18, v20, v24;
    uint8_t v10;
    struct s_141b28bc0_1 *v11;
    struct s_141b28bc0_33 *v14;
    struct s_14584f250_1 *v21;
    struct s_141b28bc0_34 *v23;
    struct s_141b28bc0_35 *v25;
    uint8_t local_82;
    uint8_t local_81;
    uint8_t local_80[24];
    uint64_t local_68;
    uint64_t local_60;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x278_32;
    v2 = (struct s_141b28bc0_32 *)sub_140ded9c0(v1);
    if (v2 != NULL) {
        v3 = (void *)sub_140debde0(v1, a1->f0x2e0_64);
        if (v3 != NULL) {
            v4 = (struct class_14633ab50 *)a1->f0x2e8_64;
            if (v4 != NULL) {
                if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                    v5 = 2;
                    sub_144ecf9b0();
                    return v5;
                }
                if (__builtin_expect(!!(a2->f0x30_8 == 4), 0)) {
                    sub_1412160d0(a2, 1, 1);
                    v6 = (struct s_141b28bc0_36 *)a2->f0x38_64;
                    if (v6 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 22))(v6)   != 0 && v6->f0x170_64 == 0) {
                            VCALL(v6, 138)(v6, 0, 0, 0, 0, 0);
                        }
                    }
                }
                v7 = sub_141b28fc0(a1->f0x278_32);
                v8 = sub_141b29080(a1);
                v9 = sub_14584cea0(a2, (uint8_t)v8, (uint8_t)v7);
                v10 = a2->f0x30_8;
                v11 = v10 == 3 ? a2 : NULL;
                v12 = *(uint32_u *)((uint8_t)sub_140ded9a0(a1->f0x278_32) == 0 ? (uint64_t)v3 + 40 : (uint64_t)&g_14671a1d0);
                sub_141b29130(a1, v11, v12);
                *(uint64_u *)local_80 = 0;
                sub_14584d090(a1, ((uint64_t)(local_80)), ((char *)((void *)a1)) + 800, ((char *)((void *)a1)) + 804, (uint8_t)v9);
                if ((a1->f0x24c_8 & 1) != 0) {
                    sub_14584d8b0(a1, ((struct s_14000b810_32 *)(*(uint64_u *)local_80)));
                }
                sub_14584d5a0(a1, *(uint64_u *)local_80, a1->f0x320_32);
                if (a2->f0x30_8 == 3) {
                    sub_14584cd90(a1);
                    v13 = a1->f0x278_32;
                    v14 = (struct s_141b28bc0_33 *)sub_141b29050(v13, a1->f0x2d8_64);
                    if (v14 != NULL && (v14->f0x101_8 & 8) != 0) {
                        v15 = sub_1457e15a0(v13);
                        v16 = a1->f0x278_32;
                        v17 = a1->f0x2e0_64;
                        local_81 = v15;
                        v18 = sub_14584ce70(v16, v17);
                        v19 = a1->f0x320_32;
                        local_82 = v18;
                        *(ptr_u *)&local_80[16] = ((char *)((void *)a1)) + 792;
                        *(ptr_u *)&local_80[8] = ((char *)((void *)a1)) + 784;
                        v20 = sub_140ded9a0(v16);
                        v21 = (struct s_14584f250_1 *)sub_141945be0(v16);
                        ((struct class_14633ab50 *)(v4))->sub_14584ea10(((struct s_14000b810_32 *)(*(uint64_u *)local_80)), a2, v21, ((uint64_t)(v3)), (uint8_t)v20, *(uint64_u *)&local_80[8], *(uint64_u *)&local_80[16], 1, v19, local_81, local_82);
                    }
                    v22 = (void *)sub_141b290d0(a1);
                    if (v22 != NULL) {
                        sub_14584e5c0(v22, v4, v2);
                    }
                }
                v23 = ((struct s_14012e780_1 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)((uint8_t)sub_140ded9a0(a1->f0x278_32) ^ 1) << 3) + 752)));
                sub_14584cf60(a2->f0x30_8, a2->f0x9c_32, ((struct s_1401b6170_1 *)(v23)));
                if (v10 == 3) {
                    if (v23 == NULL) {
                        v24 = 0;
                    } else {
                        v24 = (__clobbered_rdx & 0xffffffffffffff00) | ((v23->f0x50_8 & 2) >> 1);
                    }
                    ((struct class_14633ab50 *)(v4))->sub_14584cdc0(v24);
                }
                if (v23 != NULL && (v23->f0x50_8 & 4) != 0) {
                    sub_142b6dc70(a1, a2);
                }
                a1->f0x2d4_32 = (a1->f0x2d4_32 & 0xffffff93) | 4;
                if ((a1->f0xd0_32 & 0xfe000000) != 0x2000000) {
                    sub_14584d1f0(a1);
                }
                VCALL(v2, 35)(v2, a1->f0x310_64, a1->f0x318_64);
                v25 = (struct s_141b28bc0_35 *)sub_1410bf0a0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x240_32);
                if (v25 == NULL) {
                    v5 = 0;
                    sub_144ecf9b0();
                    return v5;
                }
                sub_141b29000(a1, &local_68, &local_60);
                v25->f0x38_64 = local_68;
                v25->f0x40_64 = local_60;
                v25->f0x8_64 = 0;
                sub_1455411a0(((char *)((void *)v25)) + 104, ((struct s_1455411a0_1 *)(*(uint64_u *)local_80)));
                v26 = a1->f0x320_32;
                v25->f0x48_32 = v26;
                v25->f0x50_32 = v26;
                v25->f0xf_8 = v25->f0xf_8 | 1;
                v5 = 0;
                sub_144ecf9b0();
                return v5;
            }
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3);
    v5 = 0;
    sub_144ecf9b0();
    return v5;
}

int8_t sub_141b28fc0(uint32_t a1)
{
    struct s_141b28fc0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_141b28fc0_32 *)sub_140ded9c0(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x10_8 & 8) == 0), 1)) {
        v2 = 0;
    } else {
        v3 = v1->f0x2298_64;
        v2 = (v3 == v1->f0x2290_64) & (v3 != 0);
    }
    return v2;
}

void sub_141b29000(struct class_146333ee0 *a1, void *a2, void *a3)
{
    *(uint64_u *)a2 = ((uint64_u)(sub_141b29050(a1->f0x278_32, a1->f0x2d8_64)));
    *(uint64_u *)a3 = ((uint64_u)(sub_140debe20(a1->f0x278_32, a1->f0x2e0_64)));
    return;
}

void *sub_141b29050(uint32_t a1, uint64_t a2)
{
    struct s_141b29050_32 *v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = (struct s_141b29050_32 *)sub_140ded9c0(a1);
        if (v1 == NULL) {
            a2 = 0;
        } else {
            a2 = v1->f0x2238_64;
        }
    }
    return (void *)a2;
}

int8_t sub_141b29080(struct class_146333ee0 *a1)
{
    uint64_t v1;
    struct s_141b29080_32 *v2;

    v1 = ((uint64_t)(sub_140debde0(a1->f0x278_32, a1->f0x2e0_64)));
    if (v1 != 0) {
        v2 = (struct s_141b29080_32 *)sub_140ded9c0(a1->f0x278_32);
        if (v2 != NULL) {
            if (v2->f0x2290_64 == v1) {
                return 1;
            }
        }
    }
    return 0;
}

void *sub_141b290d0(struct s_141b290d0_0 *a1)
{
    void *v1;
    struct s_141b290d0_32 *v2;

    v1 = (void *)a1->f0x300_64;
    if (v1 != NULL) {
        return v1;
    }
    v1 = (void *)sub_144f97130(8);
    if (v1 != NULL) {
        sub_141317f00(v1);
    }
    a1->f0x300_64 = (uint64_t)v1;
    v2 = (struct s_141b290d0_32 *)sub_1410bf0a0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x240_32);
    if (v2 != NULL) {
        v2->f0xa8_64 = (uint64_t)v1;
    }
    return v1;
}

void sub_141b29130(struct class_146333ee0 *a1, struct s_142ff4330_0 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_40;
    uint64_t local_38;

    local_38 = 0;
    local_40 = 0;
    sub_141b29000(a1, &local_38, &local_40);
    v1 = local_40;
    v2 = local_38;
    v3 = sub_141b28fc0(a1->f0x278_32);
    v4 = sub_141b29080(a1);
    sub_142ff42e0(a2, a3, (uint8_t)v4, (uint8_t)v3, v2, v1);
    return;
}

int8_t sub_141b291b0(uint8_t a1, uint32_t a2)
{
    struct s_14501ee50_0 *v1;
    struct s_141b291b0_32 *v2;
    uint64_t v3;
    uint8_t v4;

    if (a1 != 3) {
        return 0;
    }
    v1 = (struct s_14501ee50_0 *)sub_144da10f0(a2);
    if (v1 != NULL) {
        v2 = (struct s_141b291b0_32 *)sub_14501ee50(v1);
        if (v2 != NULL) {
            v3 = VCALL(v2, 162)(v2);
            v4 = 1;
            if ((uint8_t)v3 != 0 || (v2->f0xd0_32 & 0x7ff) == 303) {
                return v4;
            }
        }
    }
    return 0;
}

void sub_141b29210(void *a1, struct s_141b29210_1 *a2, void *a3, uint8_t a4)
{
    struct s_141b29210_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5;
    struct s_141b29210_33 *v6;

    *(uint8_t *)a3 = 0;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        v1 = (struct s_141b29210_32 *)&g_14671a1d0;
        *(uint32_u *)a1 = v1->f0x0_32;
        return;
    }
    v1 = (struct s_141b29210_32 *)a2->f0x350_64;
    if ((uint8_t)sub_14182f020(v1) == 0) {
        if (a4 == 0) {
            v1 = (struct s_141b29210_32 *)&g_14671a1d0;
            *(uint32_u *)a1 = v1->f0x0_32;
            return;
        }
        v2 = a2->f0x1e8_16;
        if (v2 == 0) {
            v1 = (struct s_141b29210_32 *)&g_14671a1d0;
            *(uint32_u *)a1 = v1->f0x0_32;
            return;
        }
        v3 = (void *)a2->f0x1e0_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 != NULL && v6->f0x8_32 == 0x702277e0) break;
            v5 = v5 + 8;
            if (v4 == v5) {
                v1 = (struct s_141b29210_32 *)&g_14671a1d0;
                *(uint32_u *)a1 = v1->f0x0_32;
                return;
            }
        }
        v1 = ((struct s_1403c84d0_34 *)(((char *)((void *)v6)) + 48));
        if ((uint8_t)sub_14182f020(v1) == 0) {
            v1 = (struct s_141b29210_32 *)&g_14671a1d0;
            *(uint32_u *)a1 = v1->f0x0_32;
            return;
        }
        v7 = ((char *)((void *)v6)) + 116;
    } else {
        v7 = ((char *)((void *)v1)) + 68;
    }
    *(uint8_t *)a3 = *(uint8_t *)v7 & 1;
    *(uint32_u *)a1 = v1->f0x0_32;
    return;
}

void sub_141b292c0(struct class_146333ee0 *a1, struct s_141b292c0_1 *a2)
{
    struct s_140f98240_0 *v1;
    uint8_t v2, v11;
    struct s_141b292c0_32 *v3;
    struct class_14633ab50 *v4;
    uint64_t v5, v10;
    struct s_141b292c0_33 *v6;
    uint16_t v7;
    uint32_t v8, v13;
    void *v9;
    struct s_141b292c0_34 *v12;
    uint64_t local_30;
    uint64_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140f98240_0 *)sub_1450da490(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = a1->f0x2d0_8;
    v3 = ((struct s_14006aff0_33 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)((v2 & 2) >> 1) << 3) + 368)));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_145ec3070(v2, ((struct s_140088aa0_34 *)(v3))) == 0) {
        sub_144ecf9b0(); return;
    }
    sub_145895c70(a1, ((struct s_145895d00_1 *)(v3)));
    sub_140f98240(v1, v3->f0x0_32);
    sub_145821160(a1);
    v4 = (struct class_14633ab50 *)a1->f0x2e8_64;
    if (v4 != NULL) {
        v5 = sub_140ded9a0(a1->f0x278_32);
        sub_14025cea0(((struct class_14633aab0 *)(v4->f0x50_64)), 0xfa120b2f, (uint8_t)v5);
        sub_14025cea0(((struct class_14633aab0 *)(v4->f0x50_64)), 0x4a807313, ((uint8_t)a1->f0x24c_16 & 1) == 0);
    }
    v6 = (struct s_141b292c0_33 *)sub_1458c58d0(v1, ((struct s_140133020_3 *)(((char *)((void *)a1)) + 576)));
    if (v6 == NULL) {
        sub_144ecf9b0(); return;
    }
    v7 = a1->f0x24c_16;
    v6->f0x4_16 = v7;
    if (((uint8_t)v7 & 4) != 0) {
        sub_14589bbd0(((char *)((void *)v6)) + 160, ((struct s_1400016d0_33 *)(((char *)((void *)a1)) + 560)));
    }
    if ((uint64_t)a1 + 596 != (uint64_t)&v6->f0x18_32) {
        v6->f0x1c_32 = 0;
        v8 = a1->f0x258_32;
        if (v8 != 0) {
            v9 = ((char *)((void *)a1)) + 604;
            v10 = (uint64_t)v8 << 2;
            if (v6->f0x18_32 < v8) {
                v6->f0x18_32 = v8;
            }
            memcpy(((char *)((void *)v6)) + 32, v9, v10);
            v6->f0x1c_32 = v8;
        }
    }
    v11 = a2->f0x30_8;
    v12 = ((struct s_141b292c0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
    v13 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    v6->f0x30_32 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    sub_141b29000(a1, &local_30, &local_28);
    v6->f0x38_64 = local_30;
    v6->f0x40_64 = local_28;
    sub_144ecf9b0(); return;
}
