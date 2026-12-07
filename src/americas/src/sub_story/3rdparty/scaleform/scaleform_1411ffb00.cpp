#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/frontend/frontend_140293f80.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ed0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f30.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7410.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/audio/audio_141614630.h"
#include "americas/src/sub_story/game/text/text_1418916e0.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeeb20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142532380.h"
#include "americas/src/sub_story/game/peds/peds_142db06d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_145220b80.h"
#include "americas/src/sub_story/game/system/system_145220bc0.h"
#include "americas/src/sub_story/game/task/ai_145220ca0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ed20.h"

int32_t sub_1411ffb00(struct s_1411ffb10_0 *a1, void *a2, uint32_t a3, struct s_1411ffb10_3 *a4)
{
    return sub_1411ffb10(a1, a2, a3, a4);
}

int32_t sub_1411ffb10(struct s_1411ffb10_0 *a1, void *a2, uint32_t a3, struct s_1411ffb10_3 *a4)
{
    uint64_t v1, v10;
    void *v2;
    uint8_t v3;
    struct s_1411ffb10_32 *v4;
    struct s_1411ffb10_33 *v5;
    struct s_1411ffb10_35 *v6;
    struct s_1411ffb10_36 *v7;
    struct s_1411ffb10_38 *v8;
    struct s_1411ffb10_37 *v9;
    struct s_1411ffb10_43 *v11;
    uint32_t v12;
    struct s_1411ffb10_39 *v13;
    struct s_1411ffb10_40 *v14;
    struct s_1411ffb10_41 *v15;
    struct s_1411ffb10_42 *v16;
    uint8_t local_161;
    uint8_t local_160;
    uint8_t local_130[48];
    uint8_t local_100[48];
    uint8_t local_d0[48];
    uint8_t local_a0[48];
    uint8_t local_70[48];

    *(uint8_t *)a2 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = a3;
    if (a3 == 0) {
        return 0;
    }
    v2 = (void *)sub_140081790(a3);
    v3 = 1;
    if (__builtin_expect(!!(a4 == NULL), 1)) {
        v4 = NULL;
    } else {
        v4 = (struct s_1411ffb10_32 *)sub_144fa4a90(a4->f0x9c_32);
        if (v4 != NULL) {
            if (v2 == NULL || (v4->f0x28_64 & 0x800000000000000) == 0) {
                v3 = 0;
            } else {
                if ((uint8_t)sub_1450e1330(v2, 129) == 0) {
                    *(uint8_t *)a2 = 1;
                    return 0;
                }
                v3 = 0;
            }
        }
    }
    v5 = (struct s_1411ffb10_33 *)sub_1411ffe60(a3);
    if (__builtin_expect(!!((uint8_t)sub_1411ffe80(a1, a3) != 0), 0)) {
        local_161 = 0;
        if ((uint8_t)sub_1412005d0(a1, a3, &local_161, a4) == 0) {
            return 0;
        }
        if (v3 == 0) {
            if ((uint8_t)sub_140d15540(v4, a1->f0x9c_32) != 0) {
                *(uint8_t *)a2 = 1;
                return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            }
        }
        if ((uint8_t)sub_141200450(a1, a4) == 0) {
            *(uint8_t *)a2 = 1;
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
        if (v5 == NULL || local_161 != 0) {
            return 0;
        }
        if ((*(uint8_t *)(v5->f0x10_64 + 868) & 2) == 0) {
            return 0;
        }
        *(uint8_t *)a2 = 1;
        v6 = (struct s_1411ffb10_35 *)sub_1450e1520(a1->f0x9c_32);
        if (v6 == NULL) {
            return 1;
        }
        v7 = (struct s_1411ffb10_36 *)v6->f0x88_64;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v9 = (struct s_1411ffb10_37 *)v7->f0x20_64;
            if (v9 == NULL) {
                v8 = NULL;
            } else {
                v8 = (struct s_1411ffb10_38 *)v9->f0x28_64;
            }
        }
        if ((void *)v8 == v5) {
            sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_a0)), a1);
            sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_a0)), ((uint64_t)(local_70)), 0xe4b1cf68, 1, 1);
            sub_142db06d0(((struct s_142db06d0_0 *)(local_70)), ((struct s_141e2aca0_0 *)(&local_160)), a4);
            if ((uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(&local_160))) == 0) {
                return 0;
            }
            sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_130)), a1);
            sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_130)), ((uint64_t)(local_100)), 0xc9843c43, 1, 1);
            sub_142db06d0(((struct s_142db06d0_0 *)(local_100)), ((struct s_141e2aca0_0 *)(local_d0)), a4);
            if ((uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(local_d0))) != 0) {
                return 1;
            }
            return 0;
        }
        if (v2 == NULL) {
            return 1;
        }
        v10 = sub_1450e1330(v2, 129);
        if (v8 == NULL || (uint8_t)v10 != 0) {
            return 1;
        }
        v11 = (struct s_1411ffb10_43 *)v8->f0x10_64;
        v12 = 1;
    } else {
        local_160 = 0;
        if (__builtin_expect(!!((uint8_t)sub_141200170(a1, &local_160, v1, a4, 0)   == 0 && local_160 == 0), 0)) {
            if (v2 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_1450e1330(v2, 129) != 0) {
                return 0;
            }
        }
        v12 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        *(uint8_t *)a2 = 1;
        if (__builtin_expect(!!(v5 == NULL || v2 == NULL), 0)) {
            return v12;
        }
        if (__builtin_expect(!!((*(uint32_u *)(v5->f0x10_64 + 868) & 2) == 0), 1)) {
            return v12;
        }
        if ((uint8_t)sub_1450e1330(v2, 129) != 0) {
            return v12;
        }
        v13 = (struct s_1411ffb10_39 *)((void * (*)(FD_ANYARGS))sub_1450e1520)(a1->f0x9c_32, 129);
        if (v13 == NULL) {
            return v12;
        }
        v14 = (struct s_1411ffb10_40 *)v13->f0x88_64;
        if (v14 == NULL) {
            return v12;
        }
        v15 = (struct s_1411ffb10_41 *)v14->f0x20_64;
        if (v15 == NULL) {
            return v12;
        }
        v16 = (struct s_1411ffb10_42 *)v15->f0x28_64;
        if (v16 == NULL) {
            return v12;
        }
        v11 = (struct s_1411ffb10_43 *)v16->f0x10_64;
    }
    if (__builtin_expect(!!((int8_t)v11->f0x351_8 >= 0), 0)) {
        v12 = 0;
    }
    return v12;
}

