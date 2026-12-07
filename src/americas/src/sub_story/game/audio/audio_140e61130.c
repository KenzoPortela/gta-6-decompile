#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e61130.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140e61470.h"
#include "americas/src/sub_story/game/audio/audio_140e614e0.h"
#include "americas/src/sub_story/game/audio/audio_140e61580.h"
#include "americas/src/sub_story/game/audio/audio_145403d10.h"

void sub_140e61130(struct s_140e61130_0 *a1, struct s_140e61470_0 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0xcc_32;
    if (v1 != 0) {
        sub_145403d10(a2, v1, a1->f0x80_32);
        v2 = a1->f0xd0_32;
        if (v2 != 0) {
            sub_145403d10(a2, v2, a1->f0x84_32);
            v3 = a1->f0xd4_32;
            if (v3 != 0) {
                sub_145403d10(a2, v3, a1->f0x88_32);
                v4 = a1->f0xd8_32;
                if (v4 != 0) {
                    sub_145403d10(a2, v4, a1->f0x8c_32);
                    v5 = a1->f0xdc_32;
                    if (v5 != 0) {
                        sub_145403d10(a2, v5, a1->f0x90_32);
                        v6 = a1->f0xe0_32;
                        if (v6 != 0) {
                            sub_145403d10(a2, v6, a1->f0x94_32);
                            v7 = a1->f0xe4_32;
                            if (v7 != 0) {
                                sub_145403d10(a2, v7, a1->f0x98_32);
                                v8 = a1->f0xe8_32;
                                if (v8 != 0) {
                                    sub_145403d10(a2, v8, a1->f0x9c_32);
                                    v9 = a1->f0xec_32;
                                    if (v9 != 0) {
                                        sub_145403d10(a2, v9, a1->f0xa0_32);
                                        v10 = a1->f0xf0_32;
                                        if (v10 != 0) {
                                            sub_145403d10(a2, v10, a1->f0xa4_32);
                                            v11 = a1->f0xf4_32;
                                            if (v11 != 0) {
                                                sub_145403d10(a2, v11, a1->f0xa8_32);
                                                v12 = a1->f0xf8_32;
                                                if (v12 != 0) {
                                                    sub_145403d10(a2, v12, a1->f0xac_32);
                                                    v13 = a1->f0xfc_32;
                                                    if (v13 != 0) {
                                                        sub_145403d10(a2, v13, a1->f0xb0_32);
                                                        v14 = a1->f0x100_32;
                                                        if (v14 != 0) {
                                                            sub_145403d10(a2, v14, a1->f0xb4_32);
                                                            v15 = a1->f0x104_32;
                                                            if (v15 != 0) {
                                                                sub_145403d10(a2, v15, a1->f0xb8_32);
                                                                v16 = a1->f0x108_32;
                                                                if (v16 != 0) {
                                                                    sub_145403d10(a2, v16, a1->f0xbc_32);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v17 = a1->f0x12c_32;
    if (v17 != 0) {
        sub_140e61470(a2, v17, a1->f0xc0_32);
        v18 = a1->f0x130_32;
        if (v18 != 0) {
            sub_140e61470(a2, v18, a1->f0xc4_32);
            v19 = a1->f0x134_32;
            if (v19 != 0) {
                sub_140e61470(a2, v19, a1->f0xc8_32);
            }
        }
    }
    v20 = a1->f0x10c_32;
    if (v20 != 0) {
        local_38 = *(uint128_t *)a1;
        sub_140e614e0(a2, v20, &local_38);
        v21 = a1->f0x110_32;
        if (v21 != 0) {
            local_38 = *(uint128_t *)((void *)a1 + 16);
            sub_140e614e0(a2, v21, &local_38);
            v22 = a1->f0x114_32;
            if (v22 != 0) {
                local_38 = *(uint128_t *)((void *)a1 + 32);
                sub_140e614e0(a2, v22, &local_38);
                v23 = a1->f0x118_32;
                if (v23 != 0) {
                    local_38 = *(uint128_t *)((void *)a1 + 48);
                    sub_140e614e0(a2, v23, &local_38);
                    v24 = a1->f0x11c_32;
                    if (v24 != 0) {
                        local_38 = *(uint128_t *)((void *)a1 + 64);
                        sub_140e614e0(a2, v24, &local_38);
                        v25 = a1->f0x120_32;
                        if (v25 != 0) {
                            local_38 = *(uint128_t *)((void *)a1 + 80);
                            sub_140e614e0(a2, v25, &local_38);
                        }
                    }
                }
            }
        }
    }
    v26 = a1->f0x124_32;
    if (v26 != 0) {
        local_28 = *(uint128_t *)((void *)a1 + 96);
        sub_140e61580(a2, v26, &local_28);
        v27 = a1->f0x128_32;
        if (v27 != 0) {
            local_28 = *(uint128_t *)((void *)a1 + 112);
            sub_140e61580(a2, v27, &local_28);
        }
    }
    return;
}
