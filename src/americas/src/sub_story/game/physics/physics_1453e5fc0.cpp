#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e5fc0.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"

int8_t class_1465b8540::vf9()
{
    uint8_t v1, v2, v9, v10, v18, v19, v20, v22, v24, v25, v26, v27;
    uint32_t v3, v11, v12, v23;
    uint64_t v4, v5, v6, v8, v14, v15, v17, v21;
    void *v7, *v13, *v16;

    this->f0xa8_8 = 0;
    v1 = this->f0xb8_8 & 0xd7;
    v2 = v1;
    this->f0xb8_8 = v1;
    v3 = this->f0x78_32;
    v4 = this->f0x80_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v5 = 0;
    } else {
        v6 = v4;
        v5 = 0;
        while (*(uint64_u *)v6 == 0) {
            v5 = v5 + 1;
            if (v3 == v5) goto L_b4;
            v6 = v6 + 16;
        }
    }
    if ((uint32_t)v5 != v3) {
        for (;;) {
            v7 = *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v5 << 4) + 8);
            v8 = VCALL(v7, 9)(v7);
            v9 = this->f0xb8_8;
            v10 = (v9 & 0xf7) | (uint8_t)((uint8_t)v8 != 0 ? 8 : (uint32_t)(v9 & 8));
            v2 = v10;
            this->f0xb8_8 = v10;
            for (;;) {
                v11 = (uint32_t)v5 + 1;
                if (v11 >= v3) {
                    if (v11 == v3) goto L_b4;
                    v5 = v11;
                } else {
                    if (*(uint64_u *)(v4 + ((uint64_t)v11 << 4)) != 0) break;
                    v5 = v11;
                }
            }
            v5 = v11;
        }
    }
L_b4:
    v12 = this->f0x8c_32;
    if (v12 == 0) {
        return (v2 & 0x28) != 0;
    }
    v13 = (void *)this->f0x90_64;
    v14 = (uint64_t)v12 << 4;
    v15 = 0;
    for (;;) {
        v16 = *(ptr_u *)(((char *)(v13)) + v15 + 8);
        if (v16 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v16, 2))(v16)   == 1) {
                VCALL(v16, 8)(v16);
            } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v16, 2))(v16)   == 3) {
                VCALL(v16, 8)(v16);
            }
            v17 = VCALL(v16, 2)(v16);
            if (__builtin_expect(!!((uint32_t)v17 == 1), 0)) {
                v18 = this->f0xb8_8;
                v19 = 32;
                v20 = (v18 & 0xdf) | v19;
                this->f0xb8_8 = v20;
                v2 = v20;
            } else {
                v21 = VCALL(v16, 2)(v16);
                v22 = this->f0xb8_8;
                v23 = (__clobbered_rcx & 0xffffffffffffff00) | v22;
                if ((uint32_t)v21 == 0) {
                    v24 = 32;
                    v25 = ((uint8_t)v23 & 0xdf) | v24;
                    this->f0xb8_8 = v25;
                    v2 = v25;
                } else {
                    v26 = v22 & 0x20;
                    v27 = ((uint8_t)v23 & 0xdf) | v26;
                    this->f0xb8_8 = v27;
                    v2 = v27;
                }
            }
        }
        v15 = v15 + 16;
        if (v14 == v15) break;
    }
    return (v2 & 0x28) != 0;
}
