#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/task/ai_140ee7c20.h"
#include "americas/src/sub_story/game/task/ai_140ee81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/task/ai_1412e6ce0.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b83c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bbe0.h"
#include "americas/src/sub_story/game/task/ai_1417386c0.h"
#include "americas/src/sub_story/game/task/ai_141738700.h"
#include "americas/src/sub_story/game/task/ai_14180d440.h"
#include "americas/src/sub_story/game/task/ai_1419a9500.h"
#include "americas/src/sub_story/game/audio/audio_141a9ee40.h"
#include "americas/src/sub_story/game/scene/scene_141b39380.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/task/ai_141e32360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e719a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145993130.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3cce0.h"
#include "americas/src/sub_story/game/task/ai_145ec6020.h"

void sub_142cb1410(void)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;
    uint32_t v4;

    sub_142cb5820();
    *(uint64_u *)&g_149e439a0 = 32;
    *(uint64_u *)&g_149e43590 = 128;
    *(uint64_u *)&g_149e43188 = 128;
    *(uint32_u *)&g_149e43124 = 0;
    v1 = *(uint64_u *)&g_149e43128;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149e43120 = 0;
    *(uint64_u *)&g_149e43128 = 0;
    *(uint32_u *)&g_149e43114 = 0;
    v2 = *(uint64_u *)&g_149e43118;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149e43110 = 0;
    *(uint64_u *)&g_149e43118 = 0;
    *(uint32_u *)&g_149e43104 = 0;
    v3 = *(uint64_u *)&g_149e43108;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149e43100 = 0;
    *(uint64_u *)&g_149e43108 = 0;
    v4 = *(uint32_u *)&g_149e42bb0;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 336;
        v6 = 0;
        do {
            v7 = v6 + (uint64_t)g_149e42bc0;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint64_u *)(g_149e42bd4 + v6) = 8;
            }
            v8 = v6 + (uint64_t)g_149e42bc1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint64_u *)(g_149e42be8 + v6) = 8;
            }
            v9 = v6 + (uint64_t)g_149e42bc2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint64_u *)(g_149e42bfc + v6) = 8;
            }
            v10 = v6 + (uint64_t)g_149e42bc3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint64_u *)(g_149e42c10 + v6) = 8;
            }
            v11 = v6 + (uint64_t)g_149e42bc4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint64_u *)(g_149e42c24 + v6) = 8;
            }
            v12 = v6 + (uint64_t)g_149e42bc5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint64_u *)(g_149e42c38 + v6) = 8;
            }
            v13 = v6 + (uint64_t)g_149e42bc6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint64_u *)(g_149e42c4c + v6) = 8;
            }
            v14 = v6 + (uint64_t)g_149e42bc7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint64_u *)(g_149e42c60 + v6) = 8;
            }
            v15 = v6 + (uint64_t)g_149e42bc8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint64_u *)(g_149e42c74 + v6) = 8;
            }
            v16 = v6 + (uint64_t)g_149e42bc9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint64_u *)(g_149e42c88 + v6) = 8;
            }
            v17 = v6 + (uint64_t)g_149e42bca;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint64_u *)(g_149e42c9c + v6) = 8;
            }
            v18 = v6 + (uint64_t)g_149e42bcb;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint64_u *)(g_149e42cb0 + v6) = 8;
            }
            v19 = v6 + (uint64_t)g_149e42bcc;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint64_u *)(g_149e42cc4 + v6) = 8;
            }
            v20 = v6 + (uint64_t)g_149e42bcd;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint64_u *)(g_149e42cd8 + v6) = 8;
            }
            v21 = v6 + (uint64_t)g_149e42bce;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                *(uint64_u *)(g_149e42cec + v6) = 8;
            }
            v22 = v6 + (uint64_t)g_149e42bcf;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                *(uint64_u *)(g_149e42d00 + v6) = 8;
            }
            v6 = v6 + 336;
        } while (v5 != v6);
    }
    *(uint64_u *)&g_149e42bb0 = 4;
    *(uint64_u *)&g_149e42b1c = 128;
    *(uint32_u *)&g_149e4267c = 0;
    v23 = *(uint64_u *)&g_149e42680;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&g_149e42678 = 0;
    *(uint64_u *)&g_149e42680 = 0;
    return;
}

void sub_142cb1730(void)
{
    sub_142cb5720(); return;
}

void sub_142cb1740(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a9519b0))->dtor(); return;
}

void sub_142cb1750(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147c2f560 != 0) {
        v1 = *(uint64_u *)&g_147c2f550;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_142cb1770(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147c2f580 != 0) {
        v1 = *(uint64_u *)&g_147c2f570;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

int32_t sub_142cb1790(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    struct s_142cb1790_32 *v4, *v5;

    v1 = *(uint32_u *)&g_147c2f590;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142cb1790_32 *)(*(ptr_u *)(*(uint64_u *)&g_147c2f588 + (v2 << 3))));
            if (v4 == NULL) goto continue_b8;
            do {
                v5 = (struct s_142cb1790_32 *)v4->f0x18_64;
                if (v4->f0x12_16 == 0) goto continue_b6;
                v6 = v4->f0x8_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            continue_b6:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147c2f590;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = *(uint64_u *)&g_147c2f588;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_147c2f588 = 0;
    *(uint32_u *)&g_147c2f598 = 0;
    *(uint32_u *)&g_147c2f590 = 0;
    return 0;
}

void sub_142cb1830(void)
{
    *(uint64_u *)&g_147c2f5e0 = 16;
    return;
}

void sub_142cb1840(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_147c30a74 = 0;
    v1 = *(uint64_u *)&g_147c30a78;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c30a70 = 0;
    *(uint64_u *)&g_147c30a78 = 0;
    *(uint32_u *)&g_147c30a5c = 0;
    v2 = *(uint64_u *)&g_147c30a60;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_147c30a58 = 0;
    *(uint64_u *)&g_147c30a60 = 0;
    return;
}

void *sub_142cb18b0(void)
{
    uint64_t v1, v10, v13, v23, v31, v35, v41, v43;
    void *v2, *v3, *v5, *v12, *v15, *v17, *v22, *v33, *v37, *v39, *v42, *v44;
    struct s_142cb18b0_33 *v4;
    uint32_t v6, v7, v9, v14, v16, v19, v20, v24, v25, v26, v27, v29, v32, v36, v40;
    struct s_142cb18b0_34 *v8;
    uint16_t v11, v18, v21;
    int32_t v28;
    struct s_142cb18b0_35 *v30;
    uint8_t v34;
    struct s_14501e9e0_0 *v38;
    uint8_t local_64[36];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_64[20] = v1 + 5208;
    *(uint64_u *)&local_64[12] = v1 + 5232;
    v2 = (void *)&g_147c30d60;
    for (;;) {
        v3 = ((char *)(v2)) - 56;
        v4 = ((struct s_142cb18b0_33 *)(*(ptr_u *)v3));
        v5 = ((char *)(v2)) - 60;
        v6 = *(uint32_u *)v5;
        if (v6 != 0) {
            v7 = v6;
            do {
                if (v4->f0x0_64 == 0) goto continue_b42;
                v4->f0x0_64 = 0;
                v8 = (struct s_142cb18b0_34 *)v4->f0x10_64;
                v9 = v4->f0xc_32;
                if (v9 != 0) {
                    v10 = ((uint64_t)v9 << 5) + (uint64_t)v8;
                    do {
                        if (v8->f0x1a_16 != 0) {
                            v11 = v8->f0x18_16;
                            if (v11 != 0) {
                                v12 = (void *)v8->f0x10_64;
                                v13 = 0;
                                for (;;) {
                                    v14 = *(uint32_u *)(((char *)(v12)) + (v13 << 2));
                                    if (v14 != 0) break;
                                    v13 = v13 + 1;
                                    if (v11 == v13) goto L_b6;
                                }
                                v15 = *(ptr_u *)&g_14aad4518;
                                v16 = ((uint32_t)(uint16_t)v13 << 5) | ctz32(v14);
                                for (;;) {
                                    do {
                                        v17 = ((char *)(v15)) + ((uint64_t)v16 << 1);
                                        v18 = *(uint16_u *)v17;
                                        v19 = (uint64_t)v18 - 1;
                                        v20 = v19 & 0x7fff;
                                        v21 = atomic_cas16((uint64_t)v17, v18, (uint16_t)(v20 != 0 ? v19 : v20));
                                    } while (v18 != v21);
                                    v22 = (void *)v8->f0x10_64;
                                    v23 = (uint32_t)((int32_t)v16 / 32);
                                    v24 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v16 & 0x1f) + 1)) & *(uint32_u *)(((char *)(v22)) + (v23 << 2));
                                    if (v24 != 0) {
                                        v25 = v24;
                                        goto continue_b30;
                                    }
                                    v26 = (uint32_t)v8->f0x18_16 - 1;
                                    do {
                                        if (v26 == (uint32_t)v23) goto L_b6;
                                        v23 = (uint32_t)v23 + 1;
                                        v27 = *(uint32_u *)(((char *)(v22)) + (v23 << 2));
                                    } while (v27 == 0);
                                    v25 = v27;
                                continue_b30:
                                    v28 = ((uint32_t)v23 << 5) | ctz32(v25);
                                    if (((v28 < v8->f0x1a_16) & (v28 != -1)) == 0) break;
                                    v16 = v28;
                                }
                            }
                        }
                    L_b6:
                        sub_1454bfed0(local_64, v8->f0x0_32);
                        v29 = *(uint32_u *)local_64;
                        if (v29 != 0) {
                            v30 = (struct s_142cb18b0_35 *)sub_144f61f30(v29);
                            if (v30 != NULL) {
                                if (v30->f0x344_8 != 7) {
                                    v31 = ((uint64_t)(((char *)(sub_144f61f30(*(uint32_u *)local_64))) + 836));
                                    if (*(uint8_t *)v31 != 4 && *(uint8_t *)v31 != 5) {
                                        if (*(uint8_t *)v31 != 6) goto L_b8;
                                    }
                                }
                            }
                        }
                        v32 = v8->f0x4_32;
                        if (__builtin_expect(!!(v32 != 0), 0)) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v33 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_64[20] << 3)) + 136);
                            *(ptr_u *)&local_64[28] = v33;
                            sub_140004b40(((struct s_140004b40_0 *)(v33)));
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v34 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                *(uint64_u *)&local_64[4] = *(uint64_u *)*(uint64_u *)&local_64[12];
                                if (v34 == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                *(uint64_u *)&local_64[4] = *(uint64_u *)*(uint64_u *)&local_64[12];
                            }
                            sub_140c18c80(((struct s_140c18c80_0 *)(*(uint64_u *)&local_64[4] + 5512)), v32, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_64[20] << 3)) + 129) & 1);
                            sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_64[28])));
                        }
                    L_b8:
                        v35 = v8->f0x10_64;
                        if (v35 != 0) {
                            sub_144d9c130(v35);
                        }
                        v8->f0x10_64 = 0;
                        v8->f0x18_32 = 0;
                        v8 = ((struct s_142cb18b0_34 *)(((char *)((void *)v8)) + 32));
                    } while ((uint64_t)v8 != v10);
                    v8 = (struct s_142cb18b0_34 *)v4->f0x10_64;
                }
                v4->f0xc_32 = 0;
                if (v8 != NULL) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
                v4->f0x8_32 = 0;
                v4->f0x10_64 = 0;
                v36 = *(uint32_u *)v5 - 1;
                *(uint32_u *)v5 = v36;
                v7 = v36;
            continue_b42:
                v4 = ((struct s_142cb18b0_33 *)(((char *)((void *)v4)) + 24));
            } while (v7 != 0);
            v4 = ((struct s_142cb18b0_33 *)(*(ptr_u *)v3));
        }
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        *(uint32_u *)(((char *)(v2)) - 64) = 0;
        *(uint64_u *)v3 = 0;
        v37 = ((char *)(v2)) - 72;
        v38 = ((struct s_140324ed0_0 *)(*(ptr_u *)v37));
        v39 = ((char *)(v2)) - 76;
        v40 = *(uint32_u *)v39;
        if (v40 != 0) {
            v41 = (uint64_t)v40 << 4;
            do {
                sub_14501e9e0(v38);
                v38 = ((struct s_140324ed0_0 *)(((char *)((void *)v38)) + 16));
                v41 = v41 - 16;
            } while (v41 != 0);
            v38 = ((struct s_140324ed0_0 *)(*(ptr_u *)v37));
        }
        *(uint32_u *)v39 = 0;
        if (v38 != NULL) {
            sub_144d9c130(((uint64_t)(v38)));
        }
        *(uint32_u *)(((char *)(v2)) - 80) = 0;
        *(uint64_u *)v37 = 0;
        *(uint32_u *)(((char *)(v2)) - 92) = 0;
        v42 = ((char *)(v2)) - 88;
        v43 = *(uint64_u *)v42;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
        v44 = ((char *)(v2)) - 104;
        *(uint32_u *)(((char *)(v2)) - 96) = 0;
        *(uint64_u *)v42 = 0;
        if ((uint64_t)v2 != 0x147c30af0) {
            v2 = v44;
        } else {
            break;
        }
    }
    return v44;
}

void sub_142cb1c90(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147c30df0))->dtor(); return;
}

struct class_146354440 *sub_142cb1ca0(void)
{
    struct class_146354440 *v1;

    v1 = (struct class_146354440 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146354440 *)(v1))->ctor();
    }
    return v1;
}

void sub_142cb1cd0(uint64_t a1, struct class_146354440 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146354440 *)(a2))->ctor(); return;
}

struct s_145c3cd10_0 *sub_142cb1ce0(void)
{
    struct s_145c3cd10_0 *v1;

    v1 = (struct s_145c3cd10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145c3cd10(v1);
    }
    return v1;
}

void sub_142cb1d10(uint64_t a1, struct s_145c3cd10_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145c3cd10(a2); return;
    }
    return;
}

void sub_142cb1d20(uint64_t a1, struct s_142cb1d20_1 *a2)
{
    uint64_t v1, v2;

    a2->f0x44_32 = 0;
    v1 = a2->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    a2->f0x2c_32 = 0;
    v2 = a2->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    return;
}

struct class_14659e650 *sub_142cb1d70(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a11568));
}

struct class_14659e650 *sub_142cb1d80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a113d0));
}

struct class_14659e650 *sub_142cb1d90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a112f8));
}

void *sub_142cb1da0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145c3cd50(v1);
    }
    return v1;
}

void sub_142cb1dd0(uint64_t a1, void *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145c3cd50(a2); return;
    }
    return;
}

struct class_146353c00 *sub_142cb1de0(void)
{
    struct class_146353c00 *v1;

    v1 = (struct class_146353c00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(184, 8);
    if (v1 != NULL) {
        ((struct class_146353c00 *)(v1))->ctor();
    }
    return v1;
}

void sub_142cb1e10(uint64_t a1, struct class_146353c00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146353c00 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_142cb1e20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a10718));
}

struct s_142cb1e30_16 *sub_142cb1e30(void)
{
    struct s_142cb1e30_16 *v1;

