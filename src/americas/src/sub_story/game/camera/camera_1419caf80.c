#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1419caf80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/camera/camera_1419cb210.h"
#include "americas/src/sub_story/game/renderer/renderer_141b75b80.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/renderer/renderer_145002410.h"
#include "americas/src/sub_story/game/script/script_1457fa4e0.h"

int8_t sub_1419caf80(struct s_1419caf80_0 *a1, struct s_1419caf80_1 *a2, struct s_1419cb1b0_1 *a3)
{
    uint64_t rax;
    uint64_t v1, v5, v6, v11, v12, v13;
    struct s_1419cb1b0_0 *v2;
    bool v3;
    uint32_t v4;
    uint8_t v7, v8, v10, v14;
    struct s_1419caf80_32 *v9;

    if ((a1->f0x138_8 & 8) == 0) {
        v1 = a1->f0x150_64;
    } else {
        v2 = (struct s_1419cb1b0_0 *)a1->f0x10_64;
        v1 = a1->f0x150_64;
        if (v2 == NULL) {
            if (((uint8_t)v1 & 0x10) == 0) {
                return 0;
            }
            a1->f0x150_64 = v1 & 0xffffffffffffffef;
            return 0;
        }
        rax = (uint64_t)a2 | (uint64_t)a3;
        if (rax != 0) {
            v3 = a2 == NULL;
            if (v3) {
                v4 = 0;
            } else {
                v5 = sub_144fa4c80(a2, 30);
                v4 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
            }
            if (a3 != NULL) {
                v6 = sub_144fa4c80(a3, 30);
                v7 = (uint8_t)v6 ^ 1;
            } else {
                v7 = 0;
            }
            v8 = (uint8_t)v4 | v7;
            if (v8 != 0) {
                if ((uint8_t)v4 != 0) {
                    v9 = (struct s_1419caf80_32 *)sub_1419cb1b0(v2, a2);
                    if ((uint8_t)(uint64_t)v9 == 0) {
                        v10 = 0;
                        goto L_b11;
                    }
                }
                v9 = (struct s_1419caf80_32 *)sub_140ad8080(a1->f0xaf8_32);
                v10 = 1;
                if ((uint8_t)(uint64_t)v9 != 0) {
                    v9 = (struct s_1419caf80_32 *)sub_144fbbe70(a2->f0x9c_32);
                    if (v9 != NULL) {
                        v9 = (struct s_1419caf80_32 *)sub_140c82270(*(uint64_u *)(v9->f0x40_64 + 24));
                        if (v9 != NULL) {
                            v9 = (struct s_1419caf80_32 *)sub_1419cb1b0(v2, v9);
                            v10 = (uint8_t)(uint64_t)v9;
                        }
                    }
                }
            L_b11:
                if (v7 != 0) {
                    v11 = sub_1419cb1b0(v2, a3);
                } else {
                    v11 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                }
                if ((v10 & (uint8_t)v11) != 1) {
                    return 0;
                }
                if (v3) {
                    v12 = a1->f0x150_64;
                } else {
                    v12 = a1->f0x150_64;
                    if (a2->f0x30_8 == 2) {
                        v11 = sub_141b75b80(a1->f0xaf8_32);
                        if ((uint8_t)v11 == (uint8_t)(((uint8_t)v12 & 0x20) == 0)) goto L_b16;
                        v13 = v12 & 0xffffffffffffffdf;
                        if ((uint8_t)v11 == 0) {
                            v11 = 32;
                        } else {
                            v11 = 0;
                        }
                        v12 = v13 | v11;
                        a1->f0x150_64 = v12;
                        goto L_b16;
                    }
                }
                if (((uint8_t)v12 & 0x20) == 0) {
                    v11 = 32;
                    v12 = v12 | v11;
                    a1->f0x150_64 = v12;
                }
            L_b16:
                if (((uint8_t)v12 & 0x20) == 0) {
                    v11 = sub_142f8ba30(v2, a2->f0x30_8, a2->f0x9c_32, a1->f0xb10_32);
                    if ((uint8_t)v11 == 0) {
                        return 0;
                    }
                    v12 = a1->f0x150_64;
                }
                v14 = 1;
                if (((uint8_t)v12 & 0x10) == 0) {
                    a1->f0x150_64 = v12 | 0x10;
                }
                return v14;
            }
            rax = ((uint64_t)v4 & 0xffffffffffffff00) | v8;
            v1 = a1->f0x150_64;
        }
    }
    v14 = 1;
    if (((uint8_t)v1 & 0x10) != 0) {
        return v14;
    }
    a1->f0x150_64 = v1 | 0x10;
    return v14;
}

int32_t sub_1419cb1b0(struct s_1419cb1b0_0 *a1, struct s_1419cb1b0_1 *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint8_t local_14[4];

    if (a1->f0x30_8 != 3) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        if ((uint8_t)sub_145002410(a2->f0x9c_32) != 0) {
            return sub_1419cb210(a1, a2);
        }
        sub_1457fa4e0(*(uint64_u *)&g_14ab56e30, local_14, a2);
        v1 = 0;
    }
    return v1;
}
