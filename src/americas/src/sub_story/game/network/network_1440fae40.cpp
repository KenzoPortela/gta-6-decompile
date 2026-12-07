#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440fae40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/frontend/frontend_14078ae40.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/network/network_1419001f0.h"
#include "americas/src/sub_story/game/peds/peds_143cb18c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_1465a7c60 *class_1465a7c60::vf0(uint32_t a2)
{
    uint32_t v1, v3, v9, v11, v15, v17, v21, v23, v27, v29, v34, v36, v41, v42, v43, v45, v47;
    uint64_t v2, v6, v10, v14, v16, v20, v22, v26, v28, v32, v33, v35, v39, v44, v46, v48;
    struct s_1440fae40_38 *v4, *v5;
    struct s_1450cb0e0_0 *v7;
    void *v8;
    struct s_1440fae40_32 *v12, *v13;
    struct s_1440fae40_33 *v18, *v19;
    struct s_1440fae40_34 *v24, *v25;
    struct s_1440fae40_35 *v30, *v31;
    struct s_1440fae40_37 *v37, *v38;
    struct s_1440fae40_36 *v40;
    bool v49;

    sub_140d525f0(((struct s_140d525f0_0 *)(((char *)((void *)this)) + 3256)));
    v1 = this->f0xcd8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_1440fae40_38 *)(*(ptr_u *)(this->f0xcd0_64 + (v2 << 3))));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_1440fae40_38 *)v4->f0x230_64;
                    sub_1419001f0(((struct s_141900350_0 *)(((char *)((void *)v4)) + 16)));
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
                    v4 = v5;
                } while (v4 != NULL);
                v3 = this->f0xcd8_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v6 = this->f0xcd0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0xcd0_64 = 0;
    this->f0xce0_32 = 0;
    this->f0xcd8_32 = 0;
    v7 = (struct s_1450cb0e0_0 *)this->f0xcc0_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)this)) + 3264);
    }
    this->f0xcc0_64 = 0;
    v8 = ((char *)((void *)this)) + 2912;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2992)));
    sub_144e510e0(((struct class_1463708a0 *)(v8)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2720)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2640)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2560)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2480)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2400)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2320)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2240)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2160)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2080)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2000)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1920)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1840)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1760)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1680)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1600)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1520)));
    v9 = this->f0xb0_32;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = ((struct s_1440fae40_32 *)(*(ptr_u *)(this->f0xa8_64 + (v10 << 3))));
            if (v12 == NULL) goto continue_b8;
            do {
                v13 = (struct s_1440fae40_32 *)v12->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 16);
                v12 = v13;
            } while (v12 != NULL);
            v11 = this->f0xb0_32;
        continue_b8:
            v10 = v10 + 1;
        } while (v10 < v11);
    }
    v14 = this->f0xa8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0xa8_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xb0_32 = 0;
    v15 = this->f0x90_32;
    if (v15 != 0) {
        v16 = 0;
        v17 = v15;
        do {
            v18 = ((struct s_1440fae40_33 *)(*(ptr_u *)(this->f0x88_64 + (v16 << 3))));
            if (v18 == NULL) goto continue_b16;
            do {
                v19 = (struct s_1440fae40_33 *)v18->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 16);
                v18 = v19;
            } while (v18 != NULL);
            v17 = this->f0x90_32;
        continue_b16:
            v16 = v16 + 1;
        } while (v16 < v17);
    }
    v20 = this->f0x88_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x88_64 = 0;
    this->f0x98_32 = 0;
    this->f0x90_32 = 0;
    v21 = this->f0x78_32;
    if (v21 != 0) {
        v22 = 0;
        v23 = v21;
        do {
            v24 = ((struct s_1440fae40_34 *)(*(ptr_u *)(this->f0x70_64 + (v22 << 3))));
            if (v24 == NULL) goto continue_b24;
            do {
                v25 = (struct s_1440fae40_34 *)v24->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 16);
                v24 = v25;
            } while (v24 != NULL);
            v23 = this->f0x78_32;
        continue_b24:
            v22 = v22 + 1;
        } while (v22 < v23);
    }
    v26 = this->f0x70_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    this->f0x70_64 = 0;
    this->f0x80_32 = 0;
    this->f0x78_32 = 0;
    v27 = this->f0x60_32;
    if (v27 != 0) {
        v28 = 0;
        v29 = v27;
        do {
            v30 = ((struct s_1440fae40_35 *)(*(ptr_u *)(this->f0x58_64 + (v28 << 3))));
            if (v30 == NULL) goto continue_b32;
            do {
                v31 = (struct s_1440fae40_35 *)v30->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 16);
                v30 = v31;
            } while (v30 != NULL);
            v29 = this->f0x60_32;
        continue_b32:
            v28 = v28 + 1;
        } while (v28 < v29);
    }
    v32 = this->f0x58_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    this->f0x58_64 = 0;
    this->f0x68_32 = 0;
    this->f0x60_32 = 0;
    if (this->f0x4a_16 != 0) {
        v33 = this->f0x40_64;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    v34 = this->f0x20_32;
    if (v34 != 0) {
        v35 = 0;
        v36 = v34;
        for (;;) {
            v37 = ((struct s_1440fae40_37 *)(*(ptr_u *)(this->f0x18_64 + (v35 << 3))));
            if (v37 != NULL) {
                do {
                    v38 = (struct s_1440fae40_37 *)v37->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 16);
                    v37 = v38;
                } while (v37 != NULL);
                v36 = this->f0x20_32;
            }
            v35 = v35 + 1;
            if (v35 >= v36) break;
        }
    }
    v39 = this->f0x18_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    this->f0x18_64 = 0;
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    if (a2 == 0) {
        return this;
    }
    v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaba8));
    v41 = ((uint64_t)this - v40->f0x0_64) / v40->f0x8_32;
    v42 = (*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) & 0xfffe0000) | v41;
    v43 = v42 < 0xfffe0000 ? v42 + 0x20000 : (v41 & 0x1ffff) | 0x20000;
    v44 = v40->f0x20_64;
    v45 = atomic_add32((uint64_t)&v40->f0x10_32, 0xffffffff);
    v46 = v43 & 0x1ffff;
    v47 = v43 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v40->f0x28_64 + (v46 << 2)) = ((uint32_t)v44 & 0x1ffff) | v47;
        v48 = atomic_cas64((uint64_t)&v40->f0x20_64, v44, ((v44 & 0xffffffff00000000) | v46) + 0x100000000);
        v49 = v44 == v48;
        if (v44 != v48) {
            v44 = v49 ? v44 : v48;
        } else {
            break;
        }
    }
    if (v40->f0x18_64 != 0) {
        sub_140189080(v40, this);
    }
    return this;
}
