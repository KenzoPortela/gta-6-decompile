#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/camera/camera_140a51040.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/scene/scene_141323580.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/task/ai_14143f0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_141655380.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142971f70.h"
#include "americas/src/sub_story/game/peds/peds_142c83a60.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/task/ai_143c70430.h"
#include "americas/src/sub_story/game/task/ai_143c70450.h"
#include "americas/src/sub_story/game/task/ai_143c70490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2eab0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_1454b9340.h"
#include "americas/src/sub_story/game/task/ai_1457696e0.h"
#include "americas/src/sub_story/game/task/ai_1457696f0.h"
#include "americas/src/sub_story/game/task/ai_145769720.h"
#include "americas/src/sub_story/game/task/ai_145769930.h"
#include "americas/src/sub_story/game/task/ai_145769960.h"
#include "americas/src/sub_story/game/frontend/frontend_1458052d0.h"
#include "americas/src/sub_story/game/camera/camera_145873400.h"

int32_t class_146539c30::vf27(uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!((int32_t)a2 < 0), 0)) {
        if ((a3 & 0xfffffffd) == 0) {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
        }
    } else if (a2 != 3) {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
            } else if (a3 != 1) {
                if (a3 == 0) {
                    sub_1457696f0(this);
                }
            } else {
                sub_14152e8f0(this);
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
            } else if (a3 == 1) {
                sub_142c83a60(((struct class_1463fa7c0 *)(this)));
            } else if (a3 == 0) {
                sub_143c70430(((struct class_1463fa7c0 *)(this)));
            }
            break;
        case 2:
            if (a3 != 1) {
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                } else if (a3 == 0) {
                    sub_145769960(this);
                }
            } else {
                sub_14152e510(this);
            }
            break;
        case 3:
            return 1;
        case 4:
            if (!(a3 == 2)) {
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    return a3;
                }
                if (a3 == 0) {
                    sub_1457696e0(this);
                }
            } else {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
            }
            break;
        default:
            __unreachable();
        }
    } else {
        if (__builtin_expect(!!(a3 == 1), 1)) {
            return sub_14152e1b0(this);
        }
        if (a3 != 2) {
            if (a3 == 0) {
                sub_145769720(this);
            }
        } else {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
        }
    }
    return 0;
}

int32_t sub_14152e1b0(struct class_146539c30 *a1)
{
    uint32_t v1, v4, v5, v19, v21;
    uint64_t v2, v7, v9, v11, v14, v15, v20;
    struct s_14152e1b0_32 *v3;
    void *v6, *v16;
    int32_t v8, v10, v13;
    struct s_14152e1b0_33 *v12;
    struct s_14152e1b0_34 *v17;
    struct s_14152e1b0_35 *v18;
    struct s_14152e1b0_39 *v22;
    struct s_14152e1b0_36 *v23;
    struct s_14152e1b0_37 *v24;
    struct s_14152e1b0_38 *v25;
    uint8_t local_158[40];
    uint8_t local_130[48];

    v1 = a1->f0x140_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        v2 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v2 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
        return 0;
    }
    v7 = v4 * v3->f0x8_32;
    v8 = a1->f0x68_32;
    if (__builtin_expect(!!(v8 >= 1), 1)) {
        v9 = (int64_t)v8 + 1;
        v10 = 0;
        do {
            v11 = *(uint64_u *)(((char *)((void *)a1)) + (v9 << 3) + 16);
            if (v11 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v10 << 3) + 40) = v11;
                v10 = v10 + 1;
            }
            v9 = v9 - 1;
        } while (v9 > 1);
        while (v10 != 0) {
            v12 = ((struct s_1404f4ef0_43 *)(*(ptr_u *)(local_158 + ((int64_t)v10 << 3) + 32)));
            if ((v12->f0xd0_32 & 0x7ff) == 13) {
                if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 13) != 0) goto L_b18;
                if ((uint8_t)sub_14134c740(v12, 1, 0, 0, 0) == 0) {
                    return 0;
                }
                if ((uint8_t)sub_14134ca50(v12, 1) == 0) goto L_b18;
                return 0;
            }
            v13 = v12->f0x68_32;
            v10 = v10 - 1;
            if (v13 < 1) continue;
            v14 = (int64_t)v13 + 1;
            do {
                v15 = *(uint64_u *)(((char *)((void *)v12)) + (v14 << 3) + 16);
                if (v15 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v10 << 3) + 40) = v15;
                    v10 = v10 + 1;
                }
                v14 = v14 - 1;
            } while (v14 > 1);
        }
    }
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 13) == 0) {
        return 0;
    }
    v12 = NULL;
