#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14288eee0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/network/network_141b67140.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/streaming/streaming_14288ede0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14586bc60.h"

void class_1462fbaa0::vf1()
{
    uint32_t v1, v8, v9, v11, v20, v22, v34;
    void *v2, *v5, *v6, *v12, *v13, *v16, *v17, *v18, *v19, *v21, *v23, *v24, *v26, *v28, *v29, *v31,
        *v35, *v36;
    uint64_t v3, v4, v7, v10, v14, v15, v25, v27, v30, v32;
    struct s_14288eee0_32 *v33;
    uint64_t local_60;

    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint64_t)v1 << 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 20) = 0;
            v6 = ((char *)(v5)) + 24;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 16) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 32;
        } while (v3 != v4);
    }
    this->f0xc_32 = 0;
    v8 = *(uint32_u *)&g_14a4b9c2c;
    if (this->f0x8_32 >= v8) {
        v9 = v8;
    } else {
        v10 = sub_144d9c140(8, (uint64_t)v8 << 5);
        v11 = this->f0xc_32;
        v12 = (void *)this->f0x10_64;
        if (v11 != 0) {
            local_60 = v8;
            v13 = ((char *)(v12)) + 24;
            v14 = (uint64_t)v11 << 5;
            v15 = 0;
            do {
                v16 = (void *)(v10 + v15);
                if (v16 == NULL) goto continue_b13;
                v17 = ((char *)(v13)) + v15;
                *(uint32_u *)(((char *)(v16)) + 8) = *(uint32_u *)(((char *)(v17)) - 16);
                *(uint64_u *)v16 = *(uint64_u *)(((char *)(v17)) - 24);
                v18 = ((char *)(v16)) + 16;
                *(uint128_u *)v18 = 0;
                v19 = ((char *)(v17)) - 8;
                v20 = *(uint32_u *)v19;
                v21 = ((char *)(v17)) - 4;
                v22 = *(uint32_u *)v21;
                if (v22 == 0 || v20 != 0) {
                    *(uint32_u *)v18 = v20;
                    *(uint32_u *)(((char *)(v16)) + 20) = v22;
                    *(uint32_u *)v21 = 0;
                } else {
                    v23 = (void *)sub_144d9c140(1, v22);
                    v24 = ((char *)(v16)) + 24;
                    *(ptr_u *)v24 = v23;
                    if (v23 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v18 = v22;
                    memcpy(v23, ((void *)(*(uint64_u *)v17)), *(uint32_u *)v21);
                    v25 = *(uint64_u *)v24;
                    *(uint64_u *)v18 = *(uint64_u *)v19;
                    *(uint64_u *)v19 = 0;
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                }
                v26 = ((char *)(v16)) + 24;
                *(uint64_u *)v26 = 0;
                *(uint64_u *)v26 = *(uint64_u *)v17;
                *(uint64_u *)v17 = 0;
                *(uint32_u *)v19 = 0;
            continue_b13:
                v15 = v15 + 32;
            } while (v14 != v15);
            v27 = 0;
            do {
                v28 = ((char *)(v12)) + v27;
                *(uint32_u *)(((char *)(v28)) + 20) = 0;
                v29 = ((char *)(v28)) + 24;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint32_u *)(((char *)(v28)) + 16) = 0;
                *(uint64_u *)v29 = 0;
                v27 = v27 + 32;
            } while (v14 != v27);
            v12 = (void *)this->f0x10_64;
        }
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        this->f0x10_64 = v10;
        this->f0x8_32 = v8;
        v9 = *(uint32_u *)&g_14a4b9c2c;
    }
    if (v9 == 0) {
        return;
    }
    v31 = *(ptr_u *)&g_14a4b9c30;
    v32 = 0;
    do {
        v33 = ((struct s_140094bc0_1 *)(*(ptr_u *)(((char *)(v31)) + (v32 << 3))));
        if ((uint8_t)sub_14586bc60(v33->f0x0_64) != 0) goto continue_b32;
        v34 = this->f0xc_32;
        v35 = (void *)this->f0x10_64;
        v36 = ((char *)(v35)) + ((uint64_t)v34 << 5);
        this->f0xc_32 = v34 + 1;
        if (v35 != NULL) {
            *(uint128_u *)(((char *)(v36)) + 16) = 0;
        }
        sub_1424f0ca0(((struct s_1424f0ca0_0 *)(v36)), ((struct s_1424f0ca0_1 *)(v33)));
        v9 = *(uint32_u *)&g_14a4b9c2c;
        v31 = *(ptr_u *)&g_14a4b9c30;
    continue_b32:
        v32 = v32 + 1;
    } while (v32 < v9);
    return;
}
