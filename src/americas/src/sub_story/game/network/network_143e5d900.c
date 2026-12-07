#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e5d900.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"
#include "americas/src/sub_story/game/network/network_141de49f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e5d900(uint32_t a1)
{
    struct s_143e5d900_32 *v1, *v6;
    uint32_t v2, v12, v13, v15, v26, v33, v34, v35, v36, v37, v38, v39, v44;
    struct s_143e5d900_33 *v3, *v7;
    uint64_t v4, v5, v9, v11, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28, v29, v31, v40, v41,
        v45, v47, v50, v52, v53;
    v256_t v8;
    void *v10, *v14, *v27, *v30, *v32, *v42, *v46, *v48, *v49, *v51;
    uint128_t v43;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_143e5d900_32 *)sub_144d9c140(16, (uint64_t)a1 << 7);
    v2 = *(uint32_u *)&g_1498e6384;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1498e6388;
        v4 = (uint64_t)v2 << 7;
        local_8c = a1;
        local_80 = (uint64_t)v1;
        local_88 = v4;
        v5 = v4 + (uint64_t)v3;
        local_70 = v5;
        v6 = v1;
        v7 = v3;
        do {
            if (v6 == NULL) goto continue_b27;
            *(uint128_t *)v6 = *(uint128_t *)v7;
            *(uint128_t *)((void *)v6 + 16) = *(uint128_t *)((void *)v7 + 16);
            v8 = *(v256_u *)((void *)v7 + 48);
            *(v256_u *)((void *)v6 + 32) = *(v256_u *)((void *)v7 + 32);
            *(v256_u *)((void *)v6 + 48) = v8;
            *(uint128_u *)&v6->f0x50_32 = 0;
            v9 = v7->f0x50_64;
            if ((((uint32_t)v9 != 0) | ((uint32_t)(v9 >> 32) == 0)) != 1) {
                v6->f0x58_64 = 0;
                v6->f0x50_32 = 0;
                v10 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)(v9 >> 32) << 3);
                v6->f0x58_64 = (uint64_t)v10;
                if (v10 == NULL) {
                    __trap("bp");
                }
                v6->f0x50_32 = (uint32_t)(v9 >> 32);
                memcpy(v10, v7->f0x58_64, (uint64_t)v7->f0x54_32 << 3);
                v11 = v6->f0x58_64;
                v6->f0x50_64 = v7->f0x50_64;
                v7->f0x50_64 = 0;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            } else {
                v6->f0x50_64 = v9;
                v7->f0x50_64 = 0;
            }
            v6->f0x58_64 = 0;
            v6->f0x58_64 = v7->f0x58_64;
            v7->f0x58_64 = 0;
            v7->f0x50_32 = 0;
            *(uint128_u *)&v6->f0x60_32 = 0;
            v12 = v7->f0x64_32;
            v13 = v7->f0x60_32;
            if ((((v13 & 0xfffffff) == 0) & (v12 != 0)) != 1) {
                v6->f0x60_32 = v13;
                v6->f0x64_32 = v12;
                v7->f0x64_32 = 0;
                v6->f0x68_64 = v7->f0x68_64;
                v7->f0x68_64 = 0;
                v14 = (void *)v7 + 96;
            } else {
                if (v12 < 14) {
                    v15 = 1;
                } else {
                    v16 = mulhi_u64((uint64_t)v12 * 100 + 86, 0x2f149902f149903) - 1;
                    v17 = (v16 >> 1) | v16;
                    v18 = (v17 >> 2) | v17;
                    v19 = (v18 >> 4) | v18;
                    v20 = (v19 >> 8) | v19;
                    v21 = (v20 >> 16) | v20;
                    v15 = (((v21 >> 32) | v21) + 1) >> 4;
                }
                v22 = v15;
                v23 = (v22 << 4) + (v22 << 6);
                v24 = sub_144d9c140(16, v23);
                v6->f0x68_64 = v24;
                if (v24 == 0) {
                    __trap("bp");
                }
                v6->f0x60_32 = v15;
                local_78 = (uint64_t)&v7->f0x64_32;
                v25 = 0;
                do {
                    *(uint64_u *)(v24 + v25) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v24 + v25) + 8) = 0x8080808080808080;
                    v25 = v25 + 80;
                } while (v23 != v25);
                v26 = v7->f0x60_32;
                if (v26 != 0) {
                    v27 = (void *)v7->f0x68_64;
                    v28 = (uint64_t)v26 * 80 + (uint64_t)v27;
                    do {
                        v29 = 0;
                        do {
                            v30 = v27 + v29;
                            if (sub_overflow_s8(0, *(uint8_t *)v30)) goto continue_b22;
                            v31 = (uint64_t)v27 + (v29 << 2) + 16;
                            v32 = (void *)v6->f0x68_64;
                            v33 = *(uint32_u *)v31 & 0x3fffff;
                            v34 = v33 == 0x3fffff ? 0xffffffff : v33;
                            v35 = v6->f0x60_32 - 1;
                            v36 = ((v34 >> 16) ^ v34) * 0x85ebca6b;
                            v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35;
                            v38 = (v37 >> 16) ^ v37;
                            v39 = (v38 >> 7) & v35;
                            v40 = v39 * 80;
                            v41 = v39;
                            for (;;) {
                                v42 = v32 + v40;
                                v43 = *(uint128_t *)v42;
                                v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                                if (v44 != 0) break;
                                v41 = ((uint32_t)v41 + 1) & v35;
                                v40 = v41 * 80;
                            }
                            v45 = ctz32(v44);
                            *(uint8_t *)(v42 + v45) = (uint8_t)v38 & 0x7f;
                            *(uint32_u *)(v42 + (v45 << 2) + 16) = *(uint32_u *)v31;
                            *(uint8_t *)v30 = 128;
                        continue_b22:
                            v29 = v29 + 1;
                        } while (v29 != 16);
                        v27 = v27 + 80;
                    } while ((uint64_t)v27 != v28);
                }
                v6->f0x64_32 = v7->f0x64_32;
                v14 = (void *)v7 + 100;
            }
            *(uint32_u *)v14 = 0;
            v6->f0x74_8 = v7->f0x74_8;
            v6->f0x70_32 = v7->f0x70_32;
        continue_b27:
            v7 = (void *)v7 + 128;
            v6 = (void *)v6 + 128;
        } while ((uint64_t)v7 != v5);
        v46 = (void *)v3 + 96;
        v47 = 0;
        do {
            sub_140c99be0(v46 + v47);
            v48 = (void *)v3 + v47;
            v49 = v48 + 104;
            v50 = *(uint64_u *)v49;
            if (v50 != 0) {
                sub_144d9c130(v50);
            }
            *(uint64_u *)v49 = 0;
            *(uint32_u *)(v48 + 84) = 0;
            v51 = v48 + 88;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(uint32_u *)(v48 + 80) = 0;
            *(uint64_u *)v51 = 0;
            v47 = v47 + 128;
        } while (v4 != v47);
    }
    v53 = *(uint64_u *)&g_1498e6388;
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    *(ptr_u *)&g_1498e6388 = v1;
    *(uint32_u *)&g_1498e6380 = a1;
    return;
}
