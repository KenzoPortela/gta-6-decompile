#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455ccb00.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed9490.h"

void *class_1465f71a0::vf3()
{
    int64_t v1, v3, v5, v7, v22, v27, v32;
    uint64_t v2, v4, v6, v8, v14, v15, v18, v23, v28, v33;
    void *v9, *v10, *v11, *v12, *v13, *v16, *v17, *v19, *v20, *v21, *v24, *v25, *v26, *v29, *v30, *v31;

    *(v256_u *)(((char *)((void *)this)) + 1904) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1872) = v256(0, 0, 0, 0);
    if (this->f0x660_64 != 0) {
        if ((int32_t)this->f0x66c_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v1 = v1 + 1;
                *(uint128_t *)(this->f0x660_64 + v2) = 0;
                v2 = v2 + 16;
            } while (v1 < (int32_t)this->f0x66c_32);
        }
        this->f0x668_32 = 0;
    }
    if (this->f0x690_64 != 0) {
        if ((int32_t)this->f0x69c_32 >= 1) {
            v3 = 0;
            v4 = 0;
            do {
                v3 = v3 + 1;
                *(uint128_t *)(this->f0x690_64 + v4) = 0;
                v4 = v4 + 16;
            } while (v3 < (int32_t)this->f0x69c_32);
        }
        this->f0x698_32 = 0;
    }
    if (this->f0x6c0_64 != 0) {
        if ((int32_t)this->f0x6cc_32 >= 1) {
            v5 = 0;
            v6 = 0;
            do {
                v5 = v5 + 1;
                *(uint128_t *)(this->f0x6c0_64 + v6) = 0;
                v6 = v6 + 16;
            } while (v5 < (int32_t)this->f0x6cc_32);
        }
        this->f0x6c8_32 = 0;
    }
    if (this->f0x6f0_64 != 0) {
        if ((int32_t)this->f0x6fc_32 >= 1) {
            v7 = 0;
            v8 = 0;
            do {
                v7 = v7 + 1;
                *(uint128_t *)(this->f0x6f0_64 + v8) = 0;
                v8 = v8 + 16;
            } while (v7 < (int32_t)this->f0x6fc_32);
        }
        this->f0x6f8_32 = 0;
    }
    v9 = ((char *)((void *)this)) + 1024;
    v10 = ((char *)((void *)this)) + 1216;
    v11 = ((char *)((void *)this)) + 1408;
    v12 = ((char *)((void *)this)) + 96;
    v13 = ((char *)((void *)this)) + 576;
    v14 = 0;
    do {
        v15 = (v14 << 4) + (v14 << 6);
        v16 = ((char *)(v12)) + v15;
        *(v256_u *)(((char *)(v16)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v16 = v256(0, 0, 0, 0);
        v17 = ((char *)(v13)) + v15;
        *(v256_u *)(((char *)(v17)) + 16) = v256(0, 0, 0, 0);
        v18 = v14 << 5;
        *(v256_u *)v17 = v256(0, 0, 0, 0);
        v19 = ((char *)(v9)) + v18;
        v20 = ((char *)(v19)) + 16;
        if (*(uint64_u *)v20 != 0) {
            v21 = ((char *)(v19)) + 28;
            if (*(int32_u *)v21 >= 1) {
                v22 = 0;
                v23 = 0;
                do {
                    v22 = v22 + 1;
                    *(uint128_t *)(*(uint64_u *)v20 + v23) = 0;
                    v23 = v23 + 16;
                } while (v22 < *(int32_u *)v21);
            }
            *(uint32_u *)(((char *)(v19)) + 24) = 0;
        }
        v24 = ((char *)(v10)) + v18;
        v25 = ((char *)(v24)) + 16;
        if (*(uint64_u *)v25 != 0) {
            v26 = ((char *)(v24)) + 28;
            if (*(int32_u *)v26 >= 1) {
                v27 = 0;
                v28 = 0;
                do {
                    v27 = v27 + 1;
                    *(uint128_t *)(*(uint64_u *)v25 + v28) = 0;
                    v28 = v28 + 16;
                } while (v27 < *(int32_u *)v26);
            }
            *(uint32_u *)(((char *)(v24)) + 24) = 0;
        }
        v29 = ((char *)(v11)) + v18;
        v30 = ((char *)(v29)) + 16;
        if (*(uint64_u *)v30 == 0) goto continue_1455ccd27;
        v31 = ((char *)(v29)) + 28;
        if (*(int32_u *)v31 >= 1) {
            v32 = 0;
            v33 = 0;
            do {
                v32 = v32 + 1;
                *(uint128_t *)(*(uint64_u *)v30 + v33) = 0;
                v33 = v33 + 16;
            } while (v32 < *(int32_u *)v31);
        }
        *(uint32_u *)(((char *)(v29)) + 24) = 0;
    continue_1455ccd27:
        v14 = v14 + 1;
    } while (v14 != 6);
    return v9;
}
