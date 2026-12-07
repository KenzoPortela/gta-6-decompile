#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b290.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140059f20.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void sub_14552b290(struct s_14552b290_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2, v8, v10, v12, v16, v22, v23, v24, v25, v28, v32, v33, v34, v35, v38, v41, v42, v43, v44,
        v47;
    void *v3, *v14, *v15, *v17, *v19, *v20, *v29, *v39, *v48;
    struct s_14552b290_35 *v4, *v18;
    uint32_t v5, v6, v7, v9, v11, v27, v37, v46;
    bool v13, v26, v36, v45;
    struct s_14552b290_33 *v21;
    struct s_144e95ce0_0 *v30;
    struct s_14552b290_34 *v31;
    struct s_14552b290_32 *v40;

    v1 = a1->f0x11d_8;
    if (v1 == a2) {
        return;
    }
    if (v1 == 2) {
        v2 = a1->f0x50_64;
        if (v2 == 0) {
            v3 = (void *)a1 + 80;
            *(uint64_u *)v3 = 0;
        } else {
            v4 = *(ptr_u *)&g_148fe1058;
            v5 = (v2 - v4->f0x0_64) / v4->f0x8_32;
            v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
            v8 = v4->f0x20_64;
            v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            v10 = v7 & 0x1ffff;
            v11 = v7 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
                v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, (v8 & 0xffffffff00000000) + v10 + 0x100000000);
                v13 = v8 == v12;
                if (v8 != v12) {
                    v8 = v13 ? v8 : v12;
                } else {
                    break;
                }
            }
            if (v4->f0x18_64 != 0) {
                v14 = (void *)a1 + 80;
                sub_140189080(v4, v2);
                *(uint64_u *)v14 = 0;
            } else {
                v15 = (void *)a1 + 80;
                *(uint64_u *)v15 = 0;
            }
        }
    } else {
        if (v1 == 4) {
            v16 = a1->f0x50_64;
            if (v16 == 0) {
                v17 = (void *)a1 + 80;
                *(uint64_u *)v17 = 0;
                goto L_b4;
            }
            v18 = *(ptr_u *)&g_148fe1060;
            v19 = (void *)a1 + 80;
        } else {
            if (v1 != 32) goto L_b4;
            v16 = a1->f0x50_64;
            if (v16 == 0) {
                v20 = (void *)a1 + 80;
                *(uint64_u *)v20 = 0;
                goto L_b4;
            }
            v18 = *(ptr_u *)&g_148fe1068;
            v19 = (void *)a1 + 80;
        }
        sub_1455060a0(v18, v16);
        if (v18->f0x18_64 == 0) {
            *(uint64_u *)v19 = 0;
        } else {
            sub_140189080(v18, v16);
            *(uint64_u *)v19 = 0;
        }
    }
L_b4:
    if (a2 == 2) {
        v21 = *(ptr_u *)&g_148fe1058;
        v22 = v21->f0x20_64;
        for (;;) {
            if ((uint32_t)v22 == 0x1fffe) {
                __trap("bp");
            }
            v23 = (uint64_t)(uint32_t)v22 << 2;
            v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
            v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
            v26 = v22 == v25;
            if (v22 != v25) {
                v22 = v26 ? v22 : v25;
            } else {
                break;
            }
        }
        v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
        v28 = v21->f0x28_64 + v23;
        *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
        v29 = (void *)v21->f0x0_64;
        if (v29 == NULL) {
            __trap("bp");
        }
        v30 = v29 + v21->f0x8_32 * (uint32_t)v22;
        if (v21->f0x18_64 != 0) {
            sub_14004c030(v21, v30);
        }
        sub_144e95ce0(v30);
    } else if (a2 != 4) {
        if (a2 != 32) {
            a1->f0x11d_8 = a2;
            return;
        }
        v31 = *(ptr_u *)&g_148fe1068;
        v32 = v31->f0x20_64;
        for (;;) {
            if ((uint32_t)v32 == 0x1fffe) {
                __trap("bp");
            }
            v33 = (uint64_t)(uint32_t)v32 << 2;
            v34 = (*(uint32_u *)(v31->f0x28_64 + v33) & 0x1ffff) | (v32 & 0xffffffff00000000);
            v35 = atomic_cas64((uint64_t)&v31->f0x20_64, v32, v34);
            v36 = v32 == v35;
            if (v32 != v35) {
                v32 = v36 ? v32 : v35;
            } else {
                break;
            }
        }
        v37 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
        v38 = v31->f0x28_64 + v33;
        *(uint32_u *)v38 = *(uint32_u *)v38 | v31->f0x30_32;
        v39 = (void *)v31->f0x0_64;
        if (v39 == NULL) {
            __trap("bp");
        }
        v30 = v39 + v31->f0x8_32 * (uint32_t)v32;
        if (v31->f0x18_64 != 0) {
            sub_14004c030(v31, v30);
        }
        sub_140438820(v30);
    } else {
        v40 = *(ptr_u *)&g_148fe1060;
        v41 = v40->f0x20_64;
        for (;;) {
            if ((uint32_t)v41 == 0x1fffe) {
                __trap("bp");
            }
            v42 = (uint64_t)(uint32_t)v41 << 2;
            v43 = (*(uint32_u *)(v40->f0x28_64 + v42) & 0x1ffff) | (v41 & 0xffffffff00000000);
            v44 = atomic_cas64((uint64_t)&v40->f0x20_64, v41, v43);
            v45 = v41 == v44;
            if (v41 != v44) {
                v41 = v45 ? v41 : v44;
            } else {
                break;
            }
        }
        v46 = atomic_add32((uint64_t)&v40->f0x10_32, 1);
        v47 = v40->f0x28_64 + v42;
        *(uint32_u *)v47 = *(uint32_u *)v47 | v40->f0x30_32;
        v48 = (void *)v40->f0x0_64;
        if (v48 == NULL) {
            __trap("bp");
        }
        v30 = v48 + v40->f0x8_32 * (uint32_t)v41;
        if (v40->f0x18_64 != 0) {
            sub_14004c030(v40, v30);
        }
        sub_1407cc710(v30);
    }
    a1->f0x50_64 = (uint64_t)v30;
    a1->f0x11d_8 = a2;
    return;
}
