#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145459790.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/audio/audio_140274f60.h"
#include "americas/src/sub_story/game/scene/scene_14063a700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794690.h"
#include "americas/src/sub_story/game/scene/scene_140a85330.h"
#include "americas/src/sub_story/game/scene/scene_140a85660.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/physics/physics_1450354d0.h"
#include "americas/src/sub_story/game/physics/physics_1453c6260.h"

void sub_145459790(struct s_145459790_0 *a1, struct s_145459790_1 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1, v6, v18, v34;
    uint16_t v2, v13, v20;
    struct s_145459790_32 *v3, *v37, *v38;
    uint64_t v4, v9, v10, v14, v16, v22, v23, v26, v28, v29, v32, v36;
    struct s_145459790_34 *v5;
    void *v7, *v15, *v17, *v24, *v25, *v27, *v30, *v31, *v33, *v35;
    uint32_t v8;
    struct s_145459790_37 *v11;
    struct s_140274f60_0 *v12;
    uint128_t v19, v21;
    uint8_t local_aa;
    uint8_t local_a9;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint128_t local_78;

    v1 = a4;
    v2 = a1->f0x20_16;
    v3 = (struct s_145459790_32 *)a1->f0x0_64;
    v4 = a3;
    v5 = (struct s_145459790_34 *)v3->f0x8_64;
    v6 = v3->f0x155_8;
    v7 = *(ptr_u *)(a1->f0x10_64 + 32);
    local_a8 = a1->f0x8_64;
    v8 = (uint64_t)v2 * 5;
    if (v6 != 4) {
        if (v6 != 3) {
            v9 = 0;
            v10 = 0;
        } else {
            v11 = *(ptr_u *)(v7 + (v8 << 4) + 32);
            v10 = v11->f0x10_64;
            v9 = v11->f0x8_64;
            if ((v10 | v9) != 0) {
                v12 = (struct s_140274f60_0 *)v3->f0x170_64;
                if ((((uint8_t)a4 ^ 1) | (v12 == NULL)) == 0) {
                    sub_140274f60(v12, 0);
                    v13 = *(uint16_u *)(local_a8 + 154);
                    if (v13 != 0) {
                        v14 = (uint32_t)v13 << 4;
                        v15 = *(ptr_u *)(local_a8 + 136);
                        v16 = 0;
                        do {
                            v17 = v15 + v16;
                            *(uint64_u *)v17 = v9;
                            *(uint64_u *)(v17 + 8) = v10;
                            v16 = v16 + 16;
                        } while (v14 != v16);
                    }
                }
            } else {
                v9 = v5->f0x28_64;
                v10 = v5->f0x30_64;
            }
        }
    } else {
        v18 = v3->f0x290_8;
        v19 = *(uint128_t *)((void *)a2 + 96);
        v20 = a1->f0x22_16;
        *(ptr_u *)&local_98[8] = v5;
        *(ptr_u *)&local_98[24] = a1;
        local_a9 = a3;
        *(ptr_u *)&local_98[16] = a2;
        local_aa = a4;
        v21 = v_shuffle32x4(v19, *(uint128_u *)((void *)a2 + 112), 3, 0, 7, 4);
        v3->f0x290_8 = (v18 & 0xfe) | a1->f0x50_8;
        if (v20 == v2) {
            v9 = 0;
            v10 = 0;
        } else {
            v22 = v8 << 4;
            v23 = (uint16_t)(v20 - (uint32_t)v2);
            if ((uint8_t)a4 == 0) {
                v24 = v7 + v22 + 72;
                do {
                    *(uint16_u *)(v24 - 4) = *(uint16_u *)(v24 - 6);
                    *(uint8_t *)v24 = 1;
                    v24 = v24 + 80;
                    v23 = v23 - 1;
                } while (v23 != 0);
                v9 = 0;
                v10 = 0;
            } else {
                v25 = v7 + v22;
                v26 = 0;
                v4 = 0;
                v10 = 0;
                do {
                    v27 = v25 + v26 * 80;
                    *(uint16_u *)(v27 + 68) = *(uint16_u *)(v27 + 66);
                    *(uint8_t *)(v27 + 72) = 1;
                    sub_144ee3d30(*(uint64_u *)(v27 + 32), *(uint16_u *)(v27 + 56), local_98, &local_a0);
                    v28 = *(uint64_u *)local_98;
                    if (v26 == 0) {
                        v4 = v28;
                        v10 = local_a0;
                    } else {
                        v29 = local_a0;
                        if (v28 != v4 || v29 != v10) {
                            v30 = *(ptr_u *)(local_a8 + 136);
                            if (v30 == NULL) {
                                sub_1453c6260(local_a8, 0xffffffffffffffff, 0xffffffffffffffff, 0);
                                v30 = *(ptr_u *)(local_a8 + 136);
                                v31 = v30 + 8;
                                v32 = v26;
                                do {
                                    *(uint64_u *)(v31 - 8) = v4;
                                    *(uint64_u *)v31 = v10;
                                    v31 = v31 + 16;
                                    v32 = v32 - 1;
                                } while (v32 != 0);
                            }
                            v33 = v30 + (v26 << 4);
                            *(uint64_u *)v33 = v28;
                            *(uint64_u *)(v33 + 8) = v29;
                            v4 = v28 | v4;
                            v10 = v10 | v29;
                        }
                    }
                    v26 = v26 + 1;
                } while (v26 != v23);
                v1 = (uint8_t)(uint64_t)&local_a0;
                v9 = v4;
            }
        }
        v34 = local_aa;
        v1 = v34;
        a1 = *(ptr_u *)&local_98[24];
        if (v34 != 0) {
            sub_1450354d0(local_a8);
        }
        a2 = *(ptr_u *)&local_98[16];
        v4 = (v4 & 0xffffffffffffff00) | local_a9;
        v35 = *(ptr_u *)(a2->f0x8_64 + 32);
        if (*(uint8_t *)(v35 + 16) == 6) {
            if (*(int8_t *)(v35 + 156) < 0) {
                v36 = local_a8 + 156;
                *(uint8_t *)v36 = *(uint8_t *)v36 | 0x80;
            }
        }
        v37 = (struct s_145459790_32 *)a1->f0x0_64;
        local_78 = v_fadd32x4(v_shuffle32x4(v19, v21, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        sub_14063a700(v37, &local_78);
        v5 = *(ptr_u *)&local_98[8];
    }
    if (v1 != 0) {
        v5->f0x28_64 = v9;
        v5->f0x30_64 = v10;
    }
    a1->f0x28_64 = v10;
    a1->f0x30_64 = v10;
    sub_140a85330(a1, a2);
    if ((uint8_t)v4 != 0) {
        v38 = (struct s_145459790_32 *)a1->f0x0_64;
        if (v38->f0x10_32 == 0) {
            sub_140a85660(local_98, v38);
        }
    }
    return;
}