void *sub_1411ffe60(uint32_t a1)
{
    struct s_1411ffe60_32 *v1;
    void *v2;

    v1 = (struct s_1411ffe60_32 *)sub_140081790(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x28_64;
    }
    return v2;
}

int32_t sub_1411ffe80(struct s_1411ffe80_0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v7, v8, v9, v11;
    void *v2, *v4, *v10;
    uint32_t v3, v5, v12;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = a2;
    v1 = ((uint64_t)(sub_144f3a1d0(a1->f0x9c_32)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return sub_141200410(a1, a2);
    }
    v2 = (void *)(v1 + 6392);
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    sub_1411fffa0(((struct s_140003fc0_0 *)(v1 + 6360)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
    v3 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] != 0) {
        v4 = *(ptr_u *)local_40;
        v6 = v3 >> 4;
        v5 = v3 & 0xf;
        v7 = v5 * 48 + (v6 * 784 + (uint64_t)v4);
        *(uint32_u *)(v7 + 16) = a2;
        *(uint8_t *)(v7 + 40) = 0;
        *(uint8_t *)(v7 + 48) = 0;
        *(uint64_u *)(v7 + 24) = 0;
        *(uint16_u *)(v7 + 32) = 0;
        v8 = v5;
    } else {
        v6 = v3 >> 4;
        v8 = v3 & 0xf;
        v4 = *(ptr_u *)local_40;
    }
    v9 = ((uint32_t)(v8 * 3) << 4) + (v6 * 784 + (uint64_t)v4);
    v10 = (void *)(v9 + 28);
    if (*(uint8_t *)v10 != 1) {
        v11 = sub_141200410(a1, a2);
        *(uint16_u *)v10 = ((uint32_t)(uint8_t)v11 << 8) + 1;
        v12 = v11;
    } else {
        v12 = ((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(v9 + 29);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    return v12;
}

void sub_1411fffa0(struct s_1411fffa0_0 *a1, struct s_1411fffa0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30;
    void *v7, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 784;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + v15 * 48) != v2) goto continue_141200096;
                        v17 = v15 | (v9 << 4);
                        v16 = v1 << 4;
                        if (__builtin_expect(!!(v17 == v16), 1)) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v19 >> 4) * 784 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x0_64 = (uint64_t)v7;
                        a2->f0x10_8 = 0;
                        return;
                    continue_141200096:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b20;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(((char *)(v10)) + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v27 = (void *)a1->f0x8_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 784 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b20:
        sub_1412015b0(a1, v24 << 1);
    }
    return;
}

int32_t sub_141200170(struct s_141200170_0 *a1, void *a2, uint32_t a3, struct s_141200170_3 *a4, uint8_t a5)
{
    struct s_141200170_32 *v1;
    struct s_141200170_33 *v2;
    uint32_t v3, v5, v10, v11;
    struct s_141200170_34 *v4;
    uint64_t v6, v7, v9, v13, v14;
    struct s_141138570_0 *v8;
    uint128_t v12;
    uint8_t local_218[16];
    uint8_t local_208[20];
    uint8_t local_1e8[32];
    uint8_t local_1c8[48];
    uint8_t local_198[64];
    uint8_t local_158[288];

    *(uint8_t *)a2 = 0;
    if (a1 == NULL) {
        return 0;
    }
    if (a5 != 0) {
        *(uint8_t *)local_198 = 0;
        if ((uint8_t)sub_1411ffb10(a1, local_198, a3, a4)   == 0 || *(uint8_t *)local_198 != 1) {
            return 0;
        }
    }
    if (*(uint8_t *)&g_14856dee9 == 1) {
        v1 = (struct s_141200170_32 *)sub_1411ffe60(a3);
        if (v1 != NULL) {
            v2 = (struct s_141200170_33 *)v1->f0x10_64;
            if ((int8_t)v2->f0x34a_8 <= -1) {
                v3 = v2->f0x364_32;
                if (((uint8_t)v3 & 2) != 0 && (v2->f0x362_8 & 0x20) == 0) {
                    if (v1->f0x118_16 != 0) {
                        v4 = ((struct s_141200170_34 *)(*(ptr_u *)v1->f0x110_64));
                        if (v4 != NULL) {
                            if ((v3 >> 19) & 1 || (*(uint32_u *)(v4->f0x10_64 + 28) & 0xfffffffe) == 2) goto L_b15;
                            return 0;
                        }
                    }
                    if (!((v3 >> 19) & 1)) {
                        return 0;
                    }
                }
            }
        }
    }
L_b15:
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_218)), 0);
    if (a4 != NULL) {
        v5 = a4->f0x9c_32;
        v6 = ((uint64_t)(sub_144fa4a90(v5)));
        if (__builtin_expect(!!(v6 != 0), 0)) {
            *(uint128_t *)local_218 = *(uint128_u *)(v6 + 192);
        }
        if (*(uint64_u *)local_218 == 0 || *(uint64_u *)&local_218[8] == 0) {
            v7 = ((uint64_t)(sub_144eaa5a0(v5)));
            if (v7 != 0) {
                *(uint128_t *)local_218 = *(uint128_u *)sub_1401ec990(((void *)(v7)));
            }
        }
    }
    *(uint32_u *)&local_1c8[8] = 0;
    *(uint8_t *)&local_1c8[12] = 0;
    *(uint64_u *)local_1c8 = 0x300000000;
    *(uint32_u *)&local_1c8[15] = 0;
    *(uint16_u *)&local_1c8[19] = 0;
    *(uint128_u *)&local_1c8[24] = 0;
    *(uint64_u *)&local_1c8[40] = 0;
    *(uint16_u *)&local_1c8[13] = 257;
    v8 = (struct s_141138570_0 *)sub_140081790(a3);
    v9 = sub_142532380(a1, ((struct s_140613c50_34 *)(local_218)), v8, 0, 0, ((uint64_t)(local_1c8)));
    v10 = v9;
    if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
        return v10;
    }
    v11 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v11) == 0) {
        return v10;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450e1330(v8, 176) != 0), 0)) {
        return v10;
    }
    if (((void * (*)(FD_ANYARGS))sub_144f3a1d0)(v11, 176)   == 0) {
        return v10;
    }
    v12 = *(uint128_t *)local_218;
    *(uint64_u *)local_198 = 0x300000002;
    *(uint32_u *)&local_198[8] = 0;
    *(uint8_t *)&local_198[12] = 0;
    *(uint16_u *)&local_198[13] = 257;
    *(uint32_u *)&local_198[15] = 0;
    *(uint16_u *)&local_198[19] = 0;
    *(v256_u *)&local_198[24] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_198[56] = local_158;
    *(uint32_u *)&local_198[48] = 4;
    *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
    *(uint128_t *)local_208 = v12;
    *(uint32_u *)&local_208[16] = 0;
    v13 = sub_1411381f0(a1, ((struct s_1401eb240_34 *)(local_208)), v8, ((struct s_140007b80_0 *)(local_1e8)), ((uint64_t)(local_198)));
    *(uint32_u *)&local_198[52] = 0;
    v14 = *(uint64_u *)&local_198[56];
    if (__builtin_expect(!!((uint64_t)local_158 != v14 && v14 != 0), 0)) {
        sub_144d9c130(v14);
        v13 = (uint32_t)v13;
    }
    if ((uint32_t)v13 != -1) {
        return v10;
    }
    *(uint8_t *)a2 = 1;
    return v10;
}

