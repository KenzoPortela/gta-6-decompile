#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c9800.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/scene/scene_144fb2070.h"
#include "americas/src/sub_story/game/physics/physics_144fb2690.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

void sub_1420c9800(struct s_1420c9800_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v5, v10, v11, v12, v14, v15, v20, v26, v27, v29, v31, v32, v33, v36;
    uint64_t v2, v3, v7, v21, v24, v28, v35;
    struct s_1420c9800_37 *v4;
    struct s_1420c9800_36 *v6, *v34;
    uint8_t v8, v13;
    struct s_1420c9800_32 *v9;
    void *v16, *v19, *v22;
    struct s_1420c9800_33 *v17;
    struct s_1420c9800_34 *v18;
    bool v23, v25;
    struct s_1420c9800_35 *v30;

    v1 = a1->f0xb4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)((void *)a1 + v3 + 184);
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x30_32, 0xffffffff);
                if (v5 == 1) {
                    sub_144e3f350(v4);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
                }
            }
            v3 = v3 + 8;
            a3 = (uint32_t)a3;
            if (v2 == v3) break;
        }
    }
    a1->f0xb4_32 = 0;
    a1->f0xcc_32 = 0;
    if ((uint8_t)a3 != 0) {
        v6 = *(ptr_u *)(a2 + 128);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = v6->f0x40_64;
        }
        a1->f0xcc_32 = 1;
        a1->f0xd0_64 = v7;
    } else {
        v8 = *(uint8_t *)(a2 + *(uint8_t *)&g_149fee6b8 + 192);
        if (v8 != 255) {
            v9 = *(ptr_u *)(a2 + ((uint64_t)v8 << 3) + 16);
            if (v9 != NULL) {
                if ((uint8_t)sub_144ffb390(v9, 0, 0x1fbfb701) != 0) {
                    v10 = (uint32_t)sub_144fb2690(v9, 0, 0x1fbfb701);
                    if (v10 != 0) {
                        v11 = a1->f0xb0_32;
                        if (v11 != 0) {
                            v12 = 0;
                            v13 = 0;
                            v14 = v11;
                            for (;;) {
                                v15 = v9->f0x20_32;
                                v16 = (void *)v9->f0x28_64;
                                for (;;) {
                                    v17 = (struct s_1420c9800_33 *)sub_144fb2070(v15, v16, 0x1fbfb701, v12);
                                    if (v17 == NULL) goto continue_1420c9a05;
                                    v18 = (struct s_1420c9800_34 *)v17->f0x8_64;
                                    if (v18 == NULL) goto continue_1420c9a05;
                                    v19 = (void *)v18->f0x0_64;
                                    v20 = v18->f0x30_32;
                                    v21 = sub_1401cfe60(v19, v20, 0x103ca38a, 0);
                                    if (v21 == 0) goto continue_1420c9a05;
                                    v22 = (void *)v17->f0x0_64;
                                    v23 = *(uint32_u *)(v22 + ((uint64_t)*(uint16_u *)(v19 + (uint64_t)((uint32_t)((v21 - (uint64_t)v19) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) == -1;
                                    if (v23) goto continue_1420c9a05;
                                    v24 = sub_1401cfe60(v19, v20, 0x7e58c0a0, 0);
                                    if (v24 != 0 && (v25 = *(uint32_u *)(v22 + ((uint64_t)*(uint16_u *)(v19 + (uint64_t)((uint32_t)((v24 - (uint64_t)v19) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) == -1, !v25)) break;
                                continue_1420c9a05:
                                    v26 = v12 + 1;
                                    if (v26 >= (v10 < v14 ? v10 : v14)) {
                                        if ((v13 & 1) == 0) goto break_b22;
                                        return;
                                    }
                                    v12 = v26;
                                }
                                v27 = a1->f0xb4_32;
                                a1->f0xb4_32 = v27 + 1;
                                v28 = (uint64_t)a1 + ((uint64_t)v27 << 3) + 184;
                                *(uint64_u *)v28 = 0;
                                v29 = atomic_add32((uint64_t)&v17->f0x30_32, 1);
                                v30 = *(ptr_u *)v28;
                                if (v30 == NULL) goto continue_b17;
                                v31 = atomic_add32((uint64_t)&v30->f0x30_32, 0xffffffff);
                                if (v31 == 1) {
                                    sub_144e3f350(v30);
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 64);
                                }
                            continue_b17:
                                *(ptr_u *)v28 = v17;
                                v32 = v12 + 1;
                                v33 = a1->f0xb0_32;
                                if (((v32 < v10) & (v32 < v33)) == 0) {
                                    return;
                                }
                                v12 = v32;
                                v13 = 1;
                                v14 = v33;
                            }
                        }
                    }
                }
            }
        }
    break_b22:
        v34 = *(ptr_u *)(a2 + 128);
        if (v34 == NULL) {
            v35 = 0;
        } else {
            v35 = v34->f0x40_64;
        }
        v36 = a1->f0xcc_32;
        a1->f0xcc_32 = v36 + 1;
        *(uint64_u *)((void *)a1 + ((uint64_t)v36 << 3) + 208) = v35;
    }
    return;
}
