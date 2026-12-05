#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140998e50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1404b8950.h"
#include "unsorted/1406e1b50.h"
#include "unsorted/140a809d0.h"
#include "unsorted/144e6d7e0.h"

void class_14651e1c0::sub_140998e50()
{
    uint64_t v1, v8, v9, v10, v15, v17;
    struct s_1404b8950_0 *v2;
    uint32_t v3, v5, v6, v7, v13, v14, v16;
    void *v4, *v12;
    struct s_140998e50_32 *v11;
    uint32_t local_44;

    v1 = sub_144e6ea40(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v1)));
    }
    v3 = this->f0x20_32;
    v4 = (void *)this->f0x28_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 1936 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 1936;
    v9 = (uint64_t)(v6 >> 4) * 1936 + (v6 & 0xf) * 120;
    if (v9 == v8) {
        return;
    }
    v10 = v8 + 16;
    v11 = ((struct s_140998e50_32 *)(((char *)(v4)) + (v9 + 16)));
    if (v2 != NULL) {
        for (;;) {
            v11->f0x4c_32 = 0;
            v12 = (void *)v11->f0x40_64;
            if (v12 != NULL) {
                v13 = *(uint32_u *)v12;
                if (v13 != 0) {
                    local_44 = 0;
                    sub_1404b8950(v2, v13, &local_44, 0x8000);
                }
            }
            sub_140a80d50(((struct s_140a80d10_0 *)(((char *)((void *)v11)) + 24)));
            if (v6 == v5) {
                v14 = v5;
                goto continue_b18;
            }
            v14 = v6 + 1;
            for (;;) {
                if (v14 >= v5) {
                    if (v14 == v5) {
                        v14 = v5;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v14 >> 4) * 1936 + (v14 & 0xf)))) break;
                v14 = v14 + 1;
            }
        continue_b18:
            v15 = (uint64_t)(v14 >> 4) * 1936 + (v14 & 0xf) * 120;
            if (v15 + 16 == v10) {
                return;
            }
            v11 = ((struct s_140998e50_32 *)(((char *)(v4)) + v15 + 16));
            v6 = v14;
        }
    }
    do {
        v11->f0x4c_32 = 0;
        sub_140a80d50(((struct s_140a80d10_0 *)(((char *)((void *)v11)) + 24)));
        if (v6 == v5) {
            v16 = v5;
            goto continue_b28;
        }
        v16 = v6 + 1;
        for (;;) {
            if (v16 >= v5) {
                if (v16 == v5) {
                    v16 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v16 >> 4) * 1936 + (v16 & 0xf)))) break;
            v16 = v16 + 1;
        }
    continue_b28:
        v17 = (uint64_t)(v16 >> 4) * 1936 + (v16 & 0xf) * 120;
        v11 = ((struct s_140998e50_32 *)(((char *)(v4)) + v17 + 16));
        v6 = v16;
    } while (v17 + 16 != v10);
    return;
}