int32_t sub_141200410(struct s_141200410_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_1450ab0d0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (uint64_t)v1;
    } else {
        v2 = sub_1412007d0(((struct class_146396d00 *)(((char *)(v1)) + 400)), a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}

int32_t sub_141200450(struct s_141200450_0 *a1, struct s_141200450_1 *a2)
{
    int64_t v1, v10, v11, v12, v13, v15;
    void *v2, *v8, *v14;
    uint32_t v3, v6, v7, v9, v16;
    uint8_t v4;
    struct s_141200450_32 *v5;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = ((uint64_t)(sub_144f3a1d0(a1->f0x9c_32)));
    if (v1 == 0) {
        return sub_1412009b0(a1, a2);
    }
    v2 = (void *)(v1 + 6392);
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    if (a2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = a2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    local_4c = v3;
    sub_141614790(((struct s_140003fc0_0 *)(v1 + 6376)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
    v7 = *(uint32_u *)&local_48[12];
    if (*(uint8_t *)&local_48[16] != 0) {
        v8 = *(ptr_u *)local_48;
        v10 = v7 >> 4;
        v9 = v7 & 0xf;
        v11 = v9 * 48 + (v10 * 784 + (uint64_t)v8);
        *(uint32_u *)(v11 + 16) = v3;
        *(uint8_t *)(v11 + 40) = 0;
        *(uint8_t *)(v11 + 48) = 0;
        *(uint64_u *)(v11 + 24) = 0;
        *(uint16_u *)(v11 + 32) = 0;
        v12 = v9;
    } else {
        v10 = v7 >> 4;
        v12 = v7 & 0xf;
        v8 = *(ptr_u *)local_48;
    }
    v13 = ((uint32_t)(v12 * 3) << 4) + (v10 * 784 + (uint64_t)v8);
    v14 = (void *)(v13 + 30);
    if (__builtin_expect(!!(*(uint8_t *)v14 != 1), 0)) {
        v15 = sub_1412009b0(a1, a2);
        *(uint16_u *)v14 = ((uint32_t)(uint8_t)v15 << 8) + 1;
        v16 = v15;
    } else {
        v16 = ((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(v13 + 31);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    return v16;
}

int32_t sub_1412005d0(struct s_1412005d0_0 *a1, uint32_t a2, void *a3, struct s_1412005d0_3 *a4)
{
    uint32_t v1, v2, v5, v10, v11, v12, v14;
    uint64_t v3, v6, v7, v15, v16, v17, v19;
    void *v4, *v13, *v18;
    uint8_t v8;
    struct s_1412005d0_32 *v9;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[17];

    local_60 = a2;
    *(uint8_t *)a3 = 0;
    v1 = a1->f0x9c_32;
    if (!((uint8_t)sub_144e52850(v1) == 0)) {
        v3 = ((uint64_t)(sub_144f3a1d0(v1)));
        if (v3 == 0) {
            return sub_141200a10(a1, a2, a3, a4);
        }
        v4 = (void *)(v3 + 6392);
        sub_140004b40(((struct s_140004b40_0 *)(v4)));
        if (__builtin_expect(!!(a4 == NULL), 0)) {
            sub_145d0ed20(((struct s_140003fc0_0 *)(v3 + 6360)), ((struct s_1400155c0_1 *)(local_58)), &local_60);
            v5 = *(uint32_u *)&local_58[12];
            v6 = v5 & 0xf;
            v7 = (uint64_t)(v5 >> 4) * 784 + *(uint64_u *)local_58;
        } else {
            v8 = a4->f0x30_8;
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
            v10 = (uint32_t)(((uint64_t)a4 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v11 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
            local_5c = v11;
            sub_141614790(((struct s_140003fc0_0 *)(v3 + 6376)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
            v12 = *(uint32_u *)&local_58[12];
            if (__builtin_expect(!!(*(uint8_t *)&local_58[16] != 0), 0)) {
                v13 = *(ptr_u *)local_58;
                v15 = v12 >> 4;
                v14 = v12 & 0xf;
                v16 = v14 * 48 + (v15 * 784 + (uint64_t)v13);
                *(uint32_u *)(v16 + 16) = v11;
                *(uint8_t *)(v16 + 40) = 0;
                *(uint8_t *)(v16 + 48) = 0;
                *(uint64_u *)(v16 + 24) = 0;
                *(uint16_u *)(v16 + 32) = 0;
                v6 = v14;
            } else {
                v15 = v12 >> 4;
                v6 = v12 & 0xf;
                v13 = *(ptr_u *)local_58;
            }
            v7 = v15 * 784 + (uint64_t)v13;
        }
        v17 = ((uint32_t)(v6 * 3) << 4) + v7;
        v18 = (void *)(v17 + 24);
        if (__builtin_expect(!!(*(uint8_t *)v18 != 1 || *(uint8_t *)(v17 + 26) != 1), 1)) {
            v19 = sub_141200a10(a1, a2, a3, a4);
            *(uint16_u *)v18 = ((uint32_t)(uint8_t)v19 << 8) + 1;
            *(uint16_u *)(v17 + 26) = ((uint32_t)*(uint8_t *)a3 << 8) + 1;
            v2 = v19;
        } else {
            *(uint8_t *)a3 = *(uint8_t *)(v17 + 27);
            v2 = ((uint64_t)a4 & 0xffffffffffffff00) | *(uint8_t *)(v17 + 25);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
    } else {
        v2 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int32_t sub_1412007d0(struct s_1412007d0_0 *a1, uint32_t a2)
{
    struct s_1412007d0_35 *v1;
    uint64_t v2, v3, v4, v7, v8, v9;
    void *v5;
    bool v6;
    uint8_t local_218[16];
    uint8_t local_208[31];
    uint8_t local_1e9[89];
    uint8_t local_168[31];
    uint8_t local_149[89];
    uint8_t local_c8[31];
    uint8_t local_a9[89];

    *(uint32_u *)local_218 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_218[4] = 0xffffffff;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_218[4] = 0xffffffff;
    }
    *(uint64_u *)&local_218[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_208)), a1->f0x8_64, ((struct s_141322e40_0 *)(local_218)), 0);
    sub_1400fb230(((struct s_1400fb230_0 *)(local_208)), ((struct s_1400fb230_1 *)(local_168)));
    sub_1400fb340(((struct s_1400fb340_0 *)(local_168)), ((struct s_1400fb230_1 *)(local_c8)));
    v2 = *(uint64_u *)&local_149[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_149 & 0xfffffffffffffff0);
    }
    v3 = *(uint64_u *)&local_1e9[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_1e9 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_c8)), ((struct s_1400fb0d0_1 *)(local_168)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_c8)), ((struct s_1400fb0d0_1 *)(local_208)));
    if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_168)), ((struct s_144f971b0_0 *)(local_208))) == 0) {
        v4 = 0;
    } else {
        v4 = (uint64_t)local_c8;
        for (;;) {
            v5 = *(ptr_u *)(sub_144f97140(((struct s_1400fb0d0_1 *)(local_168))) + 56);
            v6 = *(uint32_u *)(v5 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v5 + 8) == a2;
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)v6;
            if (v6) break;
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_168)));
            if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_168)), ((struct s_144f971b0_0 *)(local_208))) == 0) break;
        }
    }
    v7 = *(uint64_u *)&local_1e9[81];
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_1e9 & 0xfffffffffffffff0);
    }
    v8 = *(uint64_u *)&local_149[81];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_149 & 0xfffffffffffffff0);
    }
    v9 = *(uint64_u *)&local_a9[81];
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_a9 & 0xfffffffffffffff0);
    }
    return v4;
}

