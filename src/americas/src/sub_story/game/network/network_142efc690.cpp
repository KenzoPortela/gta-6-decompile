#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142efc690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_141cac6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458356b0.h"

void class_1463a1f68::dtor()
{
    struct class_1463a1f68 *self = this;
    struct s_1458356b0_0 *v1;
    struct s_142efc690_32 *v2, *v3;
    bool v4, v15;
    void *v5, *v16, *v24, *v26, *v29, *v31, *v34, *v36, *v39, *v41, *v44, *v46, *v49, *v51;
    struct s_142efc690_33 *v6;
    struct s_142efc690_34 *v7;
    struct s_142efc690_35 *v8, *v9;
    struct s_142efc690_36 *v10, *v11;
    struct s_142efc690_37 *v12;
    struct s_142efc690_39 *v13, *v14;
    struct s_142efc690_40 *v17;
    struct s_142efc690_41 *v18;
    struct s_142efc690_42 *v19, *v20;
    struct s_142efc690_43 *v21, *v22;
    struct s_142efc690_44 *v23;
    uint32_t v25, v27, v28, v30, v32, v33, v35, v37, v38, v40, v42, v43, v45, v47, v48, v50, v52, v53;
    uint64_t v54;

    self->vt = ((struct class_1463a1f68_vtbl *)((void *)&g_1463a1f68));
    v1 = (struct s_1458356b0_0 *)self->f0xe8_64;
    if (v1 != NULL) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(((char *)((void *)self)) + 200)));
    }
    v2 = (struct s_142efc690_32 *)self->f0xc0_64;
    if (v2 != NULL) {
        v3 = (struct s_142efc690_32 *)atomic_cas64((uint64_t)&self->f0xc0_64, (uint64_t)v2, 0);
        v4 = v2 == v3;
        if ((uint64_t)v2 == (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
            v5 = ((char *)((void *)self)) + 160;
            v6 = (struct s_142efc690_33 *)v2->f0x18_64;
            for (; v6 != NULL; v6 = ((struct s_142efc690_33 *)(v6->f0x0_64))) {
                v7 = (struct s_142efc690_34 *)v6->f0x8_64;
                if (v7 == v5 && (uint64_t)v7 != v6->f0x18_64) {
                    v6->f0x8_64 = v7->f0x10_64;
                    v6->f0x28_8 = v6->f0x28_8 & 0xfe;
                }
            }
            v8 = (struct s_142efc690_35 *)v2->f0x0_64;
            if (v8 == v5) {
                v2->f0x0_64 = v8->f0x10_64;
                self->f0xb0_64 = 0;
                v9 = (struct s_142efc690_35 *)v2->f0x0_64;
                if (v9 == NULL) {
                    v2->f0x8_64 = 0;
                } else {
                    v9->f0x18_64 = 0;
                }
            } else {
                v10 = (struct s_142efc690_36 *)v2->f0x8_64;
                if (v10 == v5) {
                    v2->f0x8_64 = v10->f0x18_64;
                    self->f0xb8_64 = 0;
                    v11 = (struct s_142efc690_36 *)v2->f0x8_64;
                    if (v11 != NULL) {
                        v11->f0x10_64 = 0;
                    }
                } else {
                    v12 = (struct s_142efc690_37 *)self->f0xb0_64;
                    *(ptr_u *)(self->f0xb8_64 + 16) = v12;
                    v12->f0x18_64 = self->f0xb8_64;
                    *(uint128_u *)&self->f0xb0_64 = 0;
                }
            }
            v2->f0x10_64 = v2->f0x10_64 - 1;
        }
    }
    v13 = (struct s_142efc690_39 *)self->f0x98_64;
    if (v13 != NULL) {
        v14 = (struct s_142efc690_39 *)atomic_cas64((uint64_t)&self->f0x98_64, (uint64_t)v13, 0);
        v15 = v13 == v14;
        if ((uint64_t)v13 == (v15 ? (uint64_t)v13 : (uint64_t)v14)) {
            v16 = ((char *)((void *)self)) + 120;
            v17 = (struct s_142efc690_40 *)v13->f0x18_64;
            for (; v17 != NULL; v17 = ((struct s_142efc690_40 *)(v17->f0x0_64))) {
                v18 = (struct s_142efc690_41 *)v17->f0x8_64;
                if (v18 == v16 && (uint64_t)v18 != v17->f0x18_64) {
                    v17->f0x8_64 = v18->f0x10_64;
                    v17->f0x28_8 = v17->f0x28_8 & 0xfe;
                }
            }
            v19 = (struct s_142efc690_42 *)v13->f0x0_64;
            if (v19 == v16) {
                v13->f0x0_64 = v19->f0x10_64;
                self->f0x88_64 = 0;
                v20 = (struct s_142efc690_42 *)v13->f0x0_64;
                if (v20 == NULL) {
                    v13->f0x8_64 = 0;
                } else {
                    v20->f0x18_64 = 0;
                }
            } else {
                v21 = (struct s_142efc690_43 *)v13->f0x8_64;
                if (v21 == v16) {
                    v13->f0x8_64 = v21->f0x18_64;
                    self->f0x90_64 = 0;
                    v22 = (struct s_142efc690_43 *)v13->f0x8_64;
                    if (v22 != NULL) {
                        v22->f0x10_64 = 0;
                    }
                } else {
                    v23 = (struct s_142efc690_44 *)self->f0x88_64;
                    *(ptr_u *)(self->f0x90_64 + 16) = v23;
                    v23->f0x18_64 = self->f0x90_64;
                    *(uint128_u *)&self->f0x88_64 = 0;
                }
            }
            v13->f0x10_64 = v13->f0x10_64 - 1;
        }
    }
    v24 = (void *)self->f0x70_64;
    v25 = self->f0x6c_32;
    v26 = v24;
    v27 = v25;
    while (v27 != 0) {
        if (*(uint64_u *)v26 != 0) {
            v28 = v27 - 1;
            *(uint64_u *)v26 = 0;
            self->f0x6c_32 = v28;
            v27 = v28;
        }
        v26 = ((char *)(v26)) + 16;
    }
    if (v24 != NULL) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    self->f0x68_32 = 0;
    self->f0x70_64 = 0;
    v29 = (void *)self->f0x60_64;
    v30 = self->f0x5c_32;
    v31 = v29;
    v32 = v30;
    while (v32 != 0) {
        if (*(uint32_u *)v31 != 0) {
            v33 = v32 - 1;
            *(uint32_u *)v31 = 0;
            self->f0x5c_32 = v33;
            v32 = v33;
        }
        v31 = ((char *)(v31)) + 16;
    }
    if (v29 != NULL) {
        sub_144d9c130(((uint64_t)(v29)));
    }
    self->f0x58_32 = 0;
    self->f0x60_64 = 0;
    v34 = (void *)self->f0x50_64;
    v35 = self->f0x4c_32;
    v36 = v34;
    v37 = v35;
    while (v37 != 0) {
        if (*(uint32_u *)v36 != 0) {
            v38 = v37 - 1;
            *(uint32_u *)v36 = 0;
            self->f0x4c_32 = v38;
            v37 = v38;
        }
        v36 = ((char *)(v36)) + 16;
    }
    if (v34 != NULL) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    self->f0x48_32 = 0;
    self->f0x50_64 = 0;
    v39 = (void *)self->f0x40_64;
    v40 = self->f0x3c_32;
    v41 = v39;
    v42 = v40;
    while (v42 != 0) {
        if (*(uint64_u *)v41 != 0) {
            v43 = v42 - 1;
            *(uint64_u *)v41 = 0;
            self->f0x3c_32 = v43;
            v42 = v43;
        }
        v41 = ((char *)(v41)) + 16;
    }
    if (v39 != NULL) {
        sub_144d9c130(((uint64_t)(v39)));
    }
    self->f0x38_32 = 0;
    self->f0x40_64 = 0;
    v44 = (void *)self->f0x30_64;
    v45 = self->f0x2c_32;
    v46 = v44;
    v47 = v45;
    while (v47 != 0) {
        if (*(uint64_u *)v46 != 0) {
            v48 = v47 - 1;
            *(uint64_u *)v46 = 0;
            self->f0x2c_32 = v48;
            v47 = v48;
        }
        v46 = ((char *)(v46)) + 16;
    }
    if (v44 != NULL) {
        sub_144d9c130(((uint64_t)(v44)));
    }
    self->f0x28_32 = 0;
    self->f0x30_64 = 0;
    v49 = (void *)self->f0x20_64;
    v50 = self->f0x1c_32;
    v51 = v49;
    v52 = v50;
    while (v52 != 0) {
        if (*(uint64_u *)v51 != 0) {
            v53 = v52 - 1;
            *(uint64_u *)v51 = 0;
            self->f0x1c_32 = v53;
            v52 = v53;
        }
        v51 = ((char *)(v51)) + 16;
    }
    if (v49 != NULL) {
        sub_144d9c130(((uint64_t)(v49)));
    }
    self->f0x18_32 = 0;
    self->f0x20_64 = 0;
    self->f0xc_32 = 0;
    v54 = self->f0x10_64;
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    self->f0x8_32 = 0;
    self->f0x10_64 = 0;
    return;
}

struct class_1463a1f68 *class_1463a1f68::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}
