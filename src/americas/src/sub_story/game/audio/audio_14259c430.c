#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14259c430.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/peds/peds_141c349b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14259c430(struct s_14259c430_0 *a1, struct s_14259c430_1 *a2, struct s_14259c430_2 *a3)
{
    uint32_t v1, v2, v3, v4, v7, v8, v14, v15, v16, v19, v20, v26, v27, v28, v31, v32;
    void *v5, *v9, *v12, *v17, *v21, *v24, *v29, *v33, *v36;
    bool v6, v18, v30;
    uint64_t v10, v11, v13, v22, v23, v25, v34, v35, v37;

    v1 = a2->f0x0_32;
    if (v1 >= a1->f0x0_32) {
        v2 = v1;
    } else {
        v3 = a2->f0xc_32;
        v4 = a2->f0x8_32;
        if (((v4 != 0) | (v3 == 0)) != 1) {
            v5 = (void *)sub_144d9c140(4, (uint64_t)v3 << 2);
            v6 = v5 == NULL;
            if (v6) {
                __trap("bp");
            }
            memcpy(v5, a2->f0x10_64, (uint64_t)a2->f0xc_32 << 2);
            v7 = a2->f0x8_32;
            v8 = a2->f0xc_32;
            a2->f0x8_64 = 0;
            if (!v6) {
                sub_144d9c130(v5);
            }
        } else {
            a2->f0xc_32 = 0;
            v8 = v3;
            v7 = v4;
        }
        v9 = (void *)a2->f0x10_64;
        a2->f0x10_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x0_32 = a1->f0x0_32;
        if ((void *)a1 != a2) {
            *(uint128_u *)&a2->f0x8_32 = 0;
            sub_140c4eb90((void *)a2 + 8, (void *)a1 + 8);
        }
        a1->f0x0_32 = v1;
        a1->f0xc_32 = 0;
        v10 = a1->f0x10_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        if (((v7 != 0) | (v8 == 0)) != 1) {
            a1->f0x10_64 = 0;
            a1->f0x8_32 = 0;
            v11 = (uint64_t)v8 << 2;
            v12 = (void *)sub_144d9c140(4, v11);
            a1->f0x10_64 = (uint64_t)v12;
            if (v12 == NULL) {
                __trap("bp");
            }
            a1->f0x8_32 = v8;
            memcpy(v12, v9, v11);
            v13 = a1->f0x10_64;
            a1->f0x8_32 = 0;
            a1->f0xc_32 = v8;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        } else {
            a1->f0x8_32 = v7;
            a1->f0xc_32 = v8;
        }
        a1->f0x10_64 = (uint64_t)v9;
        v2 = a2->f0x0_32;
    }
    v14 = a3->f0x0_32;
    if (v14 >= v2) {
        return;
    }
    v15 = a3->f0xc_32;
    v16 = a3->f0x8_32;
    if (((v16 != 0) | (v15 == 0)) != 1) {
        v17 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
        v18 = v17 == NULL;
        if (v18) {
            __trap("bp");
        }
        memcpy(v17, a3->f0x10_64, (uint64_t)a3->f0xc_32 << 2);
        v19 = a3->f0x8_32;
        v20 = a3->f0xc_32;
        a3->f0x8_64 = 0;
        if (!v18) {
            sub_144d9c130(v17);
        }
    } else {
        a3->f0xc_32 = 0;
        v20 = v15;
        v19 = v16;
    }
    v21 = (void *)a3->f0x10_64;
    a3->f0x10_64 = 0;
    a3->f0x8_32 = 0;
    a3->f0x0_32 = a2->f0x0_32;
    if ((void *)a2 != a3) {
        *(uint128_u *)&a3->f0x8_32 = 0;
        sub_140c4eb90((void *)a3 + 8, (void *)a2 + 8);
    }
    a2->f0x0_32 = v14;
    a2->f0xc_32 = 0;
    v22 = a2->f0x10_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    if (((v19 != 0) | (v20 == 0)) != 1) {
        a2->f0x10_64 = 0;
        a2->f0x8_32 = 0;
        v23 = (uint64_t)v20 << 2;
        v24 = (void *)sub_144d9c140(4, v23);
        a2->f0x10_64 = (uint64_t)v24;
        if (v24 == NULL) {
            __trap("bp");
        }
        a2->f0x8_32 = v20;
        memcpy(v24, v21, v23);
        v25 = a2->f0x10_64;
        a2->f0x8_32 = 0;
        a2->f0xc_32 = v20;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    } else {
        a2->f0x8_32 = v19;
        a2->f0xc_32 = v20;
    }
    a2->f0x10_64 = (uint64_t)v21;
    v26 = a2->f0x0_32;
    if (v26 >= a1->f0x0_32) {
        return;
    }
    v27 = a2->f0xc_32;
    v28 = a2->f0x8_32;
    if (((v28 != 0) | (v27 == 0)) != 1) {
        v29 = (void *)sub_144d9c140(4, (uint64_t)v27 << 2);
        v30 = v29 == NULL;
        if (v30) {
            __trap("bp");
        }
        memcpy(v29, a2->f0x10_64, (uint64_t)a2->f0xc_32 << 2);
        v31 = a2->f0x8_32;
        v32 = a2->f0xc_32;
        a2->f0x8_64 = 0;
        if (!v30) {
            sub_144d9c130(v29);
        }
    } else {
        a2->f0xc_32 = 0;
        v32 = v27;
        v31 = v28;
    }
    v33 = (void *)a2->f0x10_64;
    a2->f0x10_64 = 0;
    a2->f0x8_32 = 0;
    a2->f0x0_32 = a1->f0x0_32;
    if ((void *)a1 != a2) {
        *(uint128_u *)&a2->f0x8_32 = 0;
        sub_140c4eb90((void *)a2 + 8, (void *)a1 + 8);
    }
    a1->f0x0_32 = v26;
    a1->f0xc_32 = 0;
    v34 = a1->f0x10_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    if (((v31 != 0) | (v32 == 0)) != 1) {
        a1->f0x10_64 = 0;
        a1->f0x8_32 = 0;
        v35 = (uint64_t)v32 << 2;
        v36 = (void *)sub_144d9c140(4, v35);
        a1->f0x10_64 = (uint64_t)v36;
        if (v36 == NULL) {
            __trap("bp");
        }
        a1->f0x8_32 = v32;
        memcpy(v36, v33, v35);
        v37 = a1->f0x10_64;
        a1->f0x8_32 = 0;
        a1->f0xc_32 = v32;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    } else {
        a1->f0x8_32 = v31;
        a1->f0xc_32 = v32;
    }
    a1->f0x10_64 = (uint64_t)v33;
    return;
}
