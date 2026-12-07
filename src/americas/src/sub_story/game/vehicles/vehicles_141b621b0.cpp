#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b621b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14199cea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aca740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1461f8a28::dtor()
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v16, *v20, *v21,
        *v23, *v27, *v28, *v30, *v34, *v35, *v37, *v41, *v42;
    uint64_t v15, v18, v19, v22, v25, v26, v29, v32, v33, v36, v39, v40, v43, v44;
    uint32_t v17, v24, v31, v38;

    this->vt = ((struct class_1461f8a28_vtbl *)((void *)&g_1461f8a28));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x8_64 = 0;
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        this->f0x10_64 = 0;
    }
    v3 = (void *)this->f0x18_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        this->f0x18_64 = 0;
    }
    v4 = (void *)this->f0x20_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
        this->f0x20_64 = 0;
    }
    v5 = (void *)this->f0x28_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
        this->f0x28_64 = 0;
    }
    v6 = (void *)this->f0x30_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
        this->f0x30_64 = 0;
    }
    v7 = (void *)this->f0x38_64;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1);
        this->f0x38_64 = 0;
    }
    v8 = (void *)this->f0x40_64;
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, 1);
        this->f0x40_64 = 0;
    }
    v9 = (void *)this->f0x48_64;
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
        this->f0x48_64 = 0;
    }
    v10 = (void *)this->f0x50_64;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
        this->f0x50_64 = 0;
    }
    v11 = (void *)this->f0x58_64;
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 1);
        this->f0x58_64 = 0;
    }
    v12 = (void *)this->f0x60_64;
    if (v12 != NULL) {
        VCALL(v12, 0)(v12, 1);
        this->f0x60_64 = 0;
    }
    v13 = (void *)this->f0x68_64;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 1);
        this->f0x68_64 = 0;
    }
    v14 = (void *)this->f0x70_64;
    if (v14 != NULL) {
        VCALL(v14, 0)(v14, 1);
        this->f0x70_64 = 0;
    }
    v15 = this->f0x78_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    v16 = (void *)this->f0xa0_64;
    v17 = this->f0x9c_32;
    if (v17 != 0) {
        v18 = (uint64_t)v17 << 4;
        v19 = 0;
        do {
            v20 = ((char *)(v16)) + v19;
            *(uint32_u *)(((char *)(v20)) + 4) = 0;
            v21 = ((char *)(v20)) + 8;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint32_u *)v20 = 0;
            *(uint64_u *)v21 = 0;
            v19 = v19 + 16;
        } while (v18 != v19);
        v16 = (void *)this->f0xa0_64;
    }
    this->f0x9c_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    this->f0xa0_64 = 0;
    this->f0x98_32 = 0;
    v23 = (void *)this->f0x90_64;
    v24 = this->f0x8c_32;
    if (v24 != 0) {
        v25 = (uint64_t)v24 << 4;
        v26 = 0;
        do {
            v27 = ((char *)(v23)) + v26;
            *(uint32_u *)(((char *)(v27)) + 4) = 0;
            v28 = ((char *)(v27)) + 8;
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            *(uint32_u *)v27 = 0;
            *(uint64_u *)v28 = 0;
            v26 = v26 + 16;
        } while (v25 != v26);
        v23 = (void *)this->f0x90_64;
    }
    this->f0x8c_32 = 0;
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    this->f0x90_64 = 0;
    this->f0x88_32 = 0;
    v30 = (void *)this->f0xa0_64;
    v31 = this->f0x9c_32;
    if (__builtin_expect(!!(v31 != 0), 0)) {
        v32 = (uint64_t)v31 << 4;
        v33 = 0;
        do {
            v34 = ((char *)(v30)) + v33;
            *(uint32_u *)(((char *)(v34)) + 4) = 0;
            v35 = ((char *)(v34)) + 8;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)v34 = 0;
            *(uint64_u *)v35 = 0;
            v33 = v33 + 16;
        } while (v32 != v33);
        v30 = (void *)this->f0xa0_64;
    }
    this->f0x9c_32 = 0;
    if (v30 != NULL) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    v37 = (void *)this->f0x90_64;
    v38 = this->f0x8c_32;
    if (__builtin_expect(!!(v38 != 0), 0)) {
        v39 = (uint64_t)v38 << 4;
        v40 = 0;
        do {
            v41 = ((char *)(v37)) + v40;
            *(uint32_u *)(((char *)(v41)) + 4) = 0;
            v42 = ((char *)(v41)) + 8;
            v43 = *(uint64_u *)v42;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            *(uint32_u *)v41 = 0;
            *(uint64_u *)v42 = 0;
            v40 = v40 + 16;
        } while (v39 != v40);
        v37 = (void *)this->f0x90_64;
    }
    this->f0x8c_32 = 0;
    if (v37 != NULL) {
        sub_144d9c130(((uint64_t)(v37)));
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    if (__builtin_expect(!!(this->f0x82_16 != 0), 0)) {
        v44 = this->f0x78_64;
        if (v44 != 0) {
            sub_144d9c130(v44); return;
        }
    }
    return;
}