int8_t sub_1412009b0(struct s_1412009b0_0 *a1, struct s_1412009b0_1 *a2)
{
    uint64_t v1;
    struct s_141200d60_1 *v2, *v3;
    uint8_t v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = ((uint64_t)(sub_1450ab0d0(a1->f0x9c_32)));
    if (v1 != 0) {
        v2 = (struct s_141200d60_1 *)sub_144eaa5a0(a2->f0x9c_32);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = v2;
            v4 = __clobbered_rcx;
        } else {
            v3 = (struct s_141200d60_1 *)sub_141200d60(((struct s_140007210_32 *)(v1 + 400)), v2);
            v4 = (uint8_t)(uint64_t)v3;
        }
        return (v2 != NULL) & v4;
    }
    return 0;
}

int8_t sub_141200a10(struct s_141200a10_0 *a1, uint32_t a2, void *a3, struct s_141200a10_3 *a4)
{
    uint32_t v1, v9, v12;
    uint64_t v2, v3, v13, v18, v21, v23;
    struct s_141200a10_33 *v4;
    void *v5;
    struct s_141200a10_34 *v6;
    uint8_t v7;
    struct s_141200d60_1 *v8;
    struct s_141200a10_35 *v10;
    bool v11;
    struct s_141a1fce0_0 *v14;
    struct s_141200a10_37 *v15;
    struct s_141200a10_38 *v16;
    struct s_141200a10_39 *v17;
    int32_t v19;
    struct s_141200d60_1 *v20;
    struct s_141200a10_40 *v22;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    *(uint8_t *)a3 = 0;
    v1 = a1->f0x9c_32;
    v2 = sub_144e52850(v1);
    if ((uint8_t)v2 == 0) {
        return 1;
    }
    v3 = ((uint64_t)(sub_1450ab0d0(v1)));
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_141200a10_33 *)sub_140081790(a2);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 0;
    }
    v5 = (void *)(v3 + 400);
    local_48 = a2;
    v6 = (struct s_141200a10_34 *)sub_1412013c0(((struct s_140007210_32 *)(v5)), &local_48);
    v7 = 1;
    if (v6 == NULL) {
        return v7;
    }
    if (a4 == NULL) {
        if (__builtin_expect(!!(*(uint8_t *)a3 != 1), 1)) {
            return v7;
        }
        return *(uint8_t *)&g_14856dee8;
    }
    v8 = (struct s_141200d60_1 *)sub_144eaa5a0(a4->f0x9c_32);
    if (v8 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_141200d60(((struct s_140007210_32 *)(v5)), v8) != 0), 0)) {
            *(uint8_t *)a3 = 1;
        } else if ((uint8_t)sub_1416149b0(((struct class_146396d00 *)(v5)), a4, 0) == 0) {
            *(uint8_t *)a3 = 1;
        }
    }
    v9 = a4->f0x9c_32;
    v10 = (struct s_141200a10_35 *)sub_144fa4a90(v9);
    v11 = v10 == NULL;
    if (v11) {
        if (__builtin_expect(!!((uint8_t)sub_1450e1330(v4, 225) == 0), 1)) {
            v12 = v9;
            goto L_b12;
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_141200d00(v10->f0x8_64, a1->f0x9c_32) != 0), 0)) {
            v2 = sub_1450e1330(v4, 225);
            if ((uint8_t)v2 == 0) {
                return 1;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_1450e1330(v4, 225) == 0), 1)) {
            v12 = a4->f0x9c_32;
            goto L_b12;
        }
        v13 = ((int32_t (*)(FD_ANYARGS))sub_1418916e0)(v10, 225);
        if ((uint32_t)v13 != 0) {
            v14 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
            if (v14 == NULL) goto L_b23;
            v15 = (struct s_141200a10_37 *)sub_141a1fce0(v14, (uint32_t)v13);
            if (v15 == NULL || v15->f0x19_8 == 0) goto L_b23;
            goto L_b34;
        }
    }
    v16 = (struct s_141200a10_38 *)v4->f0x28_64;
    if (__builtin_expect(!!(v16->f0x118_16 != 0), 0)) {
        v17 = ((struct s_141200a10_39 *)(*(ptr_u *)v16->f0x110_64));
        if (v17 == NULL) goto L_b23;
        v15 = (struct s_141200a10_37 *)v17->f0x28_64;
        if (v15 == NULL) goto L_b23;
    L_b34:
        v18 = sub_140d15860(((struct class_146396d00 *)(v5)), v15->f0x20_32);
        v19 = (uint32_t)sub_1432ed900(v15->f0x20_32, a1);
        if (v19 == -1 || (int32_t)v18 < v19) {
            *(uint8_t *)a3 = 0;
            goto L_b23;
        }
        return 0;
    L_b12:
        v20 = (struct s_141200d60_1 *)sub_144eaa5a0(v12);
        v21 = sub_1404e2f30(((struct s_14095c9d0_1 *)(v6->f0x38_64)));
        if (v20 != NULL && (uint8_t)v21 == 0) {
            v2 = sub_141200d60(((struct s_140007210_32 *)(v5)), v20);
            if ((uint8_t)v2 == 0) {
                return 1;
            }
        }
        if (!v11) {
            v2 = sub_140d15540(v10, a1->f0x9c_32);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_4c = 2;
            if (v22->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            local_4c = 2;
        }
        local_44 = 1;
        if (sub_141aeeb20(((struct class_146396d00 *)(v5)), &local_48, &local_44, &local_4c) != 0) {
            return 0;
        }
    }
L_b23:
    v23 = sub_1450e1330(v4, 243);
    if ((uint8_t)v23 != 0) {
        *(uint8_t *)a3 = 0;
        return 0;
    }
    v7 = 1;
    if (__builtin_expect(!!(*(uint8_t *)a3 != 1), 1)) {
        return v7;
    }
    return *(uint8_t *)&g_14856dee8;
}

