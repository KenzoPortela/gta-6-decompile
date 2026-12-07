#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432ca500.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432ca500(struct s_1432ca500_0 *a1, struct s_1432ca500_1 *a2, struct s_1432ca500_2 *a3)
{
    float v1, v2;
    uint32_t v3, v5, v6, v9, v10, v16, v18, v19, v22, v23, v29, v31, v32, v35, v36;
    uint64_t v4, v12, v13, v15, v17, v25, v26, v28, v30, v38, v39, v41;
    void *v7, *v11, *v14, *v20, *v24, *v27, *v33, *v37, *v40;
    bool v8, v21, v34;
    uint64_t local_48;
    uint32_t local_40;

    v1 = a2->f0x4_f32;
    if (!(a1->f0x4_f32 > v1)) {
        v2 = v1;
    } else {
        v3 = a2->f0x8_32;
        local_40 = v3;
        v4 = a2->f0x0_64;
        local_48 = v4;
        v5 = a2->f0x14_32;
        v6 = a2->f0x10_32;
        if (((v6 != 0) | (v5 == 0)) != 1) {
            v7 = (void *)sub_144d9c140(4, (uint64_t)v5 << 3);
            v8 = v7 == NULL;
            if (v8) {
                __trap("bp");
            }
            memcpy(v7, a2->f0x18_64, (uint64_t)a2->f0x14_32 << 3);
            v9 = a2->f0x10_32;
            v10 = a2->f0x14_32;
            a2->f0x10_64 = 0;
            if (!v8) {
                sub_144d9c130(v7);
            }
        } else {
            a2->f0x14_32 = 0;
            v10 = v5;
            v9 = v6;
        }
        v11 = (void *)a2->f0x18_64;
        a2->f0x18_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x0_64 = a1->f0x0_64;
        a2->f0x8_32 = a1->f0x8_32;
        if ((void *)a1 != a2) {
            *(uint128_u *)&a2->f0x10_32 = 0;
            sub_14290fdd0((void *)a2 + 16, (void *)a1 + 16);
        }
        a1->f0x8_32 = v3;
        a1->f0x0_64 = v4;
        a1->f0x14_32 = 0;
        v12 = a1->f0x18_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        if (((v9 != 0) | (v10 == 0)) != 1) {
            a1->f0x18_64 = 0;
            a1->f0x10_32 = 0;
            v13 = (uint64_t)v10 << 3;
            v14 = (void *)sub_144d9c140(4, v13);
            a1->f0x18_64 = (uint64_t)v14;
            if (v14 == NULL) {
                __trap("bp");
            }
            a1->f0x10_32 = v10;
            memcpy(v14, v11, v13);
            v15 = a1->f0x18_64;
            a1->f0x10_32 = 0;
            a1->f0x14_32 = v10;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        } else {
            a1->f0x10_32 = v9;
            a1->f0x14_32 = v10;
        }
        a1->f0x18_64 = (uint64_t)v11;
        v2 = a2->f0x4_f32;
    }
    if (!(v2 > a3->f0x4_f32)) {
        return;
    }
    v16 = a3->f0x8_32;
    local_40 = v16;
    v17 = a3->f0x0_64;
    local_48 = v17;
    v18 = a3->f0x14_32;
    v19 = a3->f0x10_32;
    if (((v19 != 0) | (v18 == 0)) != 1) {
        v20 = (void *)sub_144d9c140(4, (uint64_t)v18 << 3);
        v21 = v20 == NULL;
        if (v21) {
            __trap("bp");
        }
        memcpy(v20, a3->f0x18_64, (uint64_t)a3->f0x14_32 << 3);
        v22 = a3->f0x10_32;
        v23 = a3->f0x14_32;
        a3->f0x10_64 = 0;
        if (!v21) {
            sub_144d9c130(v20);
        }
    } else {
        a3->f0x14_32 = 0;
        v23 = v18;
        v22 = v19;
    }
    v24 = (void *)a3->f0x18_64;
    a3->f0x18_64 = 0;
    a3->f0x10_32 = 0;
    a3->f0x0_64 = a2->f0x0_64;
    a3->f0x8_32 = a2->f0x8_32;
    if ((void *)a2 != a3) {
        *(uint128_u *)&a3->f0x10_32 = 0;
        sub_14290fdd0((void *)a3 + 16, (void *)a2 + 16);
    }
    a2->f0x8_32 = v16;
    a2->f0x0_64 = v17;
    a2->f0x14_32 = 0;
    v25 = a2->f0x18_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    if (((v22 != 0) | (v23 == 0)) != 1) {
        a2->f0x18_64 = 0;
        a2->f0x10_32 = 0;
        v26 = (uint64_t)v23 << 3;
        v27 = (void *)sub_144d9c140(4, v26);
        a2->f0x18_64 = (uint64_t)v27;
        if (v27 == NULL) {
            __trap("bp");
        }
        a2->f0x10_32 = v23;
        memcpy(v27, v24, v26);
        v28 = a2->f0x18_64;
        a2->f0x10_32 = 0;
        a2->f0x14_32 = v23;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    } else {
        a2->f0x10_32 = v22;
        a2->f0x14_32 = v23;
    }
    a2->f0x18_64 = (uint64_t)v24;
    if (!(a1->f0x4_f32 > a2->f0x4_f32)) {
        return;
    }
    v29 = a2->f0x8_32;
    local_40 = v29;
    v30 = a2->f0x0_64;
    local_48 = v30;
    v31 = a2->f0x14_32;
    v32 = a2->f0x10_32;
    if (((v32 != 0) | (v31 == 0)) != 1) {
        v33 = (void *)sub_144d9c140(4, (uint64_t)v31 << 3);
        v34 = v33 == NULL;
        if (v34) {
            __trap("bp");
        }
        memcpy(v33, a2->f0x18_64, (uint64_t)a2->f0x14_32 << 3);
        v35 = a2->f0x10_32;
        v36 = a2->f0x14_32;
        a2->f0x10_64 = 0;
        if (!v34) {
            sub_144d9c130(v33);
        }
    } else {
        a2->f0x14_32 = 0;
        v36 = v31;
        v35 = v32;
    }
    v37 = (void *)a2->f0x18_64;
    a2->f0x18_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x0_64 = a1->f0x0_64;
    a2->f0x8_32 = a1->f0x8_32;
    if ((void *)a1 != a2) {
        *(uint128_u *)&a2->f0x10_32 = 0;
        sub_14290fdd0((void *)a2 + 16, (void *)a1 + 16);
    }
    a1->f0x8_32 = v29;
    a1->f0x0_64 = v30;
    a1->f0x14_32 = 0;
    v38 = a1->f0x18_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    if (((v35 != 0) | (v36 == 0)) != 1) {
        a1->f0x18_64 = 0;
        a1->f0x10_32 = 0;
        v39 = (uint64_t)v36 << 3;
        v40 = (void *)sub_144d9c140(4, v39);
        a1->f0x18_64 = (uint64_t)v40;
        if (v40 == NULL) {
            __trap("bp");
        }
        a1->f0x10_32 = v36;
        memcpy(v40, v37, v39);
        v41 = a1->f0x18_64;
        a1->f0x10_32 = 0;
        a1->f0x14_32 = v36;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
    } else {
        a1->f0x10_32 = v35;
        a1->f0x14_32 = v36;
    }
    a1->f0x18_64 = (uint64_t)v37;
    return;
}
