#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f91410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/physics/physics_1400f8620.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/network/network_14068d940.h"
#include "americas/src/sub_story/game/animation/animation_140a20460.h"
#include "americas/src/sub_story/game/streaming/streaming_14209fb40.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

void sub_144f91410(void)
{
    uint32_t v1, v2, v3, v5, v8, v9, v10, v12, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26, v27,
        v29, v30, v31, v32, v33, v36, v38, v39;
    uint64_t v4, v11, v37, v41, v42;
    void *v6, *v13, *v19, *v20, *v28, *v34, *v35;
    struct s_144f91410_32 *v7;
    struct s_144f91410_33 *v21;
    uint8_t v40;
    uint8_t local_75;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[16];

    local_74 = *(uint32_u *)&g_1498d79c0;
    sub_144da3570(local_68);
    local_75 = (uint8_t)sub_144da3550(*(uint64_u *)&local_68[8]);
    *(uint64_u *)&g_1498e3ea8 = 0xffffffff00000000;
    v1 = *(uint32_u *)&g_1498d7a0c;
    v2 = *(uint32_u *)&g_1498e3e9c;
    if (v2 < v1) {
        v3 = *(uint32_u *)&g_1498e3e98;
        if (v3 != 0) {
            v4 = v2;
            v5 = *(uint32_u *)&g_1498e3ea0;
            v6 = *(ptr_u *)&g_1498d7a10;
            v7 = *(ptr_u *)&g_1498d79a8;
            v8 = v1;
            v9 = 0;
            v10 = v3;
            do {
                v11 = (uint32_t)v4;
                if (v5 >= local_74) {
                    if (local_75 != 0) {
                        v12 = *(uint32_u *)(v6 + (v11 << 3));
                        if (v12 == 0x1ffff) goto L_b14;
                        v13 = (void *)v7->f0x28_64;
                        v14 = v7->f0x30_32;
                        local_70 = v8;
                        v15 = v12;
                        v11 = v11 + 1;
                        for (;;) {
                            v16 = v11 - 1;
                            v17 = v15 & 0x1ffff;
                            v18 = *(uint32_u *)(v13 + ((uint64_t)v17 << 2));
                            if ((v15 ^ v18) <= 0x1ffff && (v18 & v14) == v14) {
                                v19 = (void *)v7->f0x0_64;
                                if (v19 != NULL) {
                                    v20 = v6 + (v11 << 3);
                                    if (!(*(float_u *)(v20 - 4) >= 6.0f)) {
                                        v4 = v16;
                                        break;
                                    }
                                    v21 = v19 + v17 * v7->f0x8_32;
                                    if ((v21->f0x0_8 & 1) == 0) goto L_b11;
                                    *(uint32_u *)&g_1498e3e9c = v11;
                                    if (v11 >= local_70) goto break_b39;
                                    goto continue_144f916bc;
                                }
                            }
                            v4 = v16;
                            goto L_b14;
                        continue_144f916bc:
                            v22 = *(uint32_u *)v20;
                            v11 = v11 + 1;
                            v4 = (uint32_t)v4 + 1;
                            if (v22 == 0x1ffff) goto L_b14;
                            v15 = v22;
                        }
                    } else {
                        v23 = *(uint32_u *)(v6 + (v11 << 3));
                        if (v23 == 0x1ffff) {
                            v11 = v23;
                            goto L_b14;
                        }
                        v24 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v23 & 0x1ffff) << 2));
                        v25 = v23 ^ v24;
                        if (v25 > 0x1ffff) {
                            v11 = v25;
                            goto L_b14;
                        }
                        v26 = v7->f0x30_32;
                        if ((v24 & v26) != v26) {
                            v11 = v26;
                            goto L_b14;
                        }
                        if (v7->f0x0_64 == 0) {
                            v11 = v26;
                            goto L_b14;
                        }
                    }
                    *(uint32_u *)&g_1498e3e9c = (uint32_t)v4 + 1;
                    break;
                }
                v27 = *(uint32_u *)(v6 + (v11 << 3));
                if (v27 == 0x1ffff) goto L_b14;
                v28 = (void *)v7->f0x28_64;
                v29 = v7->f0x30_32;
                v30 = v27;
                v11 = v11 + 1;
                for (;;) {
                    v31 = v11 - 1;
                    v32 = v30 & 0x1ffff;
                    v33 = *(uint32_u *)(v28 + ((uint64_t)v32 << 2));
                    if ((v30 ^ v33) <= 0x1ffff && (v33 & v29) == v29) {
                        v34 = (void *)v7->f0x0_64;
                        if (v34 != NULL) {
                            v21 = v34 + v32 * v7->f0x8_32;
                            if ((v21->f0x0_8 & 1) == 0) break;
                            v35 = v6 + (v11 << 3);
                            if (!(*(float_u *)(v35 - 4) >= 6.0f)) break;
                            *(uint32_u *)&g_1498e3e9c = v11;
                            if (v11 >= v8) goto break_b39;
                            goto continue_144f915c9;
                        }
                    }
                    v4 = v31;
                    goto L_b14;
                continue_144f915c9:
                    v36 = *(uint32_u *)v35;
                    v11 = v11 + 1;
                    v4 = (uint32_t)v4 + 1;
                    if (v36 == 0x1ffff) goto L_b14;
                    v30 = v36;
                }
            L_b11:
                v37 = sub_1400f7ec0(v21, 0, v7, v4);
                if (v37 != 0) {
                    v38 = *(uint32_u *)&g_1498e3ea8;
                    *(uint64_u *)(g_1498e3eb8 + ((uint64_t)v38 << 3)) = v37;
                    *(uint32_u *)&g_1498e3ea8 = v38 + 1;
                    *(uint32_u *)&g_1498e3ea0 = *(uint32_u *)&g_1498e3ea0 + 1;
                    v9 = v9 + 1;
                }
                v21->f0x0_8 = v21->f0x0_8 | 1;
                v4 = *(uint32_u *)&g_1498e3e9c;
                v10 = *(uint32_u *)&g_1498e3e98;
                v11 = __clobbered_r11;
                v8 = *(uint32_u *)&g_1498d7a0c;
                v5 = *(uint32_u *)&g_1498e3ea0;
                v6 = *(ptr_u *)&g_1498d7a10;
                v7 = *(ptr_u *)&g_1498d79a8;
            L_b14:
                v39 = (uint32_t)v4 + 1;
                *(uint32_u *)&g_1498e3e9c = v39;
                if (v39 < v8) {
                    v40 = v9 < v10;
                } else {
                    v40 = 0;
                }
                v4 = v39;
            } while (v40 != 0);
        }
    }
break_b39:
    sub_1400f8620();
    if (*(uint32_u *)&g_1498e3ea8 != 0) {
        v41 = 0;
        do {
            v42 = *(uint64_u *)&g_14ab5d000;
            sub_144f917a0(v42, sub_144f91750(*(uint32_u *)(*(uint64_u *)(g_1498e3eb8 + (v41 << 3)) + 8)), (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            v41 = v41 + 1;
        } while (v41 < *(uint32_u *)&g_1498e3ea8);
    }
    return;
}
