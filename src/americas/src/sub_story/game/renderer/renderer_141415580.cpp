#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141415580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/task/ai_14040c600.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/renderer/renderer_140765c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/network/network_14079f380.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7a310.h"
#include "americas/src/sub_story/game/system/system_140b7a470.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/peds/peds_140e1fe20.h"
#include "americas/src/sub_story/game/vfx/vfx_140f038b0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_141408f50.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/physics/physics_144677e00.h"
#include "americas/src/sub_story/game/physics/physics_144677ef0.h"
#include "americas/src/sub_story/game/physics/physics_144677f30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_1457c74c0.h"

int32_t class_14665a9a0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_141415660_1 *v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        v1 = (struct s_141415660_1 *)this->f0x10_64;
        if (a2 == 2) {
            if (a3 == 1) {
                return sub_141415660(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141415c60(this, v1);
            return 0;
        }
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_141415970(this, v1);
                return 0;
            }
            if ((a3 & 0xfffffffd) != 0) {
                return 0;
            }
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_144677ef0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144677e00(this);
            return 0;
        case 2:
            return 1;
        case 3:
            if (__builtin_expect(!!(a3 != 1), 0)) {
                return 0;
            }
            return sub_144677f30(this, v1);
        case 4:
            if (a3 == 1) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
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
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t sub_141415660(struct class_14665a9a0 *a1, struct s_141415660_1 *a2)
{
    uint32_t v1, v3, v19;
    uint64_t v2, v10, v15, v18, v21;
    struct s_141415660_1 *v4, *v20;
    struct s_141415660_32 *v5;
    uint32_t v6, v7, v8, v23, v24;
    struct s_141415660_39 *v9;
    struct s_141415660_40 *v11;
    struct s_141415660_41 *v12;
    struct s_141415660_42 *v13;
    struct s_141415660_43 *v14;
    struct s_141415660_44 *v16;
    void *v17;
    struct s_141415660_33 *v22;
    struct s_141415660_34 *v25;
    struct s_141415660_35 *v26;
    struct s_141415660_36 *v27;
    struct s_14141a350_0 *v28;
    struct s_141415660_37 *v29;
    struct s_141415660_38 *v30;
    uint8_t local_158[32];
    uint8_t local_138[128];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 16)));
            if (v4 != NULL) {
                *(ptr_u *)(local_158 + ((int64_t)v3 << 3) + 32) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        while (v3 != 0) {
            v5 = ((struct s_1402a1a50_0 *)(*(ptr_u *)(local_158 + ((int64_t)v3 << 3) + 24)));
            if ((v5->f0xd0_32 & 0x7ff) == 18) {
                if ((a1->f0xca_8 & 1) != 0) goto L_b15;
                v6 = a1->f0x128_32;
                if ((v6 >> 8) & 1) {
                    v7 = (uint32_t)sub_140f038d0(v5);
                    if (v7 == 6 && a1->f0x208_8 == 1 && (v5->f0x68_32 == 0 || v5->f0x20_64 == 0)) goto L_b26;
                    v8 = v6 & 0xfffffffc;
                    if (((uint8_t)v6 & 3) != 0) {
                        a1->f0x128_32 = v8;
                    }
                    if (v7 == 4 || v7 == 2) {
                        a1->f0x128_32 = v6 | 3;
                        goto L_b26;
                    }
                    if (v7 != 1) goto L_b26;
                    a1->f0x128_32 = v8 | 1;
                    goto L_b26;
                }
                sub_1410975e0(((struct class_1464029b0 *)(local_138)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 1392)));
                *(uint128_t *)&local_138[112] = 0;
                sub_1410967b0(v5, ((struct s_140792d60_1 *)(local_138)));
                if (__builtin_expect(!!((a1->f0x128_8 & 2) != 0), 0)) {
                    v9 = (struct s_141415660_39 *)sub_1450e1520(a2->f0x9c_32);
                    if (v9 == NULL) {
                        v10 = 2;
                        sub_14079f380(v5, v10);
                        goto L_b26;
                    }
                    v11 = (struct s_141415660_40 *)v9->f0x90_64;
                    if (v11 != NULL) {
                        v12 = (struct s_141415660_41 *)v11->f0x20_64;
                        if (v12 != NULL) {
                            v13 = (struct s_141415660_42 *)v12->f0x28_64;
                            if (v13 != NULL) goto L_b55;
                        }
                    }
                    v14 = (struct s_141415660_43 *)v9->f0x88_64;
                    if (v14 == NULL) {
                        v15 = 2;
                        goto L_b60;
                    }
                    v16 = (struct s_141415660_44 *)v14->f0x20_64;
                    if (v16 == NULL) {
                        v15 = 2;
                        goto L_b60;
                    }
                    v13 = (struct s_141415660_42 *)v16->f0x28_64;
                    if (v13 == NULL) {
                        v15 = 2;
                        goto L_b60;
                    }
                L_b55:
                    v17 = (void *)v13->f0x10_64;
                    if ((*(uint8_t *)(((char *)(v17)) + 850) & 0x20) != 0 || *(int8_t *)(((char *)(v17)) + 842) < 0) {
                        v18 = 4;
                        sub_14079f380(v5, v18);
                        goto L_b26;
                    }
                    v15 = 2;
                } else {
                    v15 = 1;
                }
            L_b60:
                sub_14079f380(v5, v15);
                goto L_b26;
            }
            v19 = v5->f0x68_32;
            v3 = v3 - 1;
            if (v19 < 1) continue;
            v20 = (struct s_141415660_1 *)(uint64_t)((int64_t)v19 + 1);
            do {
                v21 = *(uint64_u *)(((char *)((void *)v5)) + ((uint64_t)v20 << 3) + 16);
                if (v21 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v3 << 3) + 32) = v21;
                    v3 = v3 + 1;
                }
                v20 = ((struct s_1400016d0_33 *)(((char *)((void *)v20)) - 1));
            } while ((uint64_t)v20 > 1);
        }
    }
    v22 = (struct s_141415660_33 *)a1->f0x70_64;
    if (__builtin_expect(!!(((v22 == NULL) | (a1->f0xb8_32 == 0)) == 0), 0)) {
        if ((v22->f0xd0_32 & 0x7ff) != 18 || ((uint32_t)a1->f0xca_16 & 1) != 0) goto L_b15;
    L_b26:
        if ((a1->f0x128_8 & 0x20) == 0) {
            sub_140b7a310(a1, a2);
        }
        sub_140765c80(a1, a2->f0x9c_32);
        v23 = 0;
        sub_144ecf9b0();
        return v23;
    }