L_b18:
    v16 = ((char *)(v6)) + v7;
    v17 = (struct s_14152e1b0_34 *)a1->f0x10_64;
    if ((a1->f0x2d8_8 & 2) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_143c70450(((struct s_1400016d0_33 *)(v16))) != 0), 0)) {
            sub_143c70490(v17, ((struct s_1400016d0_33 *)(v16)));
        }
    }
    v18 = (struct s_14152e1b0_35 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v16)) + 156));
    if (v18 == NULL) {
        if ((uint8_t)sub_140661910(((void *)(*(uint64_u *)(((char *)(v16)) + 32)))) == 0) {
            if (v12 == NULL) {
                v2 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
                return 0;
            }
            sub_142f85410(v12, 36);
            v19 = a1->f0x218_32;
            if (v19 != 0) {
                v20 = v19;
            } else {
                v21 = *(uint32_u *)&g_14abbef40;
                a1->f0x218_32 = v21;
                v20 = v21;
            }
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)(v20, 36)   < 1000) {
                return 0;
            }
            v2 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            return 0;
        }
        v22 = (struct s_14152e1b0_39 *)sub_141655380(((struct s_1400016d0_33 *)(v17)));
        if (v22 != NULL) {
            v22->f0x66_8 = 1;
        }
    } else {
        v23 = (struct s_14152e1b0_36 *)sub_141323580(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v17)));
        sub_14166aa10(((struct s_1400016d0_33 *)(v17)));
        if (v23 == NULL) {
            v2 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            return 0;
        }
        v24 = (struct s_14152e1b0_37 *)sub_1401ec990(v18);
        if (v24->f0x0_64 != 0) {
            if (v24->f0x8_64 != 0) {
                v25 = (struct s_14152e1b0_38 *)sub_1450ab0d0(v17->f0x9c_32);
                if (v25 == NULL) {
                    v2 = 4;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
                    return 0;
                }
                if (sub_145416470(((struct s_1404dd080_0 *)(v25->f0x10_64)), v24) == 0) {
                    v2 = 4;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
                    return 0;
                }
                if ((uint32_t)sub_145769930(((void *)(v23->f0x10_64)), v24->f0x0_64, v24->f0x8_64) == 0) {
                    v2 = 4;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
                    return 0;
                }
                if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                    return 2;
                }
                *(uint64_u *)local_130 = 0x300000002;
                *(uint8_t *)&local_130[12] = 0;
                *(uint32_u *)&local_130[8] = 0;
                *(uint16_u *)&local_130[13] = 257;
                *(uint32_u *)&local_130[15] = 0;
                *(uint16_u *)&local_130[19] = 0;
                *(uint128_u *)&local_130[32] = 0;
                *(uint64_u *)&local_130[24] = v18->f0x340_64;
                sub_140a4ab00(((char *)((void *)v23)) + 16, v24, 0, ((struct s_140532b80_3 *)(local_130)));
                v2 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
                return 0;
            }
        }
        if (a1->f0x200_8 == 0) {
            a1->f0x200_8 = 1;
            if ((uint8_t)sub_140d14760(v17->f0x9c_32) == 0) {
                v2 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
                return 0;
            }
            return 0;
        }
    }
    v2 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    return 0;
}

void sub_14152e510(struct class_146539c30 *a1)
{
    uint32_t v1, v4, v7;
    uint64_t v2;
    struct s_14152e510_32 *v3;
    struct s_1403e5eb0_0 *v5;
    void *v6;
    uint8_t local_38[24];

    v1 = a1->f0x140_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        v2 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        v2 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000) || v3->f0x0_64 == 0) {
        v2 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14152f5b0)(a1, 0)   == 0), 1)) {
        if ((uint8_t)sub_1451565c0(a1->f0x260_32, a1->f0x278_32) == 0) {
            if (a1->f0x2d0_32 - 3 >= 2) {
                v2 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
        } else {
            v5 = (struct s_1403e5eb0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v5 != NULL) {
                v6 = ((char *)((void *)a1)) + 544;
                if ((uint8_t)sub_1407fb410(v5, ((struct class_1461bf888 *)(v6))) != 0) {
                    v2 = 4;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
                }
                if ((uint8_t)sub_1403e5eb0(v5, ((struct class_1461bf888 *)(v6))) != 0) {
                    if (a1->f0x218_32 == 0) {
                        a1->f0x218_32 = *(uint32_u *)&g_14abbef40;
                    }
                } else if ((uint8_t)sub_140d49890(v5, ((struct class_1461bf888 *)(v6))) != 0) {
                    sub_14152e7e0(a1->f0x140_32, local_38);
                    sub_1405bd470(v5, local_38, 0, ((struct class_1461bf888 *)(v6)));
                    a1->f0x218_32 = 0;
                }
            }
        }
        v7 = a1->f0x218_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            if ((uint32_t)sub_144dc06c0(v7) > 4000) {
                v2 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
        }
        return;
    }
    v2 = 3;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_14152e6a0(struct class_146539c30 *a1, struct s_145224ba0_1 *a2)
{
    struct s_14152e6a0_32 *v1;
    void *v2;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    v1 = (struct s_14152e6a0_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 296;
    sub_14541a710(v1->f0x9c_32, v2, 0);
    if (a2 != NULL) {
        sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
        *(uint32_u *)&local_428[144] = 0xe4df46d5;
        sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), a2, 0);
        sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 146, 0, ((uint64_t)(local_428)), 1, 1);
        sub_1452a2530(v1, v2, ((struct s_1401013c0_1 *)(local_288)), 1);
        sub_1452a2430(local_100);
        sub_1452a2430(local_2a0);
    }
    return;
}

