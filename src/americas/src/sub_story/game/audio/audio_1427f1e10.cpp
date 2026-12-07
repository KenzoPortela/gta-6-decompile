#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1427f1e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1aee0.h"
#include "americas/src/sub_story/game/audio/audio_142a85b70.h"

uint64_t sub_1427f1e10(struct class_1463153c0 *a1, uint32_t a2)
{
    if (a2 == 8) {
        sub_1427f1f10(((struct s_1427f1f10_0 *)(a1)));
    }
    return ((uint64_t)(((struct class_1463153c0 *)(a1))->vf10()));
}

void sub_1427f1e30(struct s_1427f1e30_0 *a1)
{
    struct s_1427f1e30_32 *v1;
    uint64_t v2, v6;
    struct s_1427f1e30_33 *v3, *v4;
    struct s_1427f1e30_34 *v5;
    struct s_1427f1e30_35 *v7, *v8;

    v1 = (struct s_1427f1e30_32 *)sub_1409370d0();
    v2 = atomic_cas64((uint64_t)&a1->f0xbf0_64, 0, (uint64_t)&v1->f0x210_64);
    if (-v2 == 0) {
        v3 = (struct s_1427f1e30_33 *)v1->f0x218_64;
        v4 = ((struct s_1427f1e30_33 *)(((char *)((void *)a1)) + 3024));
        if (v3 == NULL) {
            v1->f0x218_64 = (uint64_t)v4;
        } else {
            v3->f0x10_64 = (uint64_t)v4;
            a1->f0xbe8_64 = v1->f0x218_64;
            v1->f0x218_64 = (uint64_t)v4;
            if (v1->f0x210_64 != 0) goto L_b6;
        }
        v1->f0x210_64 = (uint64_t)v4;
    L_b6:
        v1->f0x220_64 = v1->f0x220_64 + 1;
    }
    v5 = (struct s_1427f1e30_34 *)sub_1409370d0();
    v6 = atomic_cas64((uint64_t)&a1->f0xc18_64, 0, (uint64_t)&v5->f0x230_64);
    if (-v6 != 0) {
        return;
    }
    v7 = (struct s_1427f1e30_35 *)v5->f0x238_64;
    v8 = ((struct s_1427f1e30_35 *)(((char *)((void *)a1)) + 3064));
    if (v7 == NULL) {
        v5->f0x238_64 = (uint64_t)v8;
    } else {
        v7->f0x10_64 = (uint64_t)v8;
        a1->f0xc10_64 = v5->f0x238_64;
        v5->f0x238_64 = (uint64_t)v8;
        if (v5->f0x230_64 != 0) {
            v5->f0x240_64 = v5->f0x240_64 + 1;
            return;
        }
    }
    v5->f0x230_64 = (uint64_t)v8;
    v5->f0x240_64 = v5->f0x240_64 + 1;
    return;
}

