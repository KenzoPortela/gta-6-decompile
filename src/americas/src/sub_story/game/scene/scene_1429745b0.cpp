#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1429745b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/scene/scene_141dab110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint32_t sub_1429745b0(struct s_1429745b0_0 *a1, struct class_1463c0040 *a2)
{
    struct s_1429745b0_32 *rax;
    uint32_t v1, v3, v4, v5, v8, v10, v12, v19, v20;
    void *v2, *v11, *v14, *v18, *v21;
    int32_t v6;
    uint64_t v7, v13, v15, v22;
    uint8_t v9;
    struct s_1429745b0_33 *v16, *v17;
    struct s_1429745b0_34 *v23;

    v1 = a1->f0x58_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x50_64;
        v3 = a1->f0x68_32;
        for (;;) {
            rax = ((struct s_1429745b0_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(v3 % v1) << 3))));
            for (;;) {
                if (rax == NULL) goto break_b7;
                if (v3 == rax->f0x0_32) break;
                rax = (struct s_1429745b0_32 *)rax->f0x10_64;
            }
            v4 = v3 + 1;
            a1->f0x68_32 = v4;
            v3 = v4;
        }
    }
break_b7:
    ((struct class_1463c0040 *)(a2))->sub_141dab110();
    v5 = a1->f0x58_32;
    if (v5 == 0) {
        v6 = (uint32_t)sub_1400f6200(10);
        a1->f0x58_32 = v6;
        a1->f0x50_64 = sub_144f97130(v6 > -1 ? (uint64_t)(uint32_t)v6 << 3 : 0xffffffffffffffff);
        if (v6 != 0) {
            v7 = 0;
            do {
                *(uint64_u *)(a1->f0x50_64 + (v7 << 3)) = 0;
                v7 = v7 + 1;
            } while ((uint32_t)v6 != v7);
        }
        a1->f0x67_8 = 1;
        v8 = v6;
        v9 = 0;
    } else {
        v8 = v5;
        v9 = a1->f0x67_8 == 0;
    }
    v10 = a1->f0x60_32 + 1;
    a1->f0x60_32 = v10;
    if (v10 != v8 || v9 != 0) {
        v11 = (void *)a1->f0x50_64;
    } else {
        v12 = (uint32_t)sub_1400f6200(v8);
        v13 = (uint64_t)v12 << 3;
        v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = (void *)a1->f0x50_64;
        if (v8 != 0) {
            v15 = 0;
            do {
                v16 = ((struct s_1429745b0_33 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3))));
                while (v16 != NULL) {
                    v17 = (struct s_1429745b0_33 *)v16->f0x10_64;
                    v18 = ((char *)(v11)) + ((uint64_t)(v16->f0x0_32 % v12) << 3);
                    v16->f0x10_64 = *(uint64_u *)v18;
                    *(ptr_u *)v18 = v16;
                    v16 = v17;
                }
                v15 = v15 + 1;
            } while (v15 != v8);
        }
        a1->f0x58_32 = v12;
        if (v14 == NULL) {
            v19 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v14)));
            v19 = a1->f0x58_32;
        }
        a1->f0x50_64 = (uint64_t)v11;
        v8 = v19;
    }
    v20 = a1->f0x68_32;
    v21 = ((char *)(v11)) + ((uint64_t)(v20 % v8) << 3);
    v22 = *(uint64_u *)v21;
    v23 = (struct s_1429745b0_34 *)sub_144f97130(24);
    if (v23 != NULL) {
        v23->f0x0_32 = v20;
        v23->f0x8_64 = (uint64_t)a2;
        v23->f0x10_64 = v22;
    }
    *(ptr_u *)v21 = v23;
    return v20;
}
