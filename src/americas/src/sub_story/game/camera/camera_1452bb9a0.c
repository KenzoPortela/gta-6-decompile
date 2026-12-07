#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452bb9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_1404b1ec0.h"
#include "americas/src/sub_story/game/network/network_1404b1f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/renderer/renderer_14102a1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1426ef8c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144f1fc60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f97bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98280.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1452bbdc0.h"

void *sub_1452bb9a0(struct s_1452bb9a0_0 *a1, uint64_t a2)
{
    void *v1, *v2, *v4;
    int32_t v3, v9, v13;
    int64_t v5, v17;
    uint32_t v6, v8;
    struct s_1452bb9a0_33 *v7;
    struct s_1452bb9a0_32 *v10;
    uint64_t v11, v12, v14, v15, v16, v18, v19, v20;
    uint8_t local_118[44];
    uint8_t local_ec[12];
    uint8_t local_dc[4];
    uint128_t local_d8;
    uint8_t local_c8[132];

    v1 = (void *)a1 + 336;
    sub_140004b40(v1);
    sub_144e089a0(local_ec);
    if ((uint8_t)sub_14506d5a0(*(uint32_u *)(a1->f0x170_64 + 156)) == 0) {
        v2 = NULL;
        sub_144d9dab0(v1);
        return v2;
    }
    *(uint64_u *)&local_ec[4] = a2;
    sub_140004b40(v1);
    v3 = a1->f0x14c_32;
    sub_144d9dab0(v1);
    if (v3 < 1) {
        v2 = NULL;
        sub_144d9dab0(v1);
        return v2;
    }
    v4 = (void *)a1 + 8;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v4 + ((uint32_t)*(uint16_u *)((void *)a1 + (v5 << 1) + 300) << 4) + 8);
        if (v7 == NULL) goto continue_b18;
        v7->f0x20_8 = v7->f0x20_8 | 2;
        v8 = v7->f0x44_32;
        if (__builtin_expect(!!((uint16_t)v8 != 0xffff && v8 <= 0xfffeffff), 0)) {
            v9 = (int32_t)v8 >> 16;
            if (*(int16_u *)&local_ec[2] <= v9) {
                v10 = (struct s_1452bb9a0_32 *)a1->f0x170_64;
                v11 = *(uint64_u *)(v7->f0x0_64 + 176);
                if (__builtin_expect(!!(v11 != (uint64_t)sub_144f98280), 0)) {
                    if (v11 != (uint64_t)class_146209ce0__vf22) {
                        v12 = ((fn_t)v11)(v7, v10);
                    } else {
                        v12 = class_146209ce0__vf22((struct class_146209ce0 *)v7, v10);
                    }
                } else {
                    v12 = sub_144f98280(v7);
                }
                if (__builtin_expect(!!((uint8_t)v12 != 0 && (v7->f0x29_8 & 1) != 0 && (v7->f0x1c_8 & 0x1f) == 0), 0)) {
                    if ((uint8_t)sub_1404b1ec0(v7, a1->f0x170_64, local_dc) != 0) {
                        v13 = *(uint32_u *)local_ec;
                        if (v13 >> 16 < v9) {
                            if (__builtin_expect(!!((int32_t)v6 > 0), 0)) {
                                v14 = 0;
                                for (;;) {
                                    v15 = v14 + 1;
                                    v16 = *(uint64_u *)(local_118 + (v14 << 3) + 80) + 32;
                                    *(uint8_t *)v16 = *(uint8_t *)v16 & 0xfd;
                                    if (v6 == v15) break;
                                    v14 = v15;
                                }
                            }
                            sub_1452bbbd0(v8, local_ec, (uint32_t)v13);
                            v6 = 0;
                        }
                        *(ptr_u *)(local_118 + ((int64_t)(int32_t)v6 << 3) + 80) = v7;
                        v6 = v6 + 1;
                        goto continue_b18;
                    }
                }
            }
        }
        v7->f0x20_8 = v7->f0x20_8 & 0xfd;
    continue_b18:
        v5 = v5 + 1;
        sub_140004b40(v1);
        v17 = (int32_t)a1->f0x14c_32;
        sub_144d9dab0(v1);
    } while (v5 < v17);
    *(uint32_u *)&local_c8[128] = v6;
    if ((int32_t)v6 >= 1) {
        v18 = 0;
        do {
            v19 = v18 + 1;
            v20 = *(uint64_u *)(local_118 + (v18 << 3) + 80) + 32;
            *(uint8_t *)v20 = *(uint8_t *)v20 & 0xfd;
            v18 = v19;
        } while (v6 != v18);
    }
    if (v6 != 0) {
        *(uint32_u *)*(uint64_u *)&local_ec[4] = *(uint32_u *)local_ec;
        local_d8 = *(uint128_t *)(a1->f0x170_64 + 112);
        v2 = (void *)sub_1452bbc70(&local_d8, local_c8);
        sub_144d9dab0(v1);
        return v2;
    }
    v2 = NULL;
    sub_144d9dab0(v1);
    return v2;
}