    v1 = (struct s_142cb1e30_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}

void sub_142cb1e70(uint64_t a1, struct s_142cb1e70_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    uint16_t v2;

    if (a2->f0x22_16 != 0) {
        v1 = a2->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    v3 = a2->f0x8_64;
    v4 = (uint64_t)v2 * 0xffffffffffffffa8;
    v5 = 8;
    for (;;) {
        sub_142cb3290(((struct s_142cb3290_0 *)(v3 + v5)));
        if (v4 + v5 != -80) {
            v5 = v5 + 88;
        } else {
            break;
        }
    }
    if (v3 != 0) {
        sub_144d9c130(v3); return;
    }
    return;
}

void sub_142cb1ee0(struct s_142cb1ee0_0 *a1, struct s_142cb1ee0_0 *a2, int64_t a3)
{
    uint64_t v1, v4, v5, v9, v10, v15, v28, v39, v40, v42, v48, v55, v56, v57, v71, v72, v73, v78, v79,
        v80, v86, v87, v88, v90, v91, v92;
    struct s_142cb1ee0_0 *v2, *v8, *v25, *v27, *v29, *v30, *v31, *v34, *v37, *v38, *v60, *v61, *v68, *v74,
        *v82;
    void *v3, *v11, *v14, *v17, *v19, *v20, *v22, *v41, *v45, *v46, *v47, *v52, *v53, *v59, *v81, *v83,
        *v84;
    uint32_t v6, v7, v12, v13, v16, v18, v21, v23, v24, v26, v32, v33, v35, v36, v64, v65, v66, v67, v69,
        v75, v76;
    struct s_142cb1ee0_36 *v43;
    uint8_t v44, v51, v63;
    struct s_142cb1ee0_38 *v49;
    struct s_142cb1ee0_39 *v50;
    uint16_t v54, v70, v77, v85, v89;
    struct s_142cb1ee0_40 *v58;
    struct s_142cb1ee0_34 *v62;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint8_t local_a0[9];
    uint8_t local_90[80];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 2903), 0)) {
        if (__builtin_expect(!!(a3 >= 1), 1)) {
            v2 = a2;
            do {
                local_b8 = a3;
                v3 = ((char *)((void *)a2)) - 88;
                local_b0 = (uint64_t)v2;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = ((((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * 3353953467947191203) >> 1) * 88;
                v2 = ((struct s_142cb1ee0_0 *)(((char *)((void *)a1)) + v5));
                if ((int64_t)v4 < 3521) {
                    v6 = v2->f0x0_32;
                    if (v6 >= a1->f0x0_32) {
                        v7 = v6;
                    } else {
                        sub_142cb3310(v2, a1);
                        v7 = v2->f0x0_32;
                    }
                    if (*(uint32_u *)v3 < v7) {
                        sub_142cb3310(((struct s_142cb1ee0_0 *)(v3)), v2);
                        if (__builtin_expect(!!(v2->f0x0_32 < a1->f0x0_32), 1)) {
                            v8 = a1;
                            sub_142cb3310(v2, v8);
                        }
                    }
                } else {
                    v9 = ((v4 >> 3) * 0x2e8ba2e8ba2e8ba3 + 1) >> 3;
                    v10 = v9 * 88;
                    v11 = ((char *)((void *)a1)) + v10;
                    v12 = *(uint32_u *)v11;
                    if (v12 >= a1->f0x0_32) {
                        v13 = v12;
                    } else {
                        sub_142cb3310(((struct s_142cb1ee0_0 *)(v11)), a1);
                        v13 = *(uint32_u *)v11;
                    }
                    *(uint64_u *)&local_90[72] = v5;
                    v14 = ((char *)((void *)a1)) + v9 * 176;
                    if (*(uint32_u *)v14 < v13) {
                        sub_142cb3310(((struct s_142cb1ee0_0 *)(v14)), ((struct s_142cb1ee0_0 *)(v11)));
                        if (__builtin_expect(!!(*(uint32_u *)v11 < a1->f0x0_32), 0)) {
                            sub_142cb3310(((struct s_142cb1ee0_0 *)(v11)), a1);
                        }
                    }
                    *(ptr_u *)&local_90[64] = v11;
                    v15 = v9 * 0xffffffffffffffa8;
                    v16 = v2->f0x0_32;
                    v17 = ((char *)((void *)v2)) + v15;
                    if (v16 >= *(uint32_u *)v17) {
                        v18 = v16;
                    } else {
                        sub_142cb3310(v2, ((struct s_142cb1ee0_0 *)(v17)));
                        v18 = v2->f0x0_32;
                    }
                    v19 = ((char *)((void *)v2)) + v10;
                    if (*(uint32_u *)v19 < v18) {
                        sub_142cb3310(((struct s_142cb1ee0_0 *)(v19)), v2);
                        if (v2->f0x0_32 < *(uint32_u *)v17) {
                            sub_142cb3310(v2, ((struct s_142cb1ee0_0 *)(v17)));
                        }
                    }
                    v20 = ((char *)(v3)) + v15;
                    v21 = *(uint32_u *)v20;
                    v22 = ((char *)(v3)) + v9 * 0xffffffffffffff50;
                    if (v21 >= *(uint32_u *)v22) {
                        v23 = v21;
                    } else {
                        sub_142cb3310(((struct s_142cb1ee0_0 *)(v20)), ((struct s_142cb1ee0_0 *)(v22)));
                        v23 = *(uint32_u *)v20;
                    }
                    v5 = *(uint64_u *)&local_90[72];
                    if (*(uint32_u *)v3 < v23) {
                        sub_142cb3310(((struct s_142cb1ee0_0 *)(v3)), ((struct s_142cb1ee0_0 *)(v20)));
                        if (*(uint32_u *)v20 < *(uint32_u *)v22) {
                            sub_142cb3310(((struct s_142cb1ee0_0 *)(v20)), ((struct s_142cb1ee0_0 *)(v22)));
                        }
                    }
                    v24 = v2->f0x0_32;
                    v25 = ((struct s_142cb1ee0_0 *)(*(ptr_u *)&local_90[64]));
                    if (v24 >= v25->f0x0_32) {
                        v26 = v24;
                    } else {
                        sub_142cb3310(v2, v25);
                        v26 = v2->f0x0_32;
                    }
                    if (*(uint32_u *)v20 < v26) {
                        sub_142cb3310(((struct s_142cb1ee0_0 *)(v20)), v2);
                        if (v2->f0x0_32 < v25->f0x0_32) {
                            sub_142cb3310(v2, v25);
                        }
                    }
                }
                while ((uint64_t)v2 > (uint64_t)a1) {
                    v27 = ((struct s_142cb1ee0_0 *)(((char *)((void *)v2)) - 88));
                    if (v2->f0x0_32 != v27->f0x0_32) break;
                    v2 = v27;
                }
                v28 = local_b8;
                v29 = ((struct s_142cb1ee0_0 *)(((char *)((void *)a1)) + v5 + 88));
                while ((uint64_t)v29 < (uint64_t)a2) {
                    if (v2->f0x0_32 != v29->f0x0_32) break;
                    v29 = ((struct s_142cb1ee0_0 *)(((char *)((void *)v29)) + 88));
                }
                v30 = v29;
                v31 = v2;
                for (;;) {
                    if ((uint64_t)v29 < (uint64_t)a2) {
                        v32 = v2->f0x0_32;
                        v33 = v29->f0x0_32;
                        if (v32 >= v33) {
                            if (v32 > v33) goto L_142cb2543;
                            if (v29 != v30) {
                                sub_142cb3310(v30, v29);
                            }
                            v30 = ((struct s_142cb1ee0_0 *)(((char *)((void *)v30)) + 88));
                        }
                        v29 = ((struct s_142cb1ee0_0 *)(((char *)((void *)v29)) + 88));
                        continue;
                    }
                L_142cb2543:
                    if ((uint64_t)v31 <= (uint64_t)a1) {
                        v34 = v31;
                    } else {
                        v34 = ((struct s_142cb1ee0_0 *)(((char *)((void *)v31)) - 88));
                        for (;;) {
                            v35 = v34->f0x0_32;
                            v36 = v2->f0x0_32;
                            if (v35 < v36) goto continue_b90;
                            if (v36 < v35) {
                                v34 = ((struct s_142cb1ee0_0 *)(((char *)((void *)v34)) + 88));
                                goto L_b93;
                            }
                            v37 = ((struct s_142cb1ee0_0 *)(((char *)((void *)v2)) - 88));
                            if ((void *)&v34->f0x58_32 != v2) {
                                sub_142cb3310(v37, v34);
                            }
                            v2 = v37;
                        continue_b90:
                            if ((uint64_t)v34 > (uint64_t)a1) {
                                v34 = ((struct s_142cb1ee0_0 *)(((char *)((void *)v34)) - 88));
                            } else {
                                break;
                            }
                        }
                    }
                L_b93:
                    if (v29 == a2 && v34 == a1) break;
                    if (v34 == a1) {
                        if (v30 != v29) {
                            sub_142cb3310(v2, v30);
                        }
                        v30 = ((struct s_142cb1ee0_0 *)(((char *)((void *)v30)) + 88));
                        sub_142cb3310(v2, v29);
                        v29 = ((struct s_142cb1ee0_0 *)(((char *)((void *)v29)) + 88));
                        v2 = ((struct s_142cb1ee0_0 *)(((char *)((void *)v2)) + 88));
                        v31 = a1;
                    } else {
                        v31 = ((struct s_142cb1ee0_0 *)(((char *)((void *)v34)) - 88));
                        if (v29 == a2) {
                            v38 = ((struct s_142cb1ee0_0 *)(((char *)((void *)v2)) - 88));
                            if (v34 != v2) {
                                sub_142cb3310(v31, v38);
                            }
                            v30 = ((struct s_142cb1ee0_0 *)(((char *)((void *)v30)) - 88));
                            sub_142cb3310(v38, v30);
                            v2 = v38;
                        } else {
                            sub_142cb3310(v29, v31);
                            v29 = ((struct s_142cb1ee0_0 *)(((char *)((void *)v29)) + 88));
                        }
                    }
                }
                a3 = (v28 >> 2) + (v28 >> 1);
                if (!((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(local_b0 - (uint64_t)v30))) {
                    sub_142cb1ee0(a1, v2, a3);
                    v2 = a2;
                    a1 = v30;
                } else {
                    sub_142cb1ee0(v30, a2, a3);
                    a2 = v2;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 2904) goto L_b1;
            } while (a3 != 0);
        }
        v40 = v1 / 88;
        v39 = v1 / 176;
        v41 = ((char *)((void *)a1)) + v39 * 88 - 16;
        v42 = v39 + 1;
        do {
            local_a8 = *(uint32_u *)(((char *)(v41)) - 72);
            *(uint32_u *)local_a0 = *(uint32_u *)(((char *)(v41)) - 64);
            *(uint8_t *)&local_a0[8] = *(uint8_t *)(((char *)(v41)) - 56);
            *(uint64_u *)local_90 = 0;
            *(uint32_u *)&local_90[8] = 0;
            sub_142cb2ce0(((struct s_142cb2ce0_0 *)(local_90)), ((struct s_142cb2ce0_0 *)(((char *)(v41)) - 48)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v43 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&local_90[16] = *(uint32_u *)(((char *)(v41)) - 32);
                v44 = v43->f0x8_8;
                *(uint64_u *)&local_90[33] = *(uint64_u *)(((char *)(v41)) - 15);
                *(uint128_u *)&local_90[20] = *(uint128_u *)(((char *)(v41)) - 28);
                if (v44 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint32_u *)&local_90[16] = *(uint32_u *)(((char *)(v41)) - 32);
                *(uint64_u *)&local_90[33] = *(uint64_u *)(((char *)(v41)) - 15);
                *(uint128_u *)&local_90[20] = *(uint128_u *)(((char *)(v41)) - 28);
            }
            *(uint32_u *)&local_90[44] = *(uint32_u *)(((char *)(v41)) - 4);
            *(uint128_u *)&local_90[48] = *(uint128_u *)v41;
            sub_142cb2ec0(a1, v42 - 2, v40, ((struct s_142cb2ec0_3 *)(&local_a8)));
            sub_142cb3290(((struct s_142cb3290_0 *)(local_a0)));
            v42 = v42 - 1;
            v41 = ((char *)(v41)) - 88;
        } while (v42 > 1);
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 89) {
            return;
        }
        *(ptr_u *)&local_90[64] = ((char *)((void *)a1)) + 24;
        local_b8 = (uint64_t)&a1->f0x10_8;
        local_b0 = (uint64_t)a1 + 44;
        *(ptr_u *)&local_90[72] = ((char *)((void *)a1)) + 72;
        for (;;) {
            if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 89) goto continue_b132;
            v45 = ((char *)((void *)a2)) - 88;
            v46 = ((char *)((void *)a2)) - 64;
            local_a8 = *(uint32_u *)v45;
            v47 = ((char *)((void *)a2)) - 80;
            *(uint32_u *)local_a0 = *(uint32_u *)v47;
            v48 = (uint64_t)a2 - 72;
            *(uint8_t *)&local_a0[8] = *(uint8_t *)v48;
            *(uint64_u *)local_90 = 0;
            *(uint32_u *)&local_90[8] = 0;
            sub_142cb2ce0(((struct s_142cb2ce0_0 *)(local_90)), ((struct s_142cb2ce0_0 *)(v46)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v49 = ((struct s_1400f9050_43 *)(((char *)((void *)a2)) - 44));
                v50 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&local_90[16] = *(uint32_u *)(((char *)((void *)a2)) - 48);
                v51 = v50->f0x8_8;
                *(uint64_u *)&local_90[33] = *(uint64_u *)(((char *)((void *)a2)) - 31);
                *(uint128_u *)&local_90[20] = *(uint128_u *)v49;
                if (v51 == 0) {
                    sub_1455db994();
                }
            } else {
                v49 = ((struct s_1400f9050_43 *)(((char *)((void *)a2)) - 44));
                *(uint32_u *)&local_90[16] = *(uint32_u *)(((char *)((void *)a2)) - 48);
                *(uint64_u *)&local_90[33] = *(uint64_u *)(((char *)((void *)a2)) - 31);
                *(uint128_u *)&local_90[20] = *(uint128_u *)v49;
            }
            v52 = ((char *)((void *)a2)) - 20;
            *(uint32_u *)&local_90[44] = *(uint32_u *)v52;
            v53 = ((char *)((void *)a2)) - 16;
            *(uint128_u *)&local_90[48] = *(uint128_u *)v53;
            *(uint32_u *)v45 = a1->f0x0_32;
            *(uint32_u *)v47 = a1->f0x8_32;
            *(uint8_t *)v48 = a1->f0x10_8;
            if (__builtin_expect(!!(v48 != local_b8), 1)) {
                if (*(uint16_u *)(((char *)((void *)a2)) - 56) != a1->f0x20_16) {
                    v54 = *(uint16_u *)(((char *)((void *)a2)) - 54);
                    if (v54 != 0) {
                        v55 = *(uint64_u *)v46;
                        v56 = (uint64_t)v54 * 0xffffffffffffff58;
                        v57 = 8;
                        for (;;) {
                            sub_142cb35b0(((struct s_142cb35b0_0 *)(v55 + v57)));
                            if (v56 + v57 != -160) {
                                v57 = v57 + 168;
                            } else {
                                break;
                            }
                        }
                        if (v55 != 0) {
                            sub_144d9c130(v55);
                        }
                    }
                }
                sub_142cb2ce0(((struct s_142cb2ce0_0 *)(v46)), ((struct s_142cb2ce0_0 *)(*(uint64_u *)&local_90[64])));
            }
            v58 = (struct s_142cb1ee0_40 *)local_b0;
            v59 = *(ptr_u *)&local_90[72];
            *(uint32_u *)(((char *)((void *)a2)) - 48) = a1->f0x28_32;
            v49->f0xd_64 = v58->f0xd_64;
            *(uint128_u *)v49 = *(uint128_u *)v58;
            *(uint128_u *)v53 = *(uint128_u *)v59;
            *(uint32_u *)v52 = a1->f0x44_32;
            sub_142cb2ec0(a1, 0, ((int64_t)((uint64_t)v45 - (uint64_t)a1) >> 3) * 3353953467947191203, ((struct s_142cb2ec0_3 *)(&local_a8)));
            sub_142cb3290(((struct s_142cb3290_0 *)(local_a0)));
        continue_b132:
            a2 = ((struct s_142cb1ee0_0 *)(((char *)((void *)a2)) - 88));
            if ((int64_t)((uint64_t)a2 - (uint64_t)a1) <= 88) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x58_32 == a2) {
        return;
    }
    local_b0 = (uint64_t)&a1->f0x18_64;
    v60 = ((struct s_142cb1ee0_0 *)(((char *)((void *)a1)) + 88));
    v61 = a1;
    do {
        local_a8 = v61->f0x58_32;
        *(uint32_u *)local_a0 = v61->f0x60_32;
        *(uint8_t *)&local_a0[8] = v61->f0x68_8;
        *(uint64_u *)local_90 = 0;
        *(uint32_u *)&local_90[8] = 0;
        sub_142cb2ce0(((struct s_142cb2ce0_0 *)(local_90)), ((struct s_142cb2ce0_0 *)(((char *)((void *)v61)) + 112)));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v62 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)&local_90[16] = v61->f0x80_32;
            v63 = v62->f0x8_8;
            *(uint64_u *)&local_90[33] = v61->f0x91_64;
            *(uint128_u *)&local_90[20] = *(uint128_u *)(((char *)((void *)v61)) + 132);
            if (v63 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_90[16] = v61->f0x80_32;
            *(uint64_u *)&local_90[33] = v61->f0x91_64;
            *(uint128_u *)&local_90[20] = *(uint128_u *)(((char *)((void *)v61)) + 132);
        }
        v64 = v61->f0x9c_32;
        local_b8 = (uint64_t)v60;
        *(uint32_u *)&local_90[44] = v64;
        *(uint128_u *)&local_90[48] = *(uint128_u *)(((char *)((void *)v61)) + 160);
        v65 = local_a8;
        if (!(v65 >= a1->f0x0_32)) {
            v81 = ((char *)((void *)v61)) + 176;
            do {
                v82 = ((struct s_142cb1ee0_0 *)(((char *)((void *)v60)) - 88));
                v83 = ((char *)(v81)) - 64;
                v84 = ((char *)(v81)) - 88;
                *(uint32_u *)v84 = v82->f0x0_32;
                *(uint32_u *)(((char *)(v81)) - 80) = *(uint32_u *)(((char *)((void *)v60)) - 80);
                *(uint8_t *)(((char *)(v81)) - 72) = *(uint8_t *)(((char *)((void *)v60)) - 72);
                if (*(uint16_u *)(((char *)(v81)) - 56) == *(uint16_u *)(((char *)((void *)v60)) - 56)) goto continue_b16;
                v85 = *(uint16_u *)(((char *)(v81)) - 54);
                if (v85 == 0) goto continue_b16;
                v86 = *(uint64_u *)v83;
                v87 = (uint64_t)v85 * 0xffffffffffffff58;
                v88 = 8;
                for (;;) {
                    sub_142cb35b0(((struct s_142cb35b0_0 *)(v86 + v88)));
                    if (v87 + v88 != -160) {
                        v88 = v88 + 168;
                    } else {
                        break;
                    }
                }
                if (v86 != 0) {
                    sub_144d9c130(v86);
                }
            continue_b16:
                sub_142cb2ce0(((struct s_142cb2ce0_0 *)(v83)), ((struct s_142cb2ce0_0 *)(((char *)((void *)v60)) - 64)));
                *(uint32_u *)(((char *)(v81)) - 48) = *(uint32_u *)(((char *)((void *)v60)) - 48);
                *(uint128_u *)(((char *)(v81)) - 44) = *(uint128_u *)(((char *)((void *)v60)) - 44);
                *(uint64_u *)(((char *)(v81)) - 31) = *(uint64_u *)(((char *)((void *)v60)) - 31);
                *(uint32_u *)(((char *)(v81)) - 20) = *(uint32_u *)(((char *)((void *)v60)) - 20);
                *(uint128_u *)(((char *)(v81)) - 16) = *(uint128_u *)(((char *)((void *)v60)) - 16);
                v60 = v82;
                v81 = v84;
            } while (v60 != a1);
            a1->f0x0_32 = local_a8;
            a1->f0x8_32 = *(uint32_u *)local_a0;
            a1->f0x10_8 = *(uint8_t *)&local_a0[8];
            if (a1->f0x20_16 != *(uint16_u *)&local_90[8]) {
                v89 = a1->f0x22_16;
                if (v89 != 0) {
                    v90 = (uint64_t)v89 * 0xffffffffffffff58;
                    v91 = *(uint64_u *)local_b0;
                    v92 = 8;
                    for (;;) {
                        sub_142cb35b0(((struct s_142cb35b0_0 *)(v91 + v92)));
                        if (v90 + v92 != -160) {
                            v92 = v92 + 168;
                        } else {
                            break;
                        }
                    }
                    if (v91 != 0) {
                        sub_144d9c130(v91);
                    }
                }
            }
            sub_142cb2ce0(((struct s_142cb2ce0_0 *)(local_b0)), ((struct s_142cb2ce0_0 *)(local_90)));
            a1->f0x28_32 = *(uint32_u *)&local_90[16];
            v60 = a1;
        } else {
            v66 = *(uint32_u *)(((char *)((void *)v60)) - 88);
            if (v65 >= v66) {
                v67 = v65;
            } else {
                v68 = (struct s_142cb1ee0_0 *)local_b8;
                v60 = ((struct s_142cb1ee0_0 *)(((char *)((void *)v68)) - 88));
                v69 = v66;
                for (;;) {
                    v68->f0x0_32 = v69;
                    v68->f0x8_32 = *(uint32_u *)(((char *)((void *)v68)) - 80);
                    v68->f0x10_8 = *(uint8_t *)(((char *)((void *)v68)) - 72);
                    if (v68->f0x20_16 == *(uint16_u *)(((char *)((void *)v68)) - 56)) goto continue_b32;
                    v70 = v68->f0x22_16;
                    if (v70 == 0) goto continue_b32;
                    v71 = v68->f0x18_64;
                    v72 = (uint64_t)v70 * 0xffffffffffffff58;
                    v73 = 8;
                    for (;;) {
                        sub_142cb35b0(((struct s_142cb35b0_0 *)(v71 + v73)));
                        if (v72 + v73 != -160) {
                            v73 = v73 + 168;
                        } else {
                            break;
                        }
                    }
                    if (v71 != 0) {
                        sub_144d9c130(v71);
                    }
                continue_b32:
                    sub_142cb2ce0(((struct s_142cb2ce0_0 *)(((char *)((void *)v68)) + 24)), ((struct s_142cb2ce0_0 *)(((char *)((void *)v68)) - 64)));
                    v74 = ((struct s_142cb1ee0_0 *)(((char *)((void *)v60)) - 88));
                    v68->f0x28_32 = *(uint32_u *)(((char *)((void *)v68)) - 48);
                    v68->f0x39_64 = *(uint64_u *)(((char *)((void *)v68)) - 31);
                    *(uint128_u *)(((char *)((void *)v68)) + 44) = *(uint128_u *)(((char *)((void *)v68)) - 44);
                    v68->f0x44_32 = *(uint32_u *)(((char *)((void *)v68)) - 20);
                    *(uint128_u *)(((char *)((void *)v68)) + 72) = *(uint128_u *)(((char *)((void *)v68)) - 16);
                    v75 = local_a8;
                    v76 = v74->f0x0_32;
                    if (v75 < v76) {
                        v68 = v60;
                        v60 = v74;
                        v69 = v76;
                    } else {
                        v67 = v75;
                        break;
                    }
                }
            }
            v60->f0x0_32 = v67;
            v60->f0x8_32 = *(uint32_u *)local_a0;
            v60->f0x10_8 = *(uint8_t *)&local_a0[8];
            if (v60->f0x20_16 != *(uint16_u *)&local_90[8]) {
                v77 = v60->f0x22_16;
                if (v77 != 0) {
                    v78 = v60->f0x18_64;
                    v79 = (uint64_t)v77 * 0xffffffffffffff58;
                    v80 = 8;
                    for (;;) {
                        sub_142cb35b0(((struct s_142cb35b0_0 *)(v78 + v80)));
                        if (v79 + v80 != -160) {
                            v80 = v80 + 168;
                        } else {
                            break;
                        }
                    }
                    if (v78 != 0) {
                        sub_144d9c130(v78);
                    }
                }
            }
            sub_142cb2ce0(((struct s_142cb2ce0_0 *)(((char *)((void *)v60)) + 24)), ((struct s_142cb2ce0_0 *)(local_90)));
            v60->f0x28_32 = *(uint32_u *)&local_90[16];
        }
        v61 = (struct s_142cb1ee0_0 *)local_b8;
        v60->f0x39_64 = *(uint64_u *)&local_90[33];
        *(uint128_u *)(((char *)((void *)v60)) + 44) = *(uint128_u *)&local_90[20];
        v60->f0x44_32 = *(uint32_u *)&local_90[44];
        *(uint128_u *)(((char *)((void *)v60)) + 72) = *(uint128_u *)&local_90[48];
        sub_142cb3290(((struct s_142cb3290_0 *)(local_a0)));
        v60 = ((struct s_142cb1ee0_0 *)(((char *)((void *)v61)) + 88));
    } while ((void *)&v61->f0x58_32 != a2);
    return;
}

void sub_142cb29d0(struct s_142cb29d0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v10, *v12, *v22, *v31, *v34, *v36, *v44, *v51, *v52, *v53, *v54, *v60, *v65, *v68;
    int64_t v3;
    struct s_142cb29d0_32 *v4, *v5, *v8, *v11, *v14, *v16, *v23, *v25, *v37, *v42;
    uint32_t v6, v7, v9, v19, v20, v24, v29, v30, v33, v40, v41, v43, v48, v49, v50, v55, v57, v62, v63;
    uint64_t v13, v15, v17, v18, v21, v27, v38, v59, v66, v67, v69, v70, v71;
    struct s_142cb29d0_33 *v26;
    struct s_142cb29d0_34 *v28;
    struct s_142cb29d0_35 *v32;
    struct s_142cb29d0_36 *v35;
    struct s_142cb29d0_37 *v39;
    struct s_142cb29d0_38 *v45;
    struct s_142cb29d0_39 *v46;
    struct s_142cb29d0_40 *v47;
    struct s_142cb29d0_42 *v56;
    bool v58, v64;
    struct s_142cb29d0_41 *v61;

    v1 = ((char *)(a3)) - 8;
    v2 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (!(v3 < 41)) {
        v13 = v3 + 1;
        v14 = ((struct s_140068c00_35 *)(*(ptr_u *)a2));
        v15 = v13 & 0xfffffffffffffff8;
        v12 = ((char *)(a2)) + v15;
        v16 = ((struct s_140068c00_35 *)(*(ptr_u *)v12));
        v17 = v13 >> 3;
        v18 = v17 << 1;
        v19 = v16->f0x2c_32;
        if (v19 <= v14->f0x2c_32) {
            v20 = v19;
        } else {
            *(ptr_u *)v12 = v14;
            *(ptr_u *)a2 = v16;
            v16 = ((struct s_140068c00_35 *)(*(ptr_u *)v12));
            v20 = v16->f0x2c_32;
        }
        v21 = v17 << 4;
        v22 = ((char *)(a2)) + v21;
        v23 = ((struct s_140068c00_35 *)(*(ptr_u *)v22));
        v24 = v23->f0x2c_32;
        if (__builtin_expect(!!(v9 <= v11->f0x2c_32), 0)) {
            *(ptr_u *)v22 = v16;
            *(ptr_u *)v12 = v23;
            v25 = ((struct s_140068c00_35 *)(*(ptr_u *)a2));
            if (v24 > v25->f0x2c_32) {
                *(ptr_u *)v12 = v25;
                *(ptr_u *)a2 = v23;
            }
        }
        v26 = ((struct s_140068c00_35 *)(*(ptr_u *)v2));
        v27 = -v17;
        v28 = ((struct s_140068c00_35 *)(*(ptr_u *)(((char *)(v2)) - v15)));
        v29 = v26->f0x2c_32;
        if (v29 <= v28->f0x2c_32) {
            v30 = v29;
        } else {
            *(ptr_u *)v2 = v28;
            *(ptr_u *)(((char *)(v2)) + (v27 << 3)) = v26;
            v26 = ((struct s_140068c00_35 *)(*(ptr_u *)v2));
            v30 = v26->f0x2c_32;
        }
        v31 = ((char *)(v2)) + v15;
        v32 = ((struct s_140068c00_35 *)(*(ptr_u *)v31));
        v33 = v32->f0x2c_32;
        if (__builtin_expect(!!(v33 > v30), 1)) {
            *(ptr_u *)v31 = v26;
            *(ptr_u *)v2 = v32;
            v34 = ((char *)(v2)) + (v27 << 3);
            v35 = ((struct s_140068c00_35 *)(*(ptr_u *)v34));
            if (v33 > v35->f0x2c_32) {
                *(ptr_u *)v2 = v35;
                *(ptr_u *)v34 = v32;
            }
        }
        v36 = ((char *)(v1)) + (v27 << 3);
        v37 = ((struct s_140068c00_35 *)(*(ptr_u *)v36));
        v38 = -v18;
        v39 = ((struct s_140068c00_35 *)(*(ptr_u *)(((char *)(v1)) - v21)));
        v40 = v37->f0x2c_32;
        if (v40 <= v39->f0x2c_32) {
            v41 = v40;
        } else {
            *(ptr_u *)v36 = v39;
            *(ptr_u *)(((char *)(v1)) + (v38 << 3)) = v37;
            v37 = ((struct s_140068c00_35 *)(*(ptr_u *)v36));
            v41 = v37->f0x2c_32;
        }
        v42 = ((struct s_140068c00_35 *)(*(ptr_u *)v1));
        v43 = v42->f0x2c_32;
        if (v43 > v41) {
            *(ptr_u *)v1 = v37;
            *(ptr_u *)v36 = v42;
            v44 = ((char *)(v1)) + (v38 << 3);
            v45 = ((struct s_140068c00_35 *)(*(ptr_u *)v44));
            if (v43 > v45->f0x2c_32) {
                *(ptr_u *)v36 = v45;
                *(ptr_u *)v44 = v42;
            }
        }
        v46 = ((struct s_140068c00_35 *)(*(ptr_u *)v2));
        v47 = ((struct s_140068c00_35 *)(*(ptr_u *)v12));
        v48 = v46->f0x2c_32;
        if (v48 <= v47->f0x2c_32) {
            v49 = v48;
        } else {
            *(ptr_u *)v2 = v47;
            *(ptr_u *)v12 = v46;
            v46 = ((struct s_140068c00_35 *)(*(ptr_u *)v2));
            v49 = v46->f0x2c_32;
        }
        v8 = ((struct s_140068c00_35 *)(*(ptr_u *)v36));
        v50 = v8->f0x2c_32;
        if (v50 <= v49) {
            v10 = v2;
            goto L_b26;
        }
        *(ptr_u *)v36 = v46;
        *(ptr_u *)v2 = v8;
        v11 = ((struct s_140068c00_35 *)(*(ptr_u *)v12));
        if (v50 <= v11->f0x2c_32) {
            v10 = v2;
            goto L_b26;
        }
    } else {
        v4 = ((struct s_140068c00_35 *)(*(ptr_u *)v2));
        v5 = ((struct s_140068c00_35 *)(*(ptr_u *)a2));
        v6 = v4->f0x2c_32;
        if (v6 <= v5->f0x2c_32) {
            v7 = v6;
        } else {
            *(ptr_u *)v2 = v5;
            *(ptr_u *)a2 = v4;
            v4 = ((struct s_140068c00_35 *)(*(ptr_u *)v2));
            v7 = v4->f0x2c_32;
        }
        v8 = ((struct s_140068c00_35 *)(*(ptr_u *)v1));
        v9 = v8->f0x2c_32;
        if (v9 <= v7) {
            v10 = v2;
            goto L_b26;
        }
        *(ptr_u *)v1 = v4;
        *(ptr_u *)v2 = v8;
        v11 = ((struct s_140068c00_35 *)(*(ptr_u *)a2));
        if (v9 <= v11->f0x2c_32) {
            v10 = v2;
            goto L_b26;
        }
        v12 = a2;
    }
    *(ptr_u *)v2 = v11;
    *(ptr_u *)v12 = v8;
    v10 = v2;
L_b26:
    while ((uint64_t)v10 > (uint64_t)a2) {
        v51 = ((char *)(v10)) - 8;
        if (*(uint32_u *)(*(uint64_u *)v10 + 44) != *(uint32_u *)(*(uint64_u *)v51 + 44)) break;
        v10 = v51;
    }
    v52 = ((char *)(v2)) + 8;
    while ((uint64_t)v52 < (uint64_t)a3) {
        if (*(uint32_u *)(*(uint64_u *)v10 + 44) != *(uint32_u *)(*(uint64_u *)v52 + 44)) break;
        v52 = ((char *)(v52)) + 8;
    }
    v53 = v52;
    v54 = v10;
    for (;;) {
        if ((uint64_t)v52 < (uint64_t)a3) {
            v55 = *(uint32_u *)(*(uint64_u *)v10 + 44);
            v56 = ((struct s_140068c00_35 *)(*(ptr_u *)v52));
            v57 = v56->f0x2c_32;
            v58 = v55 < v57;
            if (v55 <= v57) {
                if (v58) goto L_142cb2be9;
                if (v52 != v53) {
                    v59 = *(uint64_u *)v53;
                    *(ptr_u *)v53 = v56;
                    *(uint64_u *)v52 = v59;
                }
                v53 = ((char *)(v53)) + 8;
            }
            v52 = ((char *)(v52)) + 8;
            continue;
        }
    L_142cb2be9:
        if ((uint64_t)v54 > (uint64_t)a2) {
            for (;;) {
                v60 = ((char *)(v54)) - 8;
                v61 = ((struct s_140068c00_35 *)(*(ptr_u *)v60));
                v62 = *(uint32_u *)(*(uint64_u *)v10 + 44);
                v63 = v61->f0x2c_32;
                v64 = v63 < v62;
                if (v63 <= v62) {
                    if (v64) break;
                    v65 = ((char *)(v10)) - 8;
                    if (v54 == v10) {
                        v10 = v65;
                    } else {
                        v66 = *(uint64_u *)v65;
                        *(ptr_u *)v65 = v61;
                        *(uint64_u *)v60 = v66;
                        v10 = v65;
                    }
                }
                if ((uint64_t)v60 <= (uint64_t)a2) goto L_b49;
                v54 = v60;
            }
        }
        v60 = v54;
    L_b49:
        if (v52 == a3 && v60 == a2) {
            a1->f0x0_64 = (uint64_t)v10;
            a1->f0x8_64 = (uint64_t)v53;
            return;
        }
        if (v60 == a2) {
            v67 = *(uint64_u *)v10;
            if (v53 != v52) {
                *(uint64_u *)v10 = *(uint64_u *)v53;
                *(uint64_u *)v53 = v67;
                v67 = *(uint64_u *)v10;
            }
            *(uint64_u *)v10 = *(uint64_u *)v52;
            *(uint64_u *)v52 = v67;
            v52 = ((char *)(v52)) + 8;
            v10 = ((char *)(v10)) + 8;
            v53 = ((char *)(v53)) + 8;
            v54 = a2;
        } else {
            v54 = ((char *)(v60)) - 8;
            if (v52 == a3) {
                v68 = ((char *)(v10)) - 8;
                v69 = *(uint64_u *)v68;
                if (v60 != v10) {
                    v70 = *(uint64_u *)v54;
                    *(uint64_u *)v54 = v69;
                    *(uint64_u *)v68 = v70;
                    v69 = v70;
                }
                v53 = ((char *)(v53)) - 8;
                *(uint64_u *)v68 = *(uint64_u *)v53;
                *(uint64_u *)v53 = v69;
                v10 = v68;
            } else {
                v71 = *(uint64_u *)v52;
                *(uint64_u *)v52 = *(uint64_u *)v54;
                *(uint64_u *)v54 = v71;
                v52 = ((char *)(v52)) + 8;
            }
        }
    }
}

void sub_142cb2ce0(struct s_142cb2ce0_0 *a1, struct s_142cb2ce0_1 *a2)
{
    uint16_t v1, v2, v6, v9, v10, v11, v12;
    uint64_t v3, v8, v13, v14, v16, v17;
    struct s_142cb2ce0_32 *v4, *v5;
    struct s_142cb2ce0_33 *v7, *v18;
    void *v15;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint64_t)v2 * 168;
        v4 = (struct s_142cb2ce0_32 *)sub_144d9c140(8, v3);
        v5 = v4;
        do {
            if (v5 != NULL) {
                v5->f0x0_32 = 0;
                sub_1419a9500(((struct s_1419a9500_0 *)(((char *)((void *)v5)) + 8)));
            }
            v5 = ((struct s_142cb2ce0_32 *)(((char *)((void *)v5)) + 168));
            v3 = v3 - 168;
        } while (v3 != 0);
        a1->f0x0_64 = (uint64_t)v4;
        v6 = a1->f0x8_16;
    } else {
        v6 = v1;
        v4 = (struct s_142cb2ce0_32 *)a1->f0x0_64;
    }
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_142cb2ce0_33 *)a2->f0x0_64;
    v8 = (uint64_t)v6 * 168 + (uint64_t)v7;
    do {
        v4->f0x0_32 = v7->f0x0_32;
        *(v256_u *)(((char *)((void *)v4)) + 8) = *(v256_u *)(((char *)((void *)v7)) + 8);
        sub_145ec6020(((struct s_140123730_33 *)(((char *)((void *)v4)) + 40)), ((struct s_140040120_33 *)(((char *)((void *)v7)) + 40)));
        sub_145ec6020(((struct s_140123730_33 *)(((char *)((void *)v4)) + 56)), ((struct s_140040120_33 *)(((char *)((void *)v7)) + 56)));
        sub_145ec6020(((struct s_140123730_33 *)(((char *)((void *)v4)) + 72)), ((struct s_140040120_33 *)(((char *)((void *)v7)) + 72)));
        sub_145ec6020(((struct s_140123730_33 *)(((char *)((void *)v4)) + 88)), ((struct s_140040120_33 *)(((char *)((void *)v7)) + 88)));
        if ((void *)v4 == v7) goto continue_b24;
        v10 = v7->f0x70_16;
        v9 = v4->f0x70_16;
        if (__builtin_expect(!!(v9 == v10 || v4->f0x72_16 == 0), 0)) {
            v11 = v9;
            v12 = v10;
        } else {
            v13 = v4->f0x68_64;
            if (v13 == 0) {
                v11 = v9;
                v12 = v10;
            } else {
                sub_144d9c130(v13);
                v11 = v4->f0x70_16;
                v12 = v7->f0x70_16;
            }
        }
        if (v11 != v12) {
            v4->f0x70_16 = v12;
            v4->f0x72_16 = v12;
            if (v12 == 0) {
                v4->f0x68_64 = 0;
                goto continue_b24;
            }
            v14 = sub_144d9c140(8, (uint32_t)v12 << 3);
            v4->f0x68_64 = v14;
            v12 = v4->f0x70_16;
        } else {
            v14 = v4->f0x68_64;
        }
        if (v12 == 0) goto continue_b24;
        v15 = (void *)v7->f0x68_64;
        v16 = (uint32_t)v12 << 3;
        v17 = 0;
        do {
            *(uint64_u *)(v14 + v17) = *(uint64_u *)(((char *)(v15)) + v17);
            v17 = v17 + 8;
        } while (v16 != v17);
    continue_b24:
        v4->f0x88_64 = v7->f0x88_64;
        *(uint128_u *)(((char *)((void *)v4)) + 120) = *(uint128_u *)(((char *)((void *)v7)) + 120);
        v4->f0x90_32 = v7->f0x90_32;
        v4->f0x94_32 = v7->f0x94_32;
        v18 = ((struct s_142cb2ce0_32 *)(((char *)((void *)v7)) + 168));
        *(uint128_u *)(((char *)((void *)v4)) + 152) = *(uint128_u *)(((char *)((void *)v7)) + 152);
        v7 = v18;
        v4 = ((struct s_142cb2ce0_32 *)(((char *)((void *)v4)) + 168));
    } while ((uint64_t)v7 != v8);
    return;
}

