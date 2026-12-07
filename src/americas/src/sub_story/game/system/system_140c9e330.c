#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c9e330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_1401f6130.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_140804940.h"
#include "americas/src/sub_story/game/system/system_140a1c290.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/system/system_141f78060.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/system/system_14555df70.h"

uint64_t sub_140c9e330(struct s_140c9e350_0 *a1)
{
    sub_140c9e350(a1);
    return sub_140c9e5e0();
}

void sub_140c9e350(struct s_140c9e350_0 *a1)
{
    struct s_140c9e350_32 *v1;
    int32_t v2, v8, v11;
    struct s_140c9e350_33 *v3;
    uint64_t v4, v5, v6, v7, v13, v15;
    void *v9, *v12, *v19, *v21;
    float v10, v14, v16, v17, v20, v22, v23, v24, v25, v26;
    uint32_t v18;
    uint64_t local_50;

    sub_1422159f0();
    v1 = *(ptr_u *)&g_14760aee0;
    v2 = *(uint32_u *)&g_14a943a10;
    if (v2 >= 0) {
        if (*(uint64_u *)(g_14a943a18 + ((int64_t)v2 << 3)) != 0) {
            v3 = *(ptr_u *)(g_14a943a18 + ((uint64_t)*(uint32_u *)&g_14a943a0c << 3));
            v4 = v1->f0x10_64 >> 32;
            v5 = v3->f0x48_64 + v4;
            if (*(uint8_t *)v5 == 0) {
                if (a1->f0xc_8 == 1) {
                    v3->f0x38_8 = 1;
                    *(uint8_t *)v5 = 1;
                    a1->f0x121a4_8 = 1;
                    sub_142482ae0(a1, v3, v4);
                }
            }
        }
    }
    v6 = v1->f0x10_64;
    if ((uint32_t)v6 == -1) {
        v7 = 0;
    } else {
        v8 = *(uint32_u *)&g_14a943a10;
        if (v8 < 0) {
            v7 = 0;
        } else {
            v9 = *(ptr_u *)(g_14a943a18 + ((int64_t)v8 << 3));
            if (v9 == NULL) {
                v7 = 0;
            } else {
                local_50 = 0;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 2))(v9, (uint32_t)v6, &local_50, 8)   == 0) {
                    v7 = 0;
                } else {
                    v7 = local_50;
                }
            }
        }
    }
    if (v6 >> 32 == 0xffffffff) {
        v1->f0x38_32 = 0;
        v10 = 0.0f;
    } else {
        v11 = *(uint32_u *)&g_14a943a10;
        if (v11 < 0) {
            v1->f0x38_32 = 0;
            v10 = 0.0f;
        } else {
            v12 = *(ptr_u *)(g_14a943a18 + ((int64_t)v11 << 3));
            if (v12 == NULL) {
                v1->f0x38_32 = 0;
                v10 = 0.0f;
            } else {
                local_50 = 0;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 2))(v12, (uint32_t)(v6 >> 32), &local_50, 8)   == 0) {
                    v13 = 0;
                } else {
                    v13 = local_50;
                }
                if (v7 == 0) {
                    v1->f0x38_32 = 0;
                    v10 = 0.0f;
                } else if (v13 == 0) {
                    v1->f0x38_32 = 0;
                    v10 = 0.0f;
                } else {
                    v14 = *(float_u *)&g_14a943a08;
                    v15 = v13 - v7;
                    if ((int64_t)v15 < 0) {
                        v16 = (float)(int64_t)(((uint32_t)v15 & 1) | (v15 >> 1));
                        v17 = v16 + v16;
                    } else {
                        v17 = (float)(int64_t)v15;
                    }
                    v1->f0x38_f32 = v14 * v17;
                    v10 = v14 * 0.0f;
                }
            }
        }
    }
    v1->f0x3c_f32 = v10;
    QueryPerformanceCounter(&local_50);
    v18 = v1->f0x40_32;
    *(float_u *)((void *)v1 + ((uint64_t)v18 << 2) + 40) = (float)(int64_t)(local_50 - v1->f0x8_64) * *(float_u *)&g_14abc3ca4;
    v1->f0x40_32 = v18 != 3 ? v18 + 1 : 0;
    v19 = *(ptr_u *)&g_14760aee0;
    v20 = *(float_u *)&g_14760aef4;
    v21 = v19 + ((uint64_t)*(uint32_u *)(v19 + 64) << 2);
    v22 = *(float_u *)(v21 + 24);
    v23 = *(float_u *)&g_14760aef8;
    *(uint32_u *)&g_14760aef4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 == 0.0f), (uint128_t)as_u32(v22), v_select32x4(insert128(0x44800000, (uint32_t)-(int32_t)(1024.0f < v20), 0, 32), (uint128_t)as_u32(v22), (uint128_t)as_u32(f32_fma(v20, 0.9375f, v22 * 0.0625f))));
    v24 = *(float_u *)(v21 + 40);
    v25 = *(float_u *)&g_14760aefc;
    *(uint32_u *)&g_14760aef8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 == 0.0f), (uint128_t)as_u32(v24), v_select32x4(insert128(0x44800000, (uint32_t)-(int32_t)(1024.0f < v23), 0, 32), (uint128_t)as_u32(v24), (uint128_t)as_u32(f32_fma(v23, 0.9375f, v24 * 0.0625f))));
    v26 = *(float_u *)(v19 + 56);
    *(uint32_u *)&g_14760aefc = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v25 == 0.0f), (uint128_t)as_u32(v26), v_select32x4(insert128(0x44800000, (uint32_t)-(int32_t)(1024.0f < v25), 0, 32), (uint128_t)as_u32(v26), (uint128_t)as_u32(f32_fma(v25, 0.9375f, v26 * 0.0625f))));
    return;
}

