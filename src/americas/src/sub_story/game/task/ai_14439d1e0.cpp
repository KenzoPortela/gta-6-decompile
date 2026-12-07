#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14439d1e0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146400e18::sub_14439d1e0()
{
    uint32_t v1, v3, v32;
    uint64_t v2, v4, v5, v9, v19, v22, v26;
    void *v6, *v10, *v11, *v12, *v13, *v15, *v18, *v20, *v23, *v24, *v27, *v28, *v29, *v30, *v31;
    int32_t v7, v8, v14, v16, v17, v25;
    struct s_14439d1e0_32 *v21;

    v1 = this->f0xc4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2 * 24;
        v5 = this->f0xc8_64 + v4;
        if (*(uint8_t *)(v5 + 20) != 0 || *(uint32_u *)(v5 + 16) == 0) {
            v6 = (void *)(v5 + 4);
            v7 = *(uint32_u *)v6;
            if (v7 >= 1) {
                v8 = v7 + 1;
                do {
                    v9 = *(uint32_u *)v5;
                    v10 = (void *)this->f0x10_64;
                    v11 = *(ptr_u *)(((char *)(v10)) + (v9 << 3));
                    if (v11 != NULL) {
                        VCALL(v11, 0)(v11, 1);
                        v10 = (void *)this->f0x10_64;
                        v9 = *(uint32_u *)v5;
                    }
                    v12 = ((char *)(v10)) + (v9 << 3);
                    v13 = ((char *)(v12)) + 8;
                    memmove(v12, v13, ((uint64_t)(((char *)(v10)) + ((uint64_t)this->f0xc_32 << 3) - (uint64_t)v13)));
                    this->f0xc_32 = this->f0xc_32 - 1;
                    v14 = v8 - 1;
                    v8 = v14;
                } while (v8 > 1);
            }
            v15 = (void *)(v5 + 12);
            v16 = *(uint32_u *)v15;
            if (v16 >= 1) {
                v17 = v16 + 1;
                do {
                    v18 = (void *)(v5 + 8);
                    v19 = *(uint32_u *)v18;
                    v20 = (void *)this->f0xa0_64;
                    v21 = ((struct s_1402ad380_34 *)(*(ptr_u *)(((char *)(v20)) + (v19 << 3))));
                    if (v21 == NULL) goto continue_b16;
                    v21->f0xc_32 = 0;
                    v22 = v21->f0x10_64;
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 24);
                    v20 = (void *)this->f0xa0_64;
                    v19 = *(uint32_u *)v18;
                continue_b16:
                    v23 = ((char *)(v20)) + (v19 << 3);
                    v24 = ((char *)(v23)) + 8;
                    memmove(v23, v24, ((uint64_t)(((char *)(v20)) + ((uint64_t)this->f0x9c_32 << 3) - (uint64_t)v24)));
                    this->f0x9c_32 = this->f0x9c_32 - 1;
                    v25 = v17 - 1;
                    v17 = v25;
                } while (v17 > 1);
            }
            v26 = this->f0xc4_32;
            v27 = (void *)this->f0xc8_64;
            v2 = v2 + 1;
            if (v2 < v26) {
                v28 = ((char *)(v27)) + v2 * 24;
                *(uint32_u *)v28 = *(uint32_u *)v28 - *(uint32_u *)v6;
                v29 = ((char *)(v28)) + 8;
                *(uint32_u *)v29 = *(uint32_u *)v29 - *(uint32_u *)v15;
            }
            v30 = ((char *)(v27)) + v4;
            v31 = ((char *)(v30)) + 24;
            memmove(v30, v31, ((uint64_t)(((char *)(v27)) + v26 * 24 - (uint64_t)v31)));
            v32 = this->f0xc4_32 - 1;
            this->f0xc4_32 = v32;
            v3 = v32;
        } else {
            v2 = v2 + 1;
        }
    } while (v2 < v3);
    return;
}
