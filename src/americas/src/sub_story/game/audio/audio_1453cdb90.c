#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453cdb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_1402768f0.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int32_t sub_1453cdb90(struct s_1453cdb90_0 *a1, void *a2)
{
    uint32_t v1, v7, v10, v11, v22, v27, v30, v31;
    struct s_1453cdb90_32 *v2;
    int32_t v3, v6, v13, v15, v24;
    void *v4;
    uint64_t v5, v8, v12, v14, v16, v17, v25, v28;
    struct s_1453cdb90_33 *v9;
    struct s_144f01450_0 *v18;
    struct s_144f3add0_0 *v19;
    struct s_1453cdb90_36 *v20;
    struct s_1453cdb90_37 *v21;
    struct s_1453cdb90_38 *v23;
    struct s_1453cdb90_34 *v26;
    struct s_1453cdb90_35 *v29;
    uint8_t local_22[2];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1453cdb90_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1a4_32;
    if (v3 >= 1) {
        v4 = (void *)v2 + 424;
        v5 = v3;
        do {
            v6 = *(uint32_u *)(v4 + 4);
            if (((uint32_t)v6 & 0x7fffffff) != 0x6f175677) goto continue_1453cdbde;
            if (v6 < 0) break;
            v7 = *(uint32_u *)(v4 + 8);
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) break;
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v9 == NULL) break;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) break;
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11 || (uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64 != (uint64_t)a2) break;
            v12 = v2->f0x190_64;
            if ((v12 >> 14) & 1) {
                v13 = v2->f0x188_32;
                if (v13 >= 1) {
                    v14 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v2 + (v14 << 2) + 290) << 16 == 0x18e0000) {
                            return (v12 & 0xffffffffffffff00) | 1;
                        }
                        v14 = v14 + 1;
                    } while ((uint64_t)v13 != v14);
                }
            }
            if (!((v12 >> 9) & 1)) break;
            v15 = v2->f0x188_32;
            if (v15 < 1) break;
            v16 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v2 + (v16 << 2) + 290) << 16 == 0x890000) break;
                v16 = v16 + 1;
                if ((uint64_t)v15 == v16) goto break_b5;
            }
            if ((v12 >> 46) & 1) {
                v17 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)((void *)v2 + (v17 << 2) + 290) << 16 == 0x16e0000) goto break_b5;
                    v17 = v17 + 1;
                    if ((uint64_t)v15 == v17) break;
                }
            }
            v18 = (struct s_144f01450_0 *)sub_144f013e0(v1);
            if (v18 != NULL) {
                sub_140133280(local_22, 1, 1);
                v19 = (struct s_144f3add0_0 *)sub_144f01450(v18);
                if (v19 != NULL) {
                    if ((uint8_t)sub_144f3add0(v19, 36) == 0) {
                        if ((uint8_t)sub_144f3add0(v19, 19) == 0) goto L_b48;
                    }
                    sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
                    break;
                }
            L_b48:
                sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
            }
            v20 = (struct s_1453cdb90_36 *)sub_144f3ea40(v2->f0x650_64, 137);
            if (v20 == NULL) break;
            if (sub_1413397d0(v20->f0x1a0_32, v20->f0x1f0_8) != (uint64_t)a2) break;
            v21 = (struct s_1453cdb90_37 *)sub_144eda700(a1->f0x9c_32);
            v22 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if (v21 == NULL || v21->f0x118_8 != 1) {
                return v22;
            }
            v23 = (struct s_1453cdb90_38 *)v21->f0xf8_64;
            if (v23 == NULL) {
                return v22;
            }
            if ((v23->f0x7d_8 & 1) != 0) break;
            return v22;
        continue_1453cdbde:
            v4 = v4 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
break_b5:
    if ((int8_t)v2->f0x192_8 >= 0) {
        return 0;
    }
    v24 = v2->f0x188_32;
    if (v24 < 1) {
        return 0;
    }
    v25 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)((void *)v2 + (v25 << 2) + 290) << 16 == 0x1570000) break;
        v25 = v25 + 1;
        if ((uint64_t)v24 == v25) {
            return 0;
        }
    }
    v26 = (struct s_1453cdb90_34 *)sub_145203960(v2->f0x650_64, v2->f0x660_64, 343, 0);
    if (v26 == NULL) {
        return 0;
    }
    v27 = v26->f0x598_32;
    v28 = (uint64_t)v27 & 0x1ffff;
    if (v28 == 0x1ffff) {
        return 0;
    }
    v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
    if (v29 == NULL) {
        return 0;
    }
    v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
    if (((v30 >> 17) & 0x3ff) == v27 >> 22 && (v31 = v29->f0x30_32, (v30 & v31) == v31)) {
        if ((uint32_t)v28 * v29->f0x8_32 + v29->f0x0_64 == (uint64_t)a2) {
            return ((uint64_t)v29 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
