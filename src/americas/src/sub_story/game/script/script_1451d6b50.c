#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1451d6b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/scene/scene_14031a5d0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad4aa0.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1451d6b50(struct s_1451d6b50_0 *a1, void *a2, struct s_1451d6b50_2 *a3)
{
    struct s_1451d6b50_32 *v1, *v29;
    uint32_t v2, v3, v5, v7, v9, v10, v11, v17, v18, v19, v20, v26, v31, v32, v34, v35, v36, v38, v40;
    void *v4, *v6, *v21, *v23, *v24;
    uint64_t v8, v12, v13, v14, v22, v25, v27, v28, v30, v37, v39, v41;
    uint8_t v15;
    struct s_14031a5d0_2 *v16;
    struct s_1451d6b50_33 *v33;
    bool v42;
    uint8_t local_1078[48];
    uint8_t local_848[8];
    uint8_t local_840[2048];

    __chkstk();
    v1 = (struct s_1451d6b50_32 *)a1->f0x288_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xc_32;
        *(uint32_u *)&local_1078[36] = ((uint64_t)4152 & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
        if (v3 != 0) {
            v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
            *(uint64_u *)a2 = sub_144e34680(*(uint32_u *)(v4 + 156));
            v1 = (struct s_1451d6b50_32 *)a1->f0x288_64;
            if (a1->f0x304_32 == 0) {
                v5 = v1->f0xc_32;
                if (a1->f0x300_32 < v5) {
                    v6 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
                    v7 = a1->f0x304_32;
                    if (v7 != 0) {
                        memcpy(v6, a1->f0x308_64, (uint64_t)v7 << 3);
                    }
                    v8 = a1->f0x308_64;
                    if (v8 != 0) {
                        sub_144d9c130(v8);
                    }
                    a1->f0x308_64 = (uint64_t)v6;
                    a1->f0x300_32 = v5;
                    v1 = (struct s_1451d6b50_32 *)a1->f0x288_64;
                }
            }
            v9 = v1->f0xc_32;
            v10 = v9;
            while (v10 != 0) {
                if ((void *)&v1->f0x8_32 == local_848) {
                    *(uint64_u *)&local_1078[40] = 0;
                } else {
                    v11 = v1->f0x8_32;
                    if (v11 != 256) {
                        *(uint32_u *)local_848 = v11;
                        v1->f0x8_32 = 256;
                        *(uint32_u *)&local_848[4] = v10;
                        v1->f0xc_32 = 0;
                        *(uint64_u *)&local_1078[40] = 256;
                    } else {
                        memcpy(local_840, (void *)v1 + 16, (uint64_t)v10 << 3);
                        v12 = v1->f0x8_64;
                        v1->f0x8_32 = 256;
                        *(uint64_u *)local_848 = v12;
                        v1->f0xc_32 = 0;
                        *(uint64_u *)&local_1078[40] = 256;
                        if ((uint32_t)(v12 >> 32) == 0) goto L_b25;
                        v10 = v12 >> 32;
                    }
                    v13 = (uint64_t)local_1078 + ((uint64_t)v10 << 3) + 2096;
                    v14 = (uint64_t)local_840;
                    v15 = 0;
                    for (;;) {
                        v16 = *(ptr_u *)v14;
                        v17 = (uint32_t)sub_14031a5d0(v4, a1, v16);
                        if (v17 != 0) {
                            if (v17 == 1) {
                                v18 = *(uint32_u *)&local_1078[44];
                                *(uint32_u *)&local_1078[44] = v18 + 1;
                                *(ptr_u *)(local_1078 + ((uint64_t)v18 << 3) + 48) = v16;
                            }
                        } else {
                            v19 = a3->f0x4_32;
                            v15 = 1;
                            a3->f0x4_32 = v19 + 1;
                            *(ptr_u *)((void *)a3 + ((uint64_t)v19 << 3) + 8) = v16;
                            v20 = a1->f0x2cc_32;
                            if (v20 == 0) goto continue_b15;
                            v21 = (void *)a1->f0x2d0_64;
                            v22 = (uint64_t)v20 << 3;
                            v23 = v21 + v22;
                            for (;;) {
                                v24 = v21 + 8;
                                if (*(uint64_u *)v21 == (uint64_t)v16) {
                                    memmove(v21, v24, v23 - (uint64_t)v24);
                                    a1->f0x2cc_32 = a1->f0x2cc_32 - 1;
                                    break;
                                }
                                v25 = v22 - 8;
                                if (v22 == 8) break;
                                v21 = v24;
                                v22 = v25;
                            }
                        }
                    continue_b15:
                        if (v14 != v13) {
                            v14 = v14 + 8;
                        } else {
                            break;
                        }
                    }
                    if ((v15 & 1) != 0) goto L_b19;
                    v1 = (struct s_1451d6b50_32 *)a1->f0x288_64;
                }
            L_b25:
                if (v1->f0xc_32 == 0) goto continue_b22;
            L_b19:
                v26 = *(uint32_u *)&local_1078[44];
                if (v26 == 0) goto continue_b22;
                v27 = (uint64_t)v26 << 3;
                v28 = 0;
                do {
                    v29 = (struct s_1451d6b50_32 *)a1->f0x288_64;
                    v30 = *(uint64_u *)(local_1078 + v28 + 48);
                    v28 = v28 + 8;
                    v31 = v29->f0xc_32;
                    v29->f0xc_32 = v31 + 1;
                    *(uint64_u *)((void *)v29 + ((uint64_t)v31 << 3) + 16) = v30;
                } while (v27 != v28);
            continue_b22:
                v1 = (struct s_1451d6b50_32 *)a1->f0x288_64;
                v32 = v1->f0xc_32;
                v10 = v32;
            }
        }
        v1->f0x8_64 = 256;
        v33 = *(ptr_u *)&g_1492e1398;
        v34 = ((uint64_t)v1 - v33->f0x0_64) / v33->f0x8_32;
        v35 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
        v36 = v35 < 0xfffe0000 ? v35 + 0x20000 : (v34 & 0x1ffff) | 0x20000;
        v37 = v33->f0x20_64;
        v38 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
        v39 = v36 & 0x1ffff;
        v40 = v36 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v33->f0x28_64 + (v39 << 2)) = ((uint32_t)v37 & 0x1ffff) | v40;
            v41 = atomic_cas64((uint64_t)&v33->f0x20_64, v37, ((v37 & 0xffffffff00000000) | v39) + 0x100000000);
            v42 = v37 == v41;
            if (v37 != v41) {
                v37 = v42 ? v37 : v41;
            } else {
                break;
            }
        }
        if (v33->f0x18_64 != 0) {
            sub_140189080(v33, v1);
        }
        v2 = *(uint32_u *)&local_1078[36];
        a1->f0x288_64 = 0;
    }
    return v2;
}