void sub_142cb2ec0(void *a1, int64_t a2, uint64_t a3, struct s_142cb2ec0_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v7, v23;
    uint64_t v5, v12, v13, v14, v20, v21, v22, v29, v30, v31, v36, v37, v38;
    void *v8, *v9, *v10, *v15, *v16, *v17, *v18, *v24, *v26, *v27, *v32, *v33, *v34;
    uint16_t v11, v19, v28, v35;
    uint32_t v25;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_70 = (uint64_t)a4;
    local_58 = a3;
    local_68 = a2;
    local_60 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        local_50 = v2;
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v7 = v5 + 1;
            v3 = *(uint32_u *)(((char *)(a1)) + v6 * 88) < *(uint32_u *)(((char *)(a1)) + v7 * 88) ? v7 : v6;
            v8 = ((char *)(a1)) + v4 * 88;
            v9 = ((char *)(a1)) + v3 * 88;
            *(uint32_u *)v8 = *(uint32_u *)v9;
            *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)(((char *)(v9)) + 8);
            *(uint8_t *)(((char *)(v8)) + 16) = *(uint8_t *)(((char *)(v9)) + 16);
            if (v4 == v3) goto continue_b10;
            v10 = ((char *)(v8)) + 24;
            if (*(uint16_u *)(((char *)(v8)) + 32) != *(uint16_u *)(((char *)(v9)) + 32)) {
                v11 = *(uint16_u *)(((char *)(v8)) + 34);
                if (v11 != 0) {
                    v12 = *(uint64_u *)v10;
                    v13 = (uint64_t)v11 * 0xffffffffffffff58;
                    local_48 = (uint64_t)v10;
                    v14 = 8;
                    for (;;) {
                        sub_142cb35b0(((struct s_142cb35b0_0 *)(v12 + v14)));
                        if (v13 + v14 != -160) {
                            v14 = v14 + 168;
                        } else {
                            break;
                        }
                    }
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                }
            }
            sub_142cb2ce0(((struct s_142cb2ce0_0 *)(v10)), ((struct s_142cb2ce0_0 *)(((char *)(v9)) + 24)));
        continue_b10:
            *(uint32_u *)(((char *)(v8)) + 40) = *(uint32_u *)(((char *)(v9)) + 40);
            *(uint128_u *)(((char *)(v8)) + 44) = *(uint128_u *)(((char *)(v9)) + 44);
            *(uint64_u *)(((char *)(v8)) + 57) = *(uint64_u *)(((char *)(v9)) + 57);
            *(uint32_u *)(((char *)(v8)) + 68) = *(uint32_u *)(((char *)(v9)) + 68);
            *(uint128_u *)(((char *)(v8)) + 72) = *(uint128_u *)(((char *)(v9)) + 72);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v15 = ((char *)(a1)) + v2 * 88;
        v16 = ((char *)(a1)) + v1 * 88;
        *(uint32_u *)v15 = *(uint32_u *)v16;
        *(uint32_u *)(((char *)(v15)) + 8) = *(uint32_u *)(((char *)(v16)) + 8);
        *(uint8_t *)(((char *)(v15)) + 16) = *(uint8_t *)(((char *)(v16)) + 16);
        if (v2 != v1) {
            v17 = ((char *)(v15)) + 24;
            v18 = ((char *)(v16)) + 24;
            if (*(uint16_u *)(((char *)(v15)) + 32) != *(uint16_u *)(((char *)(v16)) + 32)) {
                v19 = *(uint16_u *)(((char *)(v15)) + 34);
                if (v19 != 0) {
                    v20 = *(uint64_u *)v17;
                    v21 = (uint64_t)v19 * 0xffffffffffffff58;
                    v22 = 8;
                    for (;;) {
                        sub_142cb35b0(((struct s_142cb35b0_0 *)(v20 + v22)));
                        if (v21 + v22 != -160) {
                            v22 = v22 + 168;
                        } else {
                            break;
                        }
                    }
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                }
            }
            sub_142cb2ce0(((struct s_142cb2ce0_0 *)(v17)), ((struct s_142cb2ce0_0 *)(v18)));
        }
        *(uint32_u *)(((char *)(v15)) + 40) = *(uint32_u *)(((char *)(v16)) + 40);
        *(uint128_u *)(((char *)(v15)) + 44) = *(uint128_u *)(((char *)(v16)) + 44);
        *(uint64_u *)(((char *)(v15)) + 57) = *(uint64_u *)(((char *)(v16)) + 57);
        *(uint32_u *)(((char *)(v15)) + 68) = *(uint32_u *)(((char *)(v16)) + 68);
        *(uint128_u *)(((char *)(v15)) + 72) = *(uint128_u *)(((char *)(v16)) + 72);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v23 = (v3 - 1) >> 1;
            v24 = ((char *)(a1)) + v23 * 88;
            v25 = *(uint32_u *)v24;
            if (v25 >= a4->f0x0_32) break;
            v26 = ((char *)(a1)) + v3 * 88;
            *(uint32_u *)v26 = v25;
            *(uint32_u *)(((char *)(v26)) + 8) = *(uint32_u *)(((char *)(v24)) + 8);
            *(uint8_t *)(((char *)(v26)) + 16) = *(uint8_t *)(((char *)(v24)) + 16);
            if (v3 == v23) goto continue_b32;
            v27 = ((char *)(v26)) + 24;
            if (*(uint16_u *)(((char *)(v26)) + 32) != *(uint16_u *)(((char *)(v24)) + 32)) {
                v28 = *(uint16_u *)(((char *)(v26)) + 34);
                if (v28 != 0) {
                    v29 = *(uint64_u *)v27;
                    v30 = (uint64_t)v28 * 0xffffffffffffff58;
                    v31 = 8;
                    for (;;) {
                        sub_142cb35b0(((struct s_142cb35b0_0 *)(v29 + v31)));
                        if (v30 + v31 != -160) {
                            v31 = v31 + 168;
                        } else {
                            break;
                        }
                    }
                    if (v29 != 0) {
                        sub_144d9c130(v29);
                    }
                }
            }
            sub_142cb2ce0(((struct s_142cb2ce0_0 *)(v27)), ((struct s_142cb2ce0_0 *)(((char *)(v24)) + 24)));
        continue_b32:
            *(uint32_u *)(((char *)(v26)) + 40) = *(uint32_u *)(((char *)(v24)) + 40);
            *(uint128_u *)(((char *)(v26)) + 44) = *(uint128_u *)(((char *)(v24)) + 44);
            *(uint64_u *)(((char *)(v26)) + 57) = *(uint64_u *)(((char *)(v24)) + 57);
            *(uint32_u *)(((char *)(v26)) + 68) = *(uint32_u *)(((char *)(v24)) + 68);
            *(uint128_u *)(((char *)(v26)) + 72) = *(uint128_u *)(((char *)(v24)) + 72);
            if (v23 <= a2) goto L_b35;
            v3 = v23;
        }
    }
    v23 = v3;