void sub_1427f1f10(struct s_1427f1f10_0 *a1)
{
    struct s_1427f1f10_32 *v1;
    uint64_t v2, v13;
    bool v3, v14;
    void *v4, *v15;
    struct s_1427f1f10_33 *v5;
    struct s_1427f1f10_34 *v6;
    struct s_1427f1f10_35 *v7, *v8;
    struct s_1427f1f10_36 *v9, *v10;
    struct s_1427f1f10_37 *v11;
    struct s_1427f1f10_39 *v12;
    struct s_1427f1f10_40 *v16;
    struct s_1427f1f10_41 *v17;
    struct s_1427f1f10_42 *v18, *v19;
    struct s_1427f1f10_43 *v20, *v21;
    struct s_1427f1f10_44 *v22;

    if (a1->f0xbd8_64 == 0) {
        return;
    }
    v1 = (struct s_1427f1f10_32 *)sub_1409370d0();
    v2 = atomic_cas64((uint64_t)&a1->f0xbf0_64, (uint64_t)&v1->f0x210_64, 0);
    v3 = (uint64_t)&v1->f0x210_64 == v2;
    if ((uint64_t)&v1->f0x210_64 == (v3 ? (uint64_t)&v1->f0x210_64 : v2)) {
        v4 = ((char *)((void *)a1)) + 3024;
        v5 = (struct s_1427f1f10_33 *)v1->f0x228_64;
        for (; v5 != NULL; v5 = ((struct s_1427f1f10_33 *)(v5->f0x0_64))) {
            v6 = (struct s_1427f1f10_34 *)v5->f0x8_64;
            if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                v5->f0x8_64 = v6->f0x10_64;
                v5->f0x28_8 = v5->f0x28_8 & 0xfe;
            }
        }
        v7 = (struct s_1427f1f10_35 *)v1->f0x210_64;
        if (v7 == v4) {
            v1->f0x210_64 = v7->f0x10_64;
            a1->f0xbe0_64 = 0;
            v8 = (struct s_1427f1f10_35 *)v1->f0x210_64;
            if (v8 == NULL) {
                v1->f0x218_64 = 0;
            } else {
                v8->f0x18_64 = 0;
            }
        } else {
            v9 = (struct s_1427f1f10_36 *)v1->f0x218_64;
            if (v9 == v4) {
                v1->f0x218_64 = v9->f0x18_64;
                a1->f0xbe8_64 = 0;
                v10 = (struct s_1427f1f10_36 *)v1->f0x218_64;
                if (v10 != NULL) {
                    v10->f0x10_64 = 0;
                }
            } else {
                v11 = (struct s_1427f1f10_37 *)a1->f0xbe0_64;
                *(ptr_u *)(a1->f0xbe8_64 + 16) = v11;
                v11->f0x18_64 = a1->f0xbe8_64;
                *(uint128_t *)&a1->f0xbe0_64 = 0;
            }
        }
        v1->f0x220_64 = v1->f0x220_64 - 1;
    }
    v12 = (struct s_1427f1f10_39 *)sub_1409370d0();
    v13 = atomic_cas64((uint64_t)&a1->f0xc18_64, (uint64_t)&v12->f0x230_64, 0);
    v14 = (uint64_t)&v12->f0x230_64 == v13;
    if ((uint64_t)&v12->f0x230_64 != (v14 ? (uint64_t)&v12->f0x230_64 : v13)) {
        return;
    }
    v15 = ((char *)((void *)a1)) + 3064;
    v16 = (struct s_1427f1f10_40 *)v12->f0x248_64;
    for (; v16 != NULL; v16 = ((struct s_1427f1f10_40 *)(v16->f0x0_64))) {
        v17 = (struct s_1427f1f10_41 *)v16->f0x8_64;
        if (v17 == v15 && (uint64_t)v17 != v16->f0x18_64) {
            v16->f0x8_64 = v17->f0x10_64;
            v16->f0x28_8 = v16->f0x28_8 & 0xfe;
        }
    }
    v18 = (struct s_1427f1f10_42 *)v12->f0x230_64;
    if (v18 == v15) {
        v12->f0x230_64 = v18->f0x10_64;
        a1->f0xc08_64 = 0;
        v19 = (struct s_1427f1f10_42 *)v12->f0x230_64;
        if (v19 == NULL) {
            v12->f0x238_64 = 0;
        } else {
            v19->f0x18_64 = 0;
        }
    } else {
        v20 = (struct s_1427f1f10_43 *)v12->f0x238_64;
        if (v20 == v15) {
            v12->f0x238_64 = v20->f0x18_64;
            a1->f0xc10_64 = 0;
            v21 = (struct s_1427f1f10_43 *)v12->f0x238_64;
            if (v21 != NULL) {
                v21->f0x10_64 = 0;
            }
        } else {
            v22 = (struct s_1427f1f10_44 *)a1->f0xc08_64;
            *(ptr_u *)(a1->f0xc10_64 + 16) = v22;
            v22->f0x18_64 = a1->f0xc10_64;
            *(uint128_u *)&a1->f0xc08_64 = 0;
        }
    }
    v12->f0x240_64 = v12->f0x240_64 - 1;
    return;
}
