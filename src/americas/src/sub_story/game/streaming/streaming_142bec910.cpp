#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bec910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_142be77b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145b6e820.h"

void class_14633e6a8::dtor()
{
    struct class_14633e6a8 *self = this;
    struct s_142bec910_32 *v1, *v2;
    bool v3, v14;
    void *v4, *v15, *v23, *v25, *v28, *v30, *v34, *v36, *v39, *v41, *v44, *v46, *v49, *v59, *v61, *v64,
        *v66;
    struct s_142bec910_33 *v5;
    struct s_142bec910_34 *v6;
    struct s_142bec910_35 *v7, *v11;
    struct s_142bec910_36 *v8, *v10;
    struct s_142bec910_37 *v9;
    struct s_142bec910_39 *v12, *v13;
    struct s_142bec910_40 *v16;
    struct s_142bec910_41 *v17;
    struct s_142bec910_42 *v18, *v22;
    struct s_142bec910_43 *v19, *v21;
    struct s_142bec910_44 *v20;
    uint32_t v24, v26, v27, v29, v31, v32, v35, v37, v38, v40, v42, v43, v45, v47, v48, v50, v51, v52,
        v53, v55, v60, v62, v63, v65, v67, v68;
    uint64_t v33, v54, v58, v69, v70, v71;
    struct s_142bec910_46 *v56, *v57;

    self->vt = ((struct class_14633e6a8_vtbl *)((void *)&g_14633e6a8));
    v1 = (struct s_142bec910_32 *)self->f0x128_64;
    if (v1 != NULL) {
        v2 = (struct s_142bec910_32 *)atomic_cas64((uint64_t)&self->f0x128_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 264;
            v5 = (struct s_142bec910_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_142bec910_33 *)(v5->f0x0_64))) {
                v6 = (struct s_142bec910_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_142bec910_35 *)v1->f0x0_64;
            if (v7 != v4) {
                v8 = (struct s_142bec910_36 *)v1->f0x8_64;
                if (v8 != v4) {
                    v9 = (struct s_142bec910_37 *)self->f0x118_64;
                    *(ptr_u *)(self->f0x120_64 + 16) = v9;
                    v9->f0x18_64 = self->f0x120_64;
                    *(uint128_u *)&self->f0x118_64 = 0;
                } else {
                    v1->f0x8_64 = v8->f0x18_64;
                    self->f0x120_64 = 0;
                    v10 = (struct s_142bec910_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                }
            } else {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x118_64 = 0;
                v11 = (struct s_142bec910_35 *)v1->f0x0_64;
                if (v11 != NULL) {
                    v11->f0x18_64 = 0;
                } else {
                    v1->f0x8_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    v12 = (struct s_142bec910_39 *)self->f0x100_64;
    if (v12 != NULL) {
        v13 = (struct s_142bec910_39 *)atomic_cas64((uint64_t)&self->f0x100_64, (uint64_t)v12, 0);
        v14 = v12 == v13;
        if ((uint64_t)v12 == (v14 ? (uint64_t)v12 : (uint64_t)v13)) {
            v15 = ((char *)((void *)self)) + 224;
            v16 = (struct s_142bec910_40 *)v12->f0x18_64;
            for (; v16 != NULL; v16 = ((struct s_142bec910_40 *)(v16->f0x0_64))) {
                v17 = (struct s_142bec910_41 *)v16->f0x8_64;
                if (v17 == v15 && (uint64_t)v17 != v16->f0x18_64) {
                    v16->f0x8_64 = v17->f0x10_64;
                    v16->f0x28_8 = v16->f0x28_8 & 0xfe;
                }
            }
            v18 = (struct s_142bec910_42 *)v12->f0x0_64;
            if (v18 != v15) {
                v19 = (struct s_142bec910_43 *)v12->f0x8_64;
                if (v19 != v15) {
                    v20 = (struct s_142bec910_44 *)self->f0xf0_64;
                    *(ptr_u *)(self->f0xf8_64 + 16) = v20;
                    v20->f0x18_64 = self->f0xf8_64;
                    *(uint128_u *)&self->f0xf0_64 = 0;
                } else {
                    v12->f0x8_64 = v19->f0x18_64;
                    self->f0xf8_64 = 0;
                    v21 = (struct s_142bec910_43 *)v12->f0x8_64;
                    if (v21 != NULL) {
                        v21->f0x10_64 = 0;
                    }
                }
            } else {
                v12->f0x0_64 = v18->f0x10_64;
                self->f0xf0_64 = 0;
                v22 = (struct s_142bec910_42 *)v12->f0x0_64;
                if (v22 != NULL) {
                    v22->f0x18_64 = 0;
                } else {
                    v12->f0x8_64 = 0;
                }
            }
            v12->f0x10_64 = v12->f0x10_64 - 1;
        }
    }
    v23 = (void *)self->f0xd8_64;
    v24 = self->f0xd4_32;
    v25 = v23;
    v26 = v24;
    while (v26 != 0) {
        if (*(uint32_u *)v25 != 0) {
            v27 = v26 - 1;
            *(uint32_u *)v25 = 0;
            self->f0xd4_32 = v27;
            v26 = v27;
        }
        v25 = ((char *)(v25)) + 8;
    }
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    self->f0xd0_32 = 0;
    self->f0xd8_64 = 0;
    v28 = (void *)self->f0xc8_64;
    v29 = self->f0xc4_32;
    v30 = v28;
    v31 = v29;
    while (v31 != 0) {
        if (*(uint32_u *)v30 != 0) {
            v32 = v31 - 1;
            *(uint32_u *)v30 = 0;
            self->f0xc4_32 = v32;
            v31 = v32;
        }
        v30 = ((char *)(v30)) + 12;
    }
    if (v28 != NULL) {
        sub_144d9c130(((uint64_t)(v28)));
    }
    self->f0xc0_32 = 0;
    self->f0xc8_64 = 0;
    self->f0xb4_32 = 0;
    v33 = self->f0xb8_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    self->f0xb0_32 = 0;
    self->f0xb8_64 = 0;
    v34 = (void *)self->f0xa8_64;
    v35 = self->f0xa4_32;
    v36 = v34;
    v37 = v35;
    while (v37 != 0) {
        if (*(uint64_u *)v36 != 0) {
            v38 = v37 - 1;
            *(uint64_u *)v36 = 0;
            self->f0xa4_32 = v38;
            v37 = v38;
        }
        v36 = ((char *)(v36)) + 16;
    }
    if (v34 != NULL) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    self->f0xa0_32 = 0;
    self->f0xa8_64 = 0;
    v39 = (void *)self->f0x98_64;
    v40 = self->f0x94_32;
    v41 = v39;
    v42 = v40;
    while (v42 != 0) {
        if (*(uint64_u *)v41 != 0) {
            v43 = v42 - 1;
            *(uint64_u *)v41 = 0;
            self->f0x94_32 = v43;
            v42 = v43;
        }
        v41 = ((char *)(v41)) + 16;
    }
    if (v39 != NULL) {
        sub_144d9c130(((uint64_t)(v39)));
    }
    self->f0x90_32 = 0;
    self->f0x98_64 = 0;
    v44 = (void *)self->f0x88_64;
    v45 = self->f0x84_32;
    v46 = v44;
    v47 = v45;
    while (v47 != 0) {
        if (*(uint64_u *)v46 != 0) {
            v48 = v47 - 1;
            *(uint64_u *)v46 = 0;
            self->f0x84_32 = v48;
            v47 = v48;
        }
        v46 = ((char *)(v46)) + 16;
    }
    if (v44 != NULL) {
        sub_144d9c130(((uint64_t)(v44)));
    }
    self->f0x80_32 = 0;
    self->f0x88_64 = 0;
    v49 = (void *)self->f0x78_64;
    v50 = self->f0x74_32;
    if (v50 != 0) {
        v51 = v50;
        do {
            if (*(uint64_u *)v49 != 0) {
                v52 = v51 - 1;
                *(uint64_u *)v49 = 0;
                self->f0x74_32 = v52;
                v51 = v52;
            }
            v49 = ((char *)(v49)) + 16;
        } while (v51 != 0);
        v49 = (void *)self->f0x78_64;
    }
    if (v49 != NULL) {
        sub_144d9c130(((uint64_t)(v49)));
    }
    self->f0x70_32 = 0;
    self->f0x78_64 = 0;
    v53 = self->f0x60_32;
    if (v53 != 0) {
        v54 = 0;
        v55 = v53;
        do {
            v56 = ((struct s_142bec910_46 *)(*(ptr_u *)(self->f0x58_64 + (v54 << 3))));
            if (v56 == NULL) goto continue_b83;
            do {
                v57 = (struct s_142bec910_46 *)v56->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v56, 24);
                v56 = v57;
            } while (v56 != NULL);
            v55 = self->f0x60_32;
        continue_b83:
            v54 = v54 + 1;
        } while (v54 < v55);
    }
    v58 = self->f0x58_64;
    if (v58 != 0) {
        sub_144d9c130(v58);
    }
    self->f0x58_64 = 0;
    self->f0x68_32 = 0;
    self->f0x60_32 = 0;
    v59 = (void *)self->f0x50_64;
    v60 = self->f0x4c_32;
    v61 = v59;
    v62 = v60;
    while (v62 != 0) {
        if (*(uint64_u *)v61 != 0) {
            v63 = v62 - 1;
            *(uint64_u *)v61 = 0;
            self->f0x4c_32 = v63;
            v62 = v63;
        }
        v61 = ((char *)(v61)) + 16;
    }
    if (v59 != NULL) {
        sub_144d9c130(((uint64_t)(v59)));
    }
    self->f0x48_32 = 0;
    self->f0x50_64 = 0;
    v64 = (void *)self->f0x40_64;
    v65 = self->f0x3c_32;
    v66 = v64;
    v67 = v65;
    while (v67 != 0) {
        if (*(uint64_u *)v66 != 0) {
            v68 = v67 - 1;
            *(uint64_u *)v66 = 0;
            self->f0x3c_32 = v68;
            v67 = v68;
        }
        v66 = ((char *)(v66)) + 16;
    }
    if (v64 != NULL) {
        sub_144d9c130(((uint64_t)(v64)));
    }
    self->f0x38_32 = 0;
    self->f0x40_64 = 0;
    sub_145b6e940(((struct s_141fcf220_0 *)(((char *)((void *)self)) + 40)));
    v69 = self->f0x30_64;
    if (v69 != 0) {
        sub_144d9c130(v69);
    }
    self->f0x28_32 = 0;
    self->f0x30_64 = 0;
    sub_145b6e940(((struct s_141fcf220_0 *)(((char *)((void *)self)) + 24)));
    v70 = self->f0x20_64;
    if (v70 != 0) {
        sub_144d9c130(v70);
    }
    self->f0x18_32 = 0;
    self->f0x20_64 = 0;
    if (self->f0x12_16 != 0) {
        v71 = self->f0x8_64;
        if (v71 != 0) {
            sub_144d9c130(v71); return;
        }
    }
    return;
}

struct class_14633e6a8 *class_14633e6a8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
