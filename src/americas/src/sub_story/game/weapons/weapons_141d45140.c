#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d45140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/physics/physics_1416ce740.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/physics/physics_142dcc3b0.h"
#include "americas/src/sub_story/game/audio/audio_142dcc4a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/audio/audio_14573efe0.h"

void sub_141d45140(struct s_141d45140_0 *a1, struct s_141d45400_2 *a2)
{
    struct s_141d45140_32 *v1;
    struct s_141d45140_34 *v2;
    uint32_t v3, v4, v7, v9, v10, v11, v17, v20, v21, v25;
    struct s_141d45140_35 *v5;
    uint64_t v6, v12, v13, v14, v15, v19, v23, v24;
    void *v8, *v16;
    struct s_141d45140_33 *v18;
    struct s_141d45140_36 *v22;

    v1 = (struct s_141d45140_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    if (a2 != NULL) {
        v2 = (struct s_141d45140_34 *)sub_14573efe0((void *)v1 + 2000, a2);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v4 = v2->f0x4_32;
            if (v4 == 0) {
                v3 = 0;
            } else {
                v5 = (struct s_141d45140_35 *)v2->f0x8_64;
                v6 = (uint64_t)v4 * 384 + (uint64_t)v5;
                v3 = 0;
                for (;;) {
                    sub_141d45400(a1->f0x8_64, v5, a2);
                    v3 = v3 + ((v5->f0xe1_8 & 0x20) == 0);
                    v5 = (void *)v5 + 384;
                    if ((uint64_t)v5 == v6) break;
                }
            }
        }
    } else {
        v7 = v1->f0x7d0_32;
        v8 = (void *)v1->f0x7d8_64;
        v9 = v7 << 4;
        if (v9 == 0) {
            v10 = 0;
        } else {
            v10 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v10 >> 4) * 7184 + (v10 & 0xf)))) break;
                v11 = v10 + 1;
                if (v9 == v11) {
                    v10 = v9;
                    break;
                }
                v10 = v11;
            }
        }
        v12 = (uint64_t)(v7 & 0xfffffff) * 7184;
        v13 = (uint64_t)(v10 >> 4) * 7184 + (v10 & 0xf) * 448;
        if (v13 == v12) {
            v3 = 0;
        } else {
            v14 = v12 + 16;
            v15 = v13 + 16;
            v3 = 0;
            do {
                v16 = v8 + v15;
                v17 = *(uint32_u *)(v16 + 36);
                if (v17 != 0) {
                    v18 = *(ptr_u *)(v16 + 40);
                    v19 = (uint64_t)v17 * 384 + (uint64_t)v18;
                    do {
                        sub_141d45400(a1->f0x8_64, v18, 0);
                        v3 = v3 + ((v18->f0xe1_8 & 0x20) == 0);
                        v18 = (void *)v18 + 384;
                    } while ((uint64_t)v18 != v19);
                }
                if (v10 == v9) {
                    v20 = v9;
                    goto continue_b19;
                }
                v20 = v10 + 1;
                for (;;) {
                    if (v20 >= v9) {
                        if (v20 == v9) {
                            v20 = v9;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v20 >> 4) * 7184 + (v20 & 0xf)))) break;
                    v20 = v20 + 1;
                }
            continue_b19:
                v15 = (uint64_t)(v20 >> 4) * 7184 + (v20 & 0xf) * 448 + 16;
                v10 = v20;
            } while (v15 != v14);
        }
    }
    v21 = v1->f0x34_32;
    if (v21 != 0) {
        v22 = (struct s_141d45140_36 *)v1->f0x38_64;
        v23 = (uint64_t)v21 * 384 + (uint64_t)v22;
        for (;;) {
            sub_141d45400(a1->f0x8_64, v22, a2);
            v3 = v3 + ((v22->f0xe1_8 & 0x20) == 0);
            v22 = (void *)v22 + 384;
            if ((uint64_t)v22 == v23) break;
        }
    }
    if (v3 == 0) {
        sub_141169bc0(a1, 0, 0);
        v24 = sub_1416ce810(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        sub_1416ce830(a1->f0x12c_32, (uint32_t)v24);
        v25 = a1->f0x18_32;
        if ((v25 >> 8) & 1) {
            a1->f0x18_32 = v25 & 0xfffffeff;
            if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
                ((fn_t)a1->f0x38_64)((void *)a1 + 32, 8); return;
            }
        }
    }
    return;
}

