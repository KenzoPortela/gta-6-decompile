#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145436770.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_1401653e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"

uint64_t sub_145436770(struct s_145436770_0 *a1, struct s_145436770_1 *a2)
{
    uint32_t v1, v4, v6, v8, v9, v11, v12, v14, v15, v17, v18, v20, v23, v27, v29, v31, v32, v34, v35,
        v37, v38, v40, v41, v43, v46, v48, v50, v51, v53, v54, v56, v57, v59, v60, v62;
    uint64_t v2, v10, v13, v16, v19, v21, v24, v33, v36, v39, v42, v44, v52, v55, v58, v61, v63;
    void *v3, *v7, *v25, *v30, *v49;
    struct s_145436770_34 *v5;
    bool v22, v45, v64;
    struct s_145436770_1 *v26;
    struct s_145436770_32 *v28;
    struct s_145436770_33 *v47;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)a1 + ((uint64_t)v1 << 2) + 8;
        v3 = (void *)a1 + 8;
        for (;;) {
            v4 = *(uint32_u *)v3;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)&g_14759a5f8;
                v6 = v4 & 0x1ffff;
                v7 = (void *)v5->f0x28_64;
                v8 = *(uint32_u *)(v7 + ((uint64_t)v6 << 2));
                if ((v4 ^ v8) <= 0x1ffff && (v9 = v5->f0x30_32, (v8 & v9) == v9)) {
                    v10 = v5->f0x0_64;
                    if (v10 != 0) {
                        v11 = v5->f0x8_32;
                        v12 = v6 * v11;
                        v13 = v10 + v12;
                        v14 = v12 / v11;
                        v15 = (*(uint32_u *)(v7 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                        v16 = v5->f0x20_64;
                        v17 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
                        v18 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                        v19 = v17 & 0x1ffff;
                        v20 = v17 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v5->f0x28_64 + (v19 << 2)) = ((uint32_t)v16 & 0x1ffff) | v20;
                            v21 = atomic_cas64((uint64_t)&v5->f0x20_64, v16, ((v16 & 0xffffffff00000000) + 0x100000000) | v19);
                            v22 = v16 == v21;
                            if (v16 != v21) {
                                v16 = v22 ? v16 : v21;
                            } else {
                                break;
                            }
                        }
                        if (v5->f0x18_64 != 0) {
                            local_48 = (uint64_t)a1;
                            sub_140189080(v5, v13);
                        }
                    }
                }
            }
            v3 = v3 + 4;
            if ((uint64_t)v3 == v2) break;
        }
    }
    a1->f0x0_64 = 8;
    v23 = a2->f0x4_32;
    if (v23 == 0) {
        v24 = v23;
        a2->f0x0_64 = 8;
        return v24;
    }
    v25 = (void *)a2 + ((uint64_t)v23 << 3);
    v26 = a2;
    v24 = v23;
    for (;;) {
        v27 = v26->f0x8_32;
        if (v27 != 0x1ffff) {
            v28 = *(ptr_u *)&g_14759a5f8;
            v29 = v27 & 0x1ffff;
            v30 = (void *)v28->f0x28_64;
            v31 = *(uint32_u *)(v30 + ((uint64_t)v29 << 2));
            if ((v27 ^ v31) > 0x1ffff || (v32 = v28->f0x30_32, (v31 & v32) != v32)) {
                v24 = v29;
            } else {
                v33 = v28->f0x0_64;
                if (v33 == 0) {
                    v24 = v29;
                } else {
                    v34 = v28->f0x8_32;
                    v35 = v29 * v34;
                    v36 = v33 + v35;
                    v37 = v35 / v34;
                    v38 = (*(uint32_u *)(v30 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
                    v39 = v28->f0x20_64;
                    v40 = v38 < 0xfffe0000 ? v38 + 0x20000 : (v37 & 0x1ffff) | 0x20000;
                    v41 = atomic_add32((uint64_t)&v28->f0x10_32, 0xffffffff);
                    v42 = v40 & 0x1ffff;
                    v43 = v40 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v28->f0x28_64 + (v42 << 2)) = ((uint32_t)v39 & 0x1ffff) | v43;
                        v44 = atomic_cas64((uint64_t)&v28->f0x20_64, v39, ((v39 & 0xffffffff00000000) + 0x100000000) | v42);
                        v45 = v39 == v44;
                        v24 = v45 ? v39 : v44;
                        if (v39 != v44) {
                            v39 = v24;
                        } else {
                            break;
                        }
                    }
                    if (v28->f0x18_64 != 0) {
                        v24 = sub_140189080(v28, v36);
                    }
                }
            }
        }
        v46 = v26->f0xc_32;
        if (v46 != 0x1ffff) {
            v47 = *(ptr_u *)&g_14759a5f8;
            v48 = v46 & 0x1ffff;
            v49 = (void *)v47->f0x28_64;
            v50 = *(uint32_u *)(v49 + ((uint64_t)v48 << 2));
            if ((v46 ^ v50) > 0x1ffff || (v51 = v47->f0x30_32, (v50 & v51) != v51)) {
                v24 = v48;
            } else {
                v52 = v47->f0x0_64;
                if (v52 == 0) {
                    v24 = v48;
                } else {
                    v53 = v47->f0x8_32;
                    v54 = v48 * v53;
                    v55 = v52 + v54;
                    v56 = v54 / v53;
                    v57 = (*(uint32_u *)(v49 + ((uint64_t)v56 << 2)) & 0xfffe0000) | v56;
                    v58 = v47->f0x20_64;
                    v59 = v57 < 0xfffe0000 ? v57 + 0x20000 : (v56 & 0x1ffff) | 0x20000;
                    v60 = atomic_add32((uint64_t)&v47->f0x10_32, 0xffffffff);
                    v61 = v59 & 0x1ffff;
                    v62 = v59 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v47->f0x28_64 + (v61 << 2)) = ((uint32_t)v58 & 0x1ffff) | v62;
                        v63 = atomic_cas64((uint64_t)&v47->f0x20_64, v58, ((v58 & 0xffffffff00000000) + 0x100000000) | v61);
                        v64 = v58 == v63;
                        v24 = v64 ? v58 : v63;
                        if (v58 != v63) {
                            v58 = v24;
                        } else {
                            break;
                        }
                    }
                    if (v47->f0x18_64 != 0) {
                        v24 = sub_140189080(v47, v55);
                    }
                }
            }
        }
        if ((void *)&v26->f0x8_32 == v25) break;
        v26 = (void *)v26 + 8;
    }
    a2->f0x0_64 = 8;
    return v24;
}