int8_t sub_141200d00(uint64_t a1, uint32_t a2)
{
    struct s_141200d00_32 *v1;
    void *v2;
    struct s_141200d00_33 *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (struct s_141200d00_32 *)sub_145310cd0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_1450ab0d0(a2);
    if (v2 != NULL) {
        v3 = (struct s_141200d00_33 *)sub_144eaa5c0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x2020_32;
            v5 = VCALL(v2, 1)(v2);
            if (__builtin_expect(!!(v4 == (uint32_t)v5), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_141200d60(struct s_141200d60_0 *a1, struct s_141200d60_1 *a2)
{
    struct s_141200d60_36 *v1;
    uint64_t v2, v3, v8, v9, v10;
    struct s_141200d60_34 *v4;
    void *v5;
    struct s_141200d60_35 *v6;
    uint32_t v7;
    uint8_t local_218[16];
    uint8_t local_208[31];
    uint8_t local_1e9[89];
    uint8_t local_168[31];
    uint8_t local_149[89];
    uint8_t local_c8[31];
    uint8_t local_a9[89];

    *(uint32_u *)local_218 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_218[4] = 0xffffffff;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_218[4] = 0xffffffff;
    }
    *(uint64_u *)&local_218[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_208)), a1->f0x8_64, ((struct s_141322e40_0 *)(local_218)), 0);
    sub_1400fb230(((struct s_1400fb230_0 *)(local_208)), ((struct s_1400fb230_1 *)(local_168)));
    sub_1400fb340(((struct s_1400fb340_0 *)(local_168)), ((struct s_1400fb230_1 *)(local_c8)));
    v2 = *(uint64_u *)&local_149[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_149 & 0xfffffffffffffff0);
    }
    v3 = *(uint64_u *)&local_1e9[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_1e9 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_c8)), ((struct s_1400fb0d0_1 *)(local_168)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_c8)), ((struct s_1400fb0d0_1 *)(local_208)));
    if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_168)), ((struct s_144f971b0_0 *)(local_208))) != 0) {
        do {
            v4 = (struct s_141200d60_34 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_168)));
            if ((uint8_t)sub_1404e2ed0(v4->f0x40_32) != 0 && (v5 = ((void *)(v4->f0x38_64)), *(uint32_u *)(v5 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v5 + 8) == a2->f0x10_32)) {
                v6 = (struct s_141200d60_35 *)sub_141200f90(((struct s_140001440_32 *)(a2->f0x340_64)));
                if (v6->f0x8_64 != v4->f0x28_64 || v6->f0x0_64 != v4->f0x20_64) goto continue_b11;
            }
            if ((uint8_t)sub_141200fd0(((struct s_1400b3550_1 *)(a2)), ((struct class_146396a60 *)(v4))) != 0) {
                v7 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                goto L_b16;
            }
        continue_b11:
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_168)));
        } while ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_168)), ((struct s_144f971b0_0 *)(local_208))) != 0);
    }
    v7 = 0;
L_b16:
    v8 = *(uint64_u *)&local_1e9[81];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_1e9 & 0xfffffffffffffff0);
    }
    v9 = *(uint64_u *)&local_149[81];
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_149 & 0xfffffffffffffff0);
    }
    v10 = *(uint64_u *)&local_a9[81];
    if (v10 != 0) {
        ((fn_t)v10)((uint64_t)local_a9 & 0xfffffffffffffff0);
    }
    return v7;
}

void *sub_141200f90(struct s_141200f90_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = (void *)&g_14abb6900;
    } else {
        v2 = ((uint64_t)(sub_144eaa5c0(a1->f0x9c_32)));
        v1 = (void *)(v2 != 0 ? v2 + 8208 : (uint64_t)&g_14abb6900);
    }
    return v1;
}

