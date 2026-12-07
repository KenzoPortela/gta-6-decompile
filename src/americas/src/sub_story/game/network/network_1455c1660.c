#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c1660.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"

int32_t sub_1455c1660(struct s_1455c1660_0 *a1)
{
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r10;
    int32_t v1, v2, v9, v22;
    uint64_t v3, v4, v5, v24, v25, v26;
    void *v6, *v7, *v10, *v12, *v16, *v17, *v20;
    uint8_t v8, v11, v13, v15, v18, v19;
    bool v14, v21;
    struct s_1455c1660_33 *v23;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = a1->f0x10_64;
            v5 = v3 << 3;
            v6 = *(ptr_u *)(v4 + v5);
            if (v6 == NULL) goto continue_b9;
            v7 = v6 + 46;
            v8 = *(uint8_t *)v7;
            v9 = (v4 & 0xffffffffffffff00) | v8;
            if (__builtin_expect(!!((v8 & 1) != 0), 1)) {
                v10 = v6 + 45;
                v11 = v8 & 0xfe;
                *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xf) | 0x40;
                *(uint8_t *)v7 = v11;
                r10 = ((uint64_t)v9 & 0xffffffffffffff00) | v11;
                rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x80_64 != 0);
            } else {
                rbx = 0;
            }
            v12 = v6 + 78;
            v13 = *(uint8_t *)v12;
            r10 = (r10 & 0xffffffffffffff00) | v13;
            v14 = (*(uint8_t *)(v6 + 44) & 0xf) == 4;
            v15 = (*(uint8_t *)(v6 + 76) & 0xf) == 4;
            if ((v13 & 1) != 0) {
                v16 = v6 + 77;
                *(uint8_t *)v16 = (*(uint8_t *)v16 & 0xf) | 0x40;
                *(uint8_t *)v12 = v13 & 0xfe;
                rbx = ((uint64_t)(uint32_t)r10 & 0xffffffffffffff00) | (uint8_t)(a1->f0x80_64 != 0);
            }
            v17 = v6 + 110;
            v18 = *(uint8_t *)v17;
            rbp = (rbp & 0xffffffffffffff00) | v18;
            v19 = (*(uint8_t *)(v6 + 108) & 0xf) == 4;
            if (__builtin_expect(!!((v18 & 1) != 0), 0)) {
                v20 = v6 + 109;
                *(uint8_t *)v20 = (*(uint8_t *)v20 & 0xf) | 0x40;
                *(uint8_t *)v17 = v18 & 0xfe;
                rbx = ((uint64_t)(uint32_t)rbp & 0xffffffffffffff00) | (uint8_t)(a1->f0x80_64 != 0);
            }
            v21 = (v8 & v13 & v18 & 1) != 0;
            v22 = v21 ? ((v14 | v15 | v19) == 0 ? v2 : v2 | 0x10) : v2;
            if (v21) {
                v23 = *(ptr_u *)(a1->f0x10_64 + v5);
                if ((int8_t)v23->f0x98_8 >= 0) {
                    v24 = a1->f0x78_64;
                    if (__builtin_expect(!!(v24 != 0), 0)) {
                        v25 = a1->f0x80_64;
                        ((fn_t)v24)(v25, v23->f0x80_32);
                        r10 = __clobbered_r10;
                        rbp = v22;
                    }
                }
            }
            if ((uint8_t)rbx != 0) {
                v26 = *(uint64_u *)(a1->f0x10_64 + v5) + 152;
                *(uint8_t *)v26 = *(uint8_t *)v26 | 0x20;
                v2 = v22 | 8;
            } else {
                v2 = v22;
            }
        continue_b9:
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return v2;
}
