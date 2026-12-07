#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1437f3ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/scene/scene_140c96c20.h"
#include "americas/src/sub_story/game/scene/scene_140fdd7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a340.h"
#include "americas/src/sub_story/game/network/network_141dfa5e0.h"
#include "americas/src/sub_story/game/audio/audio_1437ee290.h"
#include "americas/src/sub_story/game/network/network_1437f2750.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1437f3ee0(struct s_1437f3ee0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v11, *v13, *v38, *v49, *v55;
    uint16_t v2, v3, v4, v23, v30, v50;
    uint64_t v5, v6, v7, v8, v9, v12, v15, v16, v21, v22, v25, v28, v31, v32, v33, v34, v35, v36, v40,
        v42, v47, v51, v56, v57, v59;
    uint32_t v10, v14, v18, v19, v20, v24, v26, v29, v37, v41, v43, v45, v53, v54;
    struct s_1437f3ee0_33 *v17;
    bool v27;
    struct s_1437f3ee0_36 *v39;
    struct s_1437f3ee0_37 *v44, *v46, *v58;
    int64_t v48;
    struct s_1437f3ee0_39 *v52;
    uint8_t local_98[24];
    uint8_t local_80[20];
    uint8_t local_6c[44];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ef3fe0(v1) != 0) {
        return;
    }
    if (a1->f0xa0_32 == 0) {
        return;
    }
    v2 = *(uint16_u *)(*(uint64_u *)&g_14abbf348 + 16);
    v3 = *(uint32_u *)&g_148fe41d4;
    v4 = v2 + 1;
    if (v2 != 0xffff) {
        v5 = (uint32_t)(((uint64_t)v4 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v6 = (uint64_t)local_98 - v5;
        v7 = v6;
    } else {
        v6 = 0;
        v7 = (uint64_t)local_98;
    }
    if (v3 == 0) {
        v8 = 0;
    } else {
        v9 = (uint32_t)(((uint64_t)v3 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v7 = v7 - v9;
        v8 = v7;
    }
    *(uint16_u *)(v7 - 16) = v3;
    sub_14527dee0(local_80, v6, v4, v8, __unset(stack_28));
    v10 = a1->f0xa4_32;
    if (v10 < *(uint32_u *)&g_148fe41d4 && v10 < *(uint32_u *)&g_148fe41d4) {
        v11 = *(ptr_u *)&g_148fe41d8;
        v12 = v10;
        do {
            v13 = v11 + (v12 << 3);
            v14 = *(uint32_u *)v13;
            v15 = (uint64_t)v14 & 0x1ffff;
            if (v15 == 0x1ffff) {
                v16 = 0;
            } else {
                v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                if (v17 == NULL) {
                    v16 = 0;
                } else {
                    v18 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                    v19 = v17->f0x30_32;
                    v16 = (((v14 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v19) ^ v19)) != 0 ? 0 : v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64;
                }
            }
            if (v16 != (uint64_t)v1) goto continue_b28;
            v20 = *(uint32_u *)(v13 + 4);
            v21 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v20 << 4);
            if (*(uint16_u *)(v21 + 8) == (uint16_t)(v20 >> 16) && *(uint64_u *)v21 != 0) {
                v22 = *(uint64_u *)&local_80[8] + ((uint64_t)(uint16_t)v20 << 1);
                v23 = *(uint16_u *)v22;
                if (v23 < (uint16_t)*(uint32_u *)local_6c) {
                    if (*(uint32_u *)(*(uint64_u *)&local_6c[4] + ((uint64_t)v23 << 2)) == v20) goto L_b27;
                }
                if (v23 < (uint16_t)*(uint32_u *)local_6c) {
                    if (*(uint32_u *)(*(uint64_u *)&local_6c[4] + ((uint64_t)v23 << 2)) == v20) goto L_b27;
                }
                v24 = *(uint32_u *)&local_80[16];
                if ((uint16_t)*(uint32_u *)local_6c < (uint16_t)v24) {
                    *(uint16_u *)v22 = *(uint32_u *)local_6c;
                    v25 = *(uint32_u *)local_6c;
                    for (;;) {
                        if ((uint32_t)v25 == v24) break;
                        v26 = atomic_cas32((uint64_t)local_6c, (uint32_t)v25, (uint32_t)(v25 + 1));
                        v27 = (uint32_t)v25 == v26;
                        v28 = v27 ? v25 : (uint64_t)v26;
                        if ((uint32_t)v25 == v26) {
                            *(uint32_u *)(*(uint64_u *)&local_6c[4] + ((uint64_t)(uint32_t)v28 << 2)) = v20;
                            v11 = *(ptr_u *)&g_148fe41d8;
                            break;
                        }
                        v25 = v28;
                    }
                }
            }
        L_b27:
            v29 = a1->f0xa0_32;
            a1->f0xa0_32 = v29 - 1;
            if (v29 == 1) break;
        continue_b28:
            v12 = v12 + 1;
        } while (v12 < *(uint32_u *)&g_148fe41d4);
    }
    a1->f0xa0_64 = 0x40000000000;
    if ((uint16_t)*(uint32_u *)local_6c == 0) {
        sub_14527df60(local_80);
        return;
    }
    v30 = *(uint32_u *)local_6c;
    if (v30 == 0) {
        v31 = 0;
    } else {
        v32 = (uint32_t)(((uint64_t)v30 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v7 = v7 - v32;
        v31 = v7;
    }
    v33 = (int64_t)(*(int32_u *)(*(uint64_u *)&g_14abbf348 + 16) >> 5) << 2;
    v34 = v33 + 4;
    v35 = (v33 + 19) & 0xfffffffffffffff0;
    __chkstk();
    v36 = v7 - v35;
    memset(v36, 0, v34);
    v37 = a1->f0x74_32;
    if (v37 == 0) {
        sub_14527df60(local_80);
        return;
    }
    v38 = (void *)a1->f0x78_64;
    *(uint64_u *)&local_6c[28] = v31;
    *(ptr_u *)&local_98[16] = v38 + ((uint64_t)v37 << 3);
    do {
        v39 = *(ptr_u *)v38;
        if ((uint16_t)*(uint32_u *)local_6c == 0) goto continue_b58;
        *(ptr_u *)&local_98[8] = v38;
        *(uint32_u *)&local_6c[40] = 0;
        v40 = 0;
        do {
            v41 = *(uint32_u *)(*(uint64_u *)&local_6c[4] + (v40 << 2));
            v42 = v36 + ((uint64_t)((v41 >> 5) & 0x7ff) << 2);
            v43 = *(uint32_u *)v42;
            if ((v43 >> (v41 & 0x1f)) & 1) goto continue_b53;
            v44 = (struct s_1437f3ee0_37 *)v39->f0x30_64;
            v45 = v39->f0x2c_32;
            if (v45 == 0) {
                v46 = v44;
            } else {
                v47 = v45;
                v46 = v44;
                v48 = v45;
                do {
                    v47 = v47 >> 1;
                    v49 = (void *)v46 + (v47 << 3);
                    v50 = *(uint16_u *)v49;
                    if ((uint8_t)(v50 == (uint16_t)v41 ? (uint32_t)(*(uint16_u *)(v49 + 2) < (uint16_t)(v41 >> 16)) : (uint32_t)(v50 < (uint16_t)v41)) != 0) {
                        v47 = ~v47 + v48;
                        v46 = v49 + 8;
                    }
                    v48 = v47;
                } while (v48 > 0);
            }
            if ((uint64_t)v46 == (uint64_t)v44 + ((uint64_t)v45 << 3) || v46->f0x0_32 != v41) {
                v51 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v41 << 4);
                if (*(uint16_u *)(v51 + 8) != (uint16_t)(v41 >> 16)) {
                    v52 = NULL;
                } else {
                    v52 = *(ptr_u *)v51;
                }
                if ((v52->f0x155_8 & 0xfb) != 9 || (v39->f0x9e_8 & 4) != 0) {
                    if ((uint8_t)sub_1437ee290(v39, v52, 0) != 0) {
                        v53 = *(uint32_u *)&local_6c[40];
                        *(uint32_u *)(*(uint64_u *)&local_6c[28] + ((uint64_t)v53 << 2)) = v41;
                        *(uint32_u *)&local_6c[40] = v53 + 1;
                        *(uint32_u *)v42 = v43 | ((uint32_t)1 << ((uint8_t)v41 & 0x1f));
                    }
                }
            }
        continue_b53:
            v40 = v40 + 1;
        } while (v40 < (uint16_t)*(uint32_u *)local_6c);
        v54 = *(uint32_u *)&local_6c[40];
        v55 = *(ptr_u *)&local_6c[28];
        v38 = *(ptr_u *)&local_98[8];
        if (v54 == 0) goto continue_b58;
        v56 = (uint64_t)v54 << 2;
        v57 = 0;
        do {
            sub_14117a340(v39, *(uint32_u *)(v55 + v57));
            v57 = v57 + 4;
        } while (v56 != v57);
        v58 = (struct s_1437f3ee0_37 *)v39->f0x30_64;
        v59 = v39->f0x2c_32;
        sub_141dfa5e0(v58, (void *)v58 + (v59 << 3), v59);
    continue_b58:
        v38 = v38 + 8;
    } while ((uint64_t)v38 != *(uint64_u *)&local_98[16]);
    sub_14527df60(local_80);
    return;
}