uint64_t sub_1452bbbd0(uint32_t a1, struct s_1452bbbd0_1 *a2, uint32_t a3)
{
    uint64_t rax;
    uint32_t v1;
    int32_t v2, v3;

    a2->f0x0_32 = a1;
    if ((uint16_t)a1 == 0xffff) {
        return   rax;
    }
    v1 = a1 >> 16;
    if (__builtin_expect(!!(v1 == 0xffff), 0)) {
        rax = v1;
        return   rax;
    }
    if (((a3 >> 16 == 0xffff) | ((uint16_t)a3 == 0xffff)) != 0) {
        rax = v1;
        return   rax;
    }
    v2 = (int32_t)a3 >> 16;
    v3 = (int32_t)a1 >> 16;
    if (((v3 <= v2) & ((int16_t)a1 >= (int16_t)a3)) == 1) {
        return ((uint64_t (*)(FD_ANYARGS))sub_144f1fc60)(a2);
    }
    if (((v3 >= (int16_t)a3) & ((int16_t)a1 <= (int16_t)a3)) != 0 || v3 == v2) {
        if (__builtin_expect(!!((int16_t)(uint16_t)(a1 >> 16) <= (int16_t)(uint16_t)(a3 >> 16)), 1)) {
            a2->f0x2_16 = a3;
            rax = v1;
        } else {
            a2->f0x0_16 = (uint16_t)(a3 >> 16);
            rax = v1;
        }
    } else {
        rax = v1;
    }
    return   rax;
}

uint64_t sub_1452bbc70(void *a1, struct s_1452bbc70_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v7, v10, v11, v12, v13;
    uint64_t v6, v9;
    struct s_1452bbc70_32 *v8;
    bool v14;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_78 = *(uint128_t *)a1;
    sub_144dc3790(&local_78, &local_88);
    v1 = (void *)a2->f0x0_64;
    VCALL(v1, 72)(v1, &local_98);
    if (a2->f0x80_32 < 2) {
        return (uint64_t)v1;
    }
    v2 = local_88;
    v3 = v_fsub32x4(v2, local_98);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = 1;
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    do {
        v8 = *(ptr_u *)((void *)a2 + (v6 << 3));
        v9 = *(uint64_u *)(v8->f0x0_64 + 576);
        if (v9 != (uint64_t)sub_1452bbdc0) {
            if (v9 != (uint64_t)sub_1404b1f10) {
                ((fn_t)v9)(v8, &local_a8);
            } else {
                sub_1404b1f10(v8, &local_a8);
            }
        } else {
            sub_1452bbdc0(v8, &local_a8);
        }
        v10 = v_fsub32x4(v2, local_a8);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = (v_fcmp_uge32x4(v13, v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (v14) {
            v7 = v13;
        }
        v1 = v14 ? (void *)v8 : v1;
        v6 = v6 + 1;
    } while (v6 < a2->f0x80_32);
    return (uint64_t)v1;
}
