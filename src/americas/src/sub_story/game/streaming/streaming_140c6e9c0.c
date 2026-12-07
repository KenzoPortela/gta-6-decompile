#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6e9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140327000.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b450.h"
#include "americas/src/sub_story/game/audio/audio_140c8c900.h"
#include "americas/src/sub_story/game/scene/scene_144dd2e20.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/script/script_1454a7420.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8150.h"

int32_t sub_140c6e9c0(struct s_140c6e9c0_0 *a1, struct s_140c6e9c0_1 *a2, struct s_144dd2e20_1 *a3)
{
    uint64_t r12;
    uint32_t v1, v7, v29;
    uint64_t v2, v3, v6, v10, v12, v13, v16, v17, v18, v21, v22, v24, v25, v26, v34, v35, v36;
    struct s_144dd33e0_1 *v4;
    int32_t v5;
    void *v8, *v9, *v14, *v15, *v19, *v20, *v23, *v27, *v28, *v30, *v31, *v32, *v33;
    uint128_t v11;
    uint8_t local_f8[16];
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x4_32;
    v2 = (r12 & 0xffffffffffffff00) | 1;
    if (v1 == a1->f0x0_32) {
        return v2;
    }
    v3 = a2->f0x0_64;
    v4 = (struct s_144dd33e0_1 *)a2->f0x8_64;
    v5 = (uint32_t)sub_144dd3460(v3, v4);
    if (v5 != 16) {
        if (v5 > 270) {
            if (v5 != 291) {
                if (v5 != 304) {
                    if (v5 != 271) {
                        return (v2 & 0xffffffffffffff00) | 1;
                    }
                    if ((uint8_t)sub_144dd33e0(v3, v4, 271, 0) == 0) {
                        v6 = 0;
                    } else {
                        v6 = a2->f0x0_64;
                    }
                    *(uint128_t *)local_f8 = 0;
                    if ((uint8_t)sub_144e59620(*(uint32_u *)(v6 + 16), local_f8) == 0) {
                        return (v2 & 0xffffffffffffff00) | 1;
                    }
                    v7 = a1->f0x4_32;
                    a1->f0x4_32 = v7 + 1;
                    v8 = (void *)a1 + (uint64_t)v7 * 120;
                    v9 = v8 + 12;
                    *(uint64_u *)v9 = 0x8ffffffff;
                    *(uint32_u *)(v8 + 20) = 0;
                    *(uint64_u *)(v8 + 56) = 8;
                    *(uint32_u *)(v8 + 8) = (uint32_t)sub_144dd3460(a2->f0x0_64, a2->f0x8_64);
                    sub_145171d80(a2, &local_e4);
                    *(uint32_u *)v9 = local_e4;
                    v10 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x1418_8;
                    local_a8 = *(uint128_t *)local_f8;
                    if (sub_144dd2e20(&local_a8, a3, v10) == (uint64_t)a3) {
                        return (v2 & 0xffffffffffffff00) | 1;
                    }
                    v11 = *(uint128_t *)local_f8;
                    v12 = (uint64_t)local_b8;
                    v13 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x1418_8;
                    goto L_b44;
                }
                a1->f0x4_32 = v1 + 1;
                v14 = (void *)a1 + (uint64_t)v1 * 120;
                v15 = v14 + 12;
                *(uint64_u *)v15 = 0x8ffffffff;
                *(uint32_u *)(v14 + 20) = 0;
                *(uint64_u *)(v14 + 56) = 8;
                *(uint32_u *)(v14 + 8) = (uint32_t)sub_144dd3460(a2->f0x0_64, v4);
                sub_145171d80(a2, local_f8);
                *(uint32_u *)v15 = *(uint32_u *)local_f8;
                if ((uint8_t)sub_144dd33e0(a2->f0x0_64, a2->f0x8_64, 304, 0) == 0) {
                    v16 = 0;
                } else {
                    v16 = a2->f0x0_64;
                }
                sub_144dd3330(*(uint32_u *)(v16 + 8), &local_dc);
                if ((uint8_t)sub_1456f8150(local_dc, a3) != 0) {
                    return 0;
                }
                *(uint128_t *)local_f8 = 0;
                if ((uint8_t)sub_144e59620(*(uint32_u *)(v16 + 12), local_f8) != 0) {
                    v17 = sub_144dd3460(*(uint64_u *)local_f8, *(uint64_u *)&local_f8[8]);
                    if ((uint8_t)sub_140327000((uint32_t)v17) != 0) {
                        return 0;
                    }
                    local_68 = *(uint128_t *)local_f8;
                    if ((uint8_t)sub_140c6e9c0(a1, &local_68, a3)   == 0) {
                        return 0;
                    }
                }
                if ((uint8_t)sub_144e59620(*(uint32_u *)(v16 + 16), local_f8) == 0) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                v18 = sub_144dd3460(*(uint64_u *)local_f8, *(uint64_u *)&local_f8[8]);
                if ((uint8_t)sub_140327000((uint32_t)v18) != 0) {
                    return 0;
                }
                local_78 = *(uint128_t *)local_f8;
                if ((uint8_t)sub_140c6e9c0(a1, &local_78, a3)   != 0) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                return 0;
            }
        } else {
            if (v5 == 262) {
                a1->f0x4_32 = v1 + 1;
                v19 = (void *)a1 + (uint64_t)v1 * 120;
                v20 = v19 + 12;
                *(uint64_u *)v20 = 0x8ffffffff;
                *(uint32_u *)(v19 + 20) = 0;
                *(uint64_u *)(v19 + 56) = 8;
                *(uint32_u *)(v19 + 8) = (uint32_t)sub_144dd3460(a2->f0x0_64, v4);
                sub_145171d80(a2, local_f8);
                *(uint32_u *)v20 = *(uint32_u *)local_f8;
                if ((uint8_t)sub_144dd33e0(a2->f0x0_64, a2->f0x8_64, 262, 0) == 0) {
                    v21 = 0;
                } else {
                    v21 = a2->f0x0_64;
                }
                v22 = v21 + 8;
                if (*(uint8_t *)v22 == 0) {
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                v23 = (void *)(v21 + 16);
                v24 = 0;
                do {
                    *(uint128_t *)local_f8 = 0;
                    if ((uint8_t)sub_144e59620(*(uint32_u *)v23, local_f8) == 0) goto continue_b17;
                    sub_144dd3330(*(uint32_u *)(v23 - 4), &local_e0);
                    if ((uint8_t)sub_140c6ef90(local_e0) != 0) {
                        return 0;
                    }
                    local_c8 = *(uint128_t *)local_f8;
                    if ((uint8_t)sub_140c6e9c0(a1, &local_c8, a3)   == 0) {
                        return 0;
                    }
                continue_b17:
                    v24 = v24 + 1;
                    v23 = v23 + 20;
                } while (v24 < *(uint8_t *)v22);
                v2 = (uint64_t)&local_c8;
                return (v2 & 0xffffffffffffff00) | 1;
            }
            if (v5 != 17) {
                if (v5 != 168) {
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                if ((uint8_t)sub_144dd33e0(v3, v4, 168, 0) == 0) {
                    v2 = 0;
                } else {
                    v2 = a2->f0x0_64;
                }
                v25 = v2 + 4;
                if (*(uint32_u *)v25 == 0) {
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                v26 = ((uint64_t)v1 & 0xffffffffffff0000) | 1;
                for (;;) {
                    *(uint128_t *)local_f8 = 0;
                    if ((uint8_t)sub_144e59620(*(uint32_u *)(v2 + ((uint64_t)(uint16_t)(v26 - 1) << 3) + 12), local_f8) != 0) {
                        local_d8 = *(uint128_t *)local_f8;
                        if ((uint8_t)sub_140c6e9c0(a1, &local_d8, a3)   == 0) {
                            return 0;
                        }
                    }
                    if (*(uint32_u *)v25 > (uint16_t)v26) {
                        v26 = (uint32_t)v26 + 1;
                    } else {
                        break;
                    }
                }
                return (v2 & 0xffffffffffffff00) | 1;
            }
        }
        a1->f0x4_32 = v1 + 1;
        v27 = (void *)a1 + (uint64_t)v1 * 120;
        v28 = v27 + 12;
        *(uint64_u *)v28 = 0x8ffffffff;
        *(uint32_u *)(v27 + 20) = 0;
        *(uint64_u *)(v27 + 56) = 8;
        *(uint32_u *)(v27 + 8) = (uint32_t)sub_144dd3460(a2->f0x0_64, v4);
        sub_145171d80(a2, local_f8);
        *(uint32_u *)v28 = *(uint32_u *)local_f8;
        return v2;
    }
    if ((uint8_t)sub_144dd33e0(v3, v4, 16, 0) == 0) {
        v2 = 0;
    } else {
        v2 = a2->f0x0_64;
    }
    *(uint128_t *)local_f8 = 0;
    if ((uint8_t)sub_144e59620(*(uint32_u *)(v2 + 16), local_f8) == 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v29 = a1->f0x4_32;
    a1->f0x4_32 = v29 + 1;
    v30 = (void *)a1 + (uint64_t)v29 * 120;
    v31 = v30 + 16;
    v32 = v30 + 56;
    v33 = v30 + 12;
    *(uint64_u *)v33 = 0x8ffffffff;
    *(uint32_u *)(v30 + 20) = 0;
    *(uint64_u *)v32 = 8;
    *(uint32_u *)(v30 + 8) = (uint32_t)sub_144dd3460(a2->f0x0_64, a2->f0x8_64);
    sub_145171d80(a2, &local_e4);
    *(uint32_u *)v33 = local_e4;
    sub_1454a7420(v2, v31, v32);
    v34 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x1418_8;
    local_88 = *(uint128_t *)local_f8;
    if (sub_144dd2e20(&local_88, a3, v34) == (uint64_t)a3) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v11 = *(uint128_t *)local_f8;
    v12 = (uint64_t)local_98;
    v13 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x1418_8;
L_b44:
    *(uint128_t *)v12 = v11;
    v35 = sub_140c8d030(v12, a3, v13);
    if ((uint32_t)v35 != -1) {
        v36 = (uint64_t)a1 + ((uint32_t)v35 >> 3) + 5141;
        *(uint8_t *)v36 = *(uint8_t *)v36 | (uint8_t)((uint32_t)1 << ((uint8_t)v35 & 7));
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int32_t sub_140c6ef90(uint32_t a1)
{
    struct s_140c6ef90_32 *v1, *v4, *v8;
    struct s_144dd33e0_1 *v2;
    uint32_t v3, v7;
    uint64_t v5, v6, v9, v10, v11;
    uint32_t local_4c;
    uint8_t local_48[4];
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_3c[4];
    uint8_t local_38[16];

    if (a1 + 2 <= 2) {
        return 0;
    }
    *(uint128_t *)local_38 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(0), a1, local_38) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)local_38;
    v2 = *(ptr_u *)&local_38[8];
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (v3 == 236) {
        return 0;
    }
    if (v3 == 238) {
        v4 = (uint8_t)sub_144dd33e0(v1, v2, 238, 0) == 0 ? NULL : v1;
        if (v4->f0xb_8 == 0) {
            return 0;
        }
        v5 = 0;
        do {
            sub_144dd3330(*(uint32_u *)((void *)v4 + (v5 << 3) + 12), &local_4c);
            v6 = sub_140c6ef90(local_4c);
            v7 = v6;
            if ((uint8_t)v6 != 0) {
                return v7;
            }
            v5 = v5 + 1;
        } while (v5 < v4->f0xb_8);
        return v7;
    }
    if (v3 != 237) {
        if (v3 != 304) {
            return 1;
        }
        v8 = (uint8_t)sub_144dd33e0(v1, v2, 304, 0) != 0 ? v1 : NULL;
        sub_144dd3330(v8->f0x8_32, &local_40);
        v9 = sub_140c6ef90(local_40);
        v7 = ((uint64_t)&local_40 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v9 != 0) {
            return v7;
        }
        sub_144dd3330(v8->f0xc_32, &local_44);
        if ((uint8_t)sub_140c6ef90(local_44)   != 0) {
            return v7;
        }
        v10 = (uint64_t)local_48;
        v11 = v8->f0x10_32;
    } else {
        v11 = *(uint32_u *)(((uint8_t)sub_144dd33e0(v1, v2, 237, 0) != 0 ? (uint64_t)v1 : 0) + 8);
        v10 = (uint64_t)local_3c;
    }
    sub_144dd3330(v11, v10);
    v7 = (uint32_t)sub_140c6ef90(*(uint32_u *)v10);
    return v7;
}