int8_t sub_14152e760(void *a1, uint32_t a2)
{
    struct s_14152e760_32 *v1;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[12];
    uint8_t local_28[12];

    local_48 = *(uint128_t *)a1;
    sub_144dc3790(&local_48, local_28);
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
    local_58 = *(uint128_t *)(v1->f0x0_64 + (a2 & 0x1ffff) * v1->f0x8_32 + 112);
    sub_144dc3790(&local_58, local_38);
    return *(float_u *)&g_1492dc278 > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_28[8] - *(float_u *)&local_38[8]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
}

void sub_14152e7e0(uint32_t a1, void *a2)
{
    struct s_14152e7e0_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;
    uint128_t v6;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
            local_38 = *(uint128_t *)(((char *)(v5)) + 112);
            sub_144dc3790(&local_38, a2);
            sub_14152e8a0(&local_28, *(uint32_u *)(((char *)(v5)) + 156));
            v6 = local_28;
            if ((v_fcmp_une32x4(v6, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return;
            }
            *(uint128_t *)a2 = v_shuffle32x4(v6, *(uint128_u *)a2, 4, 5, 2, 7);
            return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_14152e8a0(void *a1, uint32_t a2)
{
    struct s_14152e8a0_32 *v1;
    uint128_t v2, v3;

    v1 = (struct s_14152e8a0_32 *)sub_14152e8d0(a2);
    if (v1 == NULL) {
        v2 = u128(0xc9742400c9742400, 0xc9742400c9742400);
    } else {
        v3 = v1->f0xc_32;
        v2 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    }
    *(uint128_t *)a1 = v2;
    return;
}

void *sub_14152e8d0(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1450da490(a1)));
    return (void *)(v1 != 0 ? v1 + 4720 : v1);
}

void sub_14152e8f0(struct class_146539c30 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v10, v11, v13, v14, v17, v18, v19, v21, v24, v26, v28, v29, v30, v32,
        v33, v37, v38;
    void *v2;
    uint64_t v7, v8, v9, v12, v15, v20, v23, v25, v31, v34, v35, v36;
    uint8_t v16;
    bool v22, v27;
    struct s_14152e8f0_33 *v39;

    v1 = a1->f0x140_32;
    if (__builtin_expect(!!(sub_14152eca0(v1) == 0 && a1->f0x158_8 == 1), 0)) {
        v2 = ((char *)((void *)a1)) + 304;
        sub_142971f70(((struct s_140003340_34 *)(v2)), ((uint64_t)(sub_1454b9340(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0.0, 0))));
        v3 = a1->f0x140_32;
    } else {
        v3 = v1;
    }
    if (sub_14152eca0(v3) == 0) {
        v4 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
    v5 = a1->f0x204_32;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492dce20)));
    v6 = v5 & 0x3fffff;
    if (v6 > 31) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
    } else {
        v7 = (uint64_t)v6 * 24;
        v8 = v7 + (uint64_t)g_1492dc280;
        v9 = v7 + (uint64_t)g_1492dc28c;
        v10 = *(uint32_u *)v9;
        if (v10 != -1) {
            if (__builtin_expect(!!(v10 == 0), 1)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
                goto L_b8;
            }
            if (v10 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v9 = 0;
                *(uint64_u *)v8 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
                goto L_b8;
            }
        }
        v11 = *(uint32_u *)(g_1492dc288 + v7);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
        if (v11 == v5) goto L_b32;
    }
