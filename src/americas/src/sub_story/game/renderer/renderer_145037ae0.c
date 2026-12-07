#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ae0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"

void sub_145037ae0(struct s_145037ae0_0 *a1, uint16_t a2, struct s_145037ae0_2 *a3, uint64_t a4)
{
    uint64_t v1, v4, v8, v10, v18, v20, v22, v30, v32, v33, v34, v35, v37;
    uint16_t v2, v3, v5, v14, v15, v23, v25, v28;
    struct s_145037ae0_34 *v6, *v9;
    uint32_t v7, v12, v17;
    void *v11, *v24, *v26, *v36;
    struct s_145037ae0_35 *v13;
    struct s_145037e50_0 *v16, *v19, *v27, *v29, *v31;
    struct s_145037ae0_36 *v21;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_64[12];

    local_98 = a4;
    if (a2 == 0) {
        return;
    }
    v1 = ((uint32_t)a2 << 5) + (uint64_t)a1;
    do {
        v2 = a1->f0x18_16;
        if (v2 == 0) goto continue_b41;
        v3 = *(uint16_u *)(local_98 + 16);
        if (v3 == 0) goto continue_b41;
        v4 = a1->f0x10_64;
        local_80 = v1;
        local_90 = (uint64_t)a1;
        local_a0 = v4;
        local_88 = v4 + ((uint64_t)v2 << 2);
        v5 = v3;
        for (;;) {
            if (v5 != 0) {
                v6 = *(ptr_u *)(local_98 + 8);
                v7 = *(uint32_u *)local_a0;
                v8 = v5;
                v9 = v6;
                do {
                    v10 = v8 >> 1;
                    v11 = (void *)v9 + (v10 << 4);
                    v12 = *(uint32_u *)v11;
                    v8 = v12 >= v7 ? v10 : ~v10 + v8;
                    v9 = (struct s_145037ae0_34 *)(v12 < v7 ? (uint64_t)v11 + 16 : (uint64_t)v9);
                } while ((int64_t)v8 > 0);
                if ((uint64_t)v9 != (uint64_t)v6 + ((uint32_t)v5 << 4) && v9->f0x0_32 == v7) {
                    v13 = (struct s_145037ae0_35 *)v9->f0x8_64;
                    if (v13 != NULL) {
                        v14 = v13->f0x18_16;
                        if (v14 != 0) {
                            v15 = a3->f0x8_16;
                            v16 = (struct s_145037e50_0 *)a3->f0x0_64;
                            v17 = a3->f0xa_16 + (uint32_t)v14;
                            v18 = (uint64_t)(v17 << 2) * 3;
                            v19 = (struct s_145037e50_0 *)sub_144d9c140(4, v18);
                            memcpy(v19, v16, ((uint64_t)v15 << 2) + ((uint64_t)v15 << 3));
                            if (v17 != v15) {
                                v20 = (uint64_t)((uint32_t)v15 << 2) * 3;
                                v21 = (void *)v19 + v20;
                                v22 = v18 - v20;
                                do {
                                    if (v21 != NULL) {
                                        v21->f0x0_64 = 0;
                                        v21->f0x8_32 = 0;
                                    }
                                    v21 = (void *)v21 + 12;
                                    v22 = v22 - 12;
                                } while (v22 != 0);
                            }
                            if (v16 != NULL) {
                                sub_144d9c130(v16);
                            }
                            a3->f0xa_16 = v17;
                            a3->f0x0_64 = (uint64_t)v19;
                            a1 = (struct s_145037ae0_0 *)local_90;
                            v23 = v13->f0x18_16;
                            if (v23 != 0 && a1->f0x8_16 != 0) {
                                v24 = (void *)v13->f0x10_64;
                                local_78 = (uint64_t)v24 + ((uint64_t)v23 << 2);
                                do {
                                    v25 = a1->f0x8_16;
                                    if (v25 == 0) goto continue_b32;
                                    v26 = (void *)a1->f0x0_64;
                                    local_70 = (uint64_t)v26 + ((uint64_t)v25 << 2);
                                    do {
                                        sub_1401807d0(local_64, 0, *(uint32_u *)v24, *(uint32_u *)v26);
                                        v27 = (struct s_145037e50_0 *)a3->f0x0_64;
                                        v28 = a3->f0x8_16;
                                        if (v28 != 0) {
                                            v29 = v27;
                                            v30 = ((uint64_t)v28 << 2) + ((uint64_t)v28 << 3);
                                            do {
                                                if ((uint8_t)sub_145037e50(v29, local_64) != 0) goto continue_b31;
                                                v29 = (void *)v29 + 12;
                                                v30 = v30 - 12;
                                            } while (v30 != 0);
                                        }
                                        if (v28 == a3->f0xa_16) {
                                            v31 = (struct s_145037e50_0 *)sub_144d9c140(4, (((uint64_t)v28 << 2) + 64) * 3);
                                            v32 = (uint64_t)((uint32_t)v28 << 2) * 3;
                                            memcpy(v31, v27, v32);
                                            v33 = v32 + (uint64_t)v31;
                                            if (v31 != NULL) {
                                                *(uint64_u *)v33 = 0;
                                                *(uint32_u *)(v33 + 8) = 0;
                                            }
                                            *(v256_u *)(v33 + 12) = v256(0, 0, 0, 0);
                                            *(v256_u *)(v33 + 44) = v256(0, 0, 0, 0);
                                            *(v256_u *)(v33 + 76) = v256(0, 0, 0, 0);
                                            *(v256_u *)(v33 + 108) = v256(0, 0, 0, 0);
                                            *(v256_u *)(v33 + 140) = v256(0, 0, 0, 0);
                                            *(uint128_u *)(v33 + 172) = 0;
                                            *(uint32_u *)(v33 + 188) = 0;
                                            if (v27 != NULL) {
                                                sub_144d9c130(v27);
                                            }
                                            a3->f0xa_16 = v28 + 16;
                                            a3->f0x0_64 = (uint64_t)v31;
                                            v34 = a3->f0x8_16;
                                            v35 = v34;
                                            v27 = v31;
                                        } else {
                                            v34 = v28;
                                            v35 = v28;
                                        }
                                        a3->f0x8_16 = (uint32_t)v34 + 1;
                                        v36 = (void *)v27 + v35 * 12;
                                        *(uint32_u *)(v36 + 8) = *(uint32_u *)&local_64[8];
                                        *(uint64_u *)v36 = *(uint64_u *)local_64;
                                    continue_b31:
                                        v26 = v26 + 4;
                                    } while ((uint64_t)v26 != local_70);
                                    a1 = (struct s_145037ae0_0 *)local_90;
                                continue_b32:
                                    v24 = v24 + 4;
                                } while ((uint64_t)v24 != local_78);
                            }
                        }
                    }
                }
            }
            v37 = local_a0 + 4;
            if (__builtin_expect(!!(v37 == local_88), 0)) {
                v1 = local_80;
                break;
            }
            local_a0 = v37;
            v5 = *(uint16_u *)(local_98 + 16);
        }
    continue_b41:
        a1 = (void *)a1 + 32;
    } while ((uint64_t)a1 != v1);
    return;
}