int32_t sub_141200fd0(struct s_141200fd0_0 *a1, struct s_141200fd0_1 *a2)
{
    uint32_t v1, v2, v3, v5, v6, v10, v14, v16, v17, v18, v19, v20, v21, v22, v28, v30, v34, v35, v36,
        v40, v42, v43, v44;
    uint64_t v4, v7, v8, v9, v13, v23, v24, v26, v31, v39, v45, v46;
    struct s_141200fd0_32 *v11;
    void *v12, *v29, *v33, *v38;
    struct s_141200fd0_33 *v15;
    struct s_141200fd0_35 *v25;
    struct s_141200fd0_37 *v27;
    int64_t v32;
    struct s_141200fd0_45 *v37;
    struct s_141200fd0_46 *v41;
    uint8_t local_198[80];
    uint128_t local_148;
    uint8_t local_138[104];
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_99[89];

    if (__builtin_expect(!!(a2->f0x78_64 != a1->f0x28_64), 1)) {
        return 0;
    }
    v1 = a1->f0x1c4_32;
    *(ptr_u *)&local_198[40] = a1;
    v2 = v1 - 1 + (sub_140d15740(a1) == 0);
    if (__builtin_expect(!!(v2 != (uint32_t)sub_141201760(a2)), 1)) {
        return 0;
    }
    sub_145220ca0(((struct s_145220ca0_0 *)(local_c8)), a2);
    v3 = *(uint32_u *)&local_c8[12];
    *(uint64_u *)&local_198[64] = 0xffffffff;
    *(uint64_u *)&local_198[72] = 2;
    if (v3 != 0) {
        if (v3 > 2) {
            *(uint32_u *)&local_198[72] = v3;
        } else if (v3 == 2) {
            local_148 = local_b8;
            goto L_b8;
        }
        memcpy(&local_148, &local_b8, (uint64_t)v3 << 3);
    L_b8:
        *(uint32_u *)&local_198[76] = v3;
    }
    v4 = *(uint64_u *)&local_99[73];
    if (v4 == 0) {
        v5 = 0;
        v6 = v3;
        v7 = (uint64_t)local_c8;
    } else {
        ((fn_t)v4)(local_138, (uint64_t)local_99 & 0xfffffffffffffff0);
        v5 = *(uint32_u *)&local_198[68];
        v6 = *(uint32_u *)&local_198[76];
        v7 = (uint64_t)local_138;
    }
    v8 = *(uint64_u *)&local_99[81];
    *(uint64_u *)&local_138[80] = *(uint64_u *)&local_99[65];
    *(uint64_u *)&local_138[88] = v4;
    *(uint64_u *)&local_138[96] = v8;
    if (v5 < v6) {
        v9 = *(uint32_u *)&local_198[64];
        for (;;) {
            v10 = v9 + 1;
            *(uint32_u *)&local_198[64] = v10;
            if ((int32_t)v9 >= -1) {
                v11 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_198 + ((uint64_t)v5 << 3) + 80)));
                if (v11 != NULL && v10 < v11->f0x10_16) {
                    v12 = *(ptr_u *)(v11->f0x8_64 + ((uint64_t)v10 << 3));
                    if (v12 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x1aca70e)   != 0) {
                            v13 = *(uint64_u *)&local_138[80];
                            if (v13 == 0) {
                                v7 = (uint64_t)local_138;
                                break;
                            }
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v13))(local_138, v12)   != 0) {
                                v7 = (uint64_t)local_138;
                                break;
                            }
                        }
                    }
                }
            }
            v14 = *(uint32_u *)&local_198[68];
            v15 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_198 + ((uint64_t)v14 << 3) + 80)));
            if (v15 != NULL) {
                v16 = *(uint32_u *)&local_198[64];
                if (v16 < v15->f0x10_16) {
                    v5 = v14;
                    v9 = v16;
                    goto continue_b23;
                }
            }
            v17 = v14 + 1;
            *(uint32_u *)&local_198[68] = v17;
            *(uint32_u *)&local_198[64] = 0xffffffff;
            v5 = v17;
            v9 = 0xffffffff;
        continue_b23:
            if (v5 >= *(uint32_u *)&local_198[76]) {
                v7 = (uint64_t)local_138;
                break;
            }
        }
    }
    v18 = *(uint32_u *)&local_198[64];
    v19 = *(uint32_u *)&local_198[68];
    v20 = *(uint32_u *)&local_c8[12];
    v21 = (v7 & 0xffffffffffffff00) | 1;
    *(uint32_u *)&local_198[60] = v20;
    if ((~v18 | (v19 ^ v20)) != 0) {
        *(uint64_u *)&local_198[48] = *(uint64_u *)&local_198[40] + 456;
        v22 = v19;
        v23 = v18;
        v24 = v20;
        do {
            v25 = ((struct s_140532480_36 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_198 + ((uint64_t)v22 << 3) + 80) + 8) + ((uint64_t)(uint32_t)v23 << 3))));
            VCALL(v25, 0)(v25, 0x1aca70e, v24);
            v26 = *(uint64_u *)&local_138[80];
            if (v26 != 0) {
                ((fn_t)v26)(local_138, v25);
            }
            v27 = (struct s_141200fd0_37 *)v25->f0x48_64;
            if (__builtin_expect(!!((uint8_t)sub_140d157a0(v27, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_198[40] + 40) + 112)) == 0), 1)) {
                sub_1400f2130(&local_d0, v27);
                v28 = *(uint32_u *)(*(uint64_u *)&local_198[40] + 452);
                if (v28 == 0) {
                    v29 = *(ptr_u *)&local_198[48];
                } else {
                    v30 = *(uint32_u *)(*(uint64_u *)(local_d0 + 16) + 12);
                    v31 = v28;
                    v29 = *(ptr_u *)&local_198[48];
                    v32 = v28;
                    do {
                        v31 = v31 >> 1;
                        v33 = ((char *)(v29)) + (v31 << 3);
                        if ((uint8_t)sub_141019390(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v33 + 16) + 12), v30) != 0) {
                            v31 = ~v31 + v32;
                            v29 = ((char *)(v33)) + 8;
                        }
                        v32 = v31;
                    } while (v32 > 0);
                }
                if ((uint64_t)v29 == *(uint64_u *)&local_198[48] + ((uint64_t)v28 << 3) || *(uint32_u *)(*(uint64_u *)v29 + 32) != v27->f0x20_32) {
                    v21 = 0;
                    break;
                }
            }
            v23 = *(uint32_u *)&local_198[64];
            v34 = *(uint32_u *)&local_198[68];
            if (v34 >= *(uint32_u *)&local_198[76]) {
                v22 = v34;
                goto continue_b49;
            }
            v35 = v34;
            do {
                v36 = v23 + 1;
                *(uint32_u *)&local_198[64] = v36;
                if ((int32_t)v23 >= -1) {
                    v37 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_198 + ((uint64_t)v35 << 3) + 80)));
                    if (v37 != NULL && v36 < v37->f0x10_16) {
                        v38 = *(ptr_u *)(v37->f0x8_64 + ((uint64_t)v36 << 3));
                        if (v38 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v38, 0))(v38, 0x1aca70e)   != 0) {
                                v39 = *(uint64_u *)&local_138[80];
                                if (v39 == 0) break;
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v39))(local_138, v38)   != 0) break;
                            }
                        }
                    }
                }
                v40 = *(uint32_u *)&local_198[68];
                v41 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_198 + ((uint64_t)v40 << 3) + 80)));
                if (__builtin_expect(!!(v41 != NULL), 0)) {
                    v42 = *(uint32_u *)&local_198[64];
                    if (v42 < v41->f0x10_16) {
                        v35 = v40;
                        v23 = v42;
                        continue;
                    }
                }
                v43 = v40 + 1;
                *(uint32_u *)&local_198[68] = v43;
                *(uint32_u *)&local_198[64] = 0xffffffff;
                v35 = v43;
                v23 = 0xffffffff;
            } while (v35 < *(uint32_u *)&local_198[76]);
            v22 = *(uint32_u *)&local_198[68];
            v23 = *(uint32_u *)&local_198[64];
        continue_b49:
            v44 = ~(uint32_t)v23 | (v22 ^ *(uint32_u *)&local_198[60]);
            v24 = v44;
        } while (v44 != 0);
    }
    v45 = *(uint64_u *)&local_138[96];
    if (__builtin_expect(!!(v45 != 0), 0)) {
        ((fn_t)v45)(local_138);
    }
    v46 = *(uint64_u *)&local_99[81];
    if (v46 == 0) {
        return v21;
    }
    ((fn_t)v46)((uint64_t)local_99 & 0xfffffffffffffff0);
    return v21;
}