L_b8:
    v12 = ((uint64_t)(sub_14152eca0(a1->f0x140_32)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492dce20)));
    v13 = *(uint32_u *)&g_14abbef40;
    v14 = *(uint32_u *)g_1492dc28c;
    if (v13 == 0) {
        v15 = 36;
        v16 = v14 == 0;
        v17 = 0;
        v18 = 1;
        v19 = (*(uint64_u *)g_1492dc280 == v12) & (v14 != 0);
        do {
            v20 = v15 + (uint64_t)g_1492dc280;
            v21 = *(uint32_u *)v20;
            if (__builtin_expect(!!(v21 != 0), 0)) {
                if (v21 == -1 || v21 > v13) {
                    v19 = v19 + (*(uint64_u *)(g_1492dc274 + v15) == v12);
                    goto continue_b21;
                }
                *(uint32_u *)v20 = 0;
                *(uint64_u *)(g_1492dc274 + v15) = 0;
            }
            v22 = (v16 & 1) == 0;
            v16 = v22 ? 1 : (uint32_t)v16;
            v17 = v22 ? v18 : v17;
        continue_b21:
            v15 = v15 + 24;
            v18 = v18 + 1;
        } while (v15 != 780);
    } else {
        v16 = 1;
        if (v14 != 0) {
            if (v14 != -1 && v14 <= v13) {
                *(uint32_u *)g_1492dc28c = 0;
                *(uint64_u *)g_1492dc280 = 0;
                v17 = 0;
                v19 = 0;
            } else {
                v16 = 0;
                v17 = 0;
                v19 = *(uint64_u *)g_1492dc280 == v12;
            }
        } else {
            v17 = v14;
            v19 = v14;
        }
        v23 = 36;
        v24 = 1;
        do {
            v25 = v23 + (uint64_t)g_1492dc280;
            v26 = *(uint32_u *)v25;
            if (__builtin_expect(!!(v26 != 0), 0)) {
                if (__builtin_expect(!!(v26 == -1 || v26 > v13), 1)) {
                    v19 = v19 + (*(uint64_u *)(g_1492dc274 + v23) == v12);
                    goto continue_b14;
                }
                *(uint32_u *)v25 = 0;
                *(uint64_u *)(g_1492dc274 + v23) = 0;
            }
            v27 = (v16 & 1) == 0;
            v16 = v27 ? 1 : (uint32_t)v16;
            v17 = v27 ? v24 : v17;
        continue_b14:
            v23 = v23 + 24;
            v24 = v24 + 1;
        } while (v23 != 780);
    }
    if ((v16 & 1) == 0 || v19 != 0) {
        v28 = 0;
    } else {
        v29 = *(uint32_u *)&g_1492dc580;
        v30 = v29 + 1 + (v29 == -1);
        *(uint32_u *)&g_1492dc580 = v30;
        v31 = (uint64_t)v17 * 24;
        *(uint32_u *)(g_1492dc28c + v31) = 0xffffffff;
        *(uint64_u *)(g_1492dc280 + v31) = v12;
        v32 = (v30 << 22) | v17;
        *(uint32_u *)(g_1492dc288 + v31) = v32;
        v28 = v32;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
    a1->f0x204_32 = v28;
    if (a1->f0x201_8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1492dce20)));
        v33 = v28 & 0x3fffff;
        if (__builtin_expect(!!(v33 > 31), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
            v4 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
        v34 = (uint64_t)v33 * 24;
        v35 = v34 + (uint64_t)g_1492dc280;
        v36 = v34 + (uint64_t)g_1492dc28c;
        v37 = *(uint32_u *)v36;
        if (__builtin_expect(!!(v37 != -1), 0)) {
            if (v37 == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
                v4 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
            }
            if (v37 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v36 = 0;
                *(uint64_u *)v35 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
                v4 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
            }
        }
        v38 = *(uint32_u *)(g_1492dc288 + v34);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
        if (__builtin_expect(!!(v38 != v28), 1)) {
            v4 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
    }
L_b32:
    v39 = (struct s_14152e8f0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v39 != NULL && (v39->f0x11_8 & 8) != 0), 0)) {
        if (v39->f0x8e8_64 != 0) {
            v4 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
    }
    v4 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
}

void *sub_14152eca0(uint32_t a1)
{
    struct s_14152eca0_32 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a1 != 0x1ffff), 0)) {
        v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            return (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
        }
    }
    return NULL;
}

