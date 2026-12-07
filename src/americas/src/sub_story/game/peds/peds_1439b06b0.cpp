#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439b06b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_140510d40.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_140ecb850.h"

struct class_14651f5b0 *class_14651f5b0::vf0(uint32_t a2)
{
    struct class_14651f5b0 *self = this;
    struct s_1439b06b0_33 *v1, *v7, *v11;
    uint64_t v2, v4, v13, v15, v24, v33, v38, v40, v42;
    bool v3, v14, v25, v43;
    struct s_1439b06b0_34 *v5;
    struct s_1439b06b0_35 *v6;
    struct s_1439b06b0_36 *v8, *v9;
    struct s_1439b06b0_37 *v10;
    struct s_1439b06b0_39 *v12, *v18, *v22;
    struct s_1439b06b0_40 *v16;
    struct s_1439b06b0_41 *v17;
    struct s_1439b06b0_42 *v19, *v21;
    struct s_1439b06b0_43 *v20;
    struct s_1439b06b0_45 *v23, *v28, *v29;
    struct s_1439b06b0_46 *v26;
    struct s_1439b06b0_47 *v27;
    struct s_1439b06b0_48 *v30, *v31;
    struct s_1439b06b0_49 *v32;
    struct s_1439b06b0_32 *v34;
    uint32_t v35, v36, v37, v39, v41;

