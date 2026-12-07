#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140327040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/system/system_1403265a0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"
#include "americas/src/sub_story/game/audio/audio_1451e51d0.h"

int32_t sub_140327040(struct s_145049d20_0 *a1, uint32_t a2, struct s_140327040_2 *a3)
{
    uint64_t rbp;
    struct s_140327040_32 *v1, *v2;
    uint128_t v3, v7, v13, v18;
    int32_t v4;
    void *v5, *v6, *v11;
    struct s_140327040_33 *v8;
    uint64_t v9, v12, v14, v15, v17, v20, v21, v23, v25;
    uint32_t v10, v16;
    uint8_t v19, v22;
    int64_t v24;
    uint64_t local_b8;
    uint8_t local_99;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_8c[20];
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;

    a3->f0x4cc_32 = a3->f0x4cc_32 + 1;
    v1 = (struct s_140327040_32 *)sub_144dd3550(sub_144ddb100(0), a2, 237);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v3 = sub_140327440(a1, (__clobbered_rdx & 0xffffffffffffff00) | a3->f0x4d6_8, (uint16_t)(int32_t)(int8_t)a3->f0x4d4_8, v1->f0x10_32, v1->f0x14_32, v1->f0x18_32);
        v4 = a3->f0x4cc_32;
        v5 = (void *)a3 + ((int64_t)v4 << 2);
        v6 = (void *)a3 + v4;
        v7 = sub_1451e5c80(*(uint8_t *)(v6 + 1152), *(uint32_u *)(v5 + 1024), v3);
        *(uint32_u *)(v5 + 1028) = v7;
        *(uint8_t *)(v6 + 1153) = v1->f0xc_8;
        local_78 = 0;
        sub_144dd3330(v1->f0x8_32, &local_6c);
        if ((uint8_t)sub_1403273b0(local_6c, &local_78) != 0) {
            v8 = (struct s_140327040_33 *)local_78;
            if (v8->f0xb_8 != 0) {
                *(ptr_u *)&local_8c[12] = (void *)v1 + 48;
                v9 = 0;
                v10 = v4 + 2;
                do {
                    if (v1->f0x1c_8 != 0) {
                        v11 = *(ptr_u *)&local_8c[12];
                        local_99 = 255;
                        v12 = 0;
                        v13 = 0;
                        do {
                            *(uint64_u *)&local_8c[4] = v12;
                            v14 = (uint64_t)v8 + (v9 << 3) + 12;
                            v15 = sub_144e66270(*(uint32_u *)v14);
                            v16 = *(uint32_u *)(v11 - 16);
                            local_98 = v15;
                            v17 = sub_144e66270(v16);
                            if (local_98 != (uint32_t)v17) goto continue_b15;
                            v18 = sub_140327440(a1, (__clobbered_rdx & 0xffffffffffffff00) | a3->f0x4d6_8, (uint16_t)(int32_t)(int8_t)a3->f0x4d4_8, *(uint32_u *)(v11 - 8), *(uint32_u *)(v11 - 4), *(uint32_u *)v11);
                            v19 = local_99;
                            v20 = (__clobbered_rcx & 0xffffffffffffff00) | v19;
                            if (v19 == 255) {
                                v21 = (int32_t)a3->f0x4cc_32;
                                v20 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)((void *)a3 + v21 + 1152);
                                v13 = *(uint32_u *)((void *)a3 + (v21 << 2) + 1024);
                            }
                            v13 = sub_1451e5c80(v20, v13, v18);
                            local_99 = *(uint8_t *)(v11 - 12);
                        continue_b15:
                            v11 = v11 + 20;
                            v12 = *(uint64_u *)&local_8c[4] + 1;
                        } while (v12 < v1->f0x1c_8);
                        v22 = local_99;
                        rbp = ((uint64_t)v11 & 0xffffffffffffff00) | v22;
                        if (v22 == 255) goto continue_b7;
                        sub_144dd3330(*(uint32_u *)v14, &local_90);
                        v23 = local_90;
                        local_b8 = (uint64_t)a3;
                        v24 = v10;
                        v25 = (uint32_t)rbp;
                    } else {
                        rbp = (rbp & 0xffffffffffffff00) | v1->f0xc_8;
                        sub_144dd3330(*(uint32_u *)((void *)v8 + (v9 << 3) + 12), local_8c);
                        v23 = *(uint32_u *)local_8c;
                        local_b8 = (uint64_t)a3;
                        v24 = v10;
                        v25 = (uint32_t)rbp;
                        v13 = v7;
                    }
                    sub_1403272e0(v23, v24, v25, v13, local_b8);
                continue_b7:
                    sub_144dd3330(*(uint32_u *)((void *)v8 + (v9 << 3) + 12), &local_94);
                    v10 = v10 + (uint32_t)sub_1451e57e0(local_94);
                    v9 = v9 + 1;
                } while (v9 < v8->f0xb_8);
            }
        }
        sub_144dd3330(v1->f0x8_32, &local_70);
        v2 = (struct s_140327040_32 *)sub_1451e59f0(a1, local_70, a3);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

