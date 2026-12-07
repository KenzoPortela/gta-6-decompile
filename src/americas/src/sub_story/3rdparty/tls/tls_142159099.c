#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/tls/tls_142159099.h"

int32_t sub_142159099(void *a1, void *a2, uint32_t a3, int32_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint16_t v3;
    bool v4;

    v1 = (void *)a5;
    v2 = -(int64_t)a4;
    v3 = (uint32_t)v2 & (*(uint16_u *)a2 ^ *(uint16_u *)a1);
    *(uint16_u *)v1 = v3;
    v4 = a3 == 0;
    if (v4) {
        *(uint16_u *)a1 = *(uint16_u *)a1 ^ v3;
    } else {
        v5 = a3;
        v6 = 0;
        do {
            v7 = v6 << 3;
            *(uint64_u *)(v1 + v7 + 8) = (*(uint64_u *)(a2 + v7 + 8) ^ *(uint64_u *)(a1 + v7 + 8)) & v2;
            v6 = v6 + 1;
        } while (v5 != v6);
        *(uint16_u *)a1 = *(uint16_u *)a1 ^ v3;
        if (v4) {
            *(uint16_u *)a2 = *(uint16_u *)a2 ^ *(uint16_u *)v1;
            return 0;
        }
        v8 = 0;
        do {
            v9 = v8 << 3;
            v10 = (uint64_t)a1 + v9 + 8;
            *(uint64_u *)v10 = *(uint64_u *)v10 ^ *(uint64_u *)(v1 + v9 + 8);
            v8 = v8 + 1;
        } while (v5 != v8);
        *(uint16_u *)a2 = *(uint16_u *)a2 ^ *(uint16_u *)v1;
        if (v4) {
            return 0;
        }
        v11 = 0;
        for (;;) {
            v12 = v11 << 3;
            v13 = (uint64_t)a2 + v12 + 8;
            *(uint64_u *)v13 = *(uint64_u *)v13 ^ *(uint64_u *)(v1 + v12 + 8);
            v11 = v11 + 1;
            if (v5 == v11) {
                return 0;
            }
        }
    }
    *(uint16_u *)a2 = *(uint16_u *)a2 ^ *(uint16_u *)v1;
    return 0;
}