struct class_1463b0070 *class_1463b0070::ctor(uint32_t a2, struct class_1463b5c60 *a3)
{
    struct class_1463b0070 *self = this;
    void *v1, *v2, *v3, *v8, *v17;
    bool v4;
    uint32_t v5, v7, v10;
    struct s_14152ecf0_32 *v6;
    v256_t v9;
    uint64_t v11, v12, v15;
    struct s_14152ecf0_33 *v13;
    int16_t v14;
    struct class_1463b6648 *v16;
    uint8_t local_b8[48];
    uint8_t local_88[31];

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    v1 = ((char *)((void *)self)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    self->vt = ((struct class_1463b0070_vtbl *)((void *)&g_1463b0070));
    *(ptr_u *)v1 = (void *)&g_1463b0490;
    self->f0x108_64 = (uint64_t)&g_1463b04b0;
    *(uint128_t *)(((char *)((void *)self)) + 272) = 0;
    self->f0x120_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 296) = 0;
    self->f0x138_32 = a2;
    *(v256_u *)(((char *)((void *)self)) + 320) = v256(0, 0, 0, 0);
    self->f0x160_64 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)self)) + 368)));
    v2 = ((char *)((void *)self)) + 448;
    *(uint128_t *)(((char *)((void *)self)) + 432) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    sub_145118560(((struct s_1401013c0_1 *)(v2)));
    self->f0x200_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 520) = 0;
    self->f0x218_32 = 0;
    self->f0x21c_64 = 0x40c90fdb;
    self->f0x224_8 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)self)) + 560)));
    v3 = ((char *)((void *)self)) + 640;
    *(uint128_t *)(((char *)((void *)self)) + 624) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v3)));
    sub_145118560(((struct s_1401013c0_1 *)(v3)));
    self->f0x2c0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)self)) + 712) = 0;
    self->f0x2d8_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 736) = 0;
    self->f0x2f0_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 760) = 0;
    self->f0x308_8 = 0;
    self->f0x350_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 784) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 816) = v256(0, 0, 0, 0);
    self->f0x358_64 = 0x1ffff;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)self)) + 864)));
    self->f0x3a0_64 = 0x1ffff0001ffff;
    v4 = a3 == NULL;
    if (v4) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
        v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    self->f0x3a4_32 = v5;
    *(uint128_u *)(((char *)((void *)self)) + 936) = 0;
    self->f0x3b8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 960) = 0;
    self->f0x3d0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 992) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1001) = 0;
    self->f0x3d8_64 = (uint64_t)&g_1463545f8;
    *(uint128_u *)(((char *)((void *)self)) + 1032) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1041) = 0;
    self->f0x400_64 = (uint64_t)&g_1463545f8;
    *(uint128_u *)(((char *)((void *)self)) + 1064) = 0;
    self->f0x438_8 = 255;
    self->f0x440_64 = 0;
    self->f0x448_32 = 0xffffffff;
    self->f0x450_64 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)self)) + 1120)));
    self->f0x4a0_64 = 0x400001ffff;
    self->f0x4a8_32 = 0;
    self->f0x5f0_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1456) = v256(0, 0, 0, 0);
    self->f0x5d0_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1496) = 0;
    self->f0x5e8_32 = 0;
    self->f0x5f8_32 = 0xffffffff;
    self->f0x5fc_64 = *(uint64_u *)&g_14aaf3f98;
    self->f0x604_64 = *(uint64_u *)&g_14aaf3fa0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_b8[24] = (void *)sub_140644000;
    *(uint128_u *)(((char *)((void *)self)) + 1552) = *(uint128_u *)local_b8;
    self->f0x620_64 = *(uint64_u *)&local_b8[16];
    self->f0x628_64 = *(uint64_u *)&local_b8[24];
    self->f0x630_32 = 0x1ffff;
    self->f0x638_64 = 0;
    self->f0x640_8 = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_b8[24] = (void *)sub_140644000;
    *(uint128_u *)(((char *)((void *)self)) + 1608) = *(uint128_u *)local_b8;
    self->f0x658_64 = *(uint64_u *)&local_b8[16];
    self->f0x660_64 = *(uint64_u *)&local_b8[24];
    self->f0x668_32 = 0x1ffff;
    self->f0x670_64 = 0;
    self->f0x678_8 = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_b8[24] = (void *)sub_140644000;
    v8 = ((char *)((void *)self)) + 1872;
    *(uint128_u *)(((char *)((void *)self)) + 1664) = *(uint128_u *)local_b8;
    self->f0x690_64 = *(uint64_u *)&local_b8[16];
    self->f0x698_64 = *(uint64_u *)&local_b8[24];
    self->f0x6a0_32 = 0x1ffff;
    self->f0x6a8_64 = 0;
    self->f0x6b0_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1720) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1736) = v256(0, 0, 0, 0);
    self->f0x6f0_64 = 0;
    self->f0x6f8_32 = 0;
    self->f0x700_64 = 0;
    self->f0x6e8_64 = (uint64_t)&g_1466dff70;
    *(uint128_u *)&self->f0x708_64 = 0;
    self->f0x718_32 = 0x1ffff;
    *(uint128_t *)v8 = 0;
    self->f0x760_32 = 0x1ffff;
    self->f0x764_64 = 0;
    self->f0x76c_16 = 255;
    self->f0x76e_8 = 0;
    sub_14194ab30(((struct s_140a0ad50_0 *)(local_b8)));
    v9 = *(v256_u *)local_b8;
    *(v256_u *)(((char *)((void *)self)) + 1840) = *(v256_u *)&local_b8[16];
    *(v256_u *)(((char *)((void *)self)) + 1824) = v9;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(v8)), ((struct s_142b7ddb0_1 *)(local_88)));
    v10 = *(uint32_u *)&local_88[27];
    self->f0x768_32 = *(uint32_u *)&local_88[24];
    self->f0x76b_32 = v10;
    self->f0x780_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1904) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1936) = 0x3f00000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 1944) = 0xbf800000;
    self->f0x7a0_64 = 0xbf800000bf800000;
    self->f0x7a8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1968) = 0;
    self->f0x7b8_32 = 4;
    self->f0x7d0_64 = 4;
    self->f0x7e8_64 = 8;
    self->f0x810_64 = 8;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 2104)))->ctor_5();
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 2248)))->ctor_5();
    *(uint64_u *)(((char *)((void *)self)) + 2400) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2408) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2416) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 2424) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2432) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2440) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 2448) = 0;
    self->f0x9a0_64 = *(uint64_u *)&g_14a954e40;
    self->f0x9a8_64 = *(uint64_u *)&g_14a954e48;
    self->f0x9b0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2496) = 0;
    self->f0x9d0_64 = 5;
    self->f0x9d8_8 = self->f0x9d8_8 & 0xfe;
    self->f0x9dc_64 = 0xffffffffffffffff;
    self->f0x9e4_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)self)) + 2544) = 0;
    self->f0xa00_16 = 0xffff;
    self->f0xa04_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2576) = v256(0, 0, 0, 0);
    self->f0xa30_32 = 0xbf800000;
    self->f0xa40_64 = 0xbf800000bf800000;
    self->f0xa48_32 = 0xbf800000;
    self->f0xa50_64 = 0;
    self->f0xa58_64 = 1;
    sub_14143f0e0(((struct s_14143f0e0_0 *)(((char *)((void *)self)) + 2656)));
    sub_14143f0e0(((struct s_14143f0e0_0 *)(((char *)((void *)self)) + 2680)));
    self->f0xa90_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2720) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2729) = 0;
    self->f0xa98_64 = (uint64_t)&g_1463545f8;
    *(uint128_u *)(((char *)((void *)self)) + 2760) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2769) = 0;
    self->f0xac0_64 = (uint64_t)&g_1463545f8;
    *(uint128_u *)(((char *)((void *)self)) + 2792) = 0;
    self->f0xaf8_32 = 8;
    *(uint128_t *)(((char *)((void *)self)) + 2816) = 0;
    self->f0xb10_32 = 0xffffffff;
    self->f0xb18_64 = 0x1ffff0001ffff;
    self->f0xb20_32 = 0xffffffff;
    self->f0xb24_8 = 0;
    self->f0xb28_32 = 0;
    self->f0xb2c_8 = 0;
    self->f0xb30_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)self)) + 2872) = *(uint128_t *)&g_14abb6900;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0xd;
    if ((*(uint8_t *)&g_14a955011 & 0x20) == 0) {
        v11 = atomic_or64((uint64_t)&g_14a955010, 8192);
    }
    if ((*(uint8_t *)&g_14a955091 & 0x20) == 0) {
        v12 = atomic_or64((uint64_t)&g_14a955090, 8192);
    }
    self->f0xc4_32 = self->f0xc4_32 | 0x240;
    if (self->f0x700_64 != 0) {
        v13 = (struct s_14152ecf0_33 *)((uint64_t (*)(FD_ANYARGS))sub_1453b9a20)(((char *)((void *)self)) + 1768, 248);
        if (v13 != NULL) {
            v14 = self->f0x6f8_16;
            if (v14 != 0) {
                v15 = 0;
                do {
                    sub_1453b5fd0(v13->f0x1790_32, ((void *)(v13->f0x1798_64)), *(uint32_u *)(self->f0x6f0_64 + (v15 << 2)), self->f0x700_64);
                    v15 = v15 + 1;
                } while (v14 != v15);
            }
        }
    }
    self->f0x6f8_16 = 0;
    self->f0x708_64 = 0;
    self->f0x7bc_32 = 4;
    *(uint128_t *)(((char *)((void *)self)) + 1984) = 0;
    self->f0x7d4_32 = 4;
    *(uint128_u *)(((char *)((void *)self)) + 2008) = 0;
    v16 = (struct class_1463b6648 *)sub_144f97130(248);
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        v16->f0x28_32 = 0;
        *(v256_u *)(((char *)((void *)v16)) + 8) = v256(0, 0, 0, 0);
        v16->vt = ((struct class_1463b6648_vtbl *)((void *)&g_1463b6648));
        *(v256_u *)(((char *)((void *)v16)) + 88) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v16)) + 184) = v256(0, 0, 0, 0);
        *(v256_u *)&v16->f0x78_8 = v256(0, 0, 0, 0);
        v17 = ((char *)((void *)v16)) + 152;
        *(v256_u *)v17 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v16)) + 56) = v256(0, 0, 0, 0);
        v16->f0x60_32 = 4;
        v16->f0xd8_64 = 0;
        *(uint128_u *)(((char *)((void *)v16)) + 200) = 0;
        v16->f0xd8_16 = 0;
        v16->f0x30_64 = (uint64_t)&g_1463b6650;
        *(uint128_u *)(((char *)((void *)v16)) + 104) = 0;
        v16->f0x78_8 = 255;
        *(uint128_u *)(((char *)((void *)v16)) + 128) = 0;
        v16->f0x90_8 = 255;
        v16->f0xa8_8 = 255;
        *(uint128_u *)v17 = 0;
        *(uint128_u *)(((char *)((void *)v16)) + 176) = 0;
        v16->f0x64_32 = 4;
        v16->f0xc0_8 = 255;
        *(uint128_u *)(((char *)((void *)v16)) + 224) = 0;
        v16->f0xf0_8 = 255;
        ((struct class_1463b6648 *)(v16))->sub_1458052d0((uint64_t)((__clobbered_rdx & 0xffffffffffffff00) | 255));
    }
    if (self->f0xab0_64 != (uint64_t)v16) {
        self->f0xab0_64 = (uint64_t)v16;
        self->f0xab8_8 = 0;
    }
    if (!v4) {
        sub_145873400(self, a3);
    }
    return self;
}

