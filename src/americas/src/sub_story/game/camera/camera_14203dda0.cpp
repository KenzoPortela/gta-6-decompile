#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203dda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2b690.h"
#include "americas/src/sub_story/game/physics/physics_141cc16c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14647be90::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14203dda0_32 *v1;
    struct s_14017c310_0 *v2;
    int32_t v3;
    uint16_t v4, v7, v10, v13, v17, v20, v24;
    struct s_14203dda0_38 *v5;
    uint64_t v6, v9, v12, v15, v16, v19, v22, v26, v28;
    struct s_14203dda0_39 *v8;
    struct s_14203dda0_40 *v11;
    struct s_14203dda0_35 *v14;
    struct s_14203dda0_37 *v18;
    struct s_14203dda0_33 *v21;
    void *v23;
    struct s_14203dda0_36 *v25;
    struct s_14203dda0_34 *v27;

    v1 = (struct s_14203dda0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14203dda0_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14017c310_0 *)sub_144e6e9f0(v1);
    v3 = this->f0x10_32;
    if (v3 < 918680079) {
        if (v3 == -1076818914) {
            v4 = this->f0x20_16;
            if (v4 == 0) {
                return v4;
            }
            v5 = (struct s_14203dda0_38 *)(this->f0x18_64 + 4);
            v6 = (uint64_t)((uint32_t)v4 << 2) * 3;
            do {
                v1 = (struct s_14203dda0_32 *)sub_14017c310(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v5)) - 4) | 0x500000000, v5, v5->f0x4_16);
                v5 = ((struct s_14000cce0_39 *)(((char *)((void *)v5)) + 12));
                v6 = v6 - 12;
            } while (v6 != 0);
            return (uint64_t)v1;
        }
        if (v3 == -610786702) {
            v7 = this->f0x20_16;
            if (v7 == 0) {
                return v7;
            }
            v8 = (struct s_14203dda0_39 *)(this->f0x18_64 + 4);
            v9 = (uint64_t)((uint32_t)v7 << 2) * 3;
            do {
                v1 = (struct s_14203dda0_32 *)sub_140d2b690((uint64_t)*(uint32_u *)(((char *)((void *)v8)) - 4) | 0x400000000, v8, v8->f0x4_16);
                v8 = ((struct s_14000cce0_39 *)(((char *)((void *)v8)) + 12));
                v9 = v9 - 12;
            } while (v9 != 0);
            return (uint64_t)v1;
        }
        if (v3 == -408367631) {
            v10 = this->f0x20_16;
            if (v10 == 0) {
                return v10;
            }
            v11 = (struct s_14203dda0_40 *)(this->f0x18_64 + 4);
            v12 = (uint64_t)((uint32_t)v10 << 2) * 3;
            do {
                v1 = (struct s_14203dda0_32 *)sub_14017c310(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v11)) - 4) | 0x200000000, v11, v11->f0x4_16);
                v11 = ((struct s_14000cce0_39 *)(((char *)((void *)v11)) + 12));
                v12 = v12 - 12;
            } while (v12 != 0);
            return (uint64_t)v1;
        }
    } else {
        if (v3 == 918680079) {
            v13 = this->f0x20_16;
            if (v13 == 0) {
                return v13;
            }
            v14 = (struct s_14203dda0_35 *)(this->f0x18_64 + 4);
            v15 = (uint64_t)((uint32_t)v13 << 2) * 3;
            for (;;) {
                v1 = (struct s_14203dda0_32 *)sub_14017c310(v2, *(uint32_u *)(((char *)((void *)v14)) - 4), v14, v14->f0x4_16);
                v14 = ((struct s_14000cce0_39 *)(((char *)((void *)v14)) + 12));
                v16 = v15 - 12;
                if (v15 == 12) {
                    return (uint64_t)v1;
                }
                v15 = v16;
            }
        }
        if (v3 == 2005278622) {
            v17 = this->f0x20_16;
            if (v17 == 0) {
                return v17;
            }
            v18 = (struct s_14203dda0_37 *)(this->f0x18_64 + 4);
            v19 = (uint64_t)((uint32_t)v17 << 2) * 3;
            do {
                v1 = (struct s_14203dda0_32 *)sub_14017c310(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v18)) - 4) | 0x600000000, v18, v18->f0x4_16);
                v18 = ((struct s_14000cce0_39 *)(((char *)((void *)v18)) + 12));
                v19 = v19 - 12;
            } while (v19 != 0);
            return (uint64_t)v1;
        }
        if (v3 == 1176408751) {
            v20 = this->f0x20_16;
            if (v20 == 0) {
                return v20;
            }
            v21 = (struct s_14203dda0_33 *)(this->f0x18_64 + 4);
            v22 = (uint64_t)((uint32_t)v20 << 2) * 3;
            do {
                v1 = (struct s_14203dda0_32 *)sub_14017c310(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v21)) - 4) | 0x100000000, v21, v21->f0x4_16);
                v21 = ((struct s_14000cce0_39 *)(((char *)((void *)v21)) + 12));
                v22 = v22 - 12;
            } while (v22 != 0);
            return (uint64_t)v1;
        }
    }
    v23 = (void *)this->f0x18_64;
    v24 = this->f0x20_16;
    if (v3 == 1558773785) {
        if (v24 == 0) {
            v1 = (struct s_14203dda0_32 *)(uint64_t)(uint32_t)v3;
        } else {
            v25 = ((struct s_14000cce0_39 *)(((char *)(v23)) + 4));
            v26 = (uint64_t)((uint32_t)v24 << 2) * 3;
            do {
                v1 = (struct s_14203dda0_32 *)sub_14017c310(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v25)) - 4) | 0x700000000, v25, v25->f0x4_16);
                v25 = ((struct s_14000cce0_39 *)(((char *)((void *)v25)) + 12));
                v26 = v26 - 12;
            } while (v26 != 0);
        }
    } else if (v24 == 0) {
        v1 = (struct s_14203dda0_32 *)(uint64_t)(uint32_t)v3;
    } else {
        v27 = ((struct s_14000cce0_39 *)(((char *)(v23)) + 4));
        v28 = (uint64_t)((uint32_t)v24 << 2) * 3;
        do {
            v1 = (struct s_14203dda0_32 *)sub_14017c310(v2, (uint64_t)*(uint32_u *)(((char *)((void *)v27)) - 4) | 0x300000000, v27, v27->f0x4_16);
            v27 = ((struct s_14000cce0_39 *)(((char *)((void *)v27)) + 12));
            v28 = v28 - 12;
        } while (v28 != 0);
    }
    return (uint64_t)v1;
}
