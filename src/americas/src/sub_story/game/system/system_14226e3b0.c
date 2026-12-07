#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14226e3b0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/system/system_140c9dc20.h"
#include "americas/src/sub_story/game/system/system_140f34260.h"
#include "americas/src/sub_story/game/physics/physics_142a72030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14226e3b0(struct s_14226e3b0_0 *a1, struct s_140c9dc90_0 *a2)
{
    struct s_14226e3b0_32 *v1;
    void *v2, *v4;
    uint16_t v3;
    uint64_t v5, v6, v12, v13, v14, v27, v28, v29, v34;
    struct s_14226e3b0_33 *v7, *v9, *v15, *v18, *v24, *v30;
    int32_t v8;
    uint128_t v10, v11, v16, v17, v19, v20, v21, v23, v25, v26, v31, v33;
    uint32_t v22, v32;
    uint8_t local_1f8[8];
    uint128_t local_1e8;
    uint32_t local_1cc;
    uint8_t local_1c8[12];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14226e3b0_32 *)sub_140655950(a1->f0x20_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x18_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x5b7e886d)   == 0) {
        return;
    }
    VCALL(v2, 4)(v2, &local_1e8);
    *(uint64_u *)local_1c8 = 0;
    *(uint32_u *)&local_1c8[8] = 0;
    VCALL(v2, 20)(v2, local_1c8);
    if (*(uint16_u *)&local_1c8[8] != 0) {
        sub_140c9dc90(a2);
        local_88 = local_1e8;
        sub_140c9dcd0(a2, &local_88);
        v3 = *(uint16_u *)&local_1c8[8];
        if (v3 != 0) {
            v4 = *(ptr_u *)local_1c8;
            v5 = 0;
            v6 = (uint32_t)v3 << 3;
            do {
                v7 = *(ptr_u *)(v4 + (v5 << 3));
                VCALL(v7, 1)(v7, &local_1cc);
                v8 = local_1cc;
                if (v8 > 551216307) {
                    if (v8 == 551216308) {
                        v9 = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x20dae4b4)   == 0 ? NULL : v7;
                        v10 = *(uint128_t *)&v9->f0x20_32;
                        VCALL(v9, 4)(v9, &local_c8);
                        v11 = v_fsub32x4(local_c8, local_1e8);
                        local_158 = v10;
                        local_148 = v11;
                        v12 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                        v13 = (uint64_t)&local_148;
                        v14 = (uint64_t)&local_158;
                        *(uint32_u *)local_1f8 = 0;
                    } else if (v8 == 883073064) {
                        v15 = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x34a2a028)   == 0 ? NULL : v7;
                        v16 = v15->f0x30_32;
                        VCALL(v15, 4)(v15, &local_d8);
                        v17 = v_fsub32x4(local_d8, local_1e8);
                        local_138 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                        local_128 = v17;
                        v12 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                        v13 = (uint64_t)&local_128;
                        v14 = (uint64_t)&local_138;
                        *(uint32_u *)local_1f8 = 0;
                    } else {
                        if (v8 != 953812642) goto continue_b21;
                        v18 = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x38da06a2)   == 0 ? NULL : v7;
                        v19 = v18->f0x20_32;
                        VCALL(v18, 4)(v18, &local_b8);
                        v20 = v_fsub32x4(local_b8, local_1e8);
                        local_178 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                        local_168 = v20;
                        v12 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                        v13 = (uint64_t)&local_168;
                        v14 = (uint64_t)&local_178;
                        *(uint32_u *)local_1f8 = 0;
                    }
                } else {
                    if (v8 != -1021409163) {
                        if (v8 == -737656207) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0xd4084271)   == 0) goto continue_b21;
                            VCALL(v7, 9)(v7, &local_e8, &local_f8);
                            v21 = local_e8;
                            v22 = a1->f0x20_32;
                            v23 = v_fsub32x4(local_f8, v21);
                            local_108 = v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v23, u128(0x3f0000003f000000, 0x3f0000003f000000), v21), v21, 0, 1, 6, 3), local_1e8);
                            local_118 = v23;
                            sub_140f342f0(a2, 0, v22, (uint32_t)v5, &local_108, &local_118);
                            goto continue_b21;
                        }
                        if (v8 != 293662904) goto continue_b21;
                        v24 = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x1180f0b8)   == 0 ? NULL : v7;
                        v25 = *(uint128_t *)&v24->f0x20_32;
                        VCALL(v24, 4)(v24, &local_98);
                        v26 = v_fsub32x4(local_98, local_1e8);
                        local_1b8 = v_fadd32x4(v25, v25);
                        local_1a8 = v26;
                        v27 = 0;
                        v28 = (uint64_t)&local_1a8;
                        v29 = (uint64_t)&local_1b8;
                        *(uint32_u *)local_1f8 = 0;
                        sub_142a72030(a2, v27, v28, v29, *(uint64_u *)local_1f8);
                        goto continue_b21;
                    }
                    v30 = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0xc31e8875)   == 0 ? NULL : v7;
                    v31 = *(uint128_t *)&v30->f0x30_32;
                    v32 = v30->f0x28_32;
                    VCALL(v30, 4)(v30, &local_a8);
                    v33 = v_fsub32x4(local_a8, local_1e8);
                    local_198 = v_fadd32x4(v31, v31);
                    local_188 = v33;
                    *(uint32_u *)local_1f8 = v32;
                    v12 = 0;
                    v13 = (uint64_t)&local_188;
                    v14 = (uint64_t)&local_198;
                }
                sub_142a72030(a2, v12, v13, v14, *(uint64_u *)local_1f8);
            continue_b21:
                v5 = v5 + 1;
                v6 = v6 - 8;
            } while (v6 != 0);
        }
    }
    if (*(uint16_u *)&local_1c8[10] != 0) {
        v34 = *(uint64_u *)local_1c8;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    return;
}
