#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14161dbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369690.h"
#include "americas/src/sub_story/game/audio/audio_14161db30.h"
#include "americas/src/sub_story/game/network/network_1452d3dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791120.h"

int8_t sub_14161dbe0(struct s_14161dbe0_0 *a1, struct s_14161dbe0_1 *a2, struct s_14161dbe0_2 *a3)
{
    int32_t v1;
    uint8_t v2, v10, v13, v24;
    struct s_14161dbe0_2 *v3;
    uint64_t v4, v5, v9, v14, v16, v17, v19, v25, v26;
    void *v6, *v8, *v12, *v18, *v23;
    uint16_t v7, v11, v15, v22;
    struct s_14161dbe0_32 *v20, *v21;
    bool v27;
    uint8_t local_22;
    uint8_t local_21;

    if (a3 != NULL) {
        v1 = a3->f0x4_32;
        if (v1 != 0) {
            v2 = a1->f0x0_8;
            v3 = a3;
            v4 = v1;
            for (; v3->f0x0_8 != v2; v4 = v5) {
                v3 = (void *)v3 + 1;
                v5 = v4 - 1;
                if (v4 == 1) goto L_b4;
            }
        } else {
            v3 = a3;
        }
        if ((uint64_t)v3 != (uint64_t)a3 + v1) {
            if (a1->f0x30_16 == 0) {
                v6 = (void *)a1->f0x18_64;
                v7 = a1->f0x20_16;
                v8 = v6 + v7;
                if (v7 != 0) {
                    v9 = v7;
                    do {
                        if (*(uint8_t *)v6 == 0) {
                            return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v6 != v8);
                        }
                        v6 = v6 + 1;
                        v9 = v9 - 1;
                    } while (v9 != 0);
                    v6 = v8;
                }
                return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v6 != v8);
            }
        }
    }
L_b4:
    v10 = a1->f0x0_8;
    sub_1452d3dc0(a2, v10, &local_21, &local_22);
    v11 = a1->f0x20_16;
    if (v11 == 0) {
        return 0;
    }
    v12 = (void *)a1->f0x18_64;
    v13 = local_21;
    v14 = 0;
    while (v13 != *(uint8_t *)(v12 + v14)) {
        v14 = v14 + 1;
        if (v11 == v14) {
            return 0;
        }
    }
    v15 = a1->f0x10_16;
    if (v15 == 0) {
        v16 = v11;
    } else {
        v17 = sub_140369690(a2, v10);
        v18 = (void *)a1->f0x8_64;
        v19 = 0;
        while ((uint8_t)v17 != *(uint8_t *)(v18 + v19)) {
            v19 = v19 + 1;
            if (v15 == v19) {
                return 0;
            }
        }
        v16 = 0;
    }
    v20 = (struct s_14161dbe0_32 *)a1->f0x38_64;
    v21 = (struct s_14161dbe0_32 *)((v16 & 0xffffffffffffff00) | 1);
    if (v20 == NULL || v20->f0x20_16 == 0) {
        return (uint64_t)v21;
    }
    sub_145791120(*(uint32_u *)((a2->f0x8_64 & 0xfffffffffffffff0) + 156), v10, &local_22);
    v21 = (struct s_14161dbe0_32 *)a1->f0x38_64;
    v22 = v21->f0x20_16;
    if (v22 == 0) {
        return 0;
    }
    v23 = (void *)v21->f0x18_64;
    v24 = local_22;
    v25 = (uint64_t)v22 - 1;
    v26 = 0;
    for (;;) {
        v27 = v24 == *(uint8_t *)(v23 + v26);
        v21 = (struct s_14161dbe0_32 *)(((uint64_t)v21 & 0xffffffffffffff00) | (uint8_t)v27);
        if (v27) {
            return (uint64_t)v21;
        }
        if (v25 != v26) {
            v26 = v26 + 1;
        } else {
            break;
        }
    }
    return (uint64_t)v21;
}