L_b35:
    v32 = ((char *)(a1)) + v23 * 88;
    *(uint32_u *)v32 = a4->f0x0_32;
    *(uint32_u *)(((char *)(v32)) + 8) = a4->f0x8_32;
    *(uint8_t *)(((char *)(v32)) + 16) = a4->f0x10_8;
    if (v32 != a4) {
        v33 = ((char *)((void *)a4)) + 24;
        v34 = ((char *)(v32)) + 24;
        if (*(uint16_u *)(((char *)(v32)) + 32) != a4->f0x20_16) {
            v35 = *(uint16_u *)(((char *)(v32)) + 34);
            if (v35 != 0) {
                v36 = *(uint64_u *)v34;
                v37 = (uint64_t)v35 * 0xffffffffffffff58;
                v38 = 8;
                for (;;) {
                    sub_142cb35b0(((struct s_142cb35b0_0 *)(v36 + v38)));
                    if (v37 + v38 != -160) {
                        v38 = v38 + 168;
                    } else {
                        break;
                    }
                }
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
            }
        }
        sub_142cb2ce0(((struct s_142cb2ce0_0 *)(v34)), ((struct s_142cb2ce0_0 *)(v33)));
    }
    *(uint32_u *)(((char *)(v32)) + 40) = a4->f0x28_32;
    *(uint128_u *)(((char *)(v32)) + 44) = *(uint128_u *)(((char *)((void *)a4)) + 44);
    *(uint64_u *)(((char *)(v32)) + 57) = a4->f0x39_64;
    *(uint32_u *)(((char *)(v32)) + 68) = a4->f0x44_32;
    *(uint128_u *)(((char *)(v32)) + 72) = *(uint128_u *)(((char *)((void *)a4)) + 72);
    return;
}

void sub_142cb3290(struct s_142cb3290_0 *a1)
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v4, v5;

    v1 = (void *)a1->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x1a_16;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x10_64;
    v4 = (uint64_t)v2 * 0xffffffffffffff58;
    v5 = 8;
    for (;;) {
        sub_142cb35b0(((struct s_142cb35b0_0 *)(v3 + v5)));
        if (v4 + v5 != -160) {
            v5 = v5 + 168;
        } else {
            break;
        }
    }
    if (v3 != 0) {
        sub_144d9c130(v3); return;
    }
    return;
}

void sub_142cb3310(struct s_142cb3310_0 *a1, struct s_142cb3310_1 *a2)
{
    uint32_t v1, v5, v7;
    struct s_142cb3310_34 *v2;
    struct s_142cb3310_35 *v3;
    uint8_t v4;
    uint64_t v6, v13, v14, v15, v19, v20, v21;
    void *v8, *v16, *v17;
    struct s_142cb3310_36 *v9;
    uint16_t v10, v12, v18;
    struct s_142cb2ce0_0 *v11;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint8_t local_90[9];
    uint8_t local_80[20];
    uint8_t local_6c[44];

    local_98 = a1->f0x0_32;
    *(uint32_u *)local_90 = a1->f0x8_32;
    *(uint8_t *)&local_90[8] = a1->f0x10_8;
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&local_80[8] = 0;
    sub_142cb2ce0(((struct s_142cb2ce0_0 *)(local_80)), ((struct s_142cb2ce0_0 *)(((char *)((void *)a1)) + 24)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = a1->f0x28_32;
        v2 = ((struct s_1400f9050_43 *)(((char *)((void *)a1)) + 44));
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_80[16] = v1;
        v4 = v3->f0x8_8;
        *(uint128_u *)local_6c = *(uint128_u *)v2;
        *(uint64_u *)&local_6c[13] = a1->f0x39_64;
        if (v4 != 0) {
            v5 = v1;
            v6 = (uint64_t)local_6c;
        } else {
            sub_1455db994();
            v5 = v1;
            v6 = (uint64_t)local_6c;
        }
    } else {
        v7 = a1->f0x28_32;
        v2 = ((struct s_1400f9050_43 *)(((char *)((void *)a1)) + 44));
        *(uint32_u *)&local_80[16] = v7;
        *(uint128_u *)local_6c = *(uint128_u *)v2;
        *(uint64_u *)&local_6c[13] = a1->f0x39_64;
        v5 = v7;
        v6 = (uint64_t)local_6c;
    }
    v8 = ((char *)((void *)a1)) + 72;
    v9 = ((struct s_142cb2ce0_0 *)(((char *)((void *)a2)) + 24));
    *(uint32_u *)&local_6c[24] = a1->f0x44_32;
    *(uint128_u *)&local_6c[28] = *(uint128_u *)v8;
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x10_8 = a2->f0x10_8;
    if ((void *)a1 != a2) {
        v10 = a1->f0x20_16;
        local_a0 = (uint64_t)v8;
        if (v10 == a2->f0x20_16) {
            v11 = ((struct s_142cb2ce0_0 *)(((char *)((void *)a1)) + 24));
        } else {
            v12 = a1->f0x22_16;
            if (v12 == 0) {
                v11 = ((struct s_142cb2ce0_0 *)(((char *)((void *)a1)) + 24));
            } else {
                local_a8 = (uint64_t)&a1->f0x18_64;
                v13 = a1->f0x18_64;
                v14 = (uint64_t)v12 * 0xffffffffffffff58;
                local_b4 = v5;
                local_b0 = (uint64_t)v9;
                v15 = 8;
                for (;;) {
                    sub_142cb35b0(((struct s_142cb35b0_0 *)(v13 + v15)));
                    if (__builtin_expect(!!(v14 + v15 != -160), 0)) {
                        v15 = v15 + 168;
                    } else {
                        break;
                    }
                }
                v5 = local_b4;
                v11 = (struct s_142cb2ce0_0 *)local_a8;
                if (v13 == 0) {
                    v9 = (struct s_142cb3310_36 *)local_b0;
                } else {
                    sub_144d9c130(v13);
                    v9 = (struct s_142cb3310_36 *)local_b0;
                }
            }
        }
        sub_142cb2ce0(v11, v9);
        v8 = (void *)local_a0;
    }
    v16 = ((char *)((void *)a2)) + 44;
    a1->f0x28_32 = a2->f0x28_32;
    v2->f0xd_64 = a2->f0x39_64;
    *(uint128_u *)v2 = *(uint128_u *)v16;
    v17 = ((char *)((void *)a2)) + 72;
    a1->f0x44_32 = a2->f0x44_32;
    *(uint128_u *)v8 = *(uint128_u *)v17;
    a2->f0x0_32 = local_98;
    a2->f0x8_32 = *(uint32_u *)local_90;
    a2->f0x10_8 = *(uint8_t *)&local_90[8];
    if (a2->f0x20_16 != *(uint16_u *)&local_80[8]) {
        v18 = a2->f0x22_16;
        if (v18 != 0) {
            local_b4 = v5;
            v19 = v9->f0x0_64;
            v20 = (uint64_t)v18 * 0xffffffffffffff58;
            local_b0 = (uint64_t)v9;
            v21 = 8;
            for (;;) {
                sub_142cb35b0(((struct s_142cb35b0_0 *)(v19 + v21)));
                if (v20 + v21 != -160) {
                    v21 = v21 + 168;
                } else {
                    break;
                }
            }
            v5 = local_b4;
            if (v19 == 0) {
                v9 = (struct s_142cb3310_36 *)local_b0;
            } else {
                sub_144d9c130(v19);
                v9 = (struct s_142cb3310_36 *)local_b0;
            }
        }
    }
    sub_142cb2ce0(v9, ((struct s_142cb2ce0_0 *)(local_80)));
    a2->f0x28_32 = v5;
    a2->f0x39_64 = *(uint64_u *)(v6 + 13);
    *(uint128_u *)v16 = *(uint128_u *)v6;
    a2->f0x44_32 = *(uint32_u *)&local_6c[24];
    *(uint128_u *)v17 = *(uint128_u *)&local_6c[28];
    sub_142cb3290(((struct s_142cb3290_0 *)(local_90)));
    return;
}

void sub_142cb35b0(struct s_142cb35b0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x8_64 = 0;
    if (a1->f0x6a_16 != 0) {
        v2 = a1->f0x60_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v3 = a1->f0x50_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v4 = a1->f0x40_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v5 = a1->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v6 = a1->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142cb3650(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a105f8));
}

struct s_142cb3660_16 *sub_142cb3660(void)
{
    struct s_142cb3660_16 *v1;

    v1 = (struct s_142cb3660_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x10_8 = 1;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        v1->f0x38_8 = 1;
        v1->f0x58_64 = 0;
        v1->f0x60_32 = 0;
        v1->f0x50_8 = 1;
    }
    return v1;
}

void sub_142cb36c0(uint64_t a1, struct s_142cb36c0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x10_8 = 1;
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
        a2->f0x38_8 = 1;
        a2->f0x58_64 = 0;
        a2->f0x60_32 = 0;
        a2->f0x50_8 = 1;
    }
    return;
}

void sub_142cb3700(uint64_t a1, struct s_142cb40a0_0 *a2)
{
    sub_142cb40a0(a2); return;
}