L_b15:
    v24 = a1->f0x128_32;
    if ((v24 & 0x4100) != 0) {
        v23 = 1;
        sub_144ecf9b0();
        return v23;
    }
    if (a1->f0x3a8_8 == 0) {
        v25 = (struct s_141415660_34 *)sub_1450e1520(a2->f0x9c_32);
        if (v25 != NULL) {
            v26 = (struct s_141415660_35 *)v25->f0x90_64;
            if (v26 != NULL) {
                v27 = (struct s_141415660_36 *)v26->f0x20_64;
                if (v27 != NULL) {
                    v28 = (struct s_14141a350_0 *)v27->f0x28_64;
                    if (v28 != NULL) goto L_b44;
                }
            }
            v29 = (struct s_141415660_37 *)v25->f0x88_64;
            if (v29 == NULL) {
                v28 = NULL;
            } else {
                v30 = (struct s_141415660_38 *)v29->f0x20_64;
                if (v30 == NULL) {
                    v28 = NULL;
                } else {
                    v28 = (struct s_14141a350_0 *)v30->f0x28_64;
                }
            }
        L_b44:
            if (__builtin_expect(!!((uint8_t)sub_14141a350(v28) == 0), 0)) {
                v23 = 1;
                sub_144ecf9b0();
                return v23;
            }
        }
    }
    if (((uint8_t)v24 & 0x20) != 0) {
        v23 = 0;
        sub_144ecf9b0();
        return v23;
    }
    a1->f0x128_32 = v24 | 0x20;
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    v23 = 0;
    sub_144ecf9b0();
    return v23;
}

