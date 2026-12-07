#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b85ae0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433de3e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1433de4a0.h"
#include "americas/src/sub_story/game/task/ai_1433dec50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b85ae0(void)
{
    struct s_141b85ae0_32 *v1;
    uint32_t v2, v5, v8, v10, v15, v19, v23, v25, v30, v34, v42, v48, v50, v53, v54;
    uint64_t v3, v6, v9, v13, v16, v18, v21, v24, v27, v32, v36, v37, v38, v44, v46, v49;
    struct s_1433de3e0_0 *v4;
    struct s_141b85ae0_33 *v7;
    struct s_141b85ae0_34 *v11, *v55;
    void *v12, *v14, *v31, *v33, *v35, *v39, *v40, *v41, *v43, *v45, *v51;
    struct s_141b85ae0_35 *v17;
    struct s_141b85ae0_36 *v20, *v22;
    struct s_141b85ae0_37 *v26, *v29, *v47;
    struct s_141b85ae0_38 *v28;
    struct s_141b85ae0_39 *v52;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[64];

    v1 = *(ptr_u *)&g_14875dca8;
    v2 = *(uint32_u *)&g_14875dca4;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 6) + (uint64_t)v1;
        do {
            v4 = (struct s_1433de3e0_0 *)v1->f0x10_64;
            v5 = v1->f0xc_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 * 56;
                do {
                    sub_1433de3e0(v4);
                    v4 = (void *)v4 + 56;
                    v6 = v6 - 56;
                } while (v6 != 0);
                v4 = (struct s_1433de3e0_0 *)v1->f0x10_64;
            }
            v1->f0xc_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v1 = (void *)v1 + 64;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_14875dca8;
    }
    *(uint32_u *)&g_14875dca4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    v7 = *(ptr_u *)&g_14abcd238;
    *(uint64_u *)&g_14875dca8 = 0;
    *(uint32_u *)&g_14875dca0 = 0;
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff00000177;
    v8 = v7->f0x4_32 + 1;
    v9 = 0xffffffffffffff40;
    for (;;) {
        v10 = v8 - 1;
        if (v8 == 1) {
            v11 = (void *)v7 + 96;
            break;
        }
        v12 = (void *)v7->f0x8_64;
        v13 = v9 + 192;
        if (*(uint32_u *)(v12 + v9 + 336) == 375) {
            v11 = v12 + v13;
            break;
        }
        v8 = v10;
        v9 = v13;
    }
    sub_1403c9020(local_b8);
    if (v11->f0x94_32 == -1) {
        return;
    }
    v14 = (void *)v11 + 148;
    for (;;) {
        v15 = *(uint32_u *)&g_14875dca4;
        local_180 = (uint64_t)v14;
        if (v15 != *(uint32_u *)&g_14875dca0) {
            v16 = v15;
            v17 = *(ptr_u *)&g_14875dca8;
        } else {
            v18 = (v15 < 2 ? 1 : v15 >> 1) + v15;
            local_188 = v18;
            v17 = (struct s_141b85ae0_35 *)sub_144d9c140(16, v18 << 6);
            v19 = *(uint32_u *)&g_14875dca4;
            v20 = *(ptr_u *)&g_14875dca8;
            local_1a0 = (uint64_t)v17;
            if (v19 != 0) {
                local_178 = (uint64_t)v11;
                local_170 = (uint64_t)v20;
                v21 = ((uint64_t)v19 << 6) + (uint64_t)v20;
                local_198 = v21;
                v22 = v20;
                do {
                    if (v17 == NULL) goto continue_b51;
                    v17->f0x0_32 = v20->f0x0_32;
                    *(uint128_u *)&v17->f0x8_32 = 0;
                    v23 = v20->f0xc_32;
                    if (v23 != 0 && v20->f0x8_32 == 0) {
                        v17->f0x10_64 = 0;
                        v17->f0x8_32 = 0;
                        v24 = sub_144d9c140(8, (uint64_t)v23 * 56);
                        v17->f0x10_64 = v24;
                        if (v24 == 0) {
                            __trap("bp");
                        }
                        v17->f0x8_32 = v23;
                        v25 = v20->f0xc_32;
                        if (v25 != 0) {
                            v26 = (struct s_141b85ae0_37 *)v20->f0x10_64;
                            v27 = (uint64_t)v25 * 56;
                            v28 = (struct s_141b85ae0_38 *)v17->f0x10_64;
                            local_160 = (uint64_t)v20;
                            local_168 = (uint64_t)v17;
                            local_190 = (uint64_t)v26;
                            local_158 = v27;
                            local_140 = (uint64_t)v26 + v27;
                            v29 = v26;
                            do {
                                if (v28 == NULL) goto continue_b43;
                                v28->f0x0_32 = v26->f0x0_32;
                                *(uint128_u *)&v28->f0x8_32 = 0;
                                v30 = v26->f0xc_32;
                                if (v30 != 0) {
                                    v31 = (void *)v26->f0x10_64;
                                    v32 = (uint64_t)v30 << 6;
                                    v33 = (void *)sub_144d9c140(16, v32);
                                    v28->f0x10_64 = (uint64_t)v33;
                                    if (v33 == NULL) {
                                        __trap("bp");
                                    }
                                    v28->f0x8_32 = v30;
                                    memcpy(v33, v31, v32);
                                    v29 = (struct s_141b85ae0_37 *)local_190;
                                    v28->f0xc_32 = v30;
                                }
                                *(uint128_u *)&v28->f0x18_32 = 0;
                                v34 = v26->f0x1c_32;
                                if (v34 != 0) {
                                    v35 = (void *)v26->f0x20_64;
                                    local_148 = (uint64_t)v26;
                                    v36 = ((uint64_t)v34 << 3) + ((uint64_t)v34 << 4);
                                    v37 = sub_144d9c140(8, v36);
                                    v28->f0x20_64 = v37;
                                    if (v37 == 0) {
                                        __trap("bp");
                                    }
                                    local_150 = v34;
                                    v28->f0x18_32 = v34;
                                    v38 = 0;
                                    do {
                                        v39 = (void *)(v37 + v38);
                                        if (v39 == NULL) goto continue_b39;
                                        v40 = v35 + v38;
                                        *(uint16_u *)v39 = *(uint16_u *)v40;
                                        v41 = v39 + 8;
                                        *(uint128_u *)v41 = 0;
                                        v42 = *(uint32_u *)(v40 + 12);
                                        if (v42 == 0) goto continue_b39;
                                        v43 = *(ptr_u *)(v40 + 16);
                                        v44 = ((uint64_t)v42 << 2) + ((uint64_t)v42 << 3);
                                        v45 = (void *)sub_144d9c140(4, v44);
                                        *(ptr_u *)(v39 + 16) = v45;
                                        if (v45 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v41 = v42;
                                        memcpy(v45, v43, v44);
                                        *(uint32_u *)(v39 + 12) = v42;
                                    continue_b39:
                                        v38 = v38 + 24;
                                    } while (v36 != v38);
                                    v20 = (struct s_141b85ae0_36 *)local_160;
                                    v17 = (struct s_141b85ae0_35 *)local_168;
                                    v29 = (struct s_141b85ae0_37 *)local_190;
                                    v26 = (struct s_141b85ae0_37 *)local_148;
                                    v28->f0x1c_32 = local_150;
                                }
                                v27 = local_158;
                                v28->f0x30_32 = v26->f0x30_32;
                                v28->f0x28_64 = v26->f0x28_64;
                            continue_b43:
                                v26 = (void *)v26 + 56;
                                v28 = (void *)v28 + 56;
                            } while ((uint64_t)v26 != local_140);
                            v11 = (struct s_141b85ae0_34 *)local_178;
                            do {
                                sub_1433de3e0(v29);
                                v29 = (void *)v29 + 56;
                                v27 = v27 - 56;
                            } while (v27 != 0);
                        }
                    }
                    v17->f0x8_64 = v20->f0x8_64;
                    v20->f0x8_64 = 0;
                    v46 = v17->f0x10_64;
                    if (v46 != 0) {
                        sub_144d9c130(v46);
                    }
                    v22 = (struct s_141b85ae0_36 *)local_170;
                    v17->f0x10_64 = 0;
                    v17->f0x10_64 = v20->f0x10_64;
                    v20->f0x10_64 = 0;
                    v20->f0x8_32 = 0;
                    v21 = local_198;
                    *(uint128_t *)((void *)v17 + 32) = *(uint128_t *)((void *)v20 + 32);
                    *(uint128_t *)((void *)v17 + 48) = *(uint128_t *)((void *)v20 + 48);
                continue_b51:
                    v20 = (void *)v20 + 64;
                    v17 = (void *)v17 + 64;
                } while ((uint64_t)v20 != v21);
                do {
                    v47 = (struct s_141b85ae0_37 *)v22->f0x10_64;
                    v48 = v22->f0xc_32;
                    if (v48 != 0) {
                        v49 = (uint64_t)v48 * 56;
                        do {
                            sub_1433de3e0(v47);
                            v47 = (void *)v47 + 56;
                            v49 = v49 - 56;
                        } while (v49 != 0);
                        v47 = (struct s_141b85ae0_37 *)v22->f0x10_64;
                    }
                    v22->f0xc_32 = 0;
                    if (v47 != NULL) {
                        sub_144d9c130(v47);
                    }
                    v22->f0x8_32 = 0;
                    v22->f0x10_64 = 0;
                    v22 = (void *)v22 + 64;
                } while ((uint64_t)v22 != local_198);
                v20 = *(ptr_u *)&g_14875dca8;
                v17 = (struct s_141b85ae0_35 *)local_1a0;
            }
            if (v20 != NULL) {
                sub_144d9c130(v20);
                v17 = (struct s_141b85ae0_35 *)local_1a0;
            }
            v50 = local_188;
            *(ptr_u *)&g_14875dca8 = v17;
            *(uint32_u *)&g_14875dca0 = v50;
            v16 = *(uint32_u *)&g_14875dca4;
        }
        *(uint32_u *)&g_14875dca4 = v16 + 1;
        v51 = (void *)v17 + ((uint64_t)(uint32_t)v16 << 6);
        if (v17 != NULL) {
            *(uint32_u *)v51 = 0;
            *(uint128_u *)(v51 + 8) = 0;
            *(uint64_u *)(v51 + 32) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v51 + 40) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v51 + 48) = 0xff7fffffff7fffff;
            *(uint64_u *)(v51 + 56) = 0xff7fffffff7fffff;
        }
        if ((uint8_t)sub_1433dec10(*(uint64_u *)&g_14abcd240, v11, v51) != 0) {
            sub_1433dec50(v51);
        }
        v52 = *(ptr_u *)&g_14abcd238;
        v53 = v52->f0x4_32;
        v54 = *(uint32_u *)local_180 + 1;
        for (;;) {
            if (v54 >= v53) {
                v11 = (void *)v52 + 96;
                break;
            }
            v55 = (struct s_141b85ae0_34 *)(v52->f0x8_64 + (uint64_t)v54 * 192);
            if (v55->f0x90_32 == v11->f0x90_32) {
                v11 = v55;
                break;
            }
            v54 = v54 + 1;
        }
        if (v11->f0x94_32 == -1) {
            return;
        }
        v14 = (void *)v11 + 148;
    }
}
