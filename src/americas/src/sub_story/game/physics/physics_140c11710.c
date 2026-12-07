#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_140be1380.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/audio/audio_1439c1f00.h"
#include "americas/src/sub_story/game/scene/scene_1439c1f90.h"
#include "americas/src/sub_story/game/physics/physics_144fe66a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void sub_140c11710(struct s_140c11710_0 *a1, struct s_140c11710_1 *a2)
{
    uint32_t v1, v4, v5, v7, v8, v10, v11, v12, v13, v14, v18, v28, v29, v31;
    struct s_140c11710_32 *v2;
    uint64_t v3, v6, v21, v25, v26;
    struct s_140c11710_38 *v9;
    struct s_140c11710_39 *v15;
    struct s_140c11710_33 *v16;
    struct s_140c11710_36 *v17;
    void *v19, *v22, *v27;
    struct s_140c11710_37 *v20;
    uint8_t v23;
    struct s_140c11710_34 *v24;
    struct s_140c11710_35 *v30;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144fe66a0(v1) != 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v2->f0x0_64;
    local_50 = v3;
    v4 = v2->f0x8_32;
    local_48 = v4;
    v5 = (uint32_t)(((uint64_t)a2 - v3) / v4) & 0x1ffff;
    v6 = (uint64_t)v5 << 2;
    v7 = *(uint32_u *)(v2->f0x28_64 + v6);
    if (a1->f0x0_16 != 0) {
        v8 = a1->f0x4_32;
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)&g_14ab5cff8;
            v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
            if ((v8 ^ v10) <= 0x1ffff) {
                v11 = v9->f0x30_32;
                if ((v10 & v11) == v11) {
                    if (v9->f0x0_64 != 0) {
                        return;
                    }
                }
            }
        }
    }
    v12 = v7 & 0xfffe0000;
    v13 = v12 + v5;
    if ((uint8_t)sub_144fe66a0(v1) != 0) {
        if (v13 == 0x1ffff) {
            v14 = 0x1ffff;
        } else if (((v3 == 0) | (v7 > 0x7ffffff) | ((~v7 & v2->f0x30_32) != 0)) != 0) {
            v14 = 0x1ffff;
        } else {
            v15 = (struct s_140c11710_39 *)sub_1450bcca0(*(uint32_u *)(v3 + v4 * v5 + 156));
            if (v15 == NULL) {
                v14 = 0x1ffff;
            } else {
                v15->f0x584_32 = 0x1ffff;
                v15->f0x582_8 = 0;
                v14 = 0x1ffff;
            }
        }
    } else {
        v16 = (struct s_140c11710_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a2, 0x2001c, 0, 1, 5);
        if (v16 == NULL) {
            if (v13 == 0x1ffff) {
                v14 = 0x1ffff;
                a1->f0x4_32 = v14;
                return;
            }
            v17 = *(ptr_u *)&g_14abb6918;
            v18 = *(uint32_u *)(v17->f0x28_64 + v6);
            if ((~v18 & v17->f0x30_32) != 0 || (v18 & 0x7fe0000) != v12) {
                v14 = 0x1ffff;
            } else {
                v19 = (void *)v17->f0x0_64;
                if (v19 == NULL) {
                    v14 = 0x1ffff;
                } else {
                    v20 = (struct s_140c11710_37 *)sub_1450bcca0(*(uint32_u *)(v19 + v5 * v17->f0x8_32 + 156));
                    if (v20 == NULL) {
                        v14 = 0x1ffff;
                    } else {
                        v20->f0x584_32 = 0x1ffff;
                        v20->f0x582_8 = 1;
                        v14 = 0x1ffff;
                    }
                }
            }
        } else {
            v21 = v16->f0x70_64;
            v22 = (void *)(((uint64_t)v16 + 31) & 0xfffffffffffffff0);
            if (v21 != 0) {
                ((fn_t)v21)(v22);
            }
            if (v22 != NULL) {
                *(uint32_u *)v22 = v13;
                *(ptr_u *)(v22 + 8) = a2;
            }
            v16->f0x60_64 = (uint64_t)sub_1439c1f00;
            v16->f0x68_64 = (uint64_t)sub_142254ff0;
            v16->f0x70_64 = (uint64_t)sub_140004380;
            v23 = a2->f0x30_8;
            v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3));
            v25 = v24->f0x8_32;
            v26 = v16->f0xb8_64;
            v27 = (void *)(((uint64_t)v16 + 135) & 0xfffffffffffffff0);
            v28 = (uint32_t)(((uint64_t)a2 - v24->f0x0_64) / v25) & 0x1ffff;
            v29 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v28 << 2));
            if (v26 != 0) {
                ((fn_t)v26)(v27, v26, v25);
            }
            if (v27 != NULL) {
                *(uint32_u *)v27 = v13;
                *(uint32_u *)(v27 + 4) = v28 | (((uint32_t)v23 & 0x1f) << 17) | ((v29 << 5) & 0xffc00000);
            }
            v16->f0xa8_64 = (uint64_t)sub_1439c1f90;
            v16->f0xb0_64 = (uint64_t)sub_14236c450;
            v16->f0xb8_64 = (uint64_t)sub_140004380;
            v30 = *(ptr_u *)&g_14ab5cff8;
            v31 = (uint32_t)(((uint64_t)v16 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
            v14 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
        }
    }
    a1->f0x4_32 = v14;
    return;
}