void sub_1403272e0(uint32_t a1, int32_t a2, uint32_t a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v4, v6, v7;
    struct s_1403272e0_32 *v3;
    uint32_t v5;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;

    v1 = (void *)a5;
    v2 = a2;
    *(uint32_u *)(v1 + (v2 << 2) + 1024) = a4;
    *(uint8_t *)(v1 + v2 + 1152) = a3;
    local_50 = 0;
    if ((uint8_t)sub_1403273b0(a1, &local_50) == 0) {
        return;
    }
    v3 = (struct s_1403272e0_32 *)local_50;
    if (v3->f0xb_8 != 0) {
        v4 = 0;
        v5 = a2 + 1;
        do {
            v6 = (uint64_t)v3 + (v4 << 3) + 12;
            sub_144dd3330(*(uint32_u *)v6, &local_54);
            sub_1403272e0(local_54, v5, a3, a4, v1);
            sub_144dd3330(*(uint32_u *)v6, &local_58);
            ((int32_t (*)(FD_ANYARGS))sub_1451e57e0)(local_58,   &v7);
            v4 = v4 + 1;
            v5 = v5 + (uint32_t)v7;
        } while (v4 < v3->f0xb_8);
    }
    return;
}

int32_t sub_1403273b0(uint32_t a1, void *a2)
{
    uint32_t v1;
    void *v2;
    struct s_144dd33e0_1 *v3;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(0), a1, local_38) == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)local_38;
        v3 = *(ptr_u *)&local_38[8];
        if ((uint32_t)sub_144dd3460(v2, v3) == 238) {
            *(uint64_u *)a2 = (uint8_t)sub_144dd33e0(v2, v3, 238, 0) != 0 ? (uint64_t)v2 : 0;
            v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        } else {
            v1 = 0;
        }
    }
    return v1;
}

uint128_t sub_140327440(struct s_145049d20_0 *a1, uint32_t a2, uint16_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint128_t v3;
    uint128_t local_88;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[40];

    v1 = a6;
    if (a4 == 0) {
        return v1;
    }
    v2 = a5;
    if ((uint32_t)sub_144e66270(v2) == 0) {
        v3 = v1;
    } else {
        local_78 = 0;
        local_88 = 0;
        if ((uint8_t)sub_145049d20(a1, a4, a2, &local_78, v1, a3, __unset(stack_38), __unset(stack_40)) == 0) {
            v3 = v1;
        } else {
            sub_144f86dc0(local_70);
            sub_144dd3330(v2, &local_74);
            sub_144f86e10(local_70, local_74);
            if (*(uint64_u *)&local_70[32] == 0) {
                v3 = v1;
            } else {
                v3 = sub_144d9ff70(local_70, local_78);
            }
        }
    }
    return v3;
}
