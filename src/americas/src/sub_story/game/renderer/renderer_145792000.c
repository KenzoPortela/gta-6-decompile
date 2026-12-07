#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145792000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/renderer/renderer_145792320.h"

int8_t sub_145792000(struct s_145792000_0 *a1, struct s_145792000_1 *a2)
{
    uint64_t v1, v3, v4, v6, v17, v23, v27;
    struct s_145792000_32 *v2;
    uint16_t v5, v7;
    float v8, v20, v21, v22, v26;
    uint32_t v9, v11, v12, v13, v15, v16;
    struct s_14054a180_0 *v10;
    struct s_145792000_33 *v14;
    struct s_145792000_34 *v18;
    int32_t v19;
    bool v24;
    uint8_t v25;

    v1 = sub_14163c290(a1->f0x6c_32);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_145792000_32 *)((v1 & 0xffffffffffffff00) | 49);
    } else {
        v3 = sub_14163c290(a2->f0x6c_32);
        if ((uint8_t)v3 != 0) {
            v2 = (struct s_145792000_32 *)((v3 & 0xffffffffffffff00) | 48);
        } else {
            v4 = sub_145792320(a2->f0xf8_32);
            if ((uint8_t)v4 != 0) {
                v2 = (struct s_145792000_32 *)((v4 & 0xffffffffffffff00) | 32);
            } else {
                if (a1->f0x110_8 == 1) {
                    v5 = a1->f0x164_16;
                    if (v5 != 5) {
                        v2 = (struct s_145792000_32 *)((v4 & 0xffffffffffffff00) | 22);
                        if (v5 != 2) {
                            return (uint64_t)v2;
                        }
                    }
                }
                v6 = sub_14163c2b0(a1, *(uint32_u *)&g_147c73f94);
                if ((uint8_t)v6 != 0) {
                    v2 = (struct s_145792000_32 *)((v6 & 0xffffffffffffff00) | 44);
                } else {
                    v7 = a1->f0x164_16;
                    v2 = (struct s_145792000_32 *)((v6 & 0xffffffffffffff00) | 21);
                    if ((uint32_t)((uint64_t)v7 - 5) > 1) {
                        if (v7 != 2) {
                            return (uint64_t)v2;
                        }
                        v8 = a2->f0x50_f32 - a1->f0x50_f32;
                        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) > *(float_u *)&g_147c73fbc) {
                            v9 = a2->f0x0_32;
                            if (v9 == 0x1ffff) {
                                v10 = NULL;
                            } else {
                                v2 = *(ptr_u *)&g_14abb6918;
                                v11 = v9 & 0x1ffff;
                                v12 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v11 << 2));
                                if ((~v12 & v2->f0x30_32) != 0) {
                                    v10 = NULL;
                                } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                                    v10 = NULL;
                                } else {
                                    v10 = (struct s_14054a180_0 *)(v11 * v2->f0x8_32 + v2->f0x0_64);
                                }
                            }
                            v13 = a1->f0x0_32;
                            if (v13 != 0x1ffff) {
                                v14 = *(ptr_u *)&g_14abb6918;
                                v15 = v13 & 0x1ffff;
                                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                                if ((~v16 & v14->f0x30_32) != 0) {
                                    v2 = (struct s_145792000_32 *)(uint64_t)v15;
                                } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                                    v2 = (struct s_145792000_32 *)(uint64_t)v15;
                                } else {
                                    v17 = v14->f0x0_64;
                                    if (((v17 == 0) | (v10 == NULL)) != 0) {
                                        v2 = (struct s_145792000_32 *)(uint64_t)v15;
                                    } else {
                                        v18 = (struct s_145792000_34 *)sub_140bde810(v17 + v15 * v14->f0x8_32);
                                        if (v18 == NULL) {
                                            v18 = (struct s_145792000_34 *)sub_14054a180(v10, 1);
                                            v19 = (uint32_t)(uint64_t)v18;
                                        } else {
                                            v19 = v18->f0x1acc_32;
                                        }
                                        v2 = (struct s_145792000_32 *)(((uint64_t)v18 & 0xffffffffffffff00) | 24);
                                        if (v19 <= 2) {
                                            return (uint64_t)v2;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        v20 = a2->f0x50_f32;
                        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000))), v20) > *(float_u *)&g_147c73fb8) {
                            return (v6 & 0xffffffffffffff00) | 24;
                        }
                    }
                    v21 = a2->f0xdc_f32;
                    if (!(v21 > 0.0f) || !(a2->f0xe0_f32 > 0.0f) || !(*(float_u *)&g_147c73fc4 > v21)) {
                        v22 = a1->f0xdc_f32;
                        if (v22 > 0.0f && a1->f0xe0_f32 > 0.0f) {
                            if (*(float_u *)&g_147c73fc8 > v22) {
                                return ((uint64_t)v2 & 0xffffffffffffff00) | 43;
                            }
                        }
                        v23 = sub_1418806e0(a2);
                        v24 = (uint8_t)v23 == 0;
                        if (!v24) {
                            v23 = sub_140005970(((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x10c_8);
                            if ((uint8_t)v23 != 0) {
                                v23 = sub_140005970(((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x10d_8);
                                if ((uint8_t)v23 == 0) {
                                    return (v23 & 0xffffffffffffff00) | 46;
                                }
                            }
                        }
                        v25 = a1->f0x164_16 == 6;
                        if (((0.707f > a1->f0x12c_f32) & v25) != 0) {
                            return (v23 & 0xffffffffffffff00) | 21;
                        }
                        if (a1->f0x138_f32 > *(float_u *)&g_147c73f98) {
                            v2 = (struct s_145792000_32 *)((v23 & 0xffffffffffffff00) | 47);
                        } else {
                            if (!v24) {
                                v26 = f32_min_x86(a2->f0x74_f32, a1->f0x74_f32);
                                v27 = sub_1418806e0(a1);
                                if (((*(float_u *)&g_147c73fdc > v26) & (uint8_t)v27 & v25) != 0) {
                                    return (v27 & 0xffffffffffffff00) | 52;
                                }
                            }
                            v2 = NULL;
                        }
                    } else {
                        v2 = (struct s_145792000_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 42);
                    }
                }
            }
        }
    }
    return (uint64_t)v2;
}
