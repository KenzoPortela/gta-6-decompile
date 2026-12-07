#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454520b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140048420.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a55830.h"
#include "americas/src/sub_story/game/camera/camera_140a55a80.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/scene/scene_14509f520.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

void sub_1454520b0(struct s_1454520b0_0 *a1, struct s_1454520b0_1 *a2, uint32_t a3)
{
    struct s_1454520b0_32 *v1;
    uint32_t v2, v6, v13, v19, v27, v33, v38;
    void *v3, *v4, *v7, *v10, *v11, *v14, *v17, *v18, *v20, *v21, *v28, *v30, *v31, *v34, *v39;
    struct s_1454520b0_33 *v5, *v12;
    uint64_t v8, v9, v15, v16, v22, v25, v29, v32, v35, v36, v37, v40, v41, v42;
    struct s_1454520b0_34 *v23;
    int32_t v24;
    struct s_1454520b0_35 *v26;
    uint64_t local_48;

    v1 = (struct s_1454520b0_32 *)sub_145162130(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (a2 != NULL) {
        if (a2->f0x4_32 != 0) {
            v2 = v1->f0x2c_32;
            if (v2 != 0) {
                v3 = (void *)v1->f0x30_64;
                v4 = v3 + ((uint64_t)v2 << 3);
                if ((uint8_t)a3 == 0) {
                    for (;;) {
                        v5 = *(ptr_u *)v3;
                        v6 = a2->f0x4_32;
                        if (v6 != 0) {
                            v7 = (void *)a2->f0x8_64;
                            v8 = v5->f0xe0_64;
                            v9 = (uint64_t)v6 << 3;
                            v10 = v7 + v9;
                            do {
                                v11 = v7 + 8;
                                if (*(uint64_u *)v7 == v8) {
                                    memmove(v7, v11, v10 - (uint64_t)v11);
                                    a2->f0x4_32 = a2->f0x4_32 - 1;
                                    goto L_b49;
                                }
                                v7 = v11;
                                v9 = v9 - 8;
                            } while (v9 != 0);
                        }
                        sub_140a55ed0(v5, 0);
                        sub_140a55830(v5);
                    L_b49:
                        v3 = v3 + 8;
                        if (v3 == v4) break;
                    }
                } else {
                    do {
                        v12 = *(ptr_u *)v3;
                        v13 = a2->f0x4_32;
                        if (v13 != 0) {
                            v14 = (void *)a2->f0x8_64;
                            v15 = v12->f0xe0_64;
                            v16 = (uint64_t)v13 << 3;
                            v17 = v14 + v16;
                            do {
                                v18 = v14 + 8;
                                if (*(uint64_u *)v14 == v15) {
                                    memmove(v14, v18, v17 - (uint64_t)v18);
                                    a2->f0x4_32 = a2->f0x4_32 - 1;
                                    goto continue_b11;
                                }
                                v14 = v18;
                                v16 = v16 - 8;
                            } while (v16 != 0);
                        }
                        sub_140a55e30(v1, v12);
                    continue_b11:
                        v3 = v3 + 8;
                    } while (v3 != v4);
                }
            }
            v19 = v1->f0x3c_32;
            if (v19 == 0) goto L_b32;
            v20 = (void *)v1->f0x40_64;
            v21 = v20 + ((uint64_t)v19 << 3);
            local_48 = (uint64_t)v21;
            v22 = __clobbered_rdx;
            for (;;) {
                v23 = *(ptr_u *)v20;
                if ((v23->f0x10d_8 & 2) != 0) {
                    if ((uint8_t)a3 == 0) {
                        sub_140a55a80(v23, v22);
                        v22 = __clobbered_rdx;
                    } else {
                        sub_140a560d0(v23);
                        v22 = __clobbered_rdx;
                    }
                } else {
                    v24 = v23->f0xf4_32 - 1;
                    if (v24 >= 0) {
                        v25 = (uint32_t)v24;
                        for (;;) {
                            v22 = v23->f0xe8_64;
                            v26 = (struct s_1454520b0_35 *)sub_144fdebb0(v23->f0xe4_32, v22, (uint32_t)v25);
                            if (v26 != NULL) {
                                if ((uint8_t)sub_14509f520(v26->f0xf0_32) != 0) {
                                    v27 = a2->f0x4_32;
                                    if (v27 != 0) {
                                        v28 = (void *)a2->f0x8_64;
                                        v29 = (uint64_t)v27 << 3;
                                        v30 = v28 + v29;
                                        do {
                                            v31 = v28 + 8;
                                            if (*(uint64_u *)v28 == (uint64_t)v26) {
                                                memmove(v28, v31, v30 - (uint64_t)v31);
                                                a2->f0x4_32 = a2->f0x4_32 - 1;
                                                v22 = __clobbered_rdx;
                                                goto L_b18;
                                            }
                                            v28 = v31;
                                            v29 = v29 - 8;
                                        } while (v29 != 0);
                                    }
                                    sub_140a55ef0(v26, a1, a3);
                                    v22 = __clobbered_rdx;
                                }
                            }
                        L_b18:
                            v32 = (uint32_t)(v25 - 1);
                            if ((int32_t)v25 < 1) break;
                            v25 = v32;
                        }
                    }
                }
                v20 = v20 + 8;
                if (v20 == v21) goto L_b32;
            }
        }
    }
    v33 = v1->f0x3c_32;
    if (v33 != 0) {
        v34 = (void *)v1->f0x40_64;
        v35 = (uint64_t)v33 << 3;
        if ((uint8_t)a3 != 0) {
            v36 = 0;
            for (;;) {
                sub_140a560d0(*(uint64_u *)(v34 + v36));
                v36 = v36 + 8;
                if (v35 == v36) break;
            }
        } else {
            v37 = 0;
            for (;;) {
                sub_140a55a80(*(uint64_u *)(v34 + v37), __noarg);
                v37 = v37 + 8;
                if (v35 == v37) break;
            }
        }
    }
    v38 = v1->f0x2c_32;
    if (v38 != 0) {
        v39 = (void *)v1->f0x30_64;
        v40 = (uint64_t)v38 << 3;
        if ((uint8_t)a3 != 0) {
            v41 = 0;
            for (;;) {
                sub_140a55e30(v1, *(uint64_u *)(v39 + v41));
                v41 = v41 + 8;
                if (v40 == v41) break;
            }
        } else {
            v42 = 0;
            do {
                sub_140a55830(*(uint64_u *)(v39 + v42));
                v42 = v42 + 8;
            } while (v40 != v42);
        }
    }
L_b32:
    if ((uint8_t)sub_144f680e0(a1->f0x9c_32) != 0) {
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return;
}
