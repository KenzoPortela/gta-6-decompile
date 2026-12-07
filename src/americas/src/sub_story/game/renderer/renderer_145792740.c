#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145792740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/task/ai_143c73b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int32_t sub_145792740(struct s_145792740_0 *a1, struct s_145792740_1 *a2)
{
    uint32_t v1, v8;
    float v2, v5, v6, v7, v9;
    struct s_145792740_32 *v3;
    bool v4;
    uint64_t v10, v13;
    uint16_t v11;
    struct s_143c73b40_0 *v12;

    if ((uint8_t)sub_14163cb90(a2->f0xf8_32) != 0) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 32;
    } else {
        v2 = a1->f0x50_f32;
        if (*(float_u *)&g_147c73f1c > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
            v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 25;
        } else {
            if ((uint8_t)sub_1418806e0(a2) != 0) {
                if (a2->f0xc_f32 + 0.2f + a1->f0xc_f32 > a2->f0x80_f32) {
                    return ((uint64_t)a1 & 0xffffffffffffff00) | 31;
                }
            }
            if (a1->f0x138_f32 > *(float_u *)&g_147c73f00) {
                v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 47;
            } else {
                v3 = (struct s_145792740_32 *)sub_141638eb0(a1->f0xf0_32);
                v4 = v3 == NULL;
                if (!v4) {
                    if ((uint8_t)sub_14163df40(v3, 17) != 0) {
                        return 0;
                    }
                }
                if ((uint8_t)sub_14163c290(a1->f0x6c_32) != 0) {
                    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 49;
                } else if ((uint8_t)sub_14163c290(a2->f0x6c_32) != 0) {
                    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 48;
                } else if (a1->f0x110_8 != 0) {
                    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 22;
                } else if ((uint8_t)sub_14163c2b0(a1, *(uint32_u *)&g_147c73efc) != 0) {
                    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 44;
                } else {
                    v5 = a2->f0x50_f32;
                    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5) > *(float_u *)&g_147c73f24) {
                        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 24;
                    } else {
                        v6 = a2->f0xdc_f32;
                        if (!(v6 > 0.0f) || !(a2->f0xe0_f32 > 0.0f) || !(*(float_u *)&g_147c73f30 > v6)) {
                            v7 = a1->f0xdc_f32;
                            if (v7 > 0.0f && a1->f0xe0_f32 > 0.0f) {
                                if (*(float_u *)&g_147c73f34 > v7) {
                                    return ((uint64_t)a1 & 0xffffffffffffff00) | 43;
                                }
                            }
                            if ((uint8_t)sub_1418806e0(a2) == 0) {
                                v8 = a1->f0x164_16;
                            } else {
                                if ((uint8_t)sub_140005970(((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x10c_8) != 0) {
                                    if ((uint8_t)sub_140005970(((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x10d_8) == 0) {
                                        return ((uint64_t)a1 & 0xffffffffffffff00) | 46;
                                    }
                                }
                                v9 = f32_min_x86(a2->f0x74_f32, a1->f0x74_f32);
                                v10 = sub_1418806e0(a1);
                                v11 = a1->f0x164_16;
                                if (((*(float_u *)&g_147c73f3c > v9) & (uint8_t)v10 & (v11 == 6)) != 0) {
                                    return ((uint64_t)a1 & 0xffffffffffffff00) | 52;
                                }
                                v8 = v11;
                            }
                            v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 21;
                            if (((0.707f > a1->f0x12c_f32) & ((uint16_t)v8 == 6)) != 0) {
                                return v1;
                            }
                            if (v4) {
                                if ((uint16_t)(v8 - 5) > 1) {
                                    return v1;
                                }
                                return 0;
                            }
                            v12 = (struct s_143c73b40_0 *)v3->f0x10_64;
                            if ((v3->f0x1d5_8 & 1) != 0) {
                                v13 = sub_143c73b40(v12);
                                v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 38;
                                if ((uint8_t)v13 == 0) {
                                    return 0;
                                }
                                return v1;
                            }
                            if ((uint8_t)sub_1457929e0(v12) != 0) {
                                return ((uint64_t)a1 & 0xffffffffffffff00) | 38;
                            }
                            if ((uint16_t)(v8 - 5) <= 1) {
                                v1 = 0;
                            }
                        } else {
                            v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 42;
                        }
                    }
                }
            }
        }
    }
    return v1;
}

int8_t sub_1457929e0(struct s_145792a10_0 *a1)
{
    struct s_1457929e0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1457929e0_32 *)sub_145792a10(a1);
    if (v1 != NULL) {
        v2 = v1->f0x304_32;
        if (v2 != 0) {
            v3 = sub_144dc06c0(v2);
            return (uint32_t)v3 >= *(uint32_u *)&g_1492dc630;
        }
    }
    return 0;
}

uint64_t sub_145792a10(struct s_145792a10_0 *a1)
{
    struct s_145792a10_32 *v1;
    struct s_145792a10_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_145792a10_32 *)sub_144dd7510(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_145792a10_33 *)sub_144fe39f0(v1->f0x9c_32);
            if (v2 != NULL) {
                return sub_144eb7510(v2->f0x78_64, 507);
            }
        }
    }
    return 0;
}
