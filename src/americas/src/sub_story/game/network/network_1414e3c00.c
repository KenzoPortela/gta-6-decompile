#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414e3c00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d5230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14584bf10.h"

void sub_1414e3c00(struct s_1414e3c00_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v9, v10, v16, v23, v25, v26, v28, v29, v32, v34, v35;
    struct s_1414e3c00_32 *v2, *v4, *v6, *v7;
    uint32_t v3, v14, v15, v17, v18, v19, v21;
    int32_t v8, v24;
    v256_t v11, v12, v13, v27;
    void *v20, *v22, *v30, *v31, *v33;
    uint64_t local_68;
    uint32_t local_5c;

    v1 = a2;
    v2 = (struct s_1414e3c00_32 *)sub_144d9c140(16, (v1 << 5) + (v1 << 8));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_1414e3c00_32 *)a1->f0x8_64;
        local_5c = a2;
        v5 = (uint64_t)v3 * 288 + (uint64_t)v4;
        v6 = v2;
        v7 = v4;
        do {
            if (v6 == NULL) goto continue_b11;
            v8 = v7->f0x68_32;
            v6->f0x68_32 = v8;
            if (v8 != 0) {
                v9 = (int64_t)v8 << 2;
                v10 = 0;
                do {
                    *(uint32_u *)((void *)v6 + v10) = *(uint32_u *)((void *)v7 + v10);
                    v10 = v10 + 4;
                } while (v9 != v10);
            }
            v11 = *(v256_u *)((void *)v7 + 112);
            v12 = *(v256_u *)((void *)v7 + 144);
            v13 = *(v256_u *)((void *)v7 + 176);
            *(v256_u *)((void *)v6 + 196) = *(v256_u *)((void *)v7 + 196);
            *(v256_u *)((void *)v6 + 176) = v13;
            *(v256_u *)((void *)v6 + 144) = v12;
            *(v256_u *)((void *)v6 + 112) = v11;
            *(uint128_u *)&v6->f0xe8_32 = 0;
            v14 = v7->f0xec_32;
            v15 = v7->f0xe8_32;
            if (((v15 != 0) | (v14 == 0)) != 1) {
                local_68 = (uint64_t)v2;
                sub_1435d5470((void *)v6 + 232, v14);
                memcpy(v6->f0xf0_64, v7->f0xf0_64, (uint64_t)v7->f0xec_32 << 4);
                v16 = v6->f0xf0_64;
                v6->f0xe8_64 = v7->f0xe8_64;
                v7->f0xe8_64 = 0;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            } else {
                v6->f0xe8_32 = v15;
                v6->f0xec_32 = v14;
                v7->f0xec_32 = 0;
            }
            v6->f0xf0_64 = 0;
            v6->f0xf0_64 = v7->f0xf0_64;
            v7->f0xf0_64 = 0;
            v7->f0xe8_32 = 0;
            v6->f0x100_32 = v7->f0x100_32;
            v6->f0xf8_64 = v7->f0xf8_64;
            *(uint128_u *)&v6->f0x108_32 = 0;
            v17 = v7->f0x10c_32;
            v18 = v7->f0x108_32;
            if (((v18 != 0) | (v17 == 0)) != 1) {
                local_68 = (uint64_t)v2;
                sub_14584bf10((void *)v6 + 264, v17);
                v19 = v7->f0x10c_32;
                v20 = (void *)v6->f0x110_64;
                if (v19 == 0) {
                    v21 = 0;
                } else {
                    v22 = (void *)v7->f0x110_64;
                    v23 = (uint64_t)v19 * 112 + (uint64_t)v22;
                    do {
                        if (v20 == NULL) goto continue_b28;
                        v24 = *(uint32_u *)(v22 + 52);
                        *(uint32_u *)(v20 + 52) = v24;
                        if (v24 != 0) {
                            v25 = (int64_t)v24 << 2;
                            v26 = 0;
                            do {
                                *(uint32_u *)(v20 + v26) = *(uint32_u *)(v22 + v26);
                                v26 = v26 + 4;
                            } while (v25 != v26);
                        }
                        v27 = *(v256_u *)(v22 + 56);
                        *(v256_u *)(v20 + 76) = *(v256_u *)(v22 + 76);
                        *(v256_u *)(v20 + 56) = v27;
                    continue_b28:
                        v22 = v22 + 112;
                        v20 = v20 + 112;
                    } while ((uint64_t)v22 != v23);
                    v21 = v7->f0x10c_32;
                    v20 = (void *)v6->f0x110_64;
                }
                v6->f0x108_32 = v7->f0x108_32;
                v7->f0x108_32 = 0;
                v6->f0x10c_32 = v21;
                v7->f0x10c_32 = 0;
                if (v20 != NULL) {
                    sub_144d9c130(v20);
                }
            } else {
                v6->f0x108_32 = v18;
                v6->f0x10c_32 = v17;
                v7->f0x10c_32 = 0;
            }
            v6->f0x110_64 = 0;
            v6->f0x110_64 = v7->f0x110_64;
            v7->f0x110_64 = 0;
            v7->f0x108_32 = 0;
        continue_b11:
            v7 = (void *)v7 + 288;
            v6 = (void *)v6 + 288;
        } while ((uint64_t)v7 != v5);
        v28 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 8);
        v29 = 0;
        do {
            v30 = (void *)v4 + v29;
            v31 = v30 + 272;
            v32 = *(uint64_u *)v31;
            *(uint32_u *)(v30 + 268) = 0;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            *(uint32_u *)(v30 + 264) = 0;
            *(uint64_u *)v31 = 0;
            *(uint32_u *)(v30 + 236) = 0;
            v33 = v30 + 240;
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint32_u *)(v30 + 232) = 0;
            *(uint64_u *)v33 = 0;
            v29 = v29 + 288;
        } while (v28 != v29);
    }
    v35 = a1->f0x8_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
