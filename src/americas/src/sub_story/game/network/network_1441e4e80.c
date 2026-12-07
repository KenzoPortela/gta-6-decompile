#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441e4e80.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"

void sub_1441e4e80(struct s_1441e4e90_0 *a1, struct s_14047eb00_0 *a2)
{
    if (a1 != NULL) {
        sub_1441e4e90(a1, a2); return;
    }
    return;
}

void sub_1441e4e90(struct s_1441e4e90_0 *a1, struct s_14047eb00_0 *a2)
{
    struct s_1441e4e90_32 *v1;
    uint32_t v2, v5, v9, v14, v24;
    void *v3, *v18, *v19, *v21, *v30, *v31;
    struct s_1441e4e90_33 *v4;
    uint64_t v6, v11, v12, v16, v17, v25, v26, v27, v29, v33;
    uint128_t v7, v13;
    struct s_1403c9020_0 *v8, *v15, *v20, *v23, *v28, *v32;
    struct s_1441e4e90_34 *v10;
    struct s_1441e4e90_35 *v22;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;

    v1 = (struct s_1441e4e90_32 *)a1->f0x90_64;
    v2 = a1->f0xb4_32;
    v3 = (void *)v1 + 56;
    if (v2 == 0) {
        sub_14047eb00(a2, v3); return;
    }
    v4 = (struct s_1441e4e90_33 *)a1->f0xb8_64;
    v5 = v1->f0x50_32;
    local_90 = (uint64_t)v3;
    local_88 = (uint64_t)a2;
    v6 = ((uint64_t)v2 << 4) + (uint64_t)v4;
    local_94 = v5;
    local_78 = (uint64_t)a1;
    local_80 = v6;
    v7 = 0;
    v8 = NULL;
    do {
        v9 = a1->f0xa4_32;
        if (v9 != 0) {
            v10 = (struct s_1441e4e90_34 *)a1->f0xa8_64;
            v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
            for (;;) {
                if ((uint8_t)sub_14221cc00(v10, v4) != 0) break;
                if (v11 == 40) goto L_b8;
                v10 = (void *)v10 + 40;
                v11 = v11 - 40;
            }
            sub_145206a00(&local_70, 0);
            if (local_94 >= local_70 - v10->f0x20_32) goto continue_b23;
        }
    L_b8:
        v12 = (uint32_t)(v7 >> 32);
        if ((uint32_t)(v7 >> 32) != (uint32_t)v7) {
            v13 = v7;
        } else {
            v14 = ((uint32_t)(v7 >> 32) < 2 ? 1 : (uint32_t)(v7 >> 32) >> 1) + (uint32_t)(v7 >> 32);
            v15 = (struct s_1403c9020_0 *)sub_144d9c140(8, (uint64_t)v14 << 4);
            if ((uint32_t)(v7 >> 32) != 0) {
                v16 = v12 << 4;
                v17 = 0;
                do {
                    v18 = (void *)v15 + v17;
                    if (v18 != NULL) {
                        v19 = (void *)v8 + v17;
                        *(uint128_u *)v18 = *(uint128_u *)v19;
                        *(uint128_u *)v19 = 0;
                    }
                    v17 = v17 + 16;
                } while (v16 != v17);
                v20 = v8;
                do {
                    sub_1403c9020(v20);
                    v20 = (void *)v20 + 16;
                    v16 = v16 - 16;
                } while (v16 != 0);
            }
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
            v13 = insert128(v7, v14, 0, 32);
            v8 = v15;
            v6 = local_80;
            a1 = (struct s_1441e4e90_0 *)local_78;
        }
        v7 = insert128(v13, (uint32_t)(v7 >> 32) + 1, 32, 32);
        if (v8 == NULL) goto continue_b23;
        v21 = (void *)v8 + (v12 << 4);
        if ((int8_t)v4->f0xf_8 < 0) {
            *(uint128_u *)v21 = *(uint128_u *)v4;
        } else {
            sub_1401bd1f0(v21, v4->f0x0_64, v4->f0x8_16);
        }
    continue_b23:
        v4 = (void *)v4 + 16;
    } while ((uint64_t)v4 != v6);
    v22 = (struct s_1441e4e90_35 *)local_88;
    sub_14047eb00(v22, local_90);
    if ((uint32_t)(v7 >> 32) == 0) {
        if (v8 != NULL) {
            sub_144d9c130(v8); return;
        }
    } else {
        v23 = (struct s_1403c9020_0 *)v22->f0x18_64;
        v24 = v22->f0x14_32;
        if (v24 != 0) {
            v25 = (uint64_t)v24 << 4;
            do {
                sub_1403c9020(v23);
                v23 = (void *)v23 + 16;
                v25 = v25 - 16;
            } while (v25 != 0);
            v23 = (struct s_1403c9020_0 *)v22->f0x18_64;
        }
        v22->f0x14_32 = 0;
        if (v23 != NULL) {
            sub_144d9c130(v23);
        }
        v22->f0x18_64 = 0;
        v22->f0x10_32 = 0;
        if ((uint32_t)v7 == 0) {
            v22->f0x18_64 = 0;
            v22->f0x10_32 = 0;
            v26 = (uint64_t)(uint32_t)(v7 >> 32) << 4;
            v27 = sub_144d9c140(8, v26);
            v22->f0x18_64 = v27;
            if (v27 == 0) {
                __trap("bp");
            }
            v22->f0x10_32 = (uint32_t)(v7 >> 32);
            v28 = (struct s_1403c9020_0 *)v22->f0x18_64;
            v29 = 0;
            do {
                v30 = (void *)v28 + v29;
                if (v30 != NULL) {
                    v31 = (void *)v8 + v29;
                    *(uint128_u *)v30 = *(uint128_u *)v31;
                    *(uint128_u *)v31 = 0;
                }
                v29 = v29 + 16;
            } while (v26 != v29);
            v32 = v8;
            do {
                sub_1403c9020(v32);
                v32 = (void *)v32 + 16;
                v26 = v26 - 16;
            } while (v26 != 0);
            v33 = v22->f0x18_64;
            v22->f0x10_64 = v7;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
        } else {
            v22->f0x10_64 = v7;
        }
        v22->f0x18_64 = (uint64_t)v8;
    }
    return;
}
