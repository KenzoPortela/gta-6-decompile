#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1413363b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/scene/scene_140260450.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a7e30.h"
#include "americas/src/sub_story/game/scene/scene_141555b60.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/game/system/system_145121690.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

int8_t class_146597c20::vf1(struct s_1413363b0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct class_146597c20 *self = this;
    void *v1;
    uint64_t v2, v3, v4, v5, v8, v10, v12, v17, v19, v20, v21, v22, v23, v24, v25, v26, v28, v30, v31,
        v32, v34, v35, v37, v38, v39, v40, v41;
    uint8_t v6, v9, v11;
    uint32_t v7, v15, v16, v18, v42, v43;
    struct s_1413363b0_32 *v13;
    uint128_t v14;
    struct class_14663bde0 *v27;
    struct class_14663bde0 *v29;
    struct class_14663bde0 *v33;
    v256_t v36;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_cc[20];
    uint8_t local_b8[64];

    v1 = (void *)a2->f0x0_64;
    v2 = a4;
    if (a4 > 4) {
        v3 = VTCALL(v1, 5)(a2);
        sub_140724e30(((struct s_140724e30_0 *)(((char *)((void *)self)) + 24)));
        if ((uint8_t)sub_14455a530(((struct s_140724e30_0 *)(((char *)((void *)self)) + 24)), (uint32_t)v3, v2, 1) == 0) {
            return 0;
        }
    } else {
        v4 = VTCALL(v1, 4)(a2);
        v5 = sub_1406fedb0((uint32_t)v4);
        v6 = a2->f0x44_8;
        v7 = (((uint8_t)a2->f0x46_16 & 2) == 0 ? (uint32_t)v6 : 1) * (uint32_t)v5;
        v8 = VCALL(a2, 5)(a2, v6);
        sub_140724e30(((struct s_140724e30_0 *)(((char *)((void *)self)) + 24)));
        self->f0x18_32 = v8;
        self->f0x21_8 = a4;
        self->f0x28_64 = (uint64_t)&self->f0x58_64;
        self->f0x22_16 = v7;
        self->f0x20_8 = self->f0x20_8 | 1;
        if (v7 == 1) {
            self->f0x38_64 = self->f0x58_64;
            *(uint128_u *)(((char *)((void *)self)) + 64) = *(uint128_u *)(((char *)((void *)self)) + 96);
            self->f0x50_64 = self->f0x70_64;
        }
    }
    if ((a2->f0x46_16 & 0x4f0) == 1024) {
        return 0;
    }
    local_d0 = a3;
    sub_145392460();
    v9 = a2->f0x45_8;
    if (v9 != 0) {
        if (a4 != 0) {
            local_d4 = a4;
            *(uint64_u *)&local_cc[12] = v2;
            v10 = 0;
            do {
                v11 = a2->f0x45_8;
                v12 = a2->f0x60_64;
                *(uint64_u *)&local_cc[4] = v10;
                v13 = (struct s_1413363b0_32 *)sub_1413a80b0(v11, v12, v10);
                v14 = v13->f0x28_64;
                v15 = self->f0x10_32;
                v16 = v15;
                while (v16 != 0) {
                    v14 = v_umax32x4(v_lshr32x4(v14, 1), u128(0x100000001, 0x100000001));
                    v16 = v16 - 1;
                }
                v17 = v13->f0x0_64;
                if (v17 == 0) goto continue_b29;
                v18 = *(uint64_u *)&local_cc[4];
                v19 = *(uint64_u *)&local_cc[12];
                do {
                    *(uint128_u *)&local_b8[12] = 0;
                    *(uint128_t *)local_b8 = 0;
                    *(uint128_u *)&local_b8[32] = 0;
                    *(uint64_u *)&local_b8[48] = v17;
                    *(uint32_u *)&local_b8[56] = 0;
                    *(uint8_t *)&local_b8[60] = 2;
                    if ((uint8_t)sub_145121690(((struct s_140b96f50_2 *)(local_b8))) == 0) {
                        return 0;
                    }
                    v20 = self->f0xe0_64;
                    v21 = self->f0xe8_64;
                    v22 = v20 + 1;
                    if (v20 != -1) {
                        if (v21 >= v22) goto continue_141336604;
                        v23 = (v22 >> 2) + v22;
                        if (v21 == v23) goto continue_141336604;
                        if (v23 != 0) {
                            v24 = self->f0xd8_64;
                            v25 = (v23 + 3) & 0xfffffffffffffffc;
                            v26 = v25 << 6;
                            if (v24 != 0) {
                                v27 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v28 = v27->vt->vf11__purecall(v27, v24, v26);
                                self->f0xd8_64 = v28;
                                self->f0xe8_64 = v25;
                                goto continue_141336604;
                            }
                            v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            *(uint32_u *)local_cc = 2;
                            v30 = v29->vt->vf10__purecall(v29, v26, local_cc);
                            self->f0xd8_64 = v30;
                            self->f0xe8_64 = v25;
                            goto continue_141336604;
                        }
                    } else if (v21 >> 1 <= v22) goto continue_141336604;
                    v31 = self->f0xd8_64;
                    if (v31 == 0) {
                        v32 = 0;
                        self->f0xe8_64 = v32;
                    } else {
                        v33 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v33->vt->vf12__purecall(v33, v31);
                        v34 = 0;
                        v35 = 0;
                        self->f0xd8_64 = v34;
                        self->f0xe8_64 = v35;
                    }
                continue_141336604:
                    self->f0xe0_64 = v22;
                    v36 = *(v256_u *)local_b8;
                    v37 = self->f0xd8_64 + (v22 << 6);
                    *(v256_u *)(v37 - 32) = *(v256_u *)&local_b8[32];
                    *(v256_u *)(v37 - 64) = v36;
                    v38 = *(uint32_u *)&local_b8[8];
                    v39 = *(uint64_u *)local_b8;
                    v40 = sub_141555b60(self->f0x18_32, (uint32_t)v14, (uint32_t)(v14 >> 32));
                    v41 = self->f0x28_64 + ((uint64_t)v18 << 5);
                    *(uint64_u *)v41 = v14;
                    *(uint64_u *)(v41 + 8) = v38;
                    *(uint64_u *)(v41 + 16) = v40;
                    *(uint64_u *)(v41 + 24) = v39;
                    v14 = v_umax32x4(v_lshr32x4(v14, 1), u128(0x100000001, 0x100000001));
                    v18 = v18 + v9;
                    v19 = v19 - 1;
                } while (v19 != 0);
            continue_b29:
                v42 = (uint32_t)*(uint64_u *)&local_cc[4] + 1;
                v10 = v42;
            } while (v42 != v9);
            v2 = local_d4;
        }
    }
    v43 = local_d0;
    self->f0x8_64 = (uint64_t)a2;
    self->f0x10_32 = v43;
    self->f0x14_32 = v2;
    a2->f0x50_64 = (uint64_t)self;
    return 1;
}