int8_t sub_14152f5b0(struct class_146539c30 *a1)
{
    int32_t v1, v3, v4, v24;
    struct s_14152f5b0_32 *v2;
    void *v5, *v7, *v9, *v25, *v37;
    struct s_14152f5b0_33 *v6;
    uint128_t v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36;
    uint64_t v10, v38;
    struct s_14152f5b0_34 *v23;
    struct s_14152f5b0_35 *v26;
    uint128_t local_998;
    uint128_t local_988;
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint8_t local_948[16];
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint8_t local_908[32];
    uint8_t local_8e8[1584];
    uint8_t local_2b8[572];

    v1 = a1->f0x140_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_14152f5b0_33 *)a1->f0x10_64;
    v7 = ((char *)((void *)v6)) + 112;
    v8 = *(uint128_t *)v7;
    v9 = ((char *)(v5)) + v3 * v2->f0x8_32;
    local_958 = v8;
    sub_144dc3790(&local_958, &local_928);
    local_968 = *(uint128_t *)(((char *)(v9)) + 112);
    sub_144dc3790(&local_968, &local_938);
    local_978 = v8;
    v10 = sub_14152e760(&local_978, v1);
    v11 = local_938;
    v12 = local_928;
    if ((uint8_t)v10 == 0) {
        v13 = v_fsub32x4(v12, v11);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    } else {
        v17 = v_fsub32x4(v11, v12);
        v18 = v_fmul32x4(v17, v17);
        v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v16 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    }
    ((void (*)(FD_ANYARGS))sub_14152f980)(v6->f0x9c_32,   &v20);
    v21 = (uint128_t)as_u32(as_f32((uint32_t)v20) * as_f32((uint32_t)v20));
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = (struct s_14152f5b0_34 *)sub_144fa4a90(*(uint32_u *)(((char *)(v9)) + 156));
    if ((a1->f0x2d8_8 & 1) != 0 || (v23 != NULL && (v23->f0x29_8 & 0x20) != 0)) {
        return (v_fcmp_uge32x4(v22, v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    v24 = a1->f0x2d0_32;
    v25 = ((char *)((void *)a1)) + 688;
    if (v24 - 3 < 2) {
        if (v24 == 4) {
            if (a1->f0x2ce_16 == 0) {
                return 1;
            }
            sub_144e710b0(((struct s_1400cb5a0_34 *)(v25)));
        }
    } else {
        if ((v_fcmp_uge32x4(v22, v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        *(uint32_u *)&local_8e8[1552] = 0;
        *(uint128_u *)&local_8e8[1560] = 0;
        *(ptr_u *)&local_8e8[1576] = local_2b8;
        *(uint32_u *)&local_8e8[1568] = 6;
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint32_u *)&local_2b8[568] = 0;
        sub_1415c8a40(((struct s_14129fec0_0 *)(local_8e8)));
        sub_144f65410(((struct s_140095710_0 *)(local_8e8)), ((struct s_1400cb5a0_34 *)(v25)));
        *(uint64_u *)&local_8e8[1136] = 0x20028c2;
        *(ptr_u *)local_948 = v6;
        *(uint64_u *)&local_8e8[1152] = 0x80000000;
        *(ptr_u *)&local_948[8] = v9;
        sub_1451ae770(((struct s_140095710_0 *)(local_8e8)), local_948, 2, 0);
        v26 = (struct s_14152f5b0_35 *)sub_144fa1050(v6->f0x9c_32);
        if (v26 == NULL) {
            local_988 = *(uint128_t *)v7;
            sub_144dc3790(&local_988, &local_998);
        } else {
            sub_140aaa700(v26->f0x8_64, 0x34c53e77, &local_998);
        }
        v27 = local_998;
        v28 = *(uint32_u *)&g_1492dc268;
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = *(uint32_u *)&g_1492dc26c;
        v31 = v_fsub32x4(v11, v27);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v34), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31), 0x3f800000);
        v37 = (void *)sub_144febb80(local_8e8);
        *(uint128_t *)local_908 = v_fmuladd32x4(v36, v29, v27);
        local_918 = v29;
        *(uint128_t *)&local_908[16] = v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v11);
        sub_1453159b0(v37, local_908, &local_918);
        sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 1);
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint32_u *)&local_8e8[1572] = 0;
        v38 = *(uint64_u *)&local_8e8[1576];
        if ((uint64_t)local_2b8 != v38 && v38 != 0) {
            sub_144d9c130(v38);
        }
        *(uint32_u *)&local_8e8[1568] = 6;
        *(uint64_u *)&local_8e8[1576] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    }
    return 0;
}