void sub_142cb3710(struct s_142cb3710_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v11, v16, v17, v28, v33, v39;
    struct s_142cb3710_0 *v4, *v44, *v45, *v47, *v48;
    int64_t v7, v10, v14, v15, v20, v27, v29, v30, v31, v32, v34, v40;
    void *v8, *v9, *v12, *v18, *v19, *v21, *v22, *v23, *v24, *v25, *v35, *v36, *v37, *v38, *v41, *v42,
        *v43;
    uint32_t v13, v26, v46;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 395), 0)) {
        local_58 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_58;
            do {
                sub_142cb3ad0(((struct s_142cb3ad0_0 *)(local_50)), ((struct s_140214c90_1 *)(a1)), ((void *)(local_58)));
                v3 = *(uint64_u *)local_50;
                v4 = ((struct s_141a9fbb0_37 *)(*(ptr_u *)&local_50[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_142cb3710(v4, ((void *)(local_58)), a3);
                    local_58 = v3;
                    v2 = v3;
                } else {
                    sub_142cb3710(a1, ((void *)(v3)), a3);
                    v2 = local_58;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 395) {
                    a2 = (void *)local_58;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 2) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 - 1;
        v7 = v6 >> 1;
        v8 = ((char *)((void *)a1)) + v6 * 12;
        v9 = ((char *)((void *)a1)) + ((v7 + (v6 & 0xfffffffffffffffe)) << 2);
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = ((char *)((void *)a1)) + v11 * 12;
            v13 = *(uint32_u *)v12;
            *(uint64_u *)local_50 = *(uint64_u *)(((char *)(v12)) + 4);
            if (v10 > v7) {
                v14 = v11;
            } else {
                v15 = v11;
                do {
                    v16 = v15 << 1;
                    v17 = v16 + 2;
                    v14 = v16 + 1;
                    if (*(uint32_u *)(((char *)((void *)a1)) + v17 * 12) >= *(uint32_u *)(((char *)((void *)a1)) + v14 * 12)) {
                        v14 = v17;
                    }
                    v18 = ((char *)((void *)a1)) + v14 * 12;
                    v19 = ((char *)((void *)a1)) + v15 * 12;
                    *(uint32_u *)(((char *)(v19)) + 8) = *(uint32_u *)(((char *)(v18)) + 8);
                    *(uint64_u *)v19 = *(uint64_u *)v18;
                    v15 = v14;
                } while (v15 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v14 == v7) {
                *(uint32_u *)(((char *)(v9)) + 8) = *(uint32_u *)(((char *)(v8)) + 8);
                *(uint64_u *)v9 = *(uint64_u *)v8;
                v14 = v6;
            }
            if (__builtin_expect(!!(v14 >= v10), 0)) {
                for (;;) {
                    v20 = (v14 - 1) >> 1;
                    v21 = ((char *)((void *)a1)) + v20 * 12;
                    if (*(uint32_u *)v21 >= v13) break;
                    v22 = ((char *)((void *)a1)) + v14 * 12;
                    *(uint32_u *)(((char *)(v22)) + 8) = *(uint32_u *)(((char *)(v21)) + 8);
                    *(uint64_u *)v22 = *(uint64_u *)v21;
                    if (v20 < v10) {
                        v14 = v20;
                        goto continue_b30;
                    }
                    v14 = v20;
                }
            }
        continue_b30:
            v23 = ((char *)((void *)a1)) + v14 * 12;
            *(uint32_u *)v23 = v13;
            *(uint64_u *)(((char *)(v23)) + 4) = *(uint64_u *)local_50;
            if (__builtin_expect(!!(v10 > 1), 1)) {
                v10 = v11;
            } else {
                break;
            }
        }
        v24 = (void *)local_58;
        if ((int64_t)((uint64_t)v24 - (uint64_t)a1) < 13) {
            return;
        }
        do {
            v25 = ((char *)(v24)) - 12;
            v26 = *(uint32_u *)v25;
            *(uint64_u *)local_50 = *(uint64_u *)(((char *)(v24)) - 8);
            *(uint32_u *)(((char *)(v24)) - 4) = a1->f0x8_32;
            *(uint64_u *)v25 = a1->f0x0_64;
            v27 = (uint64_t)v25 - (uint64_t)a1;
            v28 = (v27 >> 2) * -6148914691236517205;
            v29 = v28 - 1;
            v30 = v29 >> 1;
            if (__builtin_expect(!!(v30 < 1), 0)) {
                v31 = 0;
            } else {
                v32 = 0;
                do {
                    v33 = v32 << 1;
                    v34 = v33 + 2;
                    v31 = v33 + 1;
                    if (*(uint32_u *)(((char *)((void *)a1)) + v34 * 12) >= *(uint32_u *)(((char *)((void *)a1)) + v31 * 12)) {
                        v31 = v34;
                    }
                    v35 = ((char *)((void *)a1)) + v31 * 12;
                    v36 = ((char *)((void *)a1)) + v32 * 12;
                    *(uint32_u *)(((char *)(v36)) + 8) = *(uint32_u *)(((char *)(v35)) + 8);
                    *(uint64_u *)v36 = *(uint64_u *)v35;
                    v32 = v31;
                } while (v32 < v30);
            }
            if (((uint8_t)v28 & 1) == 0 && v31 == v30) {
                v37 = ((char *)((void *)a1)) + v29 * 12;
                v38 = ((char *)((void *)a1)) + v30 * 12;
                *(uint32_u *)(((char *)(v38)) + 8) = *(uint32_u *)(((char *)(v37)) + 8);
                *(uint64_u *)v38 = *(uint64_u *)v37;
                v31 = v29;
            }
            if (v31 < 1) goto continue_b48;
            for (;;) {
                v39 = v31 - 1;
                v40 = v39 >> 1;
                v41 = ((char *)((void *)a1)) + ((v40 + (v39 & 0xfffffffffffffffe)) << 2);
                if (*(uint32_u *)v41 >= v26) break;
                v42 = ((char *)((void *)a1)) + v31 * 12;
                *(uint32_u *)(((char *)(v42)) + 8) = *(uint32_u *)(((char *)(v41)) + 8);
                *(uint64_u *)v42 = *(uint64_u *)v41;
                if (v39 <= 1) {
                    v31 = 0;
                    break;
                }
                v31 = v40;
            }
        continue_b48:
            v43 = ((char *)((void *)a1)) + v31 * 12;
            *(uint32_u *)v43 = v26;
            *(uint64_u *)(((char *)(v43)) + 4) = *(uint64_u *)local_50;
            v24 = v25;
        } while (v27 > 12);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_32 == a2) {
        return;
    }
    v44 = a1;
    v45 = ((struct s_141a9fbb0_37 *)(((char *)((void *)a1)) + 12));
    for (;;) {
        v46 = v44->f0xc_32;
        *(uint64_u *)local_50 = v45->f0x4_64;
        if (v46 < a1->f0x0_32) {
            sub_140301860(a1, v45, ((char *)((void *)v44)) + 24);
            v47 = a1;
        } else {
            if (v46 >= *(uint32_u *)(((char *)((void *)v45)) - 12)) {
                v47 = v45;
                goto continue_b6;
            }
            v48 = v45;
            for (;;) {
                v47 = ((struct s_141a9fbb0_37 *)(((char *)((void *)v48)) - 12));
                v48->f0x8_32 = *(uint32_u *)(((char *)((void *)v48)) - 4);
                v48->f0x0_64 = v47->f0x0_64;
                if (v46 >= *(uint32_u *)(((char *)((void *)v48)) - 24)) break;
                v48 = v47;
            }
        }
    continue_b6:
        v47->f0x0_32 = v46;
        v47->f0x4_64 = *(uint64_u *)local_50;
        if ((void *)&v45->f0xc_32 == a2) {
            return;
        }
        v44 = v45;
        v45 = ((struct s_141a9fbb0_37 *)(((char *)((void *)v45)) + 12));
    }
}

void sub_142cb3ad0(struct s_142cb3ad0_0 *a1, struct s_142cb3ad0_1 *a2, void *a3)
{
    void *v1, *v9, *v16, *v17, *v20, *v23, *v26, *v29, *v32, *v36, *v38, *v43, *v44, *v46, *v48, *v51,
        *v52, *v55, *v58, *v63, *v64, *v69, *v82, *v85, *v91, *v94, *v95, *v98, *v101;
    uint64_t v2, v7, v11, v13, v14, v15, v22, v25, v28, v31, v35, v37, v40, v42, v50, v54, v57, v62, v66,
        v68, v77, v84, v87, v89, v93, v97, v100;
    struct s_142cb3ad0_1 *v3, *v8, *v70, *v73, *v79, *v81, *v90;
    uint32_t v4, v5, v6, v10, v12, v18, v19, v21, v24, v27, v30, v33, v34, v39, v41, v45, v47, v49, v53,
        v56, v59, v60, v61, v65, v67, v74, v75, v76, v78, v80, v83, v86, v88, v92, v96, v99;
    struct s_142cb3ad0_32 *v71, *v72;

    v1 = ((char *)(a3)) - 12;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((struct s_140214c90_1 *)(((char *)((void *)a2)) + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 2) * -6148914691236517205) >> 1) * 12));
    if (!((int64_t)v2 < 481)) {
        v14 = ((v2 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v15 = v14 * 12;
        v16 = ((char *)((void *)a2)) + v15;
        v17 = ((char *)((void *)a2)) + v14 * 24;
        v18 = *(uint32_u *)v16;
        if (v18 >= a2->f0x0_32) {
            v19 = v18;
        } else {
            v20 = ((char *)(v16)) + 8;
            v21 = *(uint32_u *)v20;
            v22 = *(uint64_u *)v16;
            *(uint32_u *)v20 = a2->f0x8_32;
            *(uint64_u *)v16 = a2->f0x0_64;
            a2->f0x8_32 = v21;
            a2->f0x0_64 = v22;
            v19 = *(uint32_u *)v16;
        }
        if (*(uint32_u *)v17 < v19) {
            v23 = ((char *)(v17)) + 8;
            v24 = *(uint32_u *)v23;
            v25 = *(uint64_u *)v17;
            v26 = ((char *)(v16)) + 8;
            *(uint32_u *)v23 = *(uint32_u *)v26;
            *(uint64_u *)v17 = *(uint64_u *)v16;
            *(uint32_u *)v26 = v24;
            *(uint64_u *)v16 = v25;
            if (*(uint32_u *)v16 < a2->f0x0_32) {
                v27 = *(uint32_u *)v26;
                v28 = *(uint64_u *)v16;
                *(uint32_u *)v26 = a2->f0x8_32;
                *(uint64_u *)v16 = a2->f0x0_64;
                a2->f0x8_32 = v27;
                a2->f0x0_64 = v28;
            }
        }
        v29 = ((char *)((void *)v3)) + v15;
        v30 = v3->f0x0_32;
        v31 = ((-v14 << 1) - v14) << 2;
        v32 = ((char *)((void *)v3)) + v31;
        if (v30 >= *(uint32_u *)v32) {
            v33 = v30;
        } else {
            v34 = v3->f0x8_32;
            v35 = v3->f0x0_64;
            v36 = ((char *)(v32)) + 8;
            v3->f0x8_32 = *(uint32_u *)v36;
            v3->f0x0_64 = *(uint64_u *)v32;
            *(uint32_u *)v36 = v34;
            *(uint64_u *)v32 = v35;
            v33 = v3->f0x0_32;
        }
        v37 = v14 << 1;
        if (*(uint32_u *)v29 < v33) {
            v38 = ((char *)(v29)) + 8;
            v39 = *(uint32_u *)v38;
            v40 = *(uint64_u *)v29;
            *(uint32_u *)v38 = v3->f0x8_32;
            *(uint64_u *)v29 = v3->f0x0_64;
            v3->f0x8_32 = v39;
            v3->f0x0_64 = v40;
            if (v3->f0x0_32 < *(uint32_u *)v32) {
                v41 = v3->f0x8_32;
                v42 = v3->f0x0_64;
                v43 = ((char *)(v32)) + 8;
                v3->f0x8_32 = *(uint32_u *)v43;
                v3->f0x0_64 = *(uint64_u *)v32;
                *(uint32_u *)v43 = v41;
                *(uint64_u *)v32 = v42;
            }
        }
        v44 = ((char *)(v1)) + v31;
        v45 = *(uint32_u *)v44;
        v46 = ((char *)(v1)) + (((-v37 << 1) - v37) << 2);
        if (v45 >= *(uint32_u *)v46) {
            v47 = v45;
        } else {
            v48 = ((char *)(v44)) + 8;
            v49 = *(uint32_u *)v48;
            v50 = *(uint64_u *)v44;
            v51 = ((char *)(v46)) + 8;
            *(uint32_u *)v48 = *(uint32_u *)v51;
            *(uint64_u *)v44 = *(uint64_u *)v46;
            *(uint32_u *)v51 = v49;
            *(uint64_u *)v46 = v50;
            v47 = *(uint32_u *)v44;
        }
        if (*(uint32_u *)v1 < v47) {
            v52 = ((char *)(a3)) - 4;
            v53 = *(uint32_u *)v52;
            v54 = *(uint64_u *)v1;
            v55 = ((char *)(v44)) + 8;
            *(uint32_u *)v52 = *(uint32_u *)v55;
            *(uint64_u *)v1 = *(uint64_u *)v44;
            *(uint32_u *)v55 = v53;
            *(uint64_u *)v44 = v54;
            if (v3->f0x0_32 < *(uint32_u *)v32) {
                v56 = *(uint32_u *)v55;
                v57 = *(uint64_u *)v44;
                v58 = ((char *)(v46)) + 8;
                *(uint32_u *)v55 = *(uint32_u *)v58;
                *(uint64_u *)v44 = *(uint64_u *)v46;
                *(uint32_u *)v58 = v56;
                *(uint64_u *)v46 = v57;
            }
        }
        v59 = v3->f0x0_32;
        if (v59 >= *(uint32_u *)v16) {
            v60 = v59;
        } else {
            v61 = v3->f0x8_32;
            v62 = v3->f0x0_64;
            v63 = ((char *)(v16)) + 8;
            v3->f0x8_32 = *(uint32_u *)v63;
            v3->f0x0_64 = *(uint64_u *)v16;
            *(uint32_u *)v63 = v61;
            *(uint64_u *)v16 = v62;
            v60 = v3->f0x0_32;
        }
        if (*(uint32_u *)v44 >= v60) {
            v8 = v3;
        } else {
            v64 = ((char *)(v44)) + 8;
            v65 = *(uint32_u *)v64;
            v66 = *(uint64_u *)v44;
            *(uint32_u *)v64 = v3->f0x8_32;
            *(uint64_u *)v44 = v3->f0x0_64;
            v3->f0x8_32 = v65;
            v3->f0x0_64 = v66;
            if (v3->f0x0_32 >= *(uint32_u *)v16) {
                v8 = v3;
            } else {
                v67 = v3->f0x8_32;
                v68 = v3->f0x0_64;
                v69 = ((char *)(v16)) + 8;
                v3->f0x8_32 = *(uint32_u *)v69;
                v3->f0x0_64 = *(uint64_u *)v16;
                *(uint32_u *)v69 = v67;
                *(uint64_u *)v16 = v68;
                v8 = v3;
            }
        }
    } else {
        v4 = v3->f0x0_32;
        if (v4 >= a2->f0x0_32) {
            v5 = v4;
        } else {
            v6 = v3->f0x8_32;
            v7 = v3->f0x0_64;
            v3->f0x8_32 = a2->f0x8_32;
            v3->f0x0_64 = a2->f0x0_64;
            a2->f0x8_32 = v6;
            v5 = v3->f0x0_32;
            a2->f0x0_64 = v7;
        }
        if (*(uint32_u *)v1 >= v5) {
            v8 = v3;
        } else {
            v9 = ((char *)(a3)) - 4;
            v10 = *(uint32_u *)v9;
            v11 = *(uint64_u *)v1;
            *(uint32_u *)v9 = v3->f0x8_32;
            *(uint64_u *)v1 = v3->f0x0_64;
            v3->f0x8_32 = v10;
            v3->f0x0_64 = v11;
            if (v3->f0x0_32 >= a2->f0x0_32) {
                v8 = v3;
            } else {
                v12 = v3->f0x8_32;
                v13 = v3->f0x0_64;
                v3->f0x8_32 = a2->f0x8_32;
                v3->f0x0_64 = a2->f0x0_64;
                a2->f0x8_32 = v12;
                a2->f0x0_64 = v13;
                v8 = v3;
            }
        }
    }
    while ((uint64_t)v8 > (uint64_t)a2) {
        v70 = ((struct s_140214c90_1 *)(((char *)((void *)v8)) - 12));
        if (v8->f0x0_32 != v70->f0x0_32) break;
        v8 = v70;
    }
    v71 = ((struct s_140214c90_1 *)(((char *)((void *)v3)) + 12));
    while ((uint64_t)v71 < (uint64_t)a3) {
        if (v8->f0x0_32 != v71->f0x0_32) break;
        v71 = ((struct s_140214c90_1 *)(((char *)((void *)v71)) + 12));
    }
    v72 = v71;
    v73 = v8;
    for (;;) {
        if ((uint64_t)v71 < (uint64_t)a3) {
            v74 = v8->f0x0_32;
            v75 = v71->f0x0_32;
            if (__builtin_expect(!!(v74 >= v75), 0)) {
                if (v74 > v75) goto L_142cb3ee7;
                if (v71 != v72) {
                    v76 = v72->f0x8_32;
                    v77 = v72->f0x0_64;
                    v72->f0x8_32 = v71->f0x8_32;
                    v72->f0x0_64 = v71->f0x0_64;
                    v71->f0x8_32 = v76;
                    v71->f0x0_64 = v77;
                }
                v72 = ((struct s_140214c90_1 *)(((char *)((void *)v72)) + 12));
            }
            v71 = ((struct s_140214c90_1 *)(((char *)((void *)v71)) + 12));
            continue;
        }
    L_142cb3ee7:
        if ((uint64_t)v73 > (uint64_t)a2) {
            for (;;) {
                v78 = v8->f0x0_32;
                v79 = ((struct s_140214c90_1 *)(((char *)((void *)v73)) - 12));
                v80 = v79->f0x0_32;
                if (v80 >= v78) {
                    if (v80 > v78) break;
                    v81 = ((struct s_140214c90_1 *)(((char *)((void *)v8)) - 12));
                    if (__builtin_expect(!!(v73 == v8), 1)) {
                        v8 = v81;
                    } else {
                        v82 = ((char *)((void *)v8)) - 4;
                        v83 = *(uint32_u *)v82;
                        v84 = v81->f0x0_64;
                        v85 = ((char *)((void *)v73)) - 4;
                        *(uint32_u *)v82 = *(uint32_u *)v85;
                        v81->f0x0_64 = v79->f0x0_64;
                        *(uint32_u *)v85 = v83;
                        v79->f0x0_64 = v84;
                        v8 = v81;
                    }
                }
                if ((uint64_t)v79 <= (uint64_t)a2) goto L_b49;
                v73 = v79;
            }
        }
        v79 = v73;
    L_b49:
        if (v71 == a3 && v79 == a2) {
            a1->f0x0_64 = (uint64_t)v8;
            a1->f0x8_64 = (uint64_t)v72;
            return;
        }
        if (v79 == a2) {
            if (v72 != v71) {
                v86 = v8->f0x8_32;
                v87 = v8->f0x0_64;
                v8->f0x8_32 = v72->f0x8_32;
                v8->f0x0_64 = v72->f0x0_64;
                v72->f0x8_32 = v86;
                v72->f0x0_64 = v87;
            }
            v89 = v8->f0x0_64;
            v88 = v8->f0x8_32;
            v8->f0x8_32 = v71->f0x8_32;
            v8->f0x0_64 = v71->f0x0_64;
            v71->f0x8_32 = v88;
            v71->f0x0_64 = v89;
            v71 = ((struct s_140214c90_1 *)(((char *)((void *)v71)) + 12));
            v8 = ((struct s_140214c90_1 *)(((char *)((void *)v8)) + 12));
            v72 = ((struct s_140214c90_1 *)(((char *)((void *)v72)) + 12));
            v73 = a2;
        } else {
            v73 = ((struct s_140214c90_1 *)(((char *)((void *)v79)) - 12));
            if (v71 == a3) {
                v90 = ((struct s_140214c90_1 *)(((char *)((void *)v8)) - 12));
                if (v79 != v8) {
                    v91 = ((char *)((void *)v79)) - 4;
                    v92 = *(uint32_u *)v91;
                    v93 = v73->f0x0_64;
                    v94 = ((char *)((void *)v8)) - 4;
                    *(uint32_u *)v91 = *(uint32_u *)v94;
                    v73->f0x0_64 = v90->f0x0_64;
                    *(uint32_u *)v94 = v92;
                    v90->f0x0_64 = v93;
                }
                v95 = ((char *)((void *)v8)) - 4;
                v96 = *(uint32_u *)v95;
                v97 = v90->f0x0_64;
                v98 = ((char *)((void *)v72)) - 4;
                *(uint32_u *)v95 = *(uint32_u *)v98;
                v72 = ((struct s_140214c90_1 *)(((char *)((void *)v72)) - 12));
                v90->f0x0_64 = v72->f0x0_64;
                *(uint32_u *)v98 = v96;
                v72->f0x0_64 = v97;
                v8 = v90;
            } else {
                v99 = v71->f0x8_32;
                v100 = v71->f0x0_64;
                v101 = ((char *)((void *)v79)) - 4;
                v71->f0x8_32 = *(uint32_u *)v101;
                v71->f0x0_64 = v73->f0x0_64;
                *(uint32_u *)v101 = v99;
                v73->f0x0_64 = v100;
                v71 = ((struct s_140214c90_1 *)(((char *)((void *)v71)) + 12));
            }
        }
    }
}

void sub_142cb40a0(struct s_142cb40a0_0 *a1)
{
    uint16_t v1, v4, v6, v15;
    uint64_t v2, v3, v8, v9, v11, v12, v13, v14, v16, v17, v18;
    void *v5, *v7, *v10;

    v1 = a1->f0x20_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(a1->f0x18_64 + v2);
            if (v5 != NULL) {
                VCALL(v5, 3)(v5, 1);
                v4 = a1->f0x20_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    v6 = a1->f0x62_16;
    if (v6 != 0) {
        v7 = (void *)a1->f0x58_64;
        v8 = (uint32_t)v6 << 5;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            if (*(uint16_u *)(((char *)(v10)) + 26) == 0) goto continue_b10;
            v11 = *(uint64_u *)(((char *)(v10)) + 16);
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        continue_b10:
            v9 = v9 + 32;
        } while (v8 != v9);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    if (a1->f0x4a_16 != 0) {
        v12 = a1->f0x40_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a1->f0x32_16 != 0) {
        v13 = a1->f0x28_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (a1->f0x22_16 != 0) {
        v14 = a1->f0x18_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    v15 = a1->f0xa_16;
    if (v15 == 0) {
        return;
    }
    v16 = a1->f0x0_64;
    v17 = (uint64_t)((uint32_t)v15 << 4) * 5;
    v18 = 0;
    do {
        sub_142cb3290(((struct s_142cb3290_0 *)(v16 + v18)));
        v18 = v18 + 80;
    } while (v17 != v18);
    if (v16 != 0) {
        sub_144d9c130(v16); return;
    }
    return;
}

struct class_14659e650 *sub_142cb41b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a104f0));
}

struct s_142cb41c0_16 *sub_142cb41c0(void)
{
    struct s_142cb41c0_16 *v1;

    v1 = (struct s_142cb41c0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x0_16 = 0;
        v1->f0x2_8 = 0;
        v1->f0x28_64 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
    }
    return v1;
}

uint128_t sub_142cb4200(uint128_t a1, struct s_142cb4200_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_16 = 0;
        a2->f0x2_8 = 0;
        a2->f0x28_64 = 0;
        *(v256_u *)(((char *)((void *)a2)) + 8) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

uint64_t sub_142cb4220(uint32_t a1)
{
    struct s_142cb4220_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = ((struct s_140040120_33 *)(*(ptr_u *)&g_149dc5c30));
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = 0;
    v5 = (uint64_t)((uint32_t)v2 << 4) * 5;
    do {
        v4 = *(uint32_u *)v3 == a1 ? (uint64_t)v3 : v4;
        v3 = ((char *)(v3)) + 80;
        v5 = v5 - 80;
    } while (v5 != 0);
    return v4;
}

uint64_t sub_142cb4250(uint32_t a1)
{
    struct s_142cb4250_32 *v1;
    uint16_t v2;
    uint64_t v3, v5, v6;
    void *v4, *v7;

    v1 = ((struct s_140040120_33 *)(*(ptr_u *)&g_149dc5c30));
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x0_64;
        v5 = (uint64_t)((uint32_t)v2 << 4) * 5;
        v6 = 0;
        for (;;) {
            v7 = ((char *)(v4)) + v6;
            v3 = ((uint64_t)(sub_140d92c70(((void *)(*(uint64_u *)(((char *)(v7)) + 16))), *(uint16_u *)(((char *)(v7)) + 24), a1)));
            if (v3 != 0) break;
            v6 = v6 + 80;
            if (v5 == v6) {
                return 0;
            }
        }
    }
    return v3;
}

void *sub_142cb42c0(uint32_t a1)
{
    struct s_142cb42c0_32 *v1;
    uint16_t v2;
    struct s_142cb42c0_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;

    v1 = ((struct s_142cb42c0_32 *)(*(ptr_u *)&g_149dc5c30));
    v2 = v1->f0x20_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_142cb42c0_33 *)v1->f0x18_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_142cb42c0_33 *)(v8 < a1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a1) {
        return (void *)v5->f0x8_64;
    }
    return NULL;
}