void sub_141415970(struct class_14665a9a0 *a1, struct s_141415970_1 *a2)
{
    void *v1;
    uint32_t v2, v4, v6, v8, v11, v12;
    bool v3;
    struct s_141415970_32 *v5;
    uint64_t v7, v9;
    struct s_141415970_33 *v10;
    struct s_141415b40_1 *v13;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140b7a560(a1);
    v1 = (void *)sub_144edb7b0(a2->f0x9c_32);
    v2 = a1->f0x698_32;
    v3 = v1 == NULL;
    if (__builtin_expect(!!((v3 | (v2 == 0)) == 0), 0)) {
        sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(v1))), v2, ((char *)((void *)a1)) + 1704, 0, 8);
    }
    if (!v3 && (a1->f0x128_32 & 0x100) != 0) {
        sub_1412f7050(((struct s_1404c2bb0_0 *)(((char *)(v1)) + 6016)));
    }
    v4 = (uint32_t)sub_140b7a470(a1, a2);
    v5 = (struct s_141415970_32 *)sub_144f3a1d0(a2->f0x9c_32);
    if (v5 == NULL) {
        v6 = v4;
    } else if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(((char *)((void *)v5)) + 5136)), 0, 1) != 0) {
        v7 = sub_141415ba0(((void *)(v5->f0x1488_64)), v5->f0x1490_16);
        if (v4 == 2 || (uint8_t)v7 != 0) {
            v6 = v4;
        } else {
            v6 = 1;
        }
    } else {
        v6 = v4;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
    if (a1->f0x5d0_32 == 0) {
        if ((uint8_t)sub_140a3f400(a2) != 0) {
            if ((uint8_t)sub_1450a0e20(a2, 0) == 0) {
                a1->f0x5d0_32 = 1;
            }
        }
    }
    v8 = a1->f0x598_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 != NULL) {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            v13 = (struct s_141415b40_1 *)((((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0);
            sub_141415b40(((struct s_1400016d0_33 *)(a1->f0x10_64)), v13);
            sub_144ecf9b0(); return;
        }
    }
    v13 = NULL;
    sub_141415b40(((struct s_1400016d0_33 *)(a1->f0x10_64)), v13);
    sub_144ecf9b0(); return;
}

void sub_141415b40(struct s_141415b40_0 *a1, struct s_141415b40_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL && a1 != NULL && a2->f0x30_8 == 3) {
        if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
            v1 = ((uint64_t)(sub_144fdf400(a1->f0x9c_32)));
            if (v1 != 0) {
                sub_14100fa10(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1128))), ((void *)(v1))); return;
            }
        }
    }
    return;
}

int32_t sub_141415ba0(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        v1 = ((uint64_t)a2 << 3) - 8;
        v2 = 0;
        for (;;) {
            v3 = sub_141415bf0(((struct s_140e1fe20_0 *)(*(uint64_u *)(((char *)(a1)) + v2))));
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            if (v1 == v2) {
                return v3;
            }
            v2 = v2 + 8;
        }
    }
    return 0;
}

int8_t sub_141415bf0(struct s_141415bf0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    int32_t v3;
    struct s_141415bf0_33 *v4;

    v1 = ((uint64_t)(sub_1450e1520(*(uint32_u *)(a1->f0x0_64 + 156))));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = a1->f0xa0_32;
        if (__builtin_expect(!!(v3 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v3 & 0x3f)) & 1) == 0), 0)) {
            v4 = (struct s_141415bf0_33 *)&g_14ab6c948;
        } else {
            v4 = (struct s_141415bf0_33 *)(v1 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v3 << 2)) * 40 + 136);
        }
        v2 = v4->f0x24_8;
    }
    return ((a1->f0x114_8 >> 3) | v2) & 1;
}

