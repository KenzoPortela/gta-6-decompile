#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd610.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fb080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1423fd610(uint64_t a1, struct s_1423fd610_1 *a2)
{
    void *v1, *v3, *v6, *v8, *v11, *v13;
    uint32_t v2, v4, v5, v7, v9, v10, v12, v14, v15, v16, v18, v20;
    struct s_1423fd610_32 *v17;
    uint64_t v19, v21;

    v1 = (void *)a2->f0x38_64;
    v2 = a2->f0x34_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
            v5 = a2->f0x34_32 - 1;
            a2->f0x34_32 = v5;
            v4 = v5;
        }
        v3 = v3 + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = a2->f0x24_32;
    v8 = v6;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint32_u *)v8 != 0) {
            *(uint32_u *)v8 = 0;
            v10 = a2->f0x24_32 - 1;
            a2->f0x24_32 = v10;
            v9 = v10;
        }
        v8 = v8 + 8;
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    v11 = (void *)a2->f0x18_64;
    v12 = a2->f0x14_32;
    v13 = v11;
    v14 = v12;
    while (v14 != 0) {
        if (*(uint32_u *)v13 != 0) {
            *(uint32_u *)v13 = 0;
            v15 = v14 - 1;
            a2->f0x14_32 = v15;
            v14 = v15;
        }
        v13 = v13 + 8;
    }
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v16 = a2->f0x4_32;
    v17 = (struct s_1423fd610_32 *)a2->f0x8_64;
    v18 = v16;
    while (v18 != 0) {
        if (v17->f0x0_32 == 0) goto continue_b28;
        v17->f0x0_32 = 0;
        if (v17->f0x1a_16 != 0) {
            v19 = v17->f0x10_64;
            if (v19 != 0) {
                sub_144d9c130(v19);
                v18 = a2->f0x4_32;
            }
        }
        v20 = v18 - 1;
        a2->f0x4_32 = v20;
        v18 = v20;
    continue_b28:
        v17 = (void *)v17 + 32;
    }
    v21 = a2->f0x8_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