    if (self->f0x198_64 != 0) {
        for (;;) {
            v1 = (struct s_1439b06b0_33 *)self->f0x188_64;
            if (v1 == NULL) continue;
            v2 = atomic_cas64((uint64_t)&v1->f0x20_64, (uint64_t)&self->f0x188_64, 0);
            v3 = (uint64_t)&self->f0x188_64 == v2;
            if ((uint64_t)&self->f0x188_64 != (v3 ? (uint64_t)&self->f0x188_64 : v2)) {
                v4 = self->f0x198_64;
            } else {
                v5 = (struct s_1439b06b0_34 *)self->f0x1a0_64;
                for (; v5 != NULL; v5 = ((struct s_1439b06b0_34 *)(v5->f0x0_64))) {
                    v6 = (struct s_1439b06b0_35 *)v5->f0x8_64;
                    if ((void *)v1 == v6 && (uint64_t)v6 != v5->f0x18_64) {
                        v5->f0x8_64 = v6->f0x10_64;
                        v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                    }
                }
                v7 = (struct s_1439b06b0_33 *)self->f0x188_64;
                if (v7 != v1) {
                    v8 = (struct s_1439b06b0_36 *)self->f0x190_64;
                    if ((void *)v8 == v1) {
                        self->f0x190_64 = v8->f0x18_64;
                        v1->f0x18_64 = 0;
                        v9 = (struct s_1439b06b0_36 *)self->f0x190_64;
                        if (v9 != NULL) {
                            v9->f0x10_64 = 0;
                        }
                    } else {
                        v10 = (struct s_1439b06b0_37 *)v1->f0x10_64;
                        *(ptr_u *)(v1->f0x18_64 + 16) = v10;
                        v10->f0x18_64 = v1->f0x18_64;
                        *(uint128_u *)&v1->f0x10_64 = 0;
                    }
                } else {
                    self->f0x188_64 = v7->f0x10_64;
                    v1->f0x10_64 = 0;
                    v11 = (struct s_1439b06b0_33 *)self->f0x188_64;
                    if (v11 != NULL) {
                        v11->f0x18_64 = 0;
                    } else {
                        self->f0x190_64 = 0;
                    }
                }
                v4 = self->f0x198_64 - 1;
                self->f0x198_64 = v4;
            }
            if (v4 == 0) break;
        }
    }
    sub_140ecba40(((struct s_1405322e0_0 *)(((char *)((void *)self)) + 88)));
    if (self->f0x48_64 != 0) {
        for (;;) {
            v12 = (struct s_1439b06b0_39 *)self->f0x38_64;
            if (v12 == NULL) continue;
            v13 = atomic_cas64((uint64_t)&v12->f0x20_64, (uint64_t)&self->f0x38_64, 0);
            v14 = (uint64_t)&self->f0x38_64 == v13;
            if ((uint64_t)&self->f0x38_64 != (v14 ? (uint64_t)&self->f0x38_64 : v13)) {
                v15 = self->f0x48_64;
            } else {
                v16 = (struct s_1439b06b0_40 *)self->f0x50_64;
                for (; v16 != NULL; v16 = ((struct s_1439b06b0_40 *)(v16->f0x0_64))) {
                    v17 = (struct s_1439b06b0_41 *)v16->f0x8_64;
                    if ((void *)v12 == v17 && (uint64_t)v17 != v16->f0x18_64) {
                        v16->f0x8_64 = v17->f0x10_64;
                        v16->f0x28_8 = v16->f0x28_8 & 0xfe;
                    }
                }
                v18 = (struct s_1439b06b0_39 *)self->f0x38_64;
                if (v18 != v12) {
                    v19 = (struct s_1439b06b0_42 *)self->f0x40_64;
                    if ((void *)v19 != v12) {
                        v20 = (struct s_1439b06b0_43 *)v12->f0x10_64;
                        *(ptr_u *)(v12->f0x18_64 + 16) = v20;
                        v20->f0x18_64 = v12->f0x18_64;
                        *(uint128_u *)&v12->f0x10_64 = 0;
                    } else {
                        self->f0x40_64 = v19->f0x18_64;
                        v12->f0x18_64 = 0;
                        v21 = (struct s_1439b06b0_42 *)self->f0x40_64;
                        if (v21 != NULL) {
                            v21->f0x10_64 = 0;
                        }
                    }
                } else {
                    self->f0x38_64 = v18->f0x10_64;
                    v12->f0x10_64 = 0;
                    v22 = (struct s_1439b06b0_39 *)self->f0x38_64;
                    if (v22 != NULL) {
                        v22->f0x18_64 = 0;
                    } else {
                        self->f0x40_64 = 0;
                    }
                }
                v15 = self->f0x48_64 - 1;
                self->f0x48_64 = v15;
            }
            if (v15 == 0) break;
        }
    }
    if (self->f0x28_64 != 0) {
        for (;;) {
            v23 = (struct s_1439b06b0_45 *)self->f0x18_64;
            if (v23 == NULL) continue;
            v24 = atomic_cas64((uint64_t)&v23->f0x20_64, (uint64_t)&self->f0x18_64, 0);
            v25 = (uint64_t)&self->f0x18_64 == v24;
            if ((uint64_t)&self->f0x18_64 == (v25 ? (uint64_t)&self->f0x18_64 : v24)) {
                v26 = (struct s_1439b06b0_46 *)self->f0x30_64;
                for (; v26 != NULL; v26 = ((struct s_1439b06b0_46 *)(v26->f0x0_64))) {
                    v27 = (struct s_1439b06b0_47 *)v26->f0x8_64;
                    if ((void *)v27 == v23 && (uint64_t)v27 != v26->f0x18_64) {
                        v26->f0x8_64 = v27->f0x10_64;
                        v26->f0x28_8 = v26->f0x28_8 & 0xfe;
                    }
                }
                v28 = (struct s_1439b06b0_45 *)self->f0x18_64;
                if (v28 == v23) {
                    self->f0x18_64 = v28->f0x10_64;
                    v23->f0x10_64 = 0;
                    v29 = (struct s_1439b06b0_45 *)self->f0x18_64;
                    if (v29 == NULL) {
                        self->f0x20_64 = 0;
                    } else {
                        v29->f0x18_64 = 0;
                    }
                } else {
                    v30 = (struct s_1439b06b0_48 *)self->f0x20_64;
                    if ((void *)v30 == v23) {
                        self->f0x20_64 = v30->f0x18_64;
                        v23->f0x18_64 = 0;
                        v31 = (struct s_1439b06b0_48 *)self->f0x20_64;
                        if (v31 != NULL) {
                            v31->f0x10_64 = 0;
                        }
                    } else {
                        v32 = (struct s_1439b06b0_49 *)v23->f0x10_64;
                        *(ptr_u *)(v23->f0x18_64 + 16) = v32;
                        v32->f0x18_64 = v23->f0x18_64;
                        *(uint128_u *)&v23->f0x10_64 = 0;
                    }
                }
                v33 = self->f0x28_64 - 1;
                self->f0x28_64 = v33;
            } else {
                v33 = self->f0x28_64;
            }
            if (v33 == 0) break;
        }
    }
    if (a2 == 0) {
        return self;
    }
    v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab0f8));
    v35 = ((uint64_t)self - v34->f0x0_64) / v34->f0x8_32;
    v36 = (*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
    v37 = v36 < 0xfffe0000 ? v36 + 0x20000 : (v35 & 0x1ffff) | 0x20000;
    v38 = v34->f0x20_64;
    v39 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
    v40 = v37 & 0x1ffff;
    v41 = v37 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v34->f0x28_64 + (v40 << 2)) = ((uint32_t)v38 & 0x1ffff) | v41;
        v42 = atomic_cas64((uint64_t)&v34->f0x20_64, v38, ((v38 & 0xffffffff00000000) | v40) + 0x100000000);
        v43 = v38 == v42;
        if (v38 != v42) {
            v38 = v43 ? v38 : v42;
        } else {
            break;
        }
    }
    if (v34->f0x18_64 != 0) {
        sub_140189080(v34, self);
    }
    return self;
}
