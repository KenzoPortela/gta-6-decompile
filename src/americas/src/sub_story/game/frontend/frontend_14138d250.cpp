#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14138d250.h"
#include "americas/src/sub_story/game/frontend/frontend_14138cd20.h"
#include "americas/src/sub_story/game/frontend/frontend_14138d070.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c2930.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c2980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463d2ef0::sub_14138d250()
{
    uint16_t v1, v2, v3, v4, v11, v14, v21;
    uint64_t v5, v6, v8, v9, v13, v17, v18, v19, v22;
    void *v7, *v12, *v15, *v20;
    struct s_14138d250_32 *v10;
    uint32_t v16;

    v1 = this->f0x1d0_16;
    v2 = this->f0x210_16;
    if (v2 == v1 || this->f0x212_16 == 0) {
        v3 = v2;
        v4 = v1;
    } else {
        v5 = this->f0x208_64;
        if (v5 == 0) {
            v3 = v2;
            v4 = v1;
        } else {
            sub_144d9c130(v5);
            v3 = this->f0x210_16;
            v4 = this->f0x1d0_16;
        }
    }
    if (v3 != v4) {
        this->f0x210_16 = v4;
        this->f0x212_16 = v4;
        if (v4 == 0) {
            this->f0x208_64 = 0;
            goto L_b5;
        }
        v6 = ((uint64_t)(sub_1431c2930(v4)));
        this->f0x208_64 = v6;
        v4 = this->f0x210_16;
    } else {
        v6 = this->f0x208_64;
    }
    if (v4 != 0) {
        v7 = (void *)this->f0x1c8_64;
        v8 = (uint32_t)v4 << 4;
        v9 = 0;
        for (;;) {
            *(uint128_u *)(v6 + v9) = *(uint128_u *)(((char *)(v7)) + v9);
            v9 = v9 + 16;
            if (v8 == v9) break;
        }
    }
L_b5:
    v10 = (struct s_14138d250_32 *)this->f0x20_64;
    if (v10 == NULL) {
        return;
    }
    v11 = v10->f0x210_16;
    if (v11 != 0) {
        v12 = (void *)v10->f0x208_64;
        v13 = ((uint32_t)v11 << 4) + (uint64_t)v12;
        for (;;) {
            v14 = this->f0x210_16;
            if (v14 != 0) {
                v15 = (void *)this->f0x208_64;
                v16 = *(uint32_u *)v12;
                v17 = (uint32_t)v14 << 4;
                v18 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v15)) + v18) == v16) goto L_b22;
                    v18 = v18 + 16;
                } while (v17 != v18);
            }
            if (v14 != this->f0x212_16) {
                v19 = v14;
            } else {
                sub_1431c2980(((struct s_140145b90_0 *)(((char *)((void *)this)) + 520)), (uint64_t)v14 + 16, v14);
                v19 = this->f0x210_16;
            }
            v20 = (void *)this->f0x208_64;
            this->f0x210_16 = v19 + 1;
            *(uint128_u *)(((char *)(v20)) + ((uint32_t)(uint16_t)v19 << 4)) = *(uint128_u *)v12;
        L_b22:
            v12 = ((char *)(v12)) + 16;
            if ((uint64_t)v12 == v13) break;
        }
    }
    v21 = this->f0x210_16;
    if (this->f0x212_16 <= v21) {
        return;
    }
    if (v21 != 0) {
        sub_1431c2980(((struct s_140145b90_0 *)(((char *)((void *)this)) + 520)), v21, v21); return;
    }
    v22 = this->f0x208_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0x208_64 = 0;
    this->f0x210_32 = 0;
    return;
}