uint64_t sub_142cb4330(uint32_t a1)
{
    return ((uint64_t)(sub_142cb42c0(a1)));
}

void *sub_142cb4340(void *a1)
{
    sub_1405d1570(a1);
    return a1;
}

struct class_14659e650 *sub_142cb4360(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a10250));
}

struct s_141b39390_0 *sub_142cb4370(void)
{
    struct s_141b39390_0 *v1;

    v1 = (struct s_141b39390_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        sub_141b39390(v1);
    }
    return v1;
}

void sub_142cb43a0(uint64_t a1, struct s_142cb3290_0 *a2)
{
    sub_142cb3290(a2); return;
}

void sub_142cb43b0(struct s_142cb43b0_0 *a1)
{
    uint32_t v1;
    struct s_142cb43b0_32 *v2;
    uint64_t v3;
    void *v4;
    int32_t v5;

    if (a1->f0x18_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 8));
    do {
        v3 = v2->f0x8_64 + (uint64_t)v1 * 168;
        v4 = (void *)(v3 + 8);
        if (*(uint32_u *)v4 == 0) {
            *(uint32_u *)v4 = *(uint32_u *)v3;
        }
        v5 = v1 + 1;
        if (v5 < v2->f0x10_16) {
            v1 = v5;
        } else {
            v1 = 0;
            v2 = NULL;
        }
    } while (((v2 != NULL) | (v1 != 0)) != 0);
    return;
}

struct class_14659e650 *sub_142cb4400(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a0ff70));
}

struct s_1419a9500_0 *sub_142cb4410(void)
{
    struct s_1419a9500_0 *v1;

    v1 = (struct s_1419a9500_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        sub_1419a9500(v1);
    }
    return v1;
}

void sub_142cb4440(uint64_t a1, struct s_142cb35b0_0 *a2)
{
    sub_142cb35b0(a2); return;
}

void sub_142cb4450(struct s_142cb4450_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v5, *v6, *v8, *v15, *v16, *v18, *v21, *v22, *v23, *v24, *v26, *v29, *v30, *v31, *v34,
        *v36, *v37, *v38, *v39, *v41, *v42, *v46;
    int64_t v3;
    uint64_t v4, v7, v9, v10, v11, v12, v13, v14, v17, v19, v20, v25, v27, v28, v32, v33, v35, v40, v43,
        v44, v45, v47, v48, v49;
    uint64_t local_50;

    v1 = ((char *)(a3)) - 8;
    v2 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (__builtin_expect(!!(v3 < 41), 0)) {
        if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v2)), ((void *)(*(uint64_u *)a2))) != 0) {
            *(uint64_u *)v2 = *(uint64_u *)a2;
            v4 = *(uint64_u *)v2;
            *(uint64_u *)a2 = v4;
        }
        if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v1)), ((void *)(*(uint64_u *)v2))) == 0) {
            v5 = v2;
            goto L_b26;
        }
        *(uint64_u *)v1 = *(uint64_u *)v2;
        v6 = *(ptr_u *)v1;
        *(ptr_u *)v2 = v6;
        v7 = sub_140ee81a0(v6, ((void *)(*(uint64_u *)a2)));
        local_50 = (uint64_t)a2;
        v8 = a2;
    } else {
        v9 = v3 + 1;
        v10 = v9 & 0xfffffffffffffff8;
        v8 = ((char *)(a2)) + v10;
        v11 = v9 >> 3;
        v12 = v11 << 1;
        if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v8)), ((void *)(*(uint64_u *)a2))) != 0) {
            v13 = *(uint64_u *)v8;
            *(uint64_u *)v8 = *(uint64_u *)a2;
            *(uint64_u *)a2 = v13;
        }
        v14 = v11 << 4;
        v15 = ((char *)(a2)) + v14;
        if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v15)), ((void *)(*(uint64_u *)v8))) != 0) {
            v16 = *(ptr_u *)v15;
            *(uint64_u *)v15 = *(uint64_u *)v8;
            *(ptr_u *)v8 = v16;
            if ((uint8_t)sub_140ee81a0(v16, ((void *)(*(uint64_u *)a2))) != 0) {
                v17 = *(uint64_u *)v8;
                *(uint64_u *)v8 = *(uint64_u *)a2;
                *(uint64_u *)a2 = v17;
            }
        }
        v18 = *(ptr_u *)v2;
        local_50 = (uint64_t)v8;
        v19 = -v11;
        if ((uint8_t)sub_140ee81a0(v18, ((void *)(*(uint64_u *)(((char *)(v2)) - v10)))) != 0) {
            v20 = *(uint64_u *)v2;
            v21 = ((char *)(v2)) + (v19 << 3);
            *(uint64_u *)v2 = *(uint64_u *)v21;
            *(uint64_u *)v21 = v20;
        }
        v22 = ((char *)(v2)) + v10;
        if (__builtin_expect(!!((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v22)), ((void *)(*(uint64_u *)v2))) != 0), 1)) {
            v23 = *(ptr_u *)v22;
            *(uint64_u *)v22 = *(uint64_u *)v2;
            *(ptr_u *)v2 = v23;
            v24 = ((char *)(v2)) + (v19 << 3);
            if ((uint8_t)sub_140ee81a0(v23, ((void *)(*(uint64_u *)v24))) != 0) {
                v25 = *(uint64_u *)v2;
                *(uint64_u *)v2 = *(uint64_u *)v24;
                *(uint64_u *)v24 = v25;
            }
        }
        v26 = ((char *)(v1)) + (v19 << 3);
        v27 = -v12;
        if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v26)), ((void *)(*(uint64_u *)(((char *)(v1)) - v14)))) != 0) {
            v28 = *(uint64_u *)v26;
            v29 = ((char *)(v1)) + (v27 << 3);
            *(uint64_u *)v29 = v28;
            *(uint64_u *)v26 = *(uint64_u *)v29;
        }
        if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v1)), ((void *)(*(uint64_u *)v26))) != 0) {
            v30 = *(ptr_u *)v1;
            *(ptr_u *)v26 = v30;
            *(uint64_u *)v1 = *(uint64_u *)v26;
            v31 = ((char *)(v1)) + (v27 << 3);
            if ((uint8_t)sub_140ee81a0(v30, ((void *)(*(uint64_u *)v31))) != 0) {
                *(uint64_u *)v26 = *(uint64_u *)v31;
                v32 = *(uint64_u *)v26;
                *(uint64_u *)v31 = v32;
            }
        }
        if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v2)), ((void *)(*(uint64_u *)v8))) != 0) {
            v33 = *(uint64_u *)v2;
            *(uint64_u *)v2 = *(uint64_u *)v8;
            *(uint64_u *)v8 = v33;
        }
        if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v26)), ((void *)(*(uint64_u *)v2))) == 0) {
            v5 = v2;
            goto L_b26;
        }
        *(uint64_u *)v26 = *(uint64_u *)v2;
        v34 = *(ptr_u *)v26;
        *(ptr_u *)v2 = v34;
        v7 = sub_140ee81a0(v34, ((void *)(*(uint64_u *)v8)));
    }
    if ((uint8_t)v7 == 0) {
        v5 = v2;
    } else {
        v35 = *(uint64_u *)v2;
        *(uint64_u *)v2 = *(uint64_u *)v8;
        *(uint64_u *)v8 = v35;
        v5 = v2;
    }
L_b26:
    while ((uint64_t)v5 > (uint64_t)a2) {
        v36 = ((char *)(v5)) - 8;
        if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v36)), ((void *)(*(uint64_u *)v5))) != 0) break;
        if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v5)), ((void *)(*(uint64_u *)v36))) != 0) break;
        v5 = v36;
    }
    v37 = ((char *)(v2)) + 8;
    while ((uint64_t)v37 < (uint64_t)a3) {
        if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v37)), ((void *)(*(uint64_u *)v5))) != 0) break;
        if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v5)), ((void *)(*(uint64_u *)v37))) != 0) break;
        v37 = ((char *)(v37)) + 8;
    }
    v38 = v37;
    v39 = v5;
    for (;;) {
        if ((uint64_t)v37 < (uint64_t)a3) {
            if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v5)), ((void *)(*(uint64_u *)v37))) == 0) {
                if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v37)), ((void *)(*(uint64_u *)v5))) != 0) goto L_b41;
                if (v37 != v38) {
                    v40 = *(uint64_u *)v38;
                    *(uint64_u *)v38 = *(uint64_u *)v37;
                    *(uint64_u *)v37 = v40;
                }
                v38 = ((char *)(v38)) + 8;
            }
            v37 = ((char *)(v37)) + 8;
            continue;
        }
    L_b41:
        if ((uint64_t)v39 > (uint64_t)a2) {
            for (;;) {
                v41 = ((char *)(v39)) - 8;
                if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v41)), ((void *)(*(uint64_u *)v5))) == 0) {
                    if ((uint8_t)sub_140ee81a0(((void *)(*(uint64_u *)v5)), ((void *)(*(uint64_u *)v41))) != 0) break;
                    v42 = ((char *)(v5)) - 8;
                    if (v39 == v5) {
                        v5 = v42;
                    } else {
                        v43 = *(uint64_u *)v42;
                        *(uint64_u *)v42 = *(uint64_u *)v41;
                        *(uint64_u *)v41 = v43;
                        v5 = v42;
                    }
                }
                if ((uint64_t)v41 <= (uint64_t)a2) goto L_b51;
                v39 = v41;
            }
        }
        v41 = v39;
    L_b51:
        if (v37 == a3 && v41 == a2) {
            a1->f0x0_64 = (uint64_t)v5;
            a1->f0x8_64 = (uint64_t)v38;
            return;
        }
        if (v41 == a2) {
            if (v38 != v37) {
                v44 = *(uint64_u *)v5;
                *(uint64_u *)v5 = *(uint64_u *)v38;
                *(uint64_u *)v38 = v44;
            }
            v45 = *(uint64_u *)v5;
            *(uint64_u *)v5 = *(uint64_u *)v37;
            *(uint64_u *)v37 = v45;
            v37 = ((char *)(v37)) + 8;
            v5 = ((char *)(v5)) + 8;
            v38 = ((char *)(v38)) + 8;
            v39 = a2;
        } else {
            v39 = ((char *)(v41)) - 8;
            if (v37 == a3) {
                v46 = ((char *)(v5)) - 8;
                v47 = *(uint64_u *)v46;
                if (v41 != v5) {
                    v48 = *(uint64_u *)v39;
                    *(uint64_u *)v39 = v47;
                    *(uint64_u *)v46 = v48;
                    v47 = v48;
                }
                v38 = ((char *)(v38)) - 8;
                *(uint64_u *)v46 = *(uint64_u *)v38;
                *(uint64_u *)v38 = v47;
                v5 = v46;
            } else {
                v49 = *(uint64_u *)v37;
                *(uint64_u *)v37 = *(uint64_u *)v39;
                *(uint64_u *)v39 = v49;
                v37 = ((char *)(v37)) + 8;
            }
        }
    }
}

