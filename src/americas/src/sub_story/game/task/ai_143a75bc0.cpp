#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a75bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"

uint64_t class_146526870::vf4()
{
    uint32_t v1, v2;
    uint64_t v3, v5, v10, v14, v17, v20, v23, v26;
    uint32_t v4;
    void *v6, *v7, *v9, *v28;
    uint8_t v8, v11, v15, v18, v21, v24, v27, v29;
    struct s_143a75bc0_32 *v12;
    int8_t v13, v16, v19, v22, v25;

    v1 = this->f0x18_32;
    v2 = v1 + 1;
    v3 = (int64_t)v1 * 21968;
    v4 = v1 + (uint64_t)-((uint32_t)(v2 > -1 ? v2 : v1 + 8) & 0xfffffff8) + 1;
    v5 = v4;
    this->f0x18_32 = v4;
    v6 = ((char *)((void *)this)) + v3;
    v7 = ((char *)(v6)) + 237;
    v8 = atomic_cas8((uint64_t)v7, 0, 1);
    if ((uint8_t)-v8 != 0) {
        v9 = ((char *)((void *)this)) + 32;
        v3 = (int64_t)(int32_t)v4 * 21968;
        v10 = (uint64_t)v9 + v3 + 205;
        v11 = atomic_cas8(v10, 0, 1);
        if ((uint8_t)-v11 == 0) {
            v12 = ((struct s_140057810_32 *)(((char *)(v9)) + v3));
        } else {
            v13 = (int8_t)((uint8_t)v4 + 1) % 8;
            v3 = (int64_t)v13 * 21968;
            v14 = (uint64_t)v9 + v3 + 205;
            v15 = atomic_cas8(v14, 0, 1);
            if ((uint8_t)-v15 == 0) {
                v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v13;
                v12 = ((struct s_140057810_32 *)(((char *)(v9)) + v3));
            } else {
                v16 = (int8_t)(v13 + 1) % 8;
                v3 = (int64_t)v16 * 21968;
                v17 = (uint64_t)v9 + v3 + 205;
                v18 = atomic_cas8(v17, 0, 1);
                if ((uint8_t)-v18 == 0) {
                    v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v16;
                    v12 = ((struct s_140057810_32 *)(((char *)(v9)) + v3));
                } else {
                    v19 = (int8_t)(v16 + 1) % 8;
                    v3 = (int64_t)v19 * 21968;
                    v20 = (uint64_t)v9 + v3 + 205;
                    v21 = atomic_cas8(v20, 0, 1);
                    if ((uint8_t)-v21 == 0) {
                        v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v19;
                        v12 = ((struct s_140057810_32 *)(((char *)(v9)) + v3));
                    } else {
                        v22 = (int8_t)(v19 + 1) % 8;
                        v3 = (int64_t)v22 * 21968;
                        v23 = (uint64_t)v9 + v3 + 205;
                        v24 = atomic_cas8(v23, 0, 1);
                        if ((uint8_t)-v24 == 0) {
                            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v22;
                            v12 = ((struct s_140057810_32 *)(((char *)(v9)) + v3));
                        } else {
                            v25 = (int8_t)(v22 + 1) % 8;
                            v3 = (int64_t)v25 * 21968;
                            v26 = (uint64_t)v9 + v3 + 205;
                            v27 = atomic_cas8(v26, 0, 1);
                            if ((uint8_t)-v27 != 0) {
                                v5 = (int64_t)((int8_t)(v25 + 1) % 8) * 21968;
                                v12 = ((struct s_140057810_32 *)(((char *)(v9)) + v5));
                                v28 = ((char *)((void *)v12)) + 205;
                                v29 = atomic_cas8((uint64_t)v28, 0, 1);
                                if ((uint8_t)-v29 != 0) {
                                    return 0;
                                }
                            } else {
                                v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v25;
                                v12 = ((struct s_140057810_32 *)(((char *)(v9)) + v3));
                            }
                        }
                    }
                }
            }
        }
    } else {
        v12 = ((struct s_140057810_32 *)(((char *)(v6)) + 32));
    }
    this->f0xc_32 = *(uint32_u *)&g_14abbef40;
    VCALL(v12, 1)(v12, v5, 1, v3);
    v12->f0xc_32 = 9;
    return (uint64_t)v12;
}
