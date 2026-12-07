#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a22bc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/audio/audio_141ccf8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cf9120.h"
#include "americas/src/sub_story/game/network/network_141df0740.h"
#include "americas/src/sub_story/game/peds/peds_143323360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14554dca0.h"

void sub_145a22bc0(struct s_145a22bc0_0 *a1, struct s_145a22bc0_1 *a2)
{
    struct s_145a22bc0_1 *v1;
    uint32_t v2, v17, v32;
    void *v3, *v4, *v9, *v10, *v12, *v13, *v15, *v27, *v28, *v30;
    struct s_145a22bc0_32 *v5;
    int32_t v6, v22, v24;
    uint16_t v7, v11, v16, v25, v26, v31;
    uint64_t v8, v18, v19, v20, v21, v33, v34, v35, v36, v37, v38;
    struct s_145a22bc0_33 *v14;
    bool v23;
    struct s_145a22bc0_34 *v29;
    uint64_t local_50;
    uint64_t local_48;

    if (a1->f0x10_16 != 0) {
        if (a2->f0x10_16 != 0) {
            local_48 = (uint64_t)&a1->f0x8_64;
            v1 = a2;
            v2 = 0;
            for (;;) {
                v3 = (void *)v1->f0x8_64;
                local_50 = (uint64_t)a1;
                v4 = v3 + ((uint64_t)v2 << 4);
                v5 = *(ptr_u *)(v4 + 8);
                if (v5 != NULL) {
                    v6 = (uint32_t)sub_143323360(a1, v5->f0x8_32);
                    if (v6 < 0) {
                        a1->f0x0_8 = 0;
                        v7 = a1->f0x10_16;
                        if (v7 == a1->f0x12_16) {
                            sub_141cf9120((void *)a1 + 8, (uint64_t)v7 + 16, v7);
                            v8 = a1->f0x10_16;
                        } else {
                            v8 = v7;
                        }
                        v9 = (void *)a1->f0x8_64;
                        a1->f0x10_16 = v8 + 1;
                        v10 = v9 + ((uint32_t)(uint16_t)v8 << 4);
                        *(uint32_u *)v10 = *(uint32_u *)v4;
                        *(ptr_u *)(v10 + 8) = v5;
                    } else {
                        v11 = v5->f0x18_16;
                        if (v11 != 0) {
                            v12 = (void *)v5->f0x10_64;
                            v13 = v12 + ((uint64_t)v11 << 2);
                            v14 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)(uint32_t)v6 << 4) + 8);
                            do {
                                v15 = (void *)v14->f0x10_64;
                                v16 = v14->f0x18_16;
                                if (v16 != 0) {
                                    v17 = *(uint32_u *)v12;
                                    v18 = (uint64_t)v16 << 2;
                                    v19 = 0;
                                    do {
                                        if (*(uint32_u *)(v15 + v19) == v17) goto continue_b22;
                                        v19 = v19 + 4;
                                    } while (v18 != v19);
                                }
                                if (v16 != v14->f0x1a_16) {
                                    v20 = v16;
                                    v21 = v16;
                                } else {
                                    sub_141df0740((void *)v14 + 16, (uint64_t)v16 + 16, v16);
                                    v20 = v14->f0x18_16;
                                    v15 = (void *)v14->f0x10_64;
                                    v21 = v20;
                                }
                                v14->f0x18_16 = (uint32_t)v20 + 1;
                                *(uint32_u *)(v15 + (v21 << 2)) = *(uint32_u *)v12;
                            continue_b22:
                                v12 = v12 + 4;
                            } while (v12 != v13);
                        }
                        VCALL(v5, 0)(v5, 1);
                    }
                }
                v22 = v2 + 1;
                v23 = v22 >= v1->f0x10_16;
                v1 = v23 ? NULL : v1;
                v24 = v23 ? 0 : v22;
                if (v24 != 0) {
                    v2 = v24;
                    continue;
                }
                if (v1 == NULL) break;
                v2 = v24;
            }
        }
        v25 = a2->f0x20_16;
        if (v25 != 0) {
            sub_14045f0d0((void *)a1 + 24, a1->f0x22_16 + (uint32_t)v25, a1->f0x20_16);
            v26 = a2->f0x20_16;
            if (v26 != 0) {
                v27 = (void *)a2->f0x18_64;
                v28 = v27 + ((uint64_t)v26 << 3);
                for (;;) {
                    v29 = *(ptr_u *)v27;
                    v30 = (void *)a1->f0x18_64;
                    v31 = a1->f0x20_16;
                    if (v31 != 0) {
                        v32 = v29->f0x8_32;
                        v33 = (uint64_t)v31 << 3;
                        v34 = 0;
                        do {
                            if (*(uint32_u *)(*(uint64_u *)(v30 + v34) + 8) != v32) goto continue_145a22e11;
                            if (v29 == NULL) goto L_b39;
                            VCALL(v29, 0)(v29, 1, v31, v34);
                            goto L_b39;
                        continue_145a22e11:
                            v34 = v34 + 8;
                        } while (v33 != v34);
                    }
                    if (v31 != a1->f0x22_16) {
                        v35 = v31;
                        v36 = v31;
                    } else {
                        sub_14045f0d0((void *)a1 + 24, (uint64_t)v31 + 16, v31);
                        v35 = a1->f0x20_16;
                        v30 = (void *)a1->f0x18_64;
                        v36 = v35;
                    }
                    a1->f0x20_16 = (uint32_t)v35 + 1;
                    *(ptr_u *)(v30 + (v36 << 3)) = v29;
                L_b39:
                    v27 = v27 + 8;
                    if (v27 == v28) break;
                }
            }
        }
    } else {
        a1->f0x0_8 = a2->f0x0_8;
        sub_141cd06a0((void *)a1 + 8, (void *)a2 + 8);
        sub_145a22e90((void *)a1 + 24, (void *)a2 + 24);
    }
    v37 = a2->f0x8_64;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x0_8 = 1;
    v38 = a2->f0x18_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    a2->f0x18_64 = 0;
    a2->f0x20_32 = 0;
    return;
}

struct s_145a22e90_0 *sub_145a22e90(struct s_145a22e90_0 *a1, struct s_145a22e90_1 *a2)
{
    uint64_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (a1->f0x8_16 != a2->f0x8_16 && a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_141cd0110(a1, a2);
    return a1;
}
