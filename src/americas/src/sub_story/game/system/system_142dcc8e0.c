#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142dcc8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/peds/peds_140962fb0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/task/ai_141629b10.h"
#include "americas/src/sub_story/game/task/ai_142368ff0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46800.h"
#include "americas/src/sub_story/game/peds/peds_145cb85f0.h"

void sub_142dcc8e0(struct s_142dcc8e0_0 *a1, struct s_142dcc8e0_1 *a2, uint8_t a3)
{
    void *v1, *v8, *v19, *v25;
    uint64_t v2, v3, v11, v12;
    uint32_t v4, v6, v7, v9, v10, v15, v16, v17, v18, v20, v23, v24;
    struct s_142dcc8e0_34 *v5;
    struct s_142368ff0_1 *v13;
    struct s_142dcc8e0_32 *v14;
    uint8_t v21;
    struct s_142dcc8e0_33 *v22;
    struct s_142dcc8e0_36 *v26;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_144ef6160(v1);
    v3 = a2->f0xe0_64;
    if ((int32_t)v3 < 0) {
        if ((((uint8_t)v2 ^ 1) | (uint8_t)(((uint32_t)v3 >> 18) & 1)) != 0) {
            return;
        }
        v4 = a2->f0x100_32;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        if ((uint8_t)sub_1454387b0(*(uint32_u *)(v8 + v6 * v5->f0x8_32 + 156)) == 0) {
                            return;
                        }
                    }
                }
            }
        }
    } else {
        a2->f0xe0_64 = v3 | 0x80000000;
    }
    v9 = a1->f0x18_32;
    if (!((v9 >> 9) & 1)) {
        a1->f0x18_32 = v9 | 0x200;
        if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
            ((fn_t)a1->f0x38_64)((void *)a1 + 32, 9);
        }
    }
    if (a3 != 0) {
        return;
    }
    if ((uint8_t)sub_141629b60(*(uint32_u *)(v1 + 156), (uint16_t)*(uint32_u *)(v1 + 236)) != 0) {
        return;
    }
    v10 = a2->f0x100_32;
    if (v10 == 0x1ffff) {
        v11 = __clobbered_r8;
        v12 = __clobbered_r9;
        v13 = NULL;
    } else {
        v14 = *(ptr_u *)&g_14abb6918;
        v15 = v10 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        v17 = ~v16 & v14->f0x30_32;
        if (v17 != 0) {
            v11 = v16;
            v12 = v17;
            v13 = NULL;
        } else {
            v18 = v16 & 0x7fe0000;
            if (v18 != (v10 & 0xfffe0000)) {
                v11 = v18;
                v12 = v17;
                v13 = NULL;
            } else {
                v19 = (void *)v14->f0x0_64;
                if (v19 == NULL) {
                    v11 = v18;
                    v12 = v17;
                    v13 = NULL;
                } else {
                    v13 = v19 + v15 * v14->f0x8_32;
                    if ((uint8_t)sub_142368ff0(v1, v13) != 0) {
                        v20 = a2->f0x100_32;
                        v21 = 1;
                        if (v20 == 0x1ffff) {
                            sub_145a46800(a1, a1->f0x8_64 & 0xfffffffffffffff0, v21); return;
                        }
                        v22 = *(ptr_u *)&g_14abb6918;
                        v23 = v20 & 0x1ffff;
                        v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                        if ((~v24 & v22->f0x30_32) != 0) {
                            sub_145a46800(a1, a1->f0x8_64 & 0xfffffffffffffff0, v21); return;
                        }
                        if ((v24 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                            sub_145a46800(a1, a1->f0x8_64 & 0xfffffffffffffff0, v21); return;
                        }
                        v25 = (void *)v22->f0x0_64;
                        if (v25 == NULL) {
                            sub_145a46800(a1, a1->f0x8_64 & 0xfffffffffffffff0, v21); return;
                        }
                        if ((uint8_t)sub_144da28f0(*(uint32_u *)(v25 + v23 * v22->f0x8_32 + 156)) == 0) {
                            sub_145a46800(a1, a1->f0x8_64 & 0xfffffffffffffff0, v21); return;
                        }
                        sub_145cb85f0(a2);
                        sub_145a46800(a1, a1->f0x8_64 & 0xfffffffffffffff0, v21); return;
                    }
                    v11 = __clobbered_r8;
                    v12 = __clobbered_r9;
                }
            }
        }
    }
    if ((uint8_t)sub_1406618e0(*(uint32_u *)(a2->f0x150_64 + 12), 3) == 0) {
        return;
    }
    v26 = (struct s_142dcc8e0_36 *)sub_1451ae730(v1, 3, v11, v12);
    if (v26 == NULL || (uint8_t)(v26->f0xfa_8 - 9) > 2) {
        return;
    }
    if (sub_1451ae730(v13, __noarg, __noarg, __noarg) == (uint64_t)v26) {
        return;
    }
    if (sub_144fc0fb0(v26->f0x30_8, v26->f0x9c_32) == (uint64_t)v1) {
        v21 = 0;
        sub_145a46800(a1, a1->f0x8_64 & 0xfffffffffffffff0, v21); return;
    }
    return;
}