void sub_141415c60(struct class_14665a9a0 *a1, struct s_141415c60_1 *a2)
{
    uint32_t v1, v3, v8, v9;
    void *v2, *v13;
    struct s_141415c60_32 *v4;
    uint64_t v5;
    struct s_141415c60_33 *v6;
    struct class_1463425e0 *v7;
    uint8_t v10, v11;
    struct s_14529f360_0 *v12;
    uint64_t local_590;
    uint128_t local_588;
    uint8_t local_578[48];
    uint8_t local_548[80];
    uint8_t local_438[144];
    uint8_t local_3a8[153];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    local_590 = (uint64_t)a2;
    v2 = (void *)(((char *)(sub_144d9f7c0(v1))) + 8144);
    sub_140fc8c50(((struct s_140030170_0 *)(v2)));
    sub_1411ca070(((struct s_140030170_0 *)(v2)));
    v3 = a1->f0x128_32;
    if ((v3 >> 8) & 1) {
        v4 = (struct s_141415c60_32 *)local_590;
        v5 = sub_14526f780(v4->f0x9c_32);
        if (v5 != 0) {
            v6 = (struct s_141415c60_33 *)sub_145451dc0(((void *)(v5)));
            if (v6->f0x344_32 == 0) {
                sub_141508900(v6, 1, 0, ((char *)((void *)a1)) + 1700, 0);
            }
        }
        a1->f0x210_64 = sub_144dd0bd0(a1->f0x598_32);
        v7 = (struct class_1463425e0 *)sub_14130ca10();
        if (v7 != NULL) {
            ((struct class_1463425e0 *)(v7))->ctor(((struct s_141416500_1 *)(((char *)((void *)a1)) + 432)));
        }
    } else {
        sub_1410975e0(((struct class_1464029b0 *)(local_578)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 1392)));
        *(uint128_t *)&local_548[64] = 0;
        v8 = a1->f0x5c0_32;
        v9 = a1->f0x5d0_32;
        v10 = (uint8_t)(v3 >> 21) & 1;
        v11 = (uint8_t)(v3 >> 19) & 1;
        sub_1411e4d50(((struct class_1464029b0 *)(local_3a8)), ((struct s_1411e4d50_1 *)(local_578)));
        v4 = (struct s_141415c60_32 *)local_590;
        *(uint128_t *)&local_3a8[112] = *(uint128_t *)&local_548[64];
        *(uint32_u *)&local_3a8[128] = v8;
        *(uint64_u *)&local_3a8[132] = 0xffffffff00000000;
        *(uint32_u *)&local_3a8[140] = v9;
        *(uint32_u *)&local_3a8[144] = 0;
        *(uint8_t *)&local_3a8[148] = ((uint8_t)v3 & 2) == 0;
        *(uint16_u *)&local_3a8[149] = 0;
        *(uint8_t *)&local_3a8[151] = v11;
        *(uint8_t *)&local_3a8[152] = v10;
        v7 = (struct class_1463425e0 *)sub_141415f10(v4, ((struct s_141415f10_1 *)(local_3a8)));
        a1->f0x5d0_32 = 0;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v7)), 0);
    if ((int8_t)a1->f0x129_8 >= 0) {
        sub_144ecf9b0();
        return;
    }
    v12 = (struct s_14529f360_0 *)sub_144dd79f0(v4->f0x9c_32);
    if (v12 != NULL) {
        v13 = ((char *)((void *)a1)) + 1496;
        if ((uint8_t)sub_1451565c0(a1->f0x618_32, a1->f0x630_32) != 0) {
            if ((uint32_t)sub_141059680(v12, ((struct class_1461bf888 *)(v13))) == 2) {
                sub_144ecf9b0();
                return;
            }
        }
        ((struct class_14641c740 *)((struct class_14641c740 *)local_578))->ctor_2();
        local_588 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_588, local_3a8);
        sub_1451b9ca0(local_548, local_3a8);
        sub_1405c3cb0(((struct class_14641c740 *)(local_578)), 3, 1);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_2(((struct class_14641c740 *)(local_578)));
        sub_140f20540(v12, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
        sub_140f20b70(((struct class_1461bf888 *)(v13)), ((struct class_1461bf888 *)(local_438)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    }
    sub_144ecf9b0();
    return;
}

struct class_1463425e0 *sub_141415f10(struct s_141415f10_0 *a1, struct s_141415f10_1 *a2)
{
    struct s_141415f10_32 *v1;
    struct s_141415f10_35 *v2;
    struct s_141415f10_33 *v3;
    struct s_141415f10_34 *v4;
    struct s_141415f10_38 *v5;
    struct s_141415f10_39 *v6;
    uint32_t v7, v9, v10, v13, v14, v17, v18, v19, v20, v21, v22, v30, v34;
    uint8_t v8, v12, v15, v16;
    void *v11, *v32;
    struct s_141415f10_36 *v23;
    struct s_141415f10_37 *v24;
    uint64_t v25, v26, v27, v28, v31;
    bool v29;
    struct class_1463425e0 *v33;
    uint8_t local_3d8[788];
    uint8_t local_a8[128];

    v1 = (struct s_141415f10_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_141415f10_33 *)v1->f0x90_64;
        if (v3 != NULL) {
            v4 = (struct s_141415f10_34 *)v3->f0x20_64;
            if (v4 != NULL) {
                v2 = (struct s_141415f10_35 *)v4->f0x28_64;
                if (v2 != NULL) goto L_b4;
            }
        }
        v5 = (struct s_141415f10_38 *)v1->f0x88_64;
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v2 = NULL;
        } else {
            v6 = (struct s_141415f10_39 *)v5->f0x20_64;
            if (v6 == NULL) {
                v2 = NULL;
            } else {
                v2 = (struct s_141415f10_35 *)v6->f0x28_64;
            }
        }
    }
