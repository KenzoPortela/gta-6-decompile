#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1442ea500.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/peds/peds_142bf2400.h"
#include "americas/src/sub_story/game/peds/peds_1442c1e50.h"
#include "americas/src/sub_story/game/frontend/frontend_1442ea4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ebf10.h"

int32_t class_1465cadd0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1442ea500_32 *v1;
    struct s_1442ea500_33 *v2;
    struct s_1442ea500_36 *v3;
    struct s_1442ea500_35 *v4;
    struct s_1442ea500_37 *v5;
    uint32_t v6, v11;
    void *v7, *v12;
    uint64_t v8, v9, v13, v14, v15, v16;
    struct s_1442ea500_34 *v10;

    v1 = (struct s_1442ea500_32 *)sub_144f96a30(a2->f0x80_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = (struct s_1442ea500_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_1442ea500_36 *)v1->f0x10_64;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = (struct s_1442ea500_37 *)v3->f0x20_64;
            for (;;) {
                v6 = v5->f0xc_32;
                if (v6 != 0) {
                    v7 = (void *)v5->f0x10_64;
                    v8 = (uint64_t)v6 << 3;
                    v9 = 0;
                    do {
                        v4 = ((struct s_140ea2340_32 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                        if (v4 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x8d3c5cab)   != 0) goto break_b20;
                        }
                        v9 = v9 + 8;
                    } while (v8 != v9);
                }
                v5 = (struct s_1442ea500_37 *)v5->f0x28_64;
                if (__builtin_expect(!!(v5 == NULL), 1)) {
                    v4 = NULL;
                    break;
                }
            }
        }
    } else {
        v10 = (struct s_1442ea500_34 *)v2->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = (uint64_t)v11 << 3;
                v14 = 0;
                do {
                    v4 = ((struct s_140ea2340_32 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                    if (v4 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x8d3c5cab)   != 0) goto break_b20;
                    }
                    v14 = v14 + 8;
                } while (v13 != v14);
            }
            v10 = (struct s_1442ea500_34 *)v10->f0x28_64;
            if (__builtin_expect(!!(v10 == NULL), 1)) {
                v4 = NULL;
                break;
            }
        }
    }
break_b20:
    if ((uint8_t)sub_1442c2560(v4, sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)) == 0) {
        return 0;
    }
    if (this->f0x10_8 != 1) {
        v15 = sub_1442ea700(v4);
    } else {
        v15 = sub_1442ea640(v4, 0.0f);
    }
    if ((uint8_t)v15 == 0) {
        v16 = sub_1442c5290(v4);
        return ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1);
    }
    return 0;
}

int32_t sub_1442ea640(struct s_1442ea640_0 *a1, float a2)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)))));
    v2 = (void *)a1->f0x20_64;
    if (((v1 == 0) | (v2 == NULL)) != 0) {
        return 0;
    }
    local_48 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_48, &local_38);
    v3 = *(uint128_t *)(((char *)(v2)) + 160);
    v4 = local_38;
    local_68 = *(uint128_t *)(((char *)(v2)) + 176);
    local_58 = v3;
    local_78 = v4;
    v5 = sub_142bf31b0(&local_58, &local_68, &local_78);
    return sub_1442c6bc0(a1, insert128(v5, as_u32(as_f32((uint32_t)v5) + a2), 0, 32));
}

int8_t sub_1442ea700(struct s_1442ea700_0 *a1)
{
    return sub_1442c6bc0(a1, a1->f0x54_32);
}

struct class_1465cad70 *sub_1442ea710(void)
{
    struct class_1465cad70 *v1;

    v1 = (struct class_1465cad70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465cad70 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_1465cad70__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0xb490013);
}

void *class_1465cad70__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb490013;
    return a2;
}

int32_t class_1465cad70::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1442ea770_32 *v1;
    struct s_1442ea770_33 *v2;
    struct s_1442ea770_34 *v3;
    uint32_t v4, v11;
    void *v5, *v12;
    uint64_t v6, v7, v13, v14;
    struct s_1442ea770_35 *v8;
    struct s_1442ea770_36 *v9;
    struct s_1442ea770_37 *v10;

    v1 = (struct s_1442ea770_32 *)sub_144f96a30(a2->f0x80_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = (struct s_1442ea770_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_1442ea770_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = ((struct s_140ea2340_32 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                    if (v8 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x8d3c5cab)   == 0) goto continue_b7;
                        if (this->f0x10_8 != 1) {
                            return sub_1442ea700(v8);
                        }
                        return sub_1442ea640(v8, this->f0x14_32);
                    }
                continue_b7:
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v3 = (struct s_1442ea770_34 *)v3->f0x28_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    }
    v9 = (struct s_1442ea770_36 *)v1->f0x10_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_1442ea770_37 *)v9->f0x20_64;
    do {
        v11 = v10->f0xc_32;
        if (v11 == 0) goto continue_b17;
        v12 = (void *)v10->f0x10_64;
        v13 = (uint64_t)v11 << 3;
        v14 = 0;
        do {
            v8 = ((struct s_140ea2340_32 *)(*(ptr_u *)(((char *)(v12)) + v14)));
            if (v8 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x8d3c5cab)   == 0) goto continue_b16;
                if (this->f0x10_8 != 1) {
                    return sub_1442ea700(v8);
                }
                return sub_1442ea640(v8, this->f0x14_32);
            }
        continue_b16:
            v14 = v14 + 8;
        } while (v13 != v14);
    continue_b17:
        v10 = (struct s_1442ea770_37 *)v10->f0x28_64;
    } while (v10 != NULL);
    return 0;
}