void *sub_1412013c0(struct s_1412013c0_0 *a1, void *a2)
{
    struct s_1412013c0_35 *v1;
    uint64_t v2, v3, v6, v7, v8;
    struct s_1412013c0_34 *v4;
    void *v5;
    uint8_t local_220[16];
    uint8_t local_210[31];
    uint8_t local_1f1[89];
    uint8_t local_170[31];
    uint8_t local_151[89];
    uint8_t local_d0[31];
    uint8_t local_b1[89];

    *(uint32_u *)local_220 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_220[4] = 0xffffffff;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_220[4] = 0xffffffff;
    }
    *(uint64_u *)&local_220[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_210)), a1->f0x8_64, ((struct s_141322e40_0 *)(local_220)), 0);
    sub_1400fb230(((struct s_1400fb230_0 *)(local_210)), ((struct s_1400fb230_1 *)(local_170)));
    sub_1400fb340(((struct s_1400fb340_0 *)(local_170)), ((struct s_1400fb230_1 *)(local_d0)));
    v2 = *(uint64_u *)&local_151[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_151 & 0xfffffffffffffff0);
    }
    v3 = *(uint64_u *)&local_1f1[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_1f1 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_d0)), ((struct s_1400fb0d0_1 *)(local_170)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_d0)), ((struct s_1400fb0d0_1 *)(local_210)));
    if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_170)), ((struct s_144f971b0_0 *)(local_210))) == 0) {
        v4 = NULL;
    } else {
        for (;;) {
            v4 = (struct s_1412013c0_34 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_170)));
            v5 = (void *)v4->f0x38_64;
            if (*(uint32_u *)(v5 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v5 + 8) == *(uint32_u *)a2) {
                if ((uint8_t)sub_140cb7410(((void *)(a1->f0x8_64)), ((char *)((void *)v4)) + 32) == 0) break;
            }
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_170)));
            if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_170)), ((struct s_144f971b0_0 *)(local_210))) == 0) {
                v4 = NULL;
                break;
            }
        }
    }
    v6 = *(uint64_u *)&local_1f1[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_1f1 & 0xfffffffffffffff0);
    }
    v7 = *(uint64_u *)&local_151[81];
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_151 & 0xfffffffffffffff0);
    }
    v8 = *(uint64_u *)&local_b1[81];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    return (void *)v4;
}

void sub_1412015b0(struct s_1412015b0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20, *v28;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v22, v24, v25, v26;
    uint64_t v4, v5, v6, v7, v10, v19;
    uint128_t v21, v23;
    v256_t v27;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 784;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 784;
        } while (v4 != v6);
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 784 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b12;
            v12 = (void *)a1->f0x8_64;
            v13 = ((char *)(v9)) + v10 * 48;
            v14 = *(uint32_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = ((char *)(v12)) + v19 * 784;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = ((char *)(v12)) + v19 * 784;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v20)) + v26) = (uint8_t)v18 & 0x7f;
            v27 = *(v256_u *)v13;
            v28 = ((char *)(v20)) + v26 * 48;
            *(v256_u *)(((char *)(v28)) + 32) = *(v256_u *)(((char *)(v13)) + 16);
            *(v256_u *)(((char *)(v28)) + 16) = v27;
            *(uint8_t *)v11 = 128;
        continue_b12:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 784;
        if ((uint64_t)v8 == v7) break;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

