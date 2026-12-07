#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1436031e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_140c7bcf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420373a0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"

void sub_1436031e0(uint64_t a1, struct s_1436031e0_1 *a2)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = sub_143603250(*(uint64_u *)v1);
        v3 = a2->f0x4_32;
        if ((uint8_t)v2 == 0) {
            v4 = v1 + 8;
            memmove(v1, v4, (v3 << 3) + a2->f0x8_64 - (uint64_t)v4);
            v5 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v5;
            v3 = v5;
        } else {
            v1 = v1 + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v3 << 3) + a2->f0x8_64);
    return;
}

int8_t sub_143603250(struct s_143603250_0 *a1)
{
    struct s_143603250_32 *v1, *v17, *v23, *v28;
    struct s_143603250_33 *v2;
    struct s_143603250_34 *v3;
    uint32_t v4, v5, v6, v12, v13, v14, v20, v21, v22, v26, v30, v31, v32, v33, v34;
    struct s_143603250_35 *v7;
    uint8_t v8, v15, v19, v27;
    uint64_t v9, v10;
    struct s_143603250_36 *v11, *v18, *v24, *v29;
    struct s_143603250_37 *v16;
    bool v25;

    v1 = (struct s_143603250_32 *)sub_144db7a60(a1->f0x10_64);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    if (a1->f0x30_64 == 0) {
        return v1 != NULL;
    }
    v2 = (struct s_143603250_33 *)a1->f0x40_64;
    v3 = (struct s_143603250_34 *)a1->f0x48_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v5 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v3, 1)(v3);
            v6 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    v7 = (struct s_143603250_35 *)sub_14522c450(v1->f0x9c_32);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = v7->f0x10_64;
        v10 = a1->f0x30_64;
        v11 = (struct s_143603250_36 *)a1->f0x38_64;
        if (v11 == NULL) {
            v8 = v9 != v10;
        } else {
            v12 = atomic_add32((uint64_t)&v11->f0x8_32, 1);
            v8 = v9 != v10;
            v13 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v11, 1)(v11);
                v14 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                if (v14 == 1) {
                    VCALL(v11, 2)(v11);
                }
            }
        }
    }
    v15 = 1;
    if (v2 != NULL) {
        v16 = (struct s_143603250_37 *)v2->f0x50_64;
        if (v16 != NULL) {
            v15 = (v16->f0x22c_8 & 8) >> 3;
        }
    }
    v17 = (struct s_143603250_32 *)a1->f0x30_64;
    v18 = (struct s_143603250_36 *)a1->f0x38_64;
    if (v18 == NULL) {
        v19 = ((v17->f0x804_8 & 0x40) == 0) & (v17->f0x10_16 == 4);
    } else {
        v20 = atomic_add32((uint64_t)&v18->f0x8_32, 1);
        v19 = ((v17->f0x804_8 & 0x40) == 0) & (v17->f0x10_16 == 4);
        v21 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
        if (v21 == 1) {
            VCALL(v18, 1)(v18);
            v22 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
            if (v22 == 1) {
                VCALL(v18, 2)(v18);
            }
        }
    }
    v23 = (struct s_143603250_32 *)a1->f0x30_64;
    v24 = (struct s_143603250_36 *)a1->f0x38_64;
    v25 = v24 == NULL;
    if (!v25) {
        v26 = atomic_add32((uint64_t)&v24->f0x8_32, 1);
    }
    if (v23->f0x780_64 == 0) {
        v27 = 1;
    } else {
        v28 = (struct s_143603250_32 *)a1->f0x30_64;
        v29 = (struct s_143603250_36 *)a1->f0x38_64;
        if (v29 == NULL) {
            v27 = v19 | (uint8_t)sub_140c7bcf0(v28->f0x780_64);
        } else {
            v30 = atomic_add32((uint64_t)&v29->f0x8_32, 1);
            v27 = v19 | (uint8_t)sub_140c7bcf0(v28->f0x780_64);
            v31 = atomic_add32((uint64_t)&v29->f0x8_32, 0xffffffff);
            if (v31 == 1) {
                VCALL(v29, 1)(v29);
                v32 = atomic_add32((uint64_t)&v29->f0xc_32, 0xffffffff);
                if (v32 == 1) {
                    VCALL(v29, 2)(v29);
                }
            }
        }
    }
    if (!v25) {
        v33 = atomic_add32((uint64_t)&v24->f0x8_32, 0xffffffff);
        if (v33 == 1) {
            VCALL(v24, 1)(v24);
            v34 = atomic_add32((uint64_t)&v24->f0xc_32, 0xffffffff);
            if (v34 == 1) {
                VCALL(v24, 2)(v24);
            }
        }
    }
    if ((v8 | v27 | (v15 | a1->f0x72_8)) == 1) {
        sub_1420373a0(a1);
    }
    return v1 != NULL;
}