uint64_t sub_140c9e5e0(void)
{
    uint32_t v1, v2, v4, v12, v15, v17, v18, v20, v22, v24;
    bool v3, v13, v21, v26, v30;
    void *v5, *v7, *v14, *v16;
    uint64_t v6, v8, v10, v11, v19;
    struct s_140c9e5e0_33 *v9;
    int64_t v23, v25, v27, v28, v29;
    uint8_t local_48[16];

    *(uint8_t *)&g_14a9437a8 = 0;
    sub_1424846d0();
    sub_140a1c290(*(uint64_u *)&g_146cee308, 4, 0);
    v1 = *(uint32_u *)&g_1475d5b18;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1475d5b18, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_140004b40(&g_1475d5af8);
            v4 = *(uint32_u *)&g_1475d5ae8;
            v5 = *(ptr_u *)&g_1475d5af0;
            if (v4 == 0) {
                v6 = 0;
            } else {
                v7 = v5;
                v6 = 0;
                while (*(uint64_u *)v7 == 0) {
                    v6 = v6 + 1;
                    if (v4 == v6) {
                        v8 = 1;
                        goto L_b34;
                    }
                    v7 = v7 + 16;
                }
            }
            if ((uint32_t)v6 == v4) {
                v8 = v4;
            } else {
                v9 = v5 + ((uint64_t)(uint32_t)v6 << 4);
                do {
                    v10 = v9->f0x8_64;
                    sub_14555df70(&g_1475d5ad8, local_48, v9);
                    *(uint64_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v10;
                    if ((uint32_t)v6 == v4) {
                        v11 = v4;
                        v12 = v4;
                        goto continue_b32;
                    }
                    v12 = (uint32_t)v6 + 1;
                    for (;;) {
                        v13 = v12 == v4;
                        if (v12 >= v4) {
                            if (v13) break;
                        } else {
                            v11 = v12;
                            if (*(uint64_u *)(v5 + (v11 << 4)) != 0) goto continue_b32;
                        }
                        v12 = v12 + 1;
                    }
                    v11 = v4;
                    v12 = v4;
                continue_b32:
                    v8 = *(uint32_u *)&g_1475d5ae8;
                    v14 = *(ptr_u *)&g_1475d5af0;
                    v9 = v5 + (v11 << 4);
                    v6 = v12;
                } while ((uint64_t)v9 != (v8 << 4) + (uint64_t)v14);
                v5 = v14;
            }
        L_b34:
            v15 = *(uint32_u *)&g_1475d5aec;
            v16 = v5;
            v17 = v15;
            while (v17 != 0) {
                if (*(uint64_u *)v16 != 0) {
                    v18 = v17 - 1;
                    *(uint64_u *)v16 = 0;
                    *(uint32_u *)&g_1475d5aec = v18;
                    v17 = v18;
                }
                v16 = v16 + 16;
            }
            if ((uint32_t)v8 != 0) {
                if (v5 != NULL) {
                    sub_140093420(sub_144fc99c0(0, 0), v5);
                }
                *(uint64_u *)&g_1475d5af0 = 0;
                *(uint32_u *)&g_1475d5ae8 = 0;
            }
            sub_144d9dab0(&g_1475d5af8);
            sub_140465670(&g_1475d5b18);
            return sub_141f78060(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
        }
        v19 = v1;
        v20 = atomic_cas32((uint64_t)&g_1475d5b18, v1, v1 + 0x10000);
        v21 = v1 == v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)*(uint64_u *)&g_1475d5b28 >> 7) & 0xffffff;
        if (v22 != 0) {
            v23 = *(uint64_u *)&g_1475d5b28;
            v24 = v22;
            for (;;) {
                if (v23 < 4294967296) {
                    pause();
                    v23 = *(uint64_u *)&g_1475d5b28;
                } else {
                    v25 = atomic_cas64((uint64_t)&g_1475d5b28, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                    v26 = v23 == v25;
                    v27 = v26 ? v23 : v25;
                    if (v23 == v27) goto L_b17;
                    v23 = v27;
                }
                if (v24 == 1) break;
                v24 = v24 - 1;
            }
        }
        v28 = *(uint64_u *)&g_1475d5b28;
        do {
            *(uint64_u *)local_48 = v28;
            for (; v28 <= 4294967295; v28 = *(uint64_u *)local_48) {
                if ((uint8_t)sub_140006180(&g_1475d5b28, 1, local_48) != 0) goto L_b17;
            }
            v29 = atomic_cas64((uint64_t)&g_1475d5b28, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
            v30 = v28 == v29;
            v28 = v30 ? v28 : v29;
        } while (*(uint64_u *)local_48 != (uint64_t)v28);
    L_b17:
        v1 = v19;
    }
}