L_b4:
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3d8))->ctor();
    if (*(uint8_t *)&local_3d8[480] == 0) {
        *(uint8_t *)&local_3d8[480] = 1;
    }
    if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(a2)), ((struct s_14005d3e0_40 *)(local_a8))) == 0) {
        sub_140792d60(((struct class_1464029b0 *)(local_a8)), ((struct s_140792d60_1 *)(a2)));
        *(uint128_t *)&local_a8[112] = *(uint128_t *)(((char *)((void *)a2)) + 112);
    }
    v7 = a2->f0x88_32;
    if (*(uint32_u *)&local_3d8[208] != v7) {
        *(uint32_u *)&local_3d8[208] = v7;
    }
    v8 = a2->f0x97_8;
    if (*(uint8_t *)&local_3d8[456] != v8) {
        *(uint8_t *)&local_3d8[456] = v8;
    }
    if (__builtin_expect(!!(a2->f0x95_8 == 1), 0)) {
        v9 = *(uint32_u *)&local_3d8[784];
        if (!((v9 >> 9) & 1)) {
            *(uint32_u *)&local_3d8[784] = v9 | 0x200;
        }
    }
    if (a2->f0x96_8 == 1) {
        v10 = *(uint32_u *)&local_3d8[784];
        if (__builtin_expect(!!(!((v10 >> 29) & 1)), 0)) {
            *(uint32_u *)&local_3d8[784] = v10 | 0x20000000;
        }
    }
    if (__builtin_expect(!!(a2->f0x98_8 == 1), 0)) {
        if (*(uint8_t *)&local_3d8[600] == 0) {
            *(uint8_t *)&local_3d8[600] = 1;
        }
    }
    if (v2 != NULL) {
        v11 = (void *)v2->f0x10_64;
        if ((*(uint8_t *)(((char *)(v11)) + 850) & 0x20) != 0 || *(int8_t *)(((char *)(v11)) + 842) < 0) {
            v12 = a2->f0x94_8;
            v13 = (uint64_t)((uint32_t)v12 ^ 1) * 3 + 1;
            if (__builtin_expect(!!(v13 != *(uint32_u *)&local_3d8[64]), 0)) {
                *(uint32_u *)&local_3d8[64] = v13;
            }
            v14 = *(uint32_u *)&local_3d8[784];
            if (__builtin_expect(!!(!((v14 >> 28) & 1)), 0)) {
                *(uint32_u *)&local_3d8[784] = v14 | 0x10000000;
            }
            v15 = v12 ^ 1;
            if (*(uint8_t *)&local_3d8[328] == v15) goto L_14141609e;
            *(uint8_t *)&local_3d8[328] = v15;
            goto L_14141609e;
        }
    }
    v16 = a2->f0x94_8;
    v17 = 2 - (uint32_t)v16;
    if (v17 != *(uint32_u *)&local_3d8[64]) {
        *(uint32_u *)&local_3d8[64] = v17;
    }
    v18 = a2->f0x8c_32;
    if (v18 != *(uint32_u *)&local_3d8[736]) {
        *(uint32_u *)&local_3d8[736] = v18;
    }
    v19 = *(uint32_u *)&local_3d8[784];
    if ((v19 >> 28) & 1) {
        v20 = v19;
    } else {
        v21 = v19 | 0x10000000;
        *(uint32_u *)&local_3d8[784] = v21;
        v20 = v21;
    }
    if (v16 == 0) {
        v22 = a2->f0x80_32;
        if (__builtin_expect(!!(v22 != 0), 0)) {
            if (*(uint32_u *)&local_3d8[232] != v22) {
                *(uint32_u *)&local_3d8[232] = v22;
            }
        }
        v23 = (struct s_141415f10_36 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v23 != NULL) {
            if ((uint8_t)sub_144db68c0(v23->f0x1708_32) != 0 && !((v20 >> 25) & 1)) {
                *(uint32_u *)&local_3d8[784] = v20 | 0x2000000;
            }
        }
    }