void sub_14152f980(uint32_t a1)
{
    struct s_14152f9d0_0 *v1;

    v1 = (struct s_14152f9d0_0 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_14152f9d0(v1) == 0), 1)) {
            sub_14152fac0(v1);
        }
    }
    return;
}

int8_t sub_14152f9d0(struct s_14152f9d0_0 *a1)
{
    float v1, v6;
    int32_t v2, v5;
    uint64_t v3;
    uint128_t v4;
    bool v7;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = a1->f0x1490_f32;
    v2 = a1->f0x1498_32;
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = sub_144e2eab0(*(uint32_u *)(v3 + 156), v1, 0);
    } else if (v2 == 1) {
        v5 = a1->f0x149c_32;
        if (v5 - 1 > 3) {
            v4 = 0;
        } else {
            *(uint32_u *)local_38 = 0;
            local_3c = 0;
            sub_144e2e330(*(uint32_u *)(v3 + 156), v5, local_38, &local_3c, 0);
            v6 = *(float_u *)local_38;
            v4 = (uint128_t)as_u32(f32_fma(as_f32(local_3c) - v6, v1, v6));
        }
    } else if (v2 == 2) {
        v4 = (uint128_t)as_u32(v1);
    } else {
        v4 = 0;
    }
    *(uint32_u *)local_38 = v4;
    *(uint32_u *)&local_38[12] = 5;
    *(uint64_u *)&local_38[4] = 0x23f000000;
    v7 = as_f32((uint32_t)sub_140927250(((struct s_140341340_1 *)(local_38)), ((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0)), &local_3c)) >= 1.501f;
    return v7;
}

