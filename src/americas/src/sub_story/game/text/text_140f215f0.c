#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140f215f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_142da0e70.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1df0.h"

void sub_140f215f0(struct s_140f21640_0 *a1)
{
    struct s_140f215f0_32 *v1;
    struct s_140f215f0_33 *v2;
    uint64_t v3;

    v1 = (struct s_140f215f0_32 *)sub_1451d1df0();
    if (((v1 == NULL) | ((uint8_t)sub_1403132d0() ^ 1)) == 0) {
        v2 = (struct s_140f215f0_33 *)v1->f0x60_64;
        if (v2 != NULL) {
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | (v2->f0xdb_8 & 1);
            sub_140f21640(a1, v3, (uint32_t)v3); return;
        }
    }
    v3 = 0;
    sub_140f21640(a1, v3, (uint32_t)v3); return;
}

void sub_140f21640(struct s_140f21640_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_140f21640_32 *v1;
    bool v2;
    struct s_140f21640_33 *v3;
    uint8_t v4;
    uint128_t v5;
    struct s_140f21640_34 *v6;
    int32_t v7, v10, v16, v19;
    uint32_t v8, v9, v11, v14, v17, v18, v20, v23;
    void *v12, *v13, *v21, *v22;
    struct s_140f21640_35 *v15;
    uint64_t local_60;

    v1 = (struct s_140f21640_32 *)sub_1406efeb0(a1->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = a2 != 0;
    if (v2) {
        local_60 = 0;
        *(uint32_u *)&g_147c32fb0 = 0;
        *(uint32_u *)&g_147c32fb4 = 0;
        v3 = (struct s_140f21640_33 *)sub_1451d1df0();
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 34))(v3);
        }
    } else {
        v3 = (struct s_140f21640_33 *)sub_1451d1df0();
        if (v3 == NULL) {
            return;
        }
        v4 = 0;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_140d0ca20)(v1,   &v5);
    v6 = *(ptr_u *)&g_1499ab370;
    if (v6 != NULL) {
        v7 = v6->f0x10_32;
        if (v7 >= 1) {
            v8 = *(uint32_u *)&g_147c32fb0;
            v9 = v8;
            v10 = 0;
            for (;;) {
                v11 = v9 & 0x1ffff;
                v12 = (void *)v6->f0x0_64;
                if (((v12 == NULL) | ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v11 << 2)) & v6->f0x30_32) != 0)) == 0) {
                    v13 = (void *)(*(uint64_u *)(v12 + v11 * v6->f0x8_32 + 8) & 0xfffffffffffffff0);
                    if (v13 != NULL && *(uint8_t *)(v13 + 48) == 4) {
                        if ((uint8_t)sub_140606b60(v13, 1, 1, 1) != 0) {
                            if ((uint8_t)a3 != 0) {
                                if ((uint8_t)sub_144ebbeb0(v13) == 0) goto L_b13;
                            }
                            sub_142da0e70(a1, v13, (__clobbered_r8 & 0xffffffffffffff00) | 16, v3, (uint32_t)v5, v4);
                            v10 = v10 + 1;
                        }
                    }
                }
            L_b13:
                v14 = *(uint32_u *)&g_147c32fb0 + 1;
                *(uint32_u *)&g_147c32fb0 = v14;
                if (v10 == v7) {
                    *(uint32_u *)&g_147c32fb0 = v8;
                    break;
                }
                if (v14 != v6->f0xc_32) {
                    if (v2) {
                        v9 = v14;
                        continue;
                    }
                    v9 = v14;
                } else {
                    *(uint32_u *)&g_147c32fb0 = 0;
                    if (a2 != 0) break;
                    v9 = 0;
                }
                if (v10 > 49) break;
                if (v8 == v9) break;
            }
        }
    }
    v15 = *(ptr_u *)&g_1499aaf78;
    if (v15 == NULL) {
        return;
    }
    v16 = v15->f0x10_32;
    if (v16 < 1) {
        return;
    }
    v17 = *(uint32_u *)&g_147c32fb4;
    v18 = v17;
    v19 = 0;
    for (;;) {
        v20 = v18 & 0x1ffff;
        v21 = (void *)v15->f0x0_64;
        if (((v21 == NULL) | ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v20 << 2)) & v15->f0x30_32) != 0)) == 0) {
            v22 = (void *)(*(uint64_u *)(v21 + v20 * v15->f0x8_32 + 8) & 0xfffffffffffffff0);
            if (v22 != NULL && *(uint8_t *)(v22 + 48) == 4) {
                if ((uint8_t)sub_140606b60(v22, 1, 1, 1) != 0) {
                    if ((uint8_t)a3 != 0) {
                        if ((uint8_t)sub_144ebbeb0(v22) == 0) goto L_b32;
                    }
                    sub_142da0e70(a1, v22, (__clobbered_r8 & 0xffffffffffffff00) | 16, v3, (uint32_t)v5, v4);
                    v19 = v19 + 1;
                }
            }
        }
    L_b32:
        v23 = *(uint32_u *)&g_147c32fb4 + 1;
        *(uint32_u *)&g_147c32fb4 = v23;
        if (v19 == v16) {
            *(uint32_u *)&g_147c32fb4 = v17;
            break;
        }
        if (v23 != v15->f0xc_32) {
            if (v2) {
                v18 = v23;
                continue;
            }
            v18 = v23;
        } else {
            *(uint32_u *)&g_147c32fb4 = 0;
            if (a2 != 0) break;
            v18 = 0;
        }
        if (v19 > 29) break;
        if (v17 == v18) break;
    }
    return;
}