void sub_142cb4850(uint64_t a1, struct class_146353b30 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146353b30 *)(a2))->ctor(); return;
    }
    return;
}

void sub_142cb4860(void *a1, void *a2, uint64_t a3)
{
    int64_t v1, v5, v6, v8, v9, v11, v16, v17, v33, v38, v46, v55;
    void *v2, *v3, *v4, *v12, *v18, *v20, *v23, *v25, *v26, *v28, *v29, *v40, *v42, *v43, *v45, *v48,
        *v50, *v51, *v53, *v54, *v57, *v58;
    int64_t v7, v10, v14, v15, v22, v32, v34, v35, v36, v37, v39, v47;
    int32_t v13, v30, v56;
    v256_t v19, v21, v24, v27, v31, v41, v44, v49, v52, v59, v60;
    uint8_t local_78[44];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1583), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142cb4cb0(((struct s_140095400_0 *)(local_78)), a1, a2);
                v3 = *(ptr_u *)local_78;
                v4 = *(ptr_u *)&local_78[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_142cb4860(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_142cb4860(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1584) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 - 1;
        v8 = v6 * 48 + (uint64_t)a1;
        v7 = v6 >> 1;
        v9 = ((v7 + (v6 & 0xfffffffffffffffe)) << 4) + (uint64_t)a1;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = ((char *)(a1)) + v11 * 48;
            v13 = *(uint32_u *)v12;
            *(v256_u *)&local_78[12] = *(v256_u *)(((char *)(v12)) + 16);
            *(v256_u *)local_78 = *(v256_u *)(((char *)(v12)) + 4);
            if (v10 > v7) {
                v14 = v11;
            } else {
                v15 = v11;
                do {
                    v16 = v15 << 1;
                    v17 = v16 + 2;
                    v14 = v16 + 1;
                    if (*(int32_u *)(((char *)(a1)) + v17 * 48) >= *(int32_u *)(((char *)(a1)) + v14 * 48)) {
                        v14 = v17;
                    }
                    v18 = ((char *)(a1)) + v14 * 48;
                    v19 = *(v256_u *)v18;
                    v20 = ((char *)(a1)) + v15 * 48;
                    *(v256_u *)(((char *)(v20)) + 16) = *(v256_u *)(((char *)(v18)) + 16);
                    *(v256_u *)v20 = v19;
                    v15 = v14;
                } while (v15 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v14 == v7) {
                v21 = *(v256_u *)v8;
                *(v256_u *)(v9 + 16) = *(v256_u *)(v8 + 16);
                *(v256_u *)v9 = v21;
                v14 = v6;
            }
            if (v14 >= v10) {
                for (;;) {
                    v22 = (v14 - 1) >> 1;
                    v23 = ((char *)(a1)) + v22 * 48;
                    if (*(int32_u *)v23 >= v13) break;
                    v24 = *(v256_u *)v23;
                    v25 = ((char *)(a1)) + v14 * 48;
                    *(v256_u *)(((char *)(v25)) + 16) = *(v256_u *)(((char *)(v23)) + 16);
                    *(v256_u *)v25 = v24;
                    if (v22 < v10) {
                        v14 = v22;
                        break;
                    }
                    v14 = v22;
                }
            }
            v26 = ((char *)(a1)) + v14 * 48;
            *(uint32_u *)v26 = v13;
            v27 = *(v256_u *)&local_78[12];
            *(v256_u *)(((char *)(v26)) + 4) = *(v256_u *)local_78;
            *(v256_u *)(((char *)(v26)) + 16) = v27;
            if (__builtin_expect(!!(v10 > 1), 1)) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 49) {
            return;
        }
        for (;;) {
            v28 = ((char *)(a2)) - 32;
            v29 = ((char *)(a2)) - 48;
            v30 = *(uint32_u *)v29;
            *(v256_u *)&local_78[12] = *(v256_u *)v28;
            *(v256_u *)local_78 = *(v256_u *)(((char *)(a2)) - 44);
            v31 = *(v256_u *)a1;
            *(v256_u *)v28 = *(v256_u *)(((char *)(a1)) + 16);
            *(v256_u *)v29 = v31;
            v32 = (uint64_t)v29 - (uint64_t)a1;
            v33 = (v32 >> 4) * -6148914691236517205;
            v34 = v33 - 1;
            v35 = v34 >> 1;
            if (v35 < 1) {
                v36 = 0;
            } else {
                v37 = 0;
                do {
                    v38 = v37 << 1;
                    v39 = v38 + 2;
                    v36 = v38 + 1;
                    if (*(int32_u *)(((char *)(a1)) + v39 * 48) >= *(int32_u *)(((char *)(a1)) + v36 * 48)) {
                        v36 = v39;
                    }
                    v40 = ((char *)(a1)) + v36 * 48;
                    v41 = *(v256_u *)v40;
                    v42 = ((char *)(a1)) + v37 * 48;
                    *(v256_u *)(((char *)(v42)) + 16) = *(v256_u *)(((char *)(v40)) + 16);
                    *(v256_u *)v42 = v41;
                    v37 = v36;
                } while (v37 < v35);
            }
            if (((uint8_t)v33 & 1) == 0 && v36 == v35) {
                v43 = ((char *)(a1)) + v34 * 48;
                v44 = *(v256_u *)v43;
                v45 = ((char *)(a1)) + v35 * 48;
                *(v256_u *)(((char *)(v45)) + 16) = *(v256_u *)(((char *)(v43)) + 16);
                *(v256_u *)v45 = v44;
                v36 = v34;
            }
            if (v36 < 1) goto continue_b45;
            for (;;) {
                v46 = v36 - 1;
                v47 = v46 >> 1;
                v48 = ((char *)(a1)) + ((v47 + (v46 & 0xfffffffffffffffe)) << 4);
                if (*(int32_u *)v48 >= v30) break;
                v49 = *(v256_u *)v48;
                v50 = ((char *)(a1)) + v36 * 48;
                *(v256_u *)(((char *)(v50)) + 16) = *(v256_u *)(((char *)(v48)) + 16);
                *(v256_u *)v50 = v49;
                if (v46 <= 1) {
                    v36 = 0;
                    break;
                }
                v36 = v47;
            }
        continue_b45:
            v51 = ((char *)(a1)) + v36 * 48;
            *(uint32_u *)v51 = v30;
            v52 = *(v256_u *)&local_78[12];
            *(v256_u *)(((char *)(v51)) + 4) = *(v256_u *)local_78;
            *(v256_u *)(((char *)(v51)) + 16) = v52;
            if (v32 <= 48) {
                return;
            }
            a2 = v29;
        }
    }
L_b1:
    v53 = ((char *)(a1)) + 48;
    if (((v53 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v54 = v53;
    v55 = 0;
    do {
        v56 = *(uint32_u *)v54;
        *(v256_u *)&local_78[12] = *(v256_u *)(((char *)(v54)) + 16);
        *(v256_u *)local_78 = *(v256_u *)(((char *)(v54)) + 4);
        if (v56 >= *(int32_u *)a1) {
            if (v56 >= *(int32_u *)(((char *)(v54)) - 48)) {
                v57 = v54;
            } else {
                v58 = v54;
                for (;;) {
                    v57 = ((char *)(v58)) - 48;
                    v59 = *(v256_u *)v57;
                    *(v256_u *)(((char *)(v58)) + 16) = *(v256_u *)(((char *)(v58)) - 32);
                    *(v256_u *)v58 = v59;
                    if (v56 < *(int32_u *)(((char *)(v58)) - 96)) {
                        v58 = v57;
                    } else {
                        break;
                    }
                }
            }
        } else {
            memmove(v53, a1, v55 * 48 + 48);
            v57 = a1;
        }
        *(uint32_u *)v57 = v56;
        v54 = ((char *)(v54)) + 48;
        v60 = *(v256_u *)&local_78[12];
        *(v256_u *)(((char *)(v57)) + 4) = *(v256_u *)local_78;
        *(v256_u *)(((char *)(v57)) + 16) = v60;
        v55 = v55 + 1;
    } while (v54 != a2);
    return;
}

void sub_142cb4cb0(struct s_142cb4cb0_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v7, *v9, *v11, *v13, *v15, *v19, *v23, *v28, *v30, *v33, *v35, *v39, *v44, *v47, *v49,
        *v53, *v55, *v59, *v61, *v63, *v66, *v68, *v71, *v73, *v77, *v82, *v84, *v87, *v89, *v93, *v95,
        *v96, *v97, *v98, *v102, *v104, *v107, *v109, *v111, *v113, *v116, *v118, *v121, *v123, *v125,
        *v127, *v129, *v132, *v133, *v135, *v138, *v140;
    uint64_t v2, v21, v22, v25, v42, v43, v51;
    int32_t v4, v5, v24, v26, v41, v45, v62, v64, v79, v80, v99, v100, v106, v108;
    v256_t v6, v8, v10, v12, v14, v16, v17, v18, v20, v27, v29, v31, v32, v34, v36, v37, v38, v40, v46,
        v48, v50, v52, v54, v56, v57, v58, v60, v65, v67, v69, v70, v72, v74, v75, v76, v78, v81, v83,
        v85, v86, v88, v90, v91, v92, v94, v101, v103, v105, v110, v112, v114, v115, v117, v119, v120,
        v122, v124, v126, v128, v130, v131, v134, v136, v137, v139, v141;
    uint8_t local_58[48];

    v1 = ((char *)(a3)) - 48;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((char *)(a2)) + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -6148914691236517205) >> 1) * 48;
    if (!((int64_t)v2 < 1921)) {
        v21 = ((v2 >> 4) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v22 = v21 * 48;
        v23 = ((char *)(a2)) + v22;
        v24 = *(uint32_u *)v23;
        v25 = v21 * 96 + (uint64_t)a2;
        if (v24 >= *(int32_u *)a2) {
            v26 = v24;
        } else {
            v27 = *(v256_u *)v23;
            v28 = ((char *)(v23)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v28;
            *(v256_u *)local_58 = v27;
            v29 = *(v256_u *)a2;
            v30 = ((char *)(a2)) + 16;
            *(v256_u *)v23 = v29;
            *(v256_u *)v28 = *(v256_u *)v30;
            v31 = *(v256_u *)local_58;
            *(v256_u *)v30 = *(v256_u *)&local_58[16];
            *(v256_u *)a2 = v31;
            v26 = *(uint32_u *)v23;
        }
        if (*(int32_u *)v25 < v26) {
            v32 = *(v256_u *)v25;
            v33 = (void *)(v25 + 16);
            *(v256_u *)&local_58[16] = *(v256_u *)v33;
            *(v256_u *)local_58 = v32;
            v34 = *(v256_u *)v23;
            v35 = ((char *)(v23)) + 16;
            *(v256_u *)v33 = *(v256_u *)v35;
            *(v256_u *)v25 = v34;
            v36 = *(v256_u *)local_58;
            *(v256_u *)v35 = *(v256_u *)&local_58[16];
            *(v256_u *)v23 = v36;
            if (*(int32_u *)v23 < *(int32_u *)a2) {
                v37 = *(v256_u *)v23;
                *(v256_u *)&local_58[16] = *(v256_u *)v35;
                *(v256_u *)local_58 = v37;
                v38 = *(v256_u *)a2;
                v39 = ((char *)(a2)) + 16;
                *(v256_u *)v23 = v38;
                *(v256_u *)v35 = *(v256_u *)v39;
                v40 = *(v256_u *)local_58;
                *(v256_u *)v39 = *(v256_u *)&local_58[16];
                *(v256_u *)a2 = v40;
            }
        }
        v41 = *(uint32_u *)v3;
        v42 = v22 + (uint64_t)v3;
        v43 = ((-v21 << 1) - v21) << 4;
        v44 = ((char *)(v3)) + v43;
        if (v41 >= *(int32_u *)v44) {
            v45 = v41;
        } else {
            v46 = *(v256_u *)v3;
            v47 = ((char *)(v3)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v47;
            *(v256_u *)local_58 = v46;
            v48 = *(v256_u *)v44;
            v49 = ((char *)(v44)) + 16;
            *(v256_u *)v47 = *(v256_u *)v49;
            *(v256_u *)v3 = v48;
            v50 = *(v256_u *)local_58;
            *(v256_u *)v49 = *(v256_u *)&local_58[16];
            *(v256_u *)v44 = v50;
            v45 = *(uint32_u *)v3;
        }
        v51 = v21 << 1;
        if (*(int32_u *)v42 < v45) {
            v52 = *(v256_u *)v42;
            v53 = (void *)(v42 + 16);
            *(v256_u *)&local_58[16] = *(v256_u *)v53;
            *(v256_u *)local_58 = v52;
            v54 = *(v256_u *)v3;
            v55 = ((char *)(v3)) + 16;
            *(v256_u *)v53 = *(v256_u *)v55;
            *(v256_u *)v42 = v54;
            v56 = *(v256_u *)local_58;
            *(v256_u *)v55 = *(v256_u *)&local_58[16];
            *(v256_u *)v3 = v56;
            if (*(int32_u *)v3 < *(int32_u *)v44) {
                v57 = *(v256_u *)v3;
                *(v256_u *)&local_58[16] = *(v256_u *)v55;
                *(v256_u *)local_58 = v57;
                v58 = *(v256_u *)v44;
                v59 = ((char *)(v44)) + 16;
                *(v256_u *)v55 = *(v256_u *)v59;
                *(v256_u *)v3 = v58;
                v60 = *(v256_u *)local_58;
                *(v256_u *)v59 = *(v256_u *)&local_58[16];
                *(v256_u *)v44 = v60;
            }
        }
        v61 = ((char *)(v1)) + v43;
        v62 = *(uint32_u *)v61;
        v63 = ((char *)(v1)) + (((-v51 << 1) - v51) << 4);
        if (v62 >= *(int32_u *)v63) {
            v64 = v62;
        } else {
            v65 = *(v256_u *)v61;
            v66 = ((char *)(v61)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v66;
            *(v256_u *)local_58 = v65;
            v67 = *(v256_u *)v63;
            v68 = ((char *)(v63)) + 16;
            *(v256_u *)v66 = *(v256_u *)v68;
            *(v256_u *)v61 = v67;
            v69 = *(v256_u *)local_58;
            *(v256_u *)v68 = *(v256_u *)&local_58[16];
            *(v256_u *)v63 = v69;
            v64 = *(uint32_u *)v61;
        }
        if (*(int32_u *)v1 < v64) {
            v70 = *(v256_u *)v1;
            v71 = ((char *)(a3)) - 32;
            *(v256_u *)&local_58[16] = *(v256_u *)v71;
            *(v256_u *)local_58 = v70;
            v72 = *(v256_u *)v61;
            v73 = ((char *)(v61)) + 16;
            *(v256_u *)v71 = *(v256_u *)v73;
            *(v256_u *)v1 = v72;
            v74 = *(v256_u *)local_58;
            *(v256_u *)v73 = *(v256_u *)&local_58[16];
            *(v256_u *)v61 = v74;
            if (*(int32_u *)v61 < *(int32_u *)v63) {
                v75 = *(v256_u *)v61;
                *(v256_u *)&local_58[16] = *(v256_u *)v73;
                *(v256_u *)local_58 = v75;
                v76 = *(v256_u *)v63;
                v77 = ((char *)(v63)) + 16;
                *(v256_u *)v73 = *(v256_u *)v77;
                *(v256_u *)v61 = v76;
                v78 = *(v256_u *)local_58;
                *(v256_u *)v77 = *(v256_u *)&local_58[16];
                *(v256_u *)v63 = v78;
            }
        }
        v79 = *(uint32_u *)v3;
        if (v79 >= *(int32_u *)v23) {
            v80 = v79;
        } else {
            v81 = *(v256_u *)v3;
            v82 = ((char *)(v3)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v82;
            *(v256_u *)local_58 = v81;
            v83 = *(v256_u *)v23;
            v84 = ((char *)(v23)) + 16;
            *(v256_u *)v82 = *(v256_u *)v84;
            *(v256_u *)v3 = v83;
            v85 = *(v256_u *)local_58;
            *(v256_u *)v84 = *(v256_u *)&local_58[16];
            *(v256_u *)v23 = v85;
            v80 = *(uint32_u *)v3;
        }
        if (*(int32_u *)v61 >= v80) {
            v11 = v3;
        } else {
            v86 = *(v256_u *)v61;
            v87 = ((char *)(v61)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v87;
            *(v256_u *)local_58 = v86;
            v88 = *(v256_u *)v3;
            v89 = ((char *)(v3)) + 16;
            *(v256_u *)v87 = *(v256_u *)v89;
            *(v256_u *)v61 = v88;
            v90 = *(v256_u *)local_58;
            *(v256_u *)v89 = *(v256_u *)&local_58[16];
            *(v256_u *)v3 = v90;
            if (*(int32_u *)v3 >= *(int32_u *)v23) {
                v11 = v3;
            } else {
                v91 = *(v256_u *)v3;
                *(v256_u *)&local_58[16] = *(v256_u *)v89;
                *(v256_u *)local_58 = v91;
                v92 = *(v256_u *)v23;
                v93 = ((char *)(v23)) + 16;
                *(v256_u *)v89 = *(v256_u *)v93;
                *(v256_u *)v3 = v92;
                v94 = *(v256_u *)local_58;
                *(v256_u *)v93 = *(v256_u *)&local_58[16];
                *(v256_u *)v23 = v94;
                v11 = v3;
            }
        }
    } else {
        v4 = *(uint32_u *)v3;
        if (__builtin_expect(!!(v79 >= *(int32_u *)v23), 0)) {
            v5 = v4;
        } else {
            v6 = *(v256_u *)v3;
            v7 = ((char *)(v3)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v7;
            *(v256_u *)local_58 = v6;
            v8 = *(v256_u *)a2;
            v9 = ((char *)(a2)) + 16;
            *(v256_u *)v7 = *(v256_u *)v9;
            *(v256_u *)v3 = v8;
            v10 = *(v256_u *)local_58;
            *(v256_u *)v9 = *(v256_u *)&local_58[16];
            *(v256_u *)a2 = v10;
            v5 = *(uint32_u *)v3;
        }
        if (__builtin_expect(!!(*(int32_u *)v61 >= v80), 0)) {
            v11 = v3;
        } else {
            v12 = *(v256_u *)v1;
            v13 = ((char *)(a3)) - 32;
            *(v256_u *)&local_58[16] = *(v256_u *)v13;
            *(v256_u *)local_58 = v12;
            v14 = *(v256_u *)v3;
            v15 = ((char *)(v3)) + 16;
            *(v256_u *)v13 = *(v256_u *)v15;
            *(v256_u *)v1 = v14;
            v16 = *(v256_u *)local_58;
            *(v256_u *)v15 = *(v256_u *)&local_58[16];
            *(v256_u *)v3 = v16;
            if (*(int32_u *)v3 >= *(int32_u *)a2) {
                v11 = v3;
            } else {
                v17 = *(v256_u *)v3;
                *(v256_u *)&local_58[16] = *(v256_u *)v15;
                *(v256_u *)local_58 = v17;
                v18 = *(v256_u *)a2;
                v19 = ((char *)(a2)) + 16;
                *(v256_u *)v15 = *(v256_u *)v19;
                *(v256_u *)v3 = v18;
                v20 = *(v256_u *)local_58;
                *(v256_u *)v19 = *(v256_u *)&local_58[16];
                *(v256_u *)a2 = v20;
                v11 = v3;
            }
        }
    }
    while ((uint64_t)v11 > (uint64_t)a2) {
        v95 = ((char *)(v11)) - 48;
        if (*(uint32_u *)v11 != *(uint32_u *)v95) break;
        v11 = v95;
    }
    v96 = ((char *)(v3)) + 48;
    while ((uint64_t)v96 < (uint64_t)a3) {
        if (*(uint32_u *)v11 != *(uint32_u *)v96) break;
        v96 = ((char *)(v96)) + 48;
    }
    v97 = v96;
    v98 = v11;
    for (;;) {
        if ((uint64_t)v96 < (uint64_t)a3) {
            v99 = *(uint32_u *)v11;
            v100 = *(uint32_u *)v96;
            if (v99 >= v100) {
                if (v99 > v100) goto L_142cb521e;
                if (v96 != v97) {
                    v101 = *(v256_u *)v97;
                    v102 = ((char *)(v97)) + 16;
                    *(v256_u *)&local_58[16] = *(v256_u *)v102;
                    *(v256_u *)local_58 = v101;
                    v103 = *(v256_u *)v96;
                    v104 = ((char *)(v96)) + 16;
                    *(v256_u *)v102 = *(v256_u *)v104;
                    *(v256_u *)v97 = v103;
                    v105 = *(v256_u *)local_58;
                    *(v256_u *)v104 = *(v256_u *)&local_58[16];
                    *(v256_u *)v96 = v105;
                }
                v97 = ((char *)(v97)) + 48;
            }
            v96 = ((char *)(v96)) + 48;
            continue;
        }
    L_142cb521e:
        if ((uint64_t)v98 > (uint64_t)a2) {
            for (;;) {
                v106 = *(uint32_u *)v11;
                v107 = ((char *)(v98)) - 48;
                v108 = *(uint32_u *)v107;
                if (v108 >= v106) {
                    if (v108 > v106) break;
                    v109 = ((char *)(v11)) - 48;
                    if (v98 == v11) {
                        v11 = v109;
                    } else {
                        v110 = *(v256_u *)v109;
                        v111 = ((char *)(v11)) - 32;
                        *(v256_u *)&local_58[16] = *(v256_u *)v111;
                        *(v256_u *)local_58 = v110;
                        v112 = *(v256_u *)v107;
                        v113 = ((char *)(v98)) - 32;
                        *(v256_u *)v111 = *(v256_u *)v113;
                        v114 = *(v256_u *)local_58;
                        *(v256_u *)v109 = v112;
                        *(v256_u *)v113 = *(v256_u *)&local_58[16];
                        *(v256_u *)v107 = v114;
                        v11 = v109;
                    }
                }
                if ((uint64_t)v107 <= (uint64_t)a2) goto L_b49;
                v98 = v107;
            }
        }
        v107 = v98;
    L_b49:
        if (v96 == a3 && v107 == a2) {
            a1->f0x0_64 = (uint64_t)v11;
            a1->f0x8_64 = (uint64_t)v97;
            return;
        }
        if (v107 == a2) {
            if (v97 != v96) {
                v115 = *(v256_u *)v11;
                v116 = ((char *)(v11)) + 16;
                *(v256_u *)&local_58[16] = *(v256_u *)v116;
                *(v256_u *)local_58 = v115;
                v117 = *(v256_u *)v97;
                v118 = ((char *)(v97)) + 16;
                *(v256_u *)v116 = *(v256_u *)v118;
                *(v256_u *)v11 = v117;
                v119 = *(v256_u *)local_58;
                *(v256_u *)v118 = *(v256_u *)&local_58[16];
                *(v256_u *)v97 = v119;
            }
            v120 = *(v256_u *)v11;
            v121 = ((char *)(v11)) + 16;
            *(v256_u *)&local_58[16] = *(v256_u *)v121;
            *(v256_u *)local_58 = v120;
            v122 = *(v256_u *)v96;
            v123 = ((char *)(v96)) + 16;
            *(v256_u *)v121 = *(v256_u *)v123;
            *(v256_u *)v11 = v122;
            v124 = *(v256_u *)local_58;
            *(v256_u *)v123 = *(v256_u *)&local_58[16];
            *(v256_u *)v96 = v124;
            v96 = ((char *)(v96)) + 48;
            v11 = ((char *)(v11)) + 48;
            v97 = ((char *)(v97)) + 48;
            v98 = a2;
        } else {
            v98 = ((char *)(v107)) - 48;
            if (v96 == a3) {
                v125 = ((char *)(v11)) - 48;
                if (v107 != v11) {
                    v126 = *(v256_u *)v98;
                    v127 = ((char *)(v107)) - 32;
                    *(v256_u *)&local_58[16] = *(v256_u *)v127;
                    *(v256_u *)local_58 = v126;
                    v128 = *(v256_u *)v125;
                    v129 = ((char *)(v11)) - 32;
                    *(v256_u *)v127 = *(v256_u *)v129;
                    *(v256_u *)v98 = v128;
                    v130 = *(v256_u *)local_58;
                    *(v256_u *)v129 = *(v256_u *)&local_58[16];
                    *(v256_u *)v125 = v130;
                }
                v131 = *(v256_u *)v125;
                v132 = ((char *)(v11)) - 32;
                *(v256_u *)&local_58[16] = *(v256_u *)v132;
                *(v256_u *)local_58 = v131;
                v133 = ((char *)(v97)) - 48;
                v134 = *(v256_u *)v133;
                v135 = ((char *)(v97)) - 32;
                *(v256_u *)v132 = *(v256_u *)v135;
                *(v256_u *)v125 = v134;
                v136 = *(v256_u *)local_58;
                *(v256_u *)v135 = *(v256_u *)&local_58[16];
                *(v256_u *)v133 = v136;
                v11 = v125;
                v97 = v133;
            } else {
                v137 = *(v256_u *)v96;
                v138 = ((char *)(v96)) + 16;
                *(v256_u *)&local_58[16] = *(v256_u *)v138;
                *(v256_u *)local_58 = v137;
                v139 = *(v256_u *)v98;
                v140 = ((char *)(v107)) - 32;
                *(v256_u *)v138 = *(v256_u *)v140;
                *(v256_u *)v96 = v139;
                v141 = *(v256_u *)local_58;
                *(v256_u *)v140 = *(v256_u *)&local_58[16];
                *(v256_u *)v98 = v141;
                v96 = ((char *)(v96)) + 48;
            }
        }
    }
}

int8_t class_146353b30__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xc2c0746b) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xc8628953) | (a2 == 0x55358e76);
    }
    return v1;
}

void *class_146353b30__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc2c0746b;
    return a2;
}

void *sub_142cb5470(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x55358e76;
    return a2;
}

struct class_146353b30 *class_146353b30::deleting_dtor(uint32_t a2)
{
    ((struct class_146353ac0 *)((struct class_146353ac0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

int32_t class_146353ac0::vf8()
{
    return this->f0x74_32;
}

struct class_14659e650 *class_146353b30__vf11(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a0fa48));
}

void class_146353ac0::dtor()
{
    void *v1, *v2;
    uint64_t v3;

    this->vt = ((struct class_146353ac0_vtbl *)((void *)&g_146353ac0));
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x48_64 = 0;
    v2 = (void *)this->f0x50_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    this->f0x50_64 = 0;
    if (this->f0x6a_16 != 0) {
        v3 = this->f0x60_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    ((struct class_146353ba0 *)((struct class_146353ba0 *)this))->dtor(); return;
}

void class_146353ba0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146353ba0_vtbl *)((void *)&g_146353ba0));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

int8_t class_146353ba0__vf0(uint64_t a1, uint32_t a2)
{
    return a2 == 0xc8628953;
}

void *sub_142cb5570(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc8628953;
    return a2;
}

struct class_146353ba0 *class_146353ba0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_14659e650 *class_146353ba0__vf11(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a0f7d0));
}

int8_t class_146353ac0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xc8628953) | (a2 == 0x55358e76);
}

