#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f294b0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/system/system_141e1a3a0.h"

int32_t class_14667a8e0::vf2()
{
    uint32_t v1, v4, v8, v11, v14, v18, v21, v24, v28, v31, v34;
    void *v2, *v5, *v6, *v9, *v10, *v12, *v15, *v16, *v19, *v20, *v22, *v25, *v26, *v29, *v30, *v32, *v35,
        *v36;
    struct s_145f294b0_32 *v3, *v7, *v13, *v17, *v23, *v27, *v33;
    uint32_t local_14;

    v1 = this->f0x30_32;
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        local_14 = 0x3f800000;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, 0x7e58c0a0, v1, ((char *)((void *)this)) + 24, &local_14)   != 0) {
            v3 = (struct s_145f294b0_32 *)this->f0x8_64;
            v4 = v3->f0x30_32;
            v5 = (void *)v3->f0x0_64;
            v3->f0x30_32 = v4 + 1;
            v6 = ((char *)(v5)) + (uint64_t)v4 * 12;
            *(uint32_u *)(((char *)(v6)) + 4) = 0x7e58c0a0;
            *(uint32_u *)v6 = v1;
            *(uint16_u *)(((char *)(v6)) + 8) = 7938;
        }
    } else {
        v7 = (struct s_145f294b0_32 *)this->f0x8_64;
        v8 = v7->f0x30_32;
        v9 = (void *)v7->f0x0_64;
        v7->f0x30_32 = v8 + 1;
        v10 = ((char *)(v9)) + (uint64_t)v8 * 12;
        *(uint32_u *)(((char *)(v10)) + 4) = 0x7e58c0a0;
        *(uint32_u *)v10 = v1;
        *(uint16_u *)(((char *)(v10)) + 8) = 7938;
    }
    v11 = this->f0x30_32;
    v12 = (void *)this->f0x10_64;
    if (v12 != NULL) {
        local_14 = 0x3f800000;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 5))(v12, 0x103ca38a, v11, ((char *)((void *)this)) + 24, &local_14)   != 0) {
            v13 = (struct s_145f294b0_32 *)this->f0x8_64;
            v14 = v13->f0x30_32;
            v15 = (void *)v13->f0x0_64;
            v13->f0x30_32 = v14 + 1;
            v16 = ((char *)(v15)) + (uint64_t)v14 * 12;
            *(uint32_u *)(((char *)(v16)) + 4) = 0x103ca38a;
            *(uint32_u *)v16 = v11;
            *(uint16_u *)(((char *)(v16)) + 8) = 7936;
        }
    } else {
        v17 = (struct s_145f294b0_32 *)this->f0x8_64;
        v18 = v17->f0x30_32;
        v19 = (void *)v17->f0x0_64;
        v17->f0x30_32 = v18 + 1;
        v20 = ((char *)(v19)) + (uint64_t)v18 * 12;
        *(uint32_u *)(((char *)(v20)) + 4) = 0x103ca38a;
        *(uint32_u *)v20 = v11;
        *(uint16_u *)(((char *)(v20)) + 8) = 7936;
    }
    v21 = this->f0x30_32;
    v22 = (void *)this->f0x10_64;
    if (v22 != NULL) {
        local_14 = 0x3f800000;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 5))(v22, 0x70977dd5, v21, ((char *)((void *)this)) + 24, &local_14)   != 0) {
            v23 = (struct s_145f294b0_32 *)this->f0x8_64;
            v24 = v23->f0x30_32;
            v25 = (void *)v23->f0x0_64;
            v23->f0x30_32 = v24 + 1;
            v26 = ((char *)(v25)) + (uint64_t)v24 * 12;
            *(uint32_u *)(((char *)(v26)) + 4) = 0x70977dd5;
            *(uint32_u *)v26 = v21;
            *(uint16_u *)(((char *)(v26)) + 8) = 7938;
        }
    } else {
        v27 = (struct s_145f294b0_32 *)this->f0x8_64;
        v28 = v27->f0x30_32;
        v29 = (void *)v27->f0x0_64;
        v27->f0x30_32 = v28 + 1;
        v30 = ((char *)(v29)) + (uint64_t)v28 * 12;
        *(uint32_u *)(((char *)(v30)) + 4) = 0x70977dd5;
        *(uint32_u *)v30 = v21;
        *(uint16_u *)(((char *)(v30)) + 8) = 7938;
    }
    v31 = this->f0x30_32;
    v32 = (void *)this->f0x10_64;
    if (v32 != NULL) {
        local_14 = 0x3f800000;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 5))(v32, 0x70d27729, v31, ((char *)((void *)this)) + 24, &local_14)   == 0) {
            return 0;
        }
        v33 = (struct s_145f294b0_32 *)this->f0x8_64;
    } else {
        v33 = (struct s_145f294b0_32 *)this->f0x8_64;
    }
    v34 = v33->f0x30_32;
    v35 = (void *)v33->f0x0_64;
    v33->f0x30_32 = v34 + 1;
    v36 = ((char *)(v35)) + (uint64_t)v34 * 12;
    *(uint32_u *)(((char *)(v36)) + 4) = 0x70d27729;
    *(uint32_u *)v36 = v31;
    *(uint16_u *)(((char *)(v36)) + 8) = 7936;
    return 0;
}