void sub_141d45400(uint64_t a1, struct s_141d45400_1 *a2, struct s_141d45400_2 *a3)
{
    uint64_t v1, v5, v9, v15, v17, v18;
    void *v2, *v14, *v19;
    bool v3;
    uint32_t v4, v7, v8, v10, v12, v13, v20, v21, v22, v23, v25;
    struct s_141d45400_32 *v6;
    struct s_141d45400_35 *v11;
    struct s_141d45400_33 *v16;
    struct s_141d45400_34 *v24;
    uint8_t local_40[8];
    uint8_t local_38[32];

    v1 = a2->f0xe0_64;
    if ((v1 >> 13) & 1) {
        return;
    }
    v2 = (void *)(a1 & 0xfffffffffffffff0);
    v3 = a3 == NULL;
    if (!v3) {
        v4 = a2->f0x100_32;
        if (v4 == 0x1ffff) {
            v5 = 0;
        } else {
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = 0;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = 0;
            } else {
                v5 = v7 * v6->f0x8_32 + v6->f0x0_64;
            }
        }
        if (v5 != (uint64_t)a3) goto L_b15;
    }
    a2->f0xe0_64 = v1 | 0x2000;
    v9 = sub_144f3aef0(*(uint32_u *)(v2 + 156));
    if (v9 != 0) {
        sub_145478af0(v9 + 16, 47, *(uint32_u *)&g_14abbef40);
        if (v3) {
            v10 = a2->f0x100_32;
            if (v10 == 0x1ffff) {
                sub_144ef6160(v2); return;
            }
            v11 = *(ptr_u *)&g_14abb6918;
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) {
                sub_144ef6160(v2); return;
            }
            if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                sub_144ef6160(v2); return;
            }
            v14 = (void *)v11->f0x0_64;
            if (v14 == NULL) {
                sub_144ef6160(v2); return;
            }
            a3 = v14 + v12 * v11->f0x8_32;
        }
        if ((uint8_t)sub_144e238f0(a3->f0x9c_32) != 0) {
            v15 = sub_140082c90(v2, 16, a3);
            if ((uint32_t)sub_144dc06c0((uint32_t)v15) < 1000) {
                return;
            }
            sub_1414029f0(v2, 16, a3);
        }
        v16 = *(ptr_u *)&g_14abb6918;
        v17 = v16->f0x0_64;
        v18 = v16->f0x8_32;
        v19 = (void *)v16->f0x28_64;
        v20 = (uint32_t)(((uint64_t)v2 - v17) / v18) & 0x1ffff;
        v21 = (*(uint32_u *)(v19 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
        v22 = (uint32_t)(((uint64_t)a3 - v17) / v18) & 0x1ffff;
        v23 = *(uint32_u *)(v19 + ((uint64_t)v22 << 2)) & 0xfffe0000;
        *(ptr_u *)local_38 = local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_142dcc3b0;
        *(uint32_u *)local_40 = v21;
        *(uint32_u *)&local_40[4] = v23 | v22;
        *(ptr_u *)&local_38[16] = (void *)sub_14236c450;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_38);
    }
L_b15:
    if ((uint8_t)sub_144ef6160(v2) != 0 && a3 != NULL) {
        v24 = *(ptr_u *)&g_14abb6918;
        v25 = (uint32_t)(((uint64_t)a3 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_40 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
        *(ptr_u *)local_38 = local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_142dcc4a0;
        *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_38);
    }
    return;
}
