#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14364dd20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140be7460.h"
#include "americas/src/sub_story/game/streaming/streaming_14364da10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_146483610::vf7(struct s_14002dec0_36 *a2)
{
    struct s_14364dd20_32 *v1;
    struct s_14364dd20_33 *v2, *v15;
    struct s_14364dd20_37 *v3;
    uint32_t v4, v10, v14;
    void *v5, *v11;
    uint64_t v6, v7, v12, v13;
    struct s_14364dd20_35 *v8;
    struct s_14364dd20_34 *v9;
    struct s_14364dd20_38 *v16;

    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)this))->vf7();
    v1 = (struct s_14364dd20_32 *)sub_144f96a30(a2->f0x80_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14364dd20_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v2 = (struct s_14364dd20_33 *)v1->f0x10_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v3 = (struct s_14364dd20_37 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b17;
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((struct s_14364dd20_35 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v8 != NULL) {
                    v2 = (struct s_14364dd20_33 *)VCALL(v8, 0)(v8, 0x6c0b56e7);
                    if ((uint8_t)(uint64_t)v2 != 0) goto break_b19;
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b17:
            v3 = (struct s_14364dd20_37 *)v3->f0x28_64;
            if (v3 == NULL) {
                return (uint64_t)v2;
            }
        }
    } else {
        v9 = (struct s_14364dd20_34 *)v2->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 == 0) goto continue_b8;
            v11 = (void *)v9->f0x10_64;
            v12 = (uint64_t)v10 << 3;
            v13 = 0;
            do {
                v8 = ((struct s_14364dd20_35 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                if (v8 != NULL) {
                    v2 = (struct s_14364dd20_33 *)VCALL(v8, 0)(v8, 0x6c0b56e7);
                    if ((uint8_t)(uint64_t)v2 != 0) goto break_b19;
                }
                v13 = v13 + 8;
            } while (v12 != v13);
        continue_b8:
            v9 = (struct s_14364dd20_34 *)v9->f0x28_64;
            if (v9 == NULL) {
                return (uint64_t)v2;
            }
        }
    }
break_b19:
    v14 = v8->f0x24_32;
    if (v14 == 0) {
        v8->f0x20_64 = 0;
        return (uint64_t)v2;
    }
    v15 = (struct s_14364dd20_33 *)v1->f0x18_64;
    if (v15 == NULL) {
        v8->f0x20_64 = 0;
        return (uint64_t)v2;
    }
    v2 = (struct s_14364dd20_33 *)VCALL(v15, 0)(v15, 0x299c2d7b);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v16 = (struct s_14364dd20_38 *)v15->f0x8_64;
        v2 = (struct s_14364dd20_33 *)VCALL(v16, 5)(v16, 0xc6d2b81e);
        if ((uint8_t)(uint64_t)v2 != 0) {
            v2 = (struct s_14364dd20_33 *)sub_140be7460(v16->f0xbc_32, ((void *)(v16->f0xc0_64)), v14);
            if (__builtin_expect(!!(v2 != NULL), 1)) {
                v2 = (struct s_14364dd20_33 *)VCALL(v2, 7)(v2, a2);
            }
        }
    }
    v8->f0x20_64 = 0;
    return (uint64_t)v2;
}
