#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203daf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2b910.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_14203daf0(struct s_14203daf0_0 *a1, struct s_14004dc20_0 *a2)
{
    struct s_14203daf0_32 *v1;
    struct s_1404b8950_0 *v2;
    int32_t v3;
    uint16_t v4, v7, v10, v13, v16, v19, v23;
    struct s_14203daf0_38 *v5;
    uint64_t v6, v9, v12, v15, v18, v21, v25, v27;
    struct s_14203daf0_39 *v8;
    struct s_14203daf0_40 *v11;
    struct s_14203daf0_36 *v14;
    struct s_14203daf0_37 *v17;
    struct s_14203daf0_33 *v20;
    void *v22;
    struct s_14203daf0_35 *v24;
    struct s_14203daf0_34 *v26;

    v1 = (struct s_14203daf0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14203daf0_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1404b8950_0 *)sub_144e6e9f0(v1);
    v3 = a1->f0x10_32;
    if (v3 > 918680078) {
        if (v3 == 918680079) {
            v4 = a1->f0x20_16;
            if (v4 == 0) {
                return v4;
            }
            v5 = (struct s_14203daf0_38 *)(a1->f0x18_64 + 4);
            v6 = (uint64_t)((uint32_t)v4 << 2) * 3;
            do {
                v1 = (struct s_14203daf0_32 *)sub_1404b8950(v2, *(uint32_u *)((void *)v5 - 4), v5, v5->f0x4_16);
                v5 = (void *)v5 + 12;
                v6 = v6 - 12;
            } while (v6 != 0);
            return (uint64_t)v1;
        }
        if (v3 == 2005278622) {
            v7 = a1->f0x20_16;
            if (v7 == 0) {
                return v7;
            }
            v8 = (struct s_14203daf0_39 *)(a1->f0x18_64 + 4);
            v9 = (uint64_t)((uint32_t)v7 << 2) * 3;
            do {
                v1 = (struct s_14203daf0_32 *)sub_1404b8950(v2, (uint64_t)*(uint32_u *)((void *)v8 - 4) | 0x600000000, v8, v8->f0x4_16);
                v8 = (void *)v8 + 12;
                v9 = v9 - 12;
            } while (v9 != 0);
            return (uint64_t)v1;
        }
        if (v3 == 1176408751) {
            v10 = a1->f0x20_16;
            if (v10 == 0) {
                return v10;
            }
            v11 = (struct s_14203daf0_40 *)(a1->f0x18_64 + 4);
            v12 = (uint64_t)((uint32_t)v10 << 2) * 3;
            do {
                v1 = (struct s_14203daf0_32 *)sub_1404b8950(v2, (uint64_t)*(uint32_u *)((void *)v11 - 4) | 0x100000000, v11, v11->f0x4_16);
                v11 = (void *)v11 + 12;
                v12 = v12 - 12;
            } while (v12 != 0);
            return (uint64_t)v1;
        }
    } else {
        if (v3 == -1076818914) {
            v13 = a1->f0x20_16;
            if (v13 == 0) {
                return v13;
            }
            v14 = (struct s_14203daf0_36 *)(a1->f0x18_64 + 4);
            v15 = (uint64_t)((uint32_t)v13 << 2) * 3;
            do {
                v1 = (struct s_14203daf0_32 *)sub_1404b8950(v2, (uint64_t)*(uint32_u *)((void *)v14 - 4) | 0x500000000, v14, v14->f0x4_16);
                v14 = (void *)v14 + 12;
                v15 = v15 - 12;
            } while (v15 != 0);
            return (uint64_t)v1;
        }
        if (v3 == -610786702) {
            v16 = a1->f0x20_16;
            if (v16 == 0) {
                return v16;
            }
            v17 = (struct s_14203daf0_37 *)(a1->f0x18_64 + 4);
            v18 = (uint64_t)((uint32_t)v16 << 2) * 3;
            do {
                v1 = (struct s_14203daf0_32 *)sub_140d2b910((uint64_t)*(uint32_u *)((void *)v17 - 4) | 0x400000000, v17, v17->f0x4_16);
                v17 = (void *)v17 + 12;
                v18 = v18 - 12;
            } while (v18 != 0);
            return (uint64_t)v1;
        }
        if (v3 == -408367631) {
            v19 = a1->f0x20_16;
            if (v19 == 0) {
                return v19;
            }
            v20 = (struct s_14203daf0_33 *)(a1->f0x18_64 + 4);
            v21 = (uint64_t)((uint32_t)v19 << 2) * 3;
            do {
                v1 = (struct s_14203daf0_32 *)sub_1404b8950(v2, (uint64_t)*(uint32_u *)((void *)v20 - 4) | 0x200000000, v20, v20->f0x4_16);
                v20 = (void *)v20 + 12;
                v21 = v21 - 12;
            } while (v21 != 0);
            return (uint64_t)v1;
        }
    }
    v22 = (void *)a1->f0x18_64;
    v23 = a1->f0x20_16;
    if (v3 == 1558773785) {
        if (v23 == 0) {
            v1 = (struct s_14203daf0_32 *)(uint64_t)(uint32_t)v3;
        } else {
            v24 = v22 + 4;
            v25 = (uint64_t)((uint32_t)v23 << 2) * 3;
            do {
                v1 = (struct s_14203daf0_32 *)sub_1404b8950(v2, (uint64_t)*(uint32_u *)((void *)v24 - 4) | 0x700000000, v24, v24->f0x4_16);
                v24 = (void *)v24 + 12;
                v25 = v25 - 12;
            } while (v25 != 0);
        }
    } else if (v23 == 0) {
        v1 = (struct s_14203daf0_32 *)(uint64_t)(uint32_t)v3;
    } else {
        v26 = v22 + 4;
        v27 = (uint64_t)((uint32_t)v23 << 2) * 3;
        do {
            v1 = (struct s_14203daf0_32 *)sub_1404b8950(v2, (uint64_t)*(uint32_u *)((void *)v26 - 4) | 0x300000000, v26, v26->f0x4_16);
            v26 = (void *)v26 + 12;
            v27 = v27 - 12;
        } while (v27 != 0);
    }
    return (uint64_t)v1;
}