uint64_t sub_14152fac0(struct s_14152fac0_0 *a1)
{
    float v1, v6;
    int32_t v2, v5, v8;
    uint64_t v3;
    uint128_t v4, v7;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = a1->f0x1490_f32;
    v2 = a1->f0x1498_32;
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = sub_144e2eab0(*(uint32_u *)(v3 + 156), v1, 0);
    } else if (v2 == 1) {
        v5 = a1->f0x149c_32;
        if (v5 - 1 > 3) {
            v4 = 0;
        } else {
            *(uint32_u *)local_38 = 0;
            local_3c = 0;
            sub_144e2e330(*(uint32_u *)(v3 + 156), v5, local_38, &local_3c, 0);
            v6 = *(float_u *)local_38;
            v4 = (uint128_t)as_u32(f32_fma(as_f32(local_3c) - v6, v1, v6));
        }
    } else if (v2 == 2) {
        v4 = (uint128_t)as_u32(v1);
    } else {
        v4 = 0;
    }
    *(uint32_u *)local_38 = v4;
    *(uint32_u *)&local_38[12] = 5;
    *(uint64_u *)&local_38[4] = 0x23f000000;
    v7 = sub_140927250(((struct s_140341340_1 *)(local_38)), ((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0)), &local_3c);
    v8 = v_fcmp_ole32x4(0x3f8020c5, v7) & v_fcmp_olt32x4(v7, 0x3fc020c5);
    return ((uint64_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
}