int32_t sub_141201760(struct s_141201760_0 *a1)
{
    struct s_145220bc0_0 *v1;
    uint32_t v2, v3, v5, v6, v9, v15, v17, v18, v19, v20, v21, v28, v29, v30, v36, v38, v39, v40, v41;
    uint64_t v4, v7, v8, v12, v13, v14, v22, v23, v24, v26, v27, v33, v34, v35, v42, v43;
    struct s_141201760_32 *v10;
    struct s_141201760_33 *v11;
    struct s_141201760_34 *v16;
    struct s_141201760_36 *v25;
    struct s_141201760_38 *v31;
    struct s_141201760_39 *v32;
    struct s_141201760_40 *v37;
    uint8_t local_178[48];
    uint128_t local_148;
    uint8_t local_138[104];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_99[89];

    v1 = (struct s_145220bc0_0 *)a1->f0x80_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_c8))->ctor_4();
        if ((uint8_t)sub_145220bc0(v1, ((struct class_146300e48 *)(local_c8))) != 0) {
            v2 = *(uint32_u *)(((char *)(sub_1409672d0(((void *)(*(uint64_u *)&local_c8[8]))))) + 4);
            return v2;
        }
    }
    sub_145220ca0(((struct s_145220ca0_0 *)(local_c8)), a1);
    v3 = *(uint32_u *)&local_c8[12];
    *(uint64_u *)&local_178[32] = 0xffffffff;
    *(uint64_u *)&local_178[40] = 2;
    if (v3 != 0) {
        if (v3 > 2) {
            *(uint32_u *)&local_178[40] = v3;
        } else if (v3 == 2) {
            local_148 = local_b8;
            goto L_b5;
        }
        memcpy(&local_148, &local_b8, (uint64_t)v3 << 3);
    L_b5:
        *(uint32_u *)&local_178[44] = v3;
    }
    v4 = *(uint64_u *)&local_99[73];
    if (v4 == 0) {
        v5 = 0;
        v6 = v3;
        v7 = 0xffffffff;
    } else {
        ((fn_t)v4)(local_138, (uint64_t)local_99 & 0xfffffffffffffff0);
        v5 = *(uint32_u *)&local_178[36];
        v6 = *(uint32_u *)&local_178[44];
        v7 = *(uint32_u *)&local_178[32];
    }
    v8 = *(uint64_u *)&local_99[81];
    *(uint64_u *)&local_138[80] = *(uint64_u *)&local_99[65];
    *(uint64_u *)&local_138[88] = v4;
    *(uint64_u *)&local_138[96] = v8;
    if (v5 < v6) {
        do {
            v9 = v7 + 1;
            *(uint32_u *)&local_178[32] = v9;
            if ((int32_t)v7 >= -1) {
                v10 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_178 + ((uint64_t)v5 << 3) + 48)));
                if (v10 != NULL && v9 < v10->f0x10_16) {
                    v11 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v10->f0x8_64 + ((uint64_t)v9 << 3))));
                    if (__builtin_expect(!!(v11 != NULL), 0)) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x1aca70e)   != 0) {
                            v12 = *(uint64_u *)&local_138[80];
                            if (v12 == 0) break;
                            if (v12 != (uint64_t)sub_141210280) {
                                v13 = ((fn_t)v12)(local_138, v11);
                            } else {
                                v14 = *(uint64_u *)local_138;
                                if (v14 != (uint64_t)sub_145220b80) {
                                    v13 = ((fn_t)v14)(v11);
                                } else {
                                    v13 = sub_145220b80(((struct s_140196dd0_0 *)(v11)));
                                }
                            }
                            if ((uint8_t)v13 != 0) break;
                        }
                    }
                }
            }
            v15 = *(uint32_u *)&local_178[36];
            v16 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_178 + ((uint64_t)v15 << 3) + 48)));
            if (v16 != NULL) {
                v17 = *(uint32_u *)&local_178[32];
                if (v17 < v16->f0x10_16) {
                    v5 = v15;
                    v7 = v17;
                    continue;
                }
            }
            v18 = v15 + 1;
            *(uint32_u *)&local_178[36] = v18;
            *(uint32_u *)&local_178[32] = 0xffffffff;
            v5 = v18;
            v7 = 0xffffffff;
        } while (v5 < *(uint32_u *)&local_178[44]);
        v5 = *(uint32_u *)&local_178[36];
        v7 = *(uint32_u *)&local_178[32];
    }
    v19 = *(uint32_u *)&local_c8[12];
    v20 = v5 ^ v19;
    v21 = ~(uint32_t)v7 | v20;
    if (v21 == 0) {
        v22 = v20;
        v23 = v21;
        v2 = 0;
    } else {
        v24 = v21;
        v2 = 0;
        do {
            v25 = ((struct s_141201760_36 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_178 + ((uint64_t)v5 << 3) + 48) + 8) + ((uint64_t)(uint32_t)v7 << 3))));
            VCALL(v25, 0)(v25, 0x1aca70e, v24);
            v26 = *(uint64_u *)&local_138[80];
            if (v26 != 0) {
                if (v26 != (uint64_t)sub_141210280) {
                    ((fn_t)v26)(local_138, v25);
                } else {
                    v27 = *(uint64_u *)local_138;
                    if (v27 != (uint64_t)sub_145220b80) {
                        ((fn_t)v27)(v25);
                    }
                }
            }
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v25->f0x44_8) != 0) {
                v2 = v2 + ((uint8_t)sub_140d157a0(((struct s_140531b60_38 *)(v25->f0x48_64)), *(uint32_u *)(a1->f0x78_64 + 112)) ^ 1);
            }
            v7 = *(uint32_u *)&local_178[32];
            v28 = *(uint32_u *)&local_178[36];
            if (v28 >= *(uint32_u *)&local_178[44]) {
                v5 = v28;
                goto continue_b48;
            }
            v29 = v28;
            do {
                v30 = v7 + 1;
                *(uint32_u *)&local_178[32] = v30;
                if ((int32_t)v7 >= -1) {
                    v31 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_178 + ((uint64_t)v29 << 3) + 48)));
                    if (v31 != NULL && v30 < v31->f0x10_16) {
                        v32 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v31->f0x8_64 + ((uint64_t)v30 << 3))));
                        if (v32 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 0))(v32, 0x1aca70e)   != 0) {
                                v33 = *(uint64_u *)&local_138[80];
                                if (v33 == 0) break;
                                if (v33 != (uint64_t)sub_141210280) {
                                    v34 = ((fn_t)v33)(local_138, v32);
                                } else {
                                    v35 = *(uint64_u *)local_138;
                                    if (v35 != (uint64_t)sub_145220b80) {
                                        v34 = ((fn_t)v35)(v32);
                                    } else {
                                        v34 = sub_145220b80(((struct s_140196dd0_0 *)(v32)));
                                    }
                                }
                                if ((uint8_t)v34 != 0) break;
                            }
                        }
                    }
                }
                v36 = *(uint32_u *)&local_178[36];
                v37 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_178 + ((uint64_t)v36 << 3) + 48)));
                if (__builtin_expect(!!(v37 != NULL), 0)) {
                    v38 = *(uint32_u *)&local_178[32];
                    if (v38 < v37->f0x10_16) {
                        v29 = v36;
                        v7 = v38;
                        continue;
                    }
                }
                v39 = v36 + 1;
                *(uint32_u *)&local_178[36] = v39;
                *(uint32_u *)&local_178[32] = 0xffffffff;
                v29 = v39;
                v7 = 0xffffffff;
            } while (v29 < *(uint32_u *)&local_178[44]);
            v5 = *(uint32_u *)&local_178[36];
            v7 = *(uint32_u *)&local_178[32];
        continue_b48:
            v40 = v5 ^ v19;
            v41 = ~(uint32_t)v7 | v40;
            v24 = v41;
        } while (v41 != 0);
        v22 = v40;
        v23 = v41;
    }
    v42 = *(uint64_u *)&local_138[96];
    if (__builtin_expect(!!(v42 != 0), 0)) {
        ((fn_t)v42)(local_138, v22, v23);
    }
    v43 = *(uint64_u *)&local_99[81];
    if (__builtin_expect(!!(v43 != 0), 0)) {
        ((fn_t)v43)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    return v2;
}