L_14141609e:
    v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v25 = v24->f0x20_64;
    for (;;) {
        if ((uint32_t)v25 == 0x1fffe) break;
        v26 = (uint64_t)(uint32_t)v25 << 2;
        v27 = (*(uint32_u *)(v24->f0x28_64 + v26) & 0x1ffff) | (v25 & 0xffffffff00000000);
        v28 = atomic_cas64((uint64_t)&v24->f0x20_64, v25, v27);
        v29 = v25 == v28;
        if (__builtin_expect(!!(v25 == v28), 0)) {
            v30 = atomic_add32((uint64_t)&v24->f0x10_32, 1);
            v31 = v24->f0x28_64 + v26;
            *(uint32_u *)v31 = *(uint32_u *)v31 | v24->f0x30_32;
            v32 = (void *)v24->f0x0_64;
            if (v32 == NULL) break;
            v33 = ((struct class_1463425e0 *)(((char *)(v32)) + v24->f0x8_32 * (uint32_t)v25));
            if (v24->f0x18_64 != 0) {
                sub_14004c030(v24, v33);
            }
            ((struct class_1463425e0 *)(v33))->ctor(((struct s_141416500_1 *)(local_3d8)));
            v34 = a2->f0x84_32;
            *(uint32_u *)(((char *)((void *)v33)) + 1328) = a2->f0x90_32;
            *(uint32_u *)(((char *)((void *)v33)) + 1332) = v34;
            return v33;
        }
        v25 = v29 ? v25 : v28;
    }
    __trap("bp");
}
