#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1418ac820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_1463a3dd0::vf2(struct s_1402c8430_33 *a2)
{
    uint64_t rdi;
    uint32_t v1, v3, v10, v13, v14, v15, v22, v25, v26;
    void *v2, *v5, *v9, *v29;
    uint64_t v4, v6, v7, v8, v11, v17, v18, v19, v20, v21, v23, v27, v28;
    struct s_1418ac820_32 *v12;
    v256_t v16;
    struct s_1418ac820_33 *v24;
    uint8_t v30, v31;
    uint8_t local_738[48];
    uint8_t local_708[1200];
    uint8_t local_258[264];
    uint8_t local_150[268];

    if (this->f0x18_64 == 0) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v2 = ((char *)((void *)this)) + 56;
        *(uint64_u *)&local_738[40] = 25;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        v3 = this->f0x2c_32;
        if (v3 != 0) {
            v4 = v3 < 25 ? v3 : 25;
            v5 = (void *)this->f0x30_64;
            v6 = (v4 << 4) + (v4 << 5);
            v7 = 0;
            v8 = 0;
            do {
                v9 = ((char *)(v5)) + v7;
                v10 = *(uint32_u *)v9;
                v11 = (uint64_t)v10 & 0x1ffff;
                if (v11 == 0x1ffff) goto continue_b11;
                v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v12 == NULL) goto continue_b11;
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) == v10 >> 22 && (v14 = v12->f0x30_32, (v13 & v14) == v14) && v12->f0x0_64 != 0) {
                    v15 = v8 + 1;
                    *(uint32_u *)&local_738[44] = v15;
                    v16 = *(v256_u *)v9;
                    v17 = (uint64_t)local_708 + (uint64_t)(uint32_t)v8 * 48;
                    *(v256_u *)(v17 + 16) = *(v256_u *)(((char *)(v9)) + 16);
                    *(v256_u *)v17 = v16;
                    v8 = v15;
                }
            continue_b11:
                v7 = v7 + 48;
            } while (v6 != v7);
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
            if ((uint32_t)v8 == 0) {
                return 0;
            }
            memcpy(local_150, a2, 264);
            *(uint32_u *)&local_150[264] = a2->f0x108_32;
            v18 = (uint32_t)v8;
            v19 = (v18 << 4) + (v18 << 5);
            v20 = 0;
            v21 = 0;
            for (;;) {
                v22 = *(uint32_u *)(local_738 + v20 + 48);
                v23 = (uint64_t)v22 & 0x1ffff;
                if (v23 == 0x1ffff) goto continue_b21;
                v24 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                if (v24 == NULL) goto continue_b21;
                v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                if (((v25 >> 17) & 0x3ff) != v22 >> 22 || (v26 = v24->f0x30_32, (v25 & v26) != v26)) goto continue_b21;
                v27 = v24->f0x0_64;
                if (v27 == 0) goto continue_b21;
                v28 = v27 + (uint32_t)v23 * v24->f0x8_32;
                memcpy(local_258, local_150, 264);
                sub_144ed0120(local_258, this->f0x24_32, ((void *)(v28)));
                sub_1418aca70(local_150, local_258);
                v29 = (void *)this->f0x18_64;
                v30 = ((uint8_t (*)(FD_ANYARGS))VCALL(v29, 2))(v29, local_150);
                v21 = (uint32_t)v21 + v30;
                if (v30 != 0 && this->f0x20_32 == 1) {
                    v31 = 1;
                    break;
                }
            continue_b21:
                v20 = v20 + 48;
                if (v19 == v20) {
                    v31 = 0;
                    break;
                }
            }
            v1 = (v21 & 0xffffffffffffff00) | (((uint32_t)v21 == *(uint32_u *)&local_738[44]) | v31);
        } else {
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
            v1 = 0;
        }
    }
    return v1;
}

void sub_1418aca70(void *a1, void *a2)
{
    memcpy(a1, a2, 264); return;
}
