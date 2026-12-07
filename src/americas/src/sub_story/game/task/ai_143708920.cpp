#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143708920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401337d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/text/text_140b5f470.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_142880e10.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_143708920(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ba75c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ba75c0)), ((uint64_t)(sub_1409aeac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143708980)), ((uint64_t)(sub_1437089b0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}

struct class_1465001f0 *sub_143708980(void)
{
    struct class_1465001f0 *v1;

    v1 = (struct class_1465001f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1465001f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1437089b0(uint64_t a1, struct class_1465001f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465001f0 *)(a2))->ctor(); return;
}

struct class_1465001f0 *class_1465001f0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465001f0_vtbl *)((void *)&g_1465001f0));
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x30_32 = 0;
    }
    return this;
}

struct class_1465001f0 *class_1465001f0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465001f0_vtbl *)((void *)&g_1465001f0));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t class_1465001f0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0x76589125);
}

void *class_1465001f0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x76589125;
    return a2;
}

int8_t class_1465001f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143708ac0_32 *v1;
    struct s_143708ac0_33 *v2;
    uint32_t v3, v4, v6, v9, v16, v18, v19, v20, v21, v22, v24, v25, v28, v30, v31, v32, v37, v38, v39,
        v40, v45;
    struct s_143708ac0_34 *v5;
    void *v7, *v11, *v12, *v13, *v26, *v29;
    uint16_t v8, v42;
    uint64_t v10, v15, v17, v33, v41, v43;
    uint8_t v14;
    uint128_t v23, v27;
    bool v34;
    struct s_143708ac0_35 *v35, *v36;
    int8_t v44;
    uint8_t local_5d;
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_54[20];

    v1 = (struct s_143708ac0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_143708ac0_33 *)sub_144f68b80(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    v3 = this->f0x18_32;
    if (v3 == 0) {
        sub_140019da0(v2->f0xcc00_32, local_54);
        v4 = *(uint32_u *)local_54;
    } else {
        *(uint32_u *)local_54 = v3;
        v4 = v3;
    }
    v5 = (struct s_143708ac0_34 *)sub_140081740(v2, v4);
    v6 = v5->f0x1a4_32;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return 0;
    }
    v7 = (void *)v5->f0x1a8_64;
    v8 = this->f0x28_16;
    v9 = this->f0x30_32;
    v11 = *(ptr_u *)&g_14ab76ae8;
    v10 = *(uint32_u *)&g_14ab76ae0;
    v12 = (void *)this->f0x20_64;
    *(uint64_u *)&local_54[4] = 0;
    v13 = ((char *)(v7)) + ((uint64_t)v6 << 2);
    v14 = this->f0x14_8;
    local_58 = v9;
    v15 = (uint32_t)v8 << 2;
    local_5d = v14;
    v16 = v8;
    v17 = v10;
    do {
        if ((uint32_t)v10 != 0) {
            v18 = *(uint32_u *)v7;
            v19 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = v10 - 1;
            v23 = (uint8_t)v21 & 0x7f;
            v24 = v21 >> 7;
            for (;;) {
                v25 = v24 & v22;
                v26 = ((char *)(v11)) + (uint64_t)v25 * 1296;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v28 != 0), 0)) {
                    local_5c = v16;
                    v29 = ((char *)(v26)) + 16;
                    v30 = (uint16_t)v28;
                    for (;;) {
                        v31 = ctz32(v30);
                        if (*(uint32_u *)(((char *)(v29)) + v31 * 80) == v18) {
                            v32 = (v25 << 4) | v31;
                            v33 = (v31 & 0xf) * 80 + ((uint64_t)(v32 >> 4) * 1296 + (uint64_t)v11);
                            v34 = v32 == -1;
                            v35 = (struct s_143708ac0_35 *)((v34 ? 0 : v33 + 16) + 16);
                            v36 = v34 ? NULL : v35;
                            if (v34) {
                                v17 = (uint32_t)v17;
                                v16 = local_5c;
                                goto break_b9;
                            }
                            v37 = *(uint32_u *)v35;
                            v17 = (uint32_t)v17;
                            if (v37 != 0) {
                                *(ptr_u *)&local_54[12] = v36;
                                if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1401337d0)(v37, v4, 0)   == 0), 1)) {
                                    v38 = v17;
                                    v10 = v17;
                                    v16 = local_5c;
                                    v17 = v38;
                                    goto break_b9;
                                }
                                v36 = ((struct s_1400b7600_35 *)(*(ptr_u *)&local_54[12]));
                                v10 = v17;
                            }
                            v39 = local_5c;
                            if ((uint16_t)v39 != 0) {
                                v40 = *(uint32_u *)(v33 + 64);
                                v41 = 0;
                                while (*(uint32_u *)(((char *)(v12)) + v41) != v40) {
                                    v41 = v41 + 4;
                                    if (v15 == v41) {
                                        v16 = v39;
                                        goto break_b9;
                                    }
                                }
                            }
                            if (local_58 != 0) {
                                v42 = v36->f0x38_16;
                                if (v42 == 0 || (*(uint32_u *)(v36->f0x30_64 + (uint64_t)v42 * 12 - 4) & local_58) == 0) {
                                    v16 = v39;
                                    goto break_b9;
                                }
                            }
                            v43 = *(uint64_u *)&local_54[4];
                            v44 = (uint8_t)v43 + 1;
                            *(uint64_u *)&local_54[4] = (v43 & 0xffffffffffffff00) | (uint8_t)v44;
                            if (v44 < (int8_t)local_5d) {
                                v16 = v39;
                                goto break_b9;
                            }
                            return 1;
                        }
                        v17 = (uint32_t)v17;
                        v45 = (v30 - 1) & v30;
                        if (v45 == 0) {
                            v16 = local_5c;
                            break;
                        }
                        v30 = v45;
                    }
                }
                if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                v24 = v25 + 1;
            }
        } else {
            v10 = 0;
        }
    break_b9:
        v7 = ((char *)(v7)) + 4;
    } while (v7 != v13);
    return 0;
}

struct class_14659e650 *class_1465001f0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ba75c0));
}
