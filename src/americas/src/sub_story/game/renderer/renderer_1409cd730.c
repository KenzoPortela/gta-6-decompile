#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/renderer/renderer_141b774b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1409cd730(struct s_1409cd730_0 *a1, void *a2)
{
    struct s_1409cd730_0 *v1, *v2, *v18;
    uint64_t v3, v8, v9, v12, v13, v19, v25, v26, v28, v32, v33;
    struct s_1409cd730_32 *v4, *v11, *v14;
    uint32_t v5, v6, v10, v16, v17, v21, v23, v29, v30;
    void *v7, *v20, *v22, *v24, *v27, *v31;
    struct s_141b774b0_0 *v15;
    uint32_t local_80;
    uint8_t local_78[32];

    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x18_32 == a2) {
        return;
    }
    *(ptr_u *)&local_78[24] = a2;
    *(ptr_u *)&local_78[16] = (void *)a1 + 8;
    v1 = a1;
    v2 = (void *)a1 + 24;
    v3 = 0xffffffffffffffe8;
    v4 = (void *)a1 + 32;
    for (;;) {
        local_80 = v1->f0x18_32;
        *(uint128_u *)local_78 = 0;
        v5 = v1->f0x24_32;
        v6 = v1->f0x20_32;
        if (((v6 != 0) | (v5 == 0)) != 1) {
            v7 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
            *(ptr_u *)&local_78[8] = v7;
            if (v7 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)local_78 = v5;
            memcpy(v7, v1->f0x28_64, (uint64_t)v1->f0x24_32 << 2);
            v8 = *(uint64_u *)&local_78[8];
            v9 = v1->f0x20_64;
            v1->f0x20_32 = 0;
            *(uint64_u *)local_78 = v9;
            v1->f0x24_32 = 0;
            if (v8 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 0);
            }
        } else {
            *(uint32_u *)local_78 = v6;
            *(uint32_u *)&local_78[4] = v5;
            v1->f0x24_32 = 0;
        }
        *(uint64_u *)&local_78[8] = v1->f0x28_64;
        v1->f0x28_64 = 0;
        v1->f0x20_32 = 0;
        v10 = local_80;
        if (v10 < a1->f0x0_32) {
            v11 = v4;
            v12 = v3;
            do {
                *(uint32_u *)((void *)v11 - 8) = *(uint32_u *)((void *)v11 - 32);
                v11->f0x4_32 = 0;
                v13 = v11->f0x8_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                v14 = (void *)v11 - 24;
                v11->f0x8_64 = 0;
                v11->f0x0_32 = 0;
                sub_140c4eb90(v11, v14);
                v11 = v14;
                v12 = v12 + 24;
            } while (v12 != 0);
            v15 = *(ptr_u *)&local_78[16];
            a1->f0x0_32 = local_80;
            sub_141b774b0(v15, local_78);
            a2 = *(ptr_u *)&local_78[24];
        } else {
            v16 = v10;
            v17 = *(uint32_u *)((void *)v2 - 24);
            v18 = v2;
            for (;;) {
                if (v16 >= v17) break;
                v18->f0x0_32 = v17;
                v18->f0xc_32 = 0;
                v19 = v18->f0x10_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                v20 = (void *)v18 - 12;
                v21 = *(uint32_u *)v20;
                v22 = (void *)v18 - 16;
                v23 = *(uint32_u *)v22;
                if (((v23 != 0) | (v21 == 0)) != 1) {
                    v18->f0x10_64 = 0;
                    v18->f0x8_32 = 0;
                    v24 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
                    v18->f0x10_64 = (uint64_t)v24;
                    if (v24 == NULL) {
                        __trap("bp");
                    }
                    v18->f0x8_32 = v21;
                    memcpy(v24, *(uint64_u *)((void *)v18 - 8), (uint64_t)*(uint32_u *)v20 << 2);
                    v25 = *(uint64_u *)v22;
                    v26 = v18->f0x10_64;
                    *(uint64_u *)v22 = 0;
                    v18->f0x8_64 = v25;
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                } else {
                    v18->f0x8_32 = v23;
                    v18->f0xc_32 = v21;
                    *(uint32_u *)v20 = 0;
                }
                v27 = (void *)v18 - 8;
                v18->f0x10_64 = *(uint64_u *)v27;
                *(uint64_u *)v27 = 0;
                *(uint32_u *)v22 = 0;
                v16 = local_80;
                v17 = *(uint32_u *)((void *)v18 - 48);
                v18 = (void *)v18 - 24;
            }
            v18->f0x0_32 = v16;
            if ((void *)&local_80 != v18) {
                v18->f0xc_32 = 0;
                v28 = v18->f0x10_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                v18->f0x8_32 = 0;
                v29 = *(uint32_u *)&local_78[4];
                v30 = *(uint32_u *)local_78;
                if (((v30 != 0) | (v29 == 0)) != 1) {
                    v18->f0x10_64 = 0;
                    v18->f0x8_32 = 0;
                    v31 = (void *)sub_144d9c140(4, (uint64_t)v29 << 2);
                    v18->f0x10_64 = (uint64_t)v31;
                    if (v31 == NULL) {
                        __trap("bp");
                    }
                    v18->f0x8_32 = v29;
                    memcpy(v31, *(uint64_u *)&local_78[8], (uint64_t)*(uint32_u *)&local_78[4] << 2);
                    v32 = v18->f0x10_64;
                    v18->f0x8_64 = *(uint64_u *)local_78;
                    *(uint64_u *)local_78 = 0;
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                } else {
                    v18->f0x8_32 = v30;
                    *(uint32_u *)local_78 = 0;
                    v18->f0xc_32 = v29;
                    *(uint32_u *)&local_78[4] = 0;
                }
                v18->f0x10_64 = 0;
                v18->f0x10_64 = *(uint64_u *)&local_78[8];
                goto continue_b21;
            }
        }
        v33 = *(uint64_u *)&local_78[8];
        *(uint32_u *)&local_78[4] = 0;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    continue_b21:
        if ((void *)&v2->f0x18_32 != a2) {
            v1 = v2;
            v2 = (void *)v2 + 24;
            v3 = v3 - 24;
            v4 = (void *)v4 + 24;
        } else {
            break;
        }
    }
    return;
}