struct class_146353ac0 *class_146353ac0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_14659e650 *class_146353ac0__vf11(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a0f9e0));
}

void sub_142cb5620(uint64_t a1, struct class_146353ac0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146353ac0 *)(a2))->ctor(); return;
}

void sub_142cb5630(uint64_t a1, struct class_146353ba0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146353ba0 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_142cb5640(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a0f5f8));
}

struct s_1412e6cf0_0 *sub_142cb5650(void)
{
    struct s_1412e6cf0_0 *v1;

    v1 = (struct s_1412e6cf0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_1412e6cf0(v1);
    }
    return v1;
}

struct class_14659e650 *sub_142cb5680(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a0f520));
}

void sub_142cb5690(uint64_t a1, struct s_142cb5690_1 *a2)
{
    sub_140159e60(a2->f0x0_64, a2->f0xa_16); return;
}

struct class_14659e650 *sub_142cb56a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a0f458));
}

void *sub_142cb56b0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_1405d1570(v1);
    }
    return v1;
}

struct class_14659e650 *sub_142cb56e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a0f3a0));
}

void *sub_142cb56f0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_1405d1570(v1);
    }
    return v1;
}

void sub_142cb5720(void)
{
    *(ptr_u *)&g_147c2f2e0 = (void *)&g_146302d80;
    if (*(uint8_t *)&g_147c2f2ed == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(&g_147c2f2e0)));
    }
    *(ptr_u *)&g_147c2f280 = (void *)&g_146302d80;
    if (*(uint8_t *)&g_147c2f28d == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(&g_147c2f280)));
    }
    *(ptr_u *)&g_147c2f220 = (void *)&g_146302d80;
    if (*(uint8_t *)&g_147c2f22d == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(&g_147c2f220)));
    }
    *(ptr_u *)&g_147c2f1c0 = (void *)&g_146302d80;
    if (*(uint8_t *)&g_147c2f1cd == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(&g_147c2f1c0)));
    }
    *(ptr_u *)&g_147c2f160 = (void *)&g_146302d80;
    if (*(uint8_t *)&g_147c2f16d == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(&g_147c2f160)));
    }
    *(ptr_u *)&g_147c2f100 = (void *)&g_146302d80;
    if (*(uint8_t *)&g_147c2f10d == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(&g_147c2f100)));
    }
    *(ptr_u *)&g_147c2f0a0 = (void *)&g_146302d80;
    if (*(uint8_t *)&g_147c2f0ad == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(&g_147c2f0a0)));
    }
    *(ptr_u *)&g_147c2f040 = (void *)&g_146302d80;
    if (*(uint8_t *)&g_147c2f04d != 1) {
        return;
    }
    sub_140cf2580(((struct s_140cf2580_0 *)(&g_147c2f040))); return;
}

void sub_142cb5820(void)
{
    uint32_t v1, v2, v8, v28, v30, v32;
    bool v3, v29, v34, v38;
    int32_t v4, v6;
    int64_t v5, v31, v33, v35, v36, v37;
    void *v7;
    uint64_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_149e43138;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e43138, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e42a88;
            if (v4 >= 1) {
                v5 = 0;
                v6 = v4;
                do {
                    v7 = *(ptr_u *)(g_149e42688 + (v5 << 3));
                    if (v7 != NULL) {
                        sub_142cb5b70(v7);
                        v6 = *(uint32_u *)&g_149e42a88;
                    }
                    v5 = v5 + 1;
                } while (v5 < v6);
            }
            *(uint64_u *)&g_149e43188 = 128;
            v8 = *(uint32_u *)&g_149e42bb0;
            if (v8 == 0) {
                *(uint32_u *)&g_149e42bb4 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(&g_149e43138))); return;
            }
            v9 = (uint64_t)v8 * 336;
            v10 = 0;
            do {
                v11 = v10 + (uint64_t)g_149e42bc0;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                    *(uint64_u *)(g_149e42bd4 + v10) = 8;
                }
                v12 = v10 + (uint64_t)g_149e42bc1;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                    *(uint64_u *)(g_149e42be8 + v10) = 8;
                }
                v13 = v10 + (uint64_t)g_149e42bc2;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                    *(uint64_u *)(g_149e42bfc + v10) = 8;
                }
                v14 = v10 + (uint64_t)g_149e42bc3;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                    *(uint64_u *)(g_149e42c10 + v10) = 8;
                }
                v15 = v10 + (uint64_t)g_149e42bc4;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                    *(uint64_u *)(g_149e42c24 + v10) = 8;
                }
                v16 = v10 + (uint64_t)g_149e42bc5;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                    *(uint64_u *)(g_149e42c38 + v10) = 8;
                }
                v17 = v10 + (uint64_t)g_149e42bc6;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                    *(uint64_u *)(g_149e42c4c + v10) = 8;
                }
                v18 = v10 + (uint64_t)g_149e42bc7;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                    *(uint64_u *)(g_149e42c60 + v10) = 8;
                }
                v19 = v10 + (uint64_t)g_149e42bc8;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                    *(uint64_u *)(g_149e42c74 + v10) = 8;
                }
                v20 = v10 + (uint64_t)g_149e42bc9;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                    *(uint64_u *)(g_149e42c88 + v10) = 8;
                }
                v21 = v10 + (uint64_t)g_149e42bca;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                    *(uint64_u *)(g_149e42c9c + v10) = 8;
                }
                v22 = v10 + (uint64_t)g_149e42bcb;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                    *(uint64_u *)(g_149e42cb0 + v10) = 8;
                }
                v23 = v10 + (uint64_t)g_149e42bcc;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                    *(uint64_u *)(g_149e42cc4 + v10) = 8;
                }
                v24 = v10 + (uint64_t)g_149e42bcd;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                    *(uint64_u *)(g_149e42cd8 + v10) = 8;
                }
                v25 = v10 + (uint64_t)g_149e42bce;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                    *(uint64_u *)(g_149e42cec + v10) = 8;
                }
                v26 = v10 + (uint64_t)g_149e42bcf;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                    *(uint64_u *)(g_149e42d00 + v10) = 8;
                }
                v10 = v10 + 336;
            } while (v9 != v10);
            *(uint32_u *)&g_149e42bb4 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e43138))); return;
        }
        v27 = v1;
        v28 = atomic_cas32((uint64_t)&g_149e43138, v1, v1 + 0x10000);
        v29 = v1 == v28;
        if (v1 != v28) {
            v1 = v29 ? v27 : (uint64_t)v28;
            continue;
        }
        v30 = ((uint32_t)*(uint64_u *)&g_149e43148 >> 7) & 0xffffff;
        if (v30 != 0) {
            v31 = *(uint64_u *)&g_149e43148;
            v32 = v30;
            for (;;) {
                if (__builtin_expect(!!(v31 < 4294967296), 0)) {
                    pause();
                    v31 = *(uint64_u *)&g_149e43148;
                } else {
                    v33 = atomic_cas64((uint64_t)&g_149e43148, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                    v34 = v31 == v33;
                    v35 = v34 ? v31 : v33;
                    if (v31 == v35) goto L_b17;
                    v31 = v35;
                }
                if (v32 == 1) break;
                v32 = v32 - 1;
            }
        }
        v36 = *(uint64_u *)&g_149e43148;
        do {
            local_30 = v36;
            for (; v36 <= 4294967295; v36 = local_30) {
                if ((uint8_t)sub_140006180(&g_149e43148, 1, &local_30) != 0) goto L_b17;
            }
            v37 = atomic_cas64((uint64_t)&g_149e43148, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
            v38 = v36 == v37;
            v36 = v38 ? v36 : v37;
        } while (local_30 != (uint64_t)v36);
    L_b17:
        v1 = v27;
    }
}

void sub_142cb5b70(void *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_149e42a88;
    if (v1 < 1) {
        VCALL(a1, 0)(a1, 1); return;
    }
    v2 = 0;
    while (*(uint64_u *)(g_149e42688 + (v2 << 3)) != (uint64_t)a1) {
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) {
            VCALL(a1, 0)(a1, 1); return;
        }
    }
    sub_14180d620((uint8_t)v2); return;
}
