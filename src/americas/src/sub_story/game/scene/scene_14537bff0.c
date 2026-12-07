#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14537bff0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140059f20.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1405241e0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4520.h"
#include "americas/src/sub_story/game/network/network_145229600.h"
#include "americas/src/sub_story/game/renderer/renderer_14537c400.h"

uint64_t sub_14537bff0(struct s_14537bff0_0 *a1)
{
    struct s_14537bff0_32 *v1;
    uint64_t v2, v3, v8, v10, v12, v14, v19, v21, v23, v26, v27, v34, v36, v41, v43, v45, v51, v53;
    struct s_14537bff0_33 *v4;
    uint32_t v5, v6, v7, v9, v11, v16, v17, v18, v20, v22, v30, v31, v32, v33, v35, v38, v39, v40, v42,
        v44, v47, v48, v49, v50, v52;
    bool v13, v24, v37, v46, v54;
    struct s_14537bff0_34 *v15;
    uint8_t v25;
    void *v28;
    struct s_14537bff0_35 *v29;

    v1 = (struct s_14537bff0_32 *)a1->f0x40_64;
    if (v1 != NULL) {
        v1->f0x14_32 = 0;
        v2 = v1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x4_32 = 0;
        v3 = v1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1->f0x0_32 = 0;
        v1->f0x8_64 = 0;
        v4 = *(ptr_u *)&g_1492e32d0;
        v5 = ((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32;
        v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
        v8 = v4->f0x20_64;
        v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        v10 = v7 & 0x1ffff;
        v11 = v7 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
            v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) + 0x100000000) | v10);
            v13 = v8 == v12;
            if (v8 != v12) {
                v8 = v13 ? v8 : v12;
            } else {
                break;
            }
        }
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v1);
        }
        a1->f0x40_64 = 0;
    }
    v14 = a1->f0x48_64;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_14999f020;
        v16 = (v14 - v15->f0x0_64) / v15->f0x8_32;
        v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        v18 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
        v19 = v15->f0x20_64;
        v20 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
        v21 = v18 & 0x1ffff;
        v22 = v18 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v15->f0x28_64 + (v21 << 2)) = ((uint32_t)v19 & 0x1ffff) | v22;
            v23 = atomic_cas64((uint64_t)&v15->f0x20_64, v19, ((v19 & 0xffffffff00000000) + 0x100000000) | v21);
            v24 = v19 == v23;
            if (v19 != v23) {
                v19 = v24 ? v19 : v23;
            } else {
                break;
            }
        }
        if (v15->f0x18_64 != 0) {
            sub_140189080(v15, v14);
        }
        a1->f0x48_64 = 0;
    }
    v25 = a1->f0x11d_8;
    v26 = sub_145229600(v25);
    if ((uint8_t)v26 == 0) {
        v26 = sub_144ed4520(v25);
        if ((uint8_t)v26 == 0) {
            v26 = sub_14537c400(v25);
            if ((uint8_t)v26 == 0) {
                return v26;
            }
            v27 = a1->f0x50_64;
            if (v27 == 0) {
                v28 = (void *)a1 + 80;
                *(uint64_u *)v28 = 0;
                return v26;
            }
            v29 = *(ptr_u *)&g_148fe1068;
            v30 = (v27 - v29->f0x0_64) / v29->f0x8_32;
            v31 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
            v32 = v31 < 0xfffe0000 ? v31 + 0x20000 : (v30 & 0x1ffff) | 0x20000;
            v26 = v29->f0x20_64;
            v33 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
            v34 = v32 & 0x1ffff;
            v35 = v32 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v29->f0x28_64 + (v34 << 2)) = ((uint32_t)v26 & 0x1ffff) | v35;
                v36 = atomic_cas64((uint64_t)&v29->f0x20_64, v26, ((v26 & 0xffffffff00000000) + 0x100000000) | v34);
                v37 = v26 == v36;
                v26 = v37 ? v26 : v36;
                if (v37) {
                    v28 = (void *)a1 + 80;
                    break;
                }
            }
        } else {
            v27 = a1->f0x50_64;
            if (v27 == 0) {
                v28 = (void *)a1 + 80;
                *(uint64_u *)v28 = 0;
                return v26;
            }
            v29 = *(ptr_u *)&g_148fe1060;
            v38 = (v27 - v29->f0x0_64) / v29->f0x8_32;
            v39 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v38 << 2)) & 0xfffe0000) | v38;
            v40 = v39 < 0xfffe0000 ? v39 + 0x20000 : (v38 & 0x1ffff) | 0x20000;
            v41 = v29->f0x20_64;
            v42 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
            v43 = v40 & 0x1ffff;
            v44 = v40 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v29->f0x28_64 + (v43 << 2)) = ((uint32_t)v41 & 0x1ffff) | v44;
                v45 = atomic_cas64((uint64_t)&v29->f0x20_64, v41, ((v41 & 0xffffffff00000000) + 0x100000000) | v43);
                v46 = v41 == v45;
                v26 = v46 ? v41 : v45;
                if (v41 != v45) {
                    v41 = v26;
                } else {
                    v28 = (void *)a1 + 80;
                    break;
                }
            }
        }
    } else {
        v27 = a1->f0x50_64;
        if (v27 == 0) {
            v28 = (void *)a1 + 80;
            *(uint64_u *)v28 = 0;
            return v26;
        }
        v29 = *(ptr_u *)&g_148fe1058;
        v47 = (v27 - v29->f0x0_64) / v29->f0x8_32;
        v48 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v47 << 2)) & 0xfffe0000) | v47;
        v49 = v48 < 0xfffe0000 ? v48 + 0x20000 : (v47 & 0x1ffff) | 0x20000;
        v26 = v29->f0x20_64;
        v50 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
        v51 = v49 & 0x1ffff;
        v52 = v49 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v29->f0x28_64 + (v51 << 2)) = ((uint32_t)v26 & 0x1ffff) | v52;
            v53 = atomic_cas64((uint64_t)&v29->f0x20_64, v26, ((v26 & 0xffffffff00000000) + 0x100000000) | v51);
            v54 = v26 == v53;
            v26 = v54 ? v26 : v53;
            if (v54) {
                v28 = (void *)a1 + 80;
                break;
            }
        }
    }
    if (v29->f0x18_64 != 0) {
        v26 = sub_140189080(v29, v27);
    }
    *(uint64_u *)v28 = 0;
    return v26;
}
