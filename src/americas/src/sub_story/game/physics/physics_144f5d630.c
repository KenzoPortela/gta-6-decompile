#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f5d630.h"
#include "americas/src/sub_story/game/physics/physics_1400c4170.h"
#include "americas/src/sub_story/game/physics/physics_1400c41f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4310.h"
#include "americas/src/sub_story/game/camera/camera_144770ea0.h"
#include "americas/src/sub_story/game/camera/camera_144784620.h"
#include "americas/src/sub_story/game/physics/physics_144f5d990.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144f5d630(struct s_1400c41f0_0 *a1, struct s_144f5d630_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19;
    uint128_t v9, v15;
    uint8_t v10, v16;
    uint8_t local_88[12];
    uint8_t local_78[32];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = (((uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(a2, 7))(a2)   << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v2 = (uint64_t)local_88 - v1;
    v3 = (((uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(a2, 7))(a2)   << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = v2 - v3;
    if (a3 == 0) {
        v5 = VCALL(a2, 7)(a2);
        *(uint64_u *)local_88 = v2;
        *(uint32_u *)&local_88[8] = v5;
        VCALL(a2, 21)(a2, local_88);
    } else {
        v6 = *(uint64_u *)(a2->f0x0_64 + 56);
        if (v6 != (uint64_t)sub_144f5d990) {
            v7 = ((fn_t)v6)(a2);
        } else {
            v7 = a2->f0x12_8;
        }
        if ((uint32_t)v7 != 0) {
            v8 = *(uint64_u *)(a2->f0x0_64 + 152);
            if (v8 == (uint64_t)class_14668bea0__vf19) {
                if ((a2->f0xd0_8 & 1) == 0) {
                    v9 = 0x3f800000;
                } else {
                    v9 = 0;
                }
            } else if (v8 == (uint64_t)class_1466781c0__vf19) {
                ((void (*)(FD_ANYARGS))class_1466781c0__vf19)((struct class_1466781c0 *)a2, 0,   &v9);
            } else if (v8 != (uint64_t)class_146677730__vf19) {
                v9 = ((fn_t)v8)(a2, 0);
            } else {
                v10 = a2->f0xd0_8 & 3;
                if (v10 == 2) {
                    v9 = 0x3f800000;
                } else {
                    v9 = 0;
                }
                if (v10 == 0) {
                    v9 = insert128(0x3f800000, as_u32(1.0f - a2->f0xe0_f32), 0, 32);
                }
            }
            *(uint32_u *)v2 = v9;
            v11 = 1;
            for (;;) {
                v12 = *(uint64_u *)(a2->f0x0_64 + 56);
                if (v12 != (uint64_t)sub_144f5d990) {
                    *(uint64_u *)&local_78[24] = v4;
                    *(uint64_u *)&local_78[16] = v2;
                    v13 = ((fn_t)v12)(a2, class_146677730__vf19);
                    v2 = *(uint64_u *)&local_78[16];
                    v4 = *(uint64_u *)&local_78[24];
                } else {
                    v13 = a2->f0x12_8;
                }
                if ((uint32_t)v11 >= (uint32_t)v13) break;
                v14 = *(uint64_u *)(a2->f0x0_64 + 152);
                if (v14 == (uint64_t)class_14668bea0__vf19) {
                    if ((*(uint8_t *)((void *)a2 + (int32_t)v11 + 208) & 1) == 0) {
                        v15 = 0x3f800000;
                    } else {
                        v15 = 0;
                    }
                } else {
                    if (v14 == (uint64_t)class_1466781c0__vf19) {
                        *(uint64_u *)&local_78[16] = v2;
                        *(uint64_u *)&local_78[24] = v4;
                        ((void (*)(FD_ANYARGS))class_1466781c0__vf19)((struct class_1466781c0 *)a2, (uint32_t)v11,   &v15);
                    } else {
                        if (v14 == (uint64_t)class_146677730__vf19) {
                            v16 = *(uint8_t *)((void *)a2 + (int32_t)v11 + 208) & 3;
                            if (v16 != 2) {
                                v15 = 0;
                            } else {
                                v15 = 0x3f800000;
                            }
                            if (v16 != 0) goto continue_b29;
                            v15 = a2->f0xe0_32;
                            goto continue_b29;
                        }
                        *(uint64_u *)&local_78[16] = v2;
                        *(uint64_u *)&local_78[24] = v4;
                        v15 = ((fn_t)v14)(a2, (uint32_t)v11);
                    }
                    v2 = *(uint64_u *)&local_78[16];
                    v4 = *(uint64_u *)&local_78[24];
                }
            continue_b29:
                *(uint32_u *)(v2 + (v11 << 2)) = v15;
                v11 = v11 + 1;
            }
        }
    }
    v17 = VCALL(a2, 7)(a2);
    *(uint64_u *)local_78 = v4;
    *(uint32_u *)&local_78[8] = v17;
    VCALL(a2, 21)(a2, local_78);
    v18 = VCALL(a2, 7)(a2);
    sub_1400c41f0(a1, v2, (uint32_t)v18);
    v19 = VCALL(a2, 7)(a2);
    sub_1400c4310(a1, v4, (uint32_t)v19);
    return;
}
