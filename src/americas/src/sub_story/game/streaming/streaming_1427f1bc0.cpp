#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f1bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1aee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1427f1c00_0 *sub_1427f1bc0(void *a1, uint32_t a2)
{
    struct s_1427f1c00_0 *v1;

    v1 = ((struct s_1427f1c00_0 *)(((char *)(a1)) - 528));
    sub_1427f1c00(v1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    return v1;
}

void sub_1427f1c00(struct s_1427f1c00_0 *a1)
{
    struct s_1427f1c00_32 *v1, *v2;
    bool v3, v14;
    void *v4, *v15;
    struct s_1427f1c00_33 *v5;
    struct s_1427f1c00_34 *v6;
    struct s_1427f1c00_35 *v7, *v8;
    struct s_1427f1c00_36 *v9, *v10;
    struct s_1427f1c00_37 *v11;
    struct s_1427f1c00_39 *v12, *v13;
    struct s_1427f1c00_40 *v16;
    struct s_1427f1c00_41 *v17;
    struct s_1427f1c00_42 *v18, *v19;
    struct s_1427f1c00_43 *v20, *v21;
    struct s_1427f1c00_44 *v22;

    v1 = (struct s_1427f1c00_32 *)a1->f0xc18_64;
    if (v1 != NULL) {
        v2 = (struct s_1427f1c00_32 *)atomic_cas64((uint64_t)&a1->f0xc18_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)a1)) + 3064;
            v5 = (struct s_1427f1c00_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_1427f1c00_33 *)(v5->f0x0_64))) {
                v6 = (struct s_1427f1c00_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_1427f1c00_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                a1->f0xc08_64 = 0;
                v8 = (struct s_1427f1c00_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_1427f1c00_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    a1->f0xc10_64 = 0;
                    v10 = (struct s_1427f1c00_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_1427f1c00_37 *)a1->f0xc08_64;
                    *(ptr_u *)(a1->f0xc10_64 + 16) = v11;
                    v11->f0x18_64 = a1->f0xc10_64;
                    *(uint128_u *)&a1->f0xc08_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    v12 = (struct s_1427f1c00_39 *)a1->f0xbf0_64;
    if (v12 == NULL) {
        ((struct class_1463153c0 *)((struct class_1463153c0 *)a1))->dtor(); return;
    }
    v13 = (struct s_1427f1c00_39 *)atomic_cas64((uint64_t)&a1->f0xbf0_64, (uint64_t)v12, 0);
    v14 = v12 == v13;
    if (__builtin_expect(!!((uint64_t)v12 != (v14 ? (uint64_t)v12 : (uint64_t)v13)), 1)) {
        ((struct class_1463153c0 *)((struct class_1463153c0 *)a1))->dtor(); return;
    }
    v15 = ((char *)((void *)a1)) + 3024;
    v16 = (struct s_1427f1c00_40 *)v12->f0x18_64;
    for (; v16 != NULL; v16 = ((struct s_1427f1c00_40 *)(v16->f0x0_64))) {
        v17 = (struct s_1427f1c00_41 *)v16->f0x8_64;
        if (v17 == v15 && (uint64_t)v17 != v16->f0x18_64) {
            v16->f0x8_64 = v17->f0x10_64;
            v16->f0x28_8 = v16->f0x28_8 & 0xfe;
        }
    }
    v18 = (struct s_1427f1c00_42 *)v12->f0x0_64;
    if (v18 == v15) {
        v12->f0x0_64 = v18->f0x10_64;
        a1->f0xbe0_64 = 0;
        v19 = (struct s_1427f1c00_42 *)v12->f0x0_64;
        if (v19 == NULL) {
            v12->f0x8_64 = 0;
        } else {
            v19->f0x18_64 = 0;
        }
    } else {
        v20 = (struct s_1427f1c00_43 *)v12->f0x8_64;
        if (v20 == v15) {
            v12->f0x8_64 = v20->f0x18_64;
            a1->f0xbe8_64 = 0;
            v21 = (struct s_1427f1c00_43 *)v12->f0x8_64;
            if (v21 != NULL) {
                v21->f0x10_64 = 0;
            }
        } else {
            v22 = (struct s_1427f1c00_44 *)a1->f0xbe0_64;
            *(ptr_u *)(a1->f0xbe8_64 + 16) = v22;
            v22->f0x18_64 = a1->f0xbe8_64;
            *(uint128_t *)&a1->f0xbe0_64 = 0;
        }
    }
    v12->f0x10_64 = v12->f0x10_64 - 1;
    ((struct class_1463153c0 *)((struct class_1463153c0 *)a1))->dtor(); return;
}

struct s_1427f1c00_0 *sub_1427f1de0(struct s_1427f1c00_0 *a1, uint32_t a2)
{
    sub_1427f1c00(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}
