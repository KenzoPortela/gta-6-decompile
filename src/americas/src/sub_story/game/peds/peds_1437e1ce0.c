#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e1ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/peds/peds_1437e1bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1437e1ce0(void *a1, struct s_1437e1ce0_1 *a2, struct s_1437e1ce0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v6, v14, v15, v17, v24, v25, v27;
    uint64_t v5, v7, v9, v16, v18, v20, v26, v28, v30;
    void *v8, *v10, *v11, *v12, *v13, *v19, *v21, *v22, *v23, *v29, *v31, *v32, *v33, *v34;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[40];

    v1 = a2->f0x0_32;
    if (v1 <= *(uint32_u *)a1) {
        v2 = v1;
    } else {
        local_70 = a2->f0x0_64;
        *(ptr_u *)&local_68[8] = local_58;
        *(uint64_u *)local_68 = 3;
        v3 = a2->f0x8_32;
        v4 = a2->f0xc_32;
        if (v4 != 0) {
            if (v3 <= 3) {
                if (v4 > 3) {
                    v5 = sub_144d9c140(4, ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3));
                    if (v5 == 0) {
                        v5 = (uint64_t)local_58;
                    }
                    *(uint64_u *)&local_68[8] = v5;
                    *(uint32_u *)local_68 = v4;
                    v6 = a2->f0xc_32;
                } else {
                    v6 = v4;
                    v5 = (uint64_t)local_58;
                }
                v7 = v6;
                memcpy(v5, a2->f0x10_64, (v7 << 2) + (v7 << 3));
                v8 = *(ptr_u *)&local_68[8];
                v9 = a2->f0x8_64;
                a2->f0x8_32 = 0;
                *(uint64_u *)local_68 = v9;
                a2->f0xc_32 = 0;
                if ((void *)local_58 == v8 || v8 == NULL) goto L_b6;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 0);
                goto L_b6;
            }
        }
        *(uint32_u *)local_68 = v3;
        *(uint32_u *)&local_68[4] = v4;
        a2->f0xc_32 = 0;
    L_b6:
        v10 = (void *)a2 + 24;
        *(ptr_u *)&local_68[8] = local_58;
        v11 = (void *)a2->f0x10_64;
        if (v10 != v11) {
            *(ptr_u *)&local_68[8] = v11;
            a2->f0x10_64 = (uint64_t)v10;
        }
        a2->f0x8_32 = 3;
        v12 = a1 + 8;
        a2->f0x0_64 = *(uint64_u *)a1;
        sub_1437e1bd0((void *)a2 + 8, v12);
        *(uint64_u *)a1 = local_70;
        sub_1437e1bd0(v12, local_68);
        *(uint32_u *)&local_68[4] = 0;
        v13 = *(ptr_u *)&local_68[8];
        if ((void *)local_58 != v13 && v13 != NULL) {
            sub_144d9c130(v13);
        }
        v2 = a2->f0x0_32;
    }
    if (a3->f0x0_32 <= v2) {
        return;
    }
    local_70 = a3->f0x0_64;
    *(ptr_u *)&local_68[8] = local_58;
    *(uint64_u *)local_68 = 3;
    v14 = a3->f0x8_32;
    v15 = a3->f0xc_32;
    if (v15 != 0) {
        if (v14 <= 3) {
            if (v15 > 3) {
                v16 = sub_144d9c140(4, ((uint64_t)v15 << 2) + ((uint64_t)v15 << 3));
                if (v16 == 0) {
                    v16 = (uint64_t)local_58;
                }
                *(uint64_u *)&local_68[8] = v16;
                *(uint32_u *)local_68 = v15;
                v17 = a3->f0xc_32;
            } else {
                v17 = v15;
                v16 = (uint64_t)local_58;
            }
            v18 = v17;
            memcpy(v16, a3->f0x10_64, (v18 << 2) + (v18 << 3));
            v19 = *(ptr_u *)&local_68[8];
            v20 = a3->f0x8_64;
            a3->f0x8_32 = 0;
            *(uint64_u *)local_68 = v20;
            a3->f0xc_32 = 0;
            if ((void *)local_58 == v19 || v19 == NULL) goto L_b15;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 0);
            goto L_b15;
        }
    }
    *(uint32_u *)local_68 = v14;
    *(uint32_u *)&local_68[4] = v15;
    a3->f0xc_32 = 0;
L_b15:
    v21 = (void *)a3 + 24;
    *(ptr_u *)&local_68[8] = local_58;
    v22 = (void *)a3->f0x10_64;
    if (v21 != v22) {
        *(ptr_u *)&local_68[8] = v22;
        a3->f0x10_64 = (uint64_t)v21;
    }
    a3->f0x8_32 = 3;
    a3->f0x0_64 = a2->f0x0_64;
    sub_1437e1bd0((void *)a3 + 8, (void *)a2 + 8);
    a2->f0x0_64 = local_70;
    sub_1437e1bd0((void *)a2 + 8, local_68);
    *(uint32_u *)&local_68[4] = 0;
    v23 = *(ptr_u *)&local_68[8];
    if ((void *)local_58 != v23 && v23 != NULL) {
        sub_144d9c130(v23);
    }
    if (a2->f0x0_32 <= *(uint32_u *)a1) {
        return;
    }
    local_70 = a2->f0x0_64;
    *(ptr_u *)&local_68[8] = local_58;
    *(uint64_u *)local_68 = 3;
    v24 = a2->f0x8_32;
    v25 = a2->f0xc_32;
    if (v25 == 0 || v24 > 3) {
        *(uint32_u *)local_68 = v24;
        *(uint32_u *)&local_68[4] = v25;
        a2->f0xc_32 = 0;
    } else {
        if (v25 > 3) {
            v26 = sub_144d9c140(4, ((uint64_t)v25 << 2) + ((uint64_t)v25 << 3));
            if (v26 == 0) {
                v26 = (uint64_t)local_58;
            }
            *(uint64_u *)&local_68[8] = v26;
            *(uint32_u *)local_68 = v25;
            v27 = a2->f0xc_32;
        } else {
            v27 = v25;
            v26 = (uint64_t)local_58;
        }
        v28 = v27;
        memcpy(v26, a2->f0x10_64, (v28 << 2) + (v28 << 3));
        v29 = *(ptr_u *)&local_68[8];
        v30 = a2->f0x8_64;
        a2->f0x8_32 = 0;
        *(uint64_u *)local_68 = v30;
        a2->f0xc_32 = 0;
        if ((void *)local_58 != v29 && v29 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 0);
        }
    }
    v31 = (void *)a2 + 24;
    *(ptr_u *)&local_68[8] = local_58;
    v32 = (void *)a2->f0x10_64;
    if (v31 != v32) {
        *(ptr_u *)&local_68[8] = v32;
        a2->f0x10_64 = (uint64_t)v31;
    }
    a2->f0x8_32 = 3;
    a2->f0x0_64 = *(uint64_u *)a1;
    v33 = a1 + 8;
    sub_1437e1bd0((void *)a2 + 8, v33);
    *(uint64_u *)a1 = local_70;
    sub_1437e1bd0(v33, local_68);
    *(uint32_u *)&local_68[4] = 0;
    v34 = *(ptr_u *)&local_68[8];
    if ((void *)local_58 != v34 && v34 != NULL) {
        sub_144d9c130(v34);
    }
    return;
}
