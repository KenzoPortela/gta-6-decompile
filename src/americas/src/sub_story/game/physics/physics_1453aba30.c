#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453aba30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"

int32_t sub_1453aba30(struct s_144e258f0_0 *a1, int32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1453aba30_32 *v1;
    int64_t v2, v14, v23;
    uint64_t v3, v17, v18;
    struct s_1453aba30_33 *v4;
    uint8_t v5;
    struct s_1453aba30_34 *v6;
    uint32_t v7;
    int32_t v8;
    bool v9, v11, v20;
    struct s_1453aba30_35 *v10, *v12, *v15, *v19, *v22, *v25;
    struct s_1453aba30_37 *v13, *v16, *v21, *v24;
    int16_t v26;

    v1 = (struct s_1453aba30_32 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x170_64 == 0) {
        return 0;
    }
    v2 = (uint32_t)a2;
    if (a3 != 0) {
        v3 = sub_144ee3c10(v1, (uint32_t)a2);
    } else {
        v3 = sub_144e25cf0(v1, (uint32_t)a2);
    }
    if ((uint16_t)v3 == 0xffff) {
        return 0;
    }
    v4 = (struct s_1453aba30_33 *)v1->f0x170_64;
    v5 = *(uint16_u *)(v4->f0x180_64 + ((uint64_t)(uint32_t)(int16_t)v3 << 1)) == 0xffff;
    if ((a4 & v5) != 1) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v5;
    }
    v6 = (struct s_1453aba30_34 *)v4->f0x450_64;
    v7 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v6 == NULL) {
        return v7;
    }
    for (;;) {
        v8 = v6->f0x1c4_32;
        if (a3 == 0) {
            v9 = a2 < 0;
            if (v9 || v8 <= a2) {
                if (v9) goto L_1453abc79;
                v10 = (struct s_1453aba30_35 *)v6->f0x100_64;
                v11 = v10->f0x1a0_64 != 0;
                if (v11) {
                    v12 = v10;
                } else {
                    v13 = (struct s_1453aba30_37 *)v6->f0x468_64;
                    if (v13 == NULL) {
                        v13 = (struct s_1453aba30_37 *)v6->f0x4a0_64;
                    }
                    v12 = (struct s_1453aba30_35 *)v13->f0x100_64;
                }
                if (*(int32_u *)(v12->f0x178_64 + 468) <= a2) goto L_1453abc79;
                v14 = v2;
                for (;;) {
                    if (v11) {
                        v15 = v10;
                    } else {
                        v16 = (struct s_1453aba30_37 *)v6->f0x468_64;
                        if (v16 == NULL) {
                            v16 = (struct s_1453aba30_37 *)v6->f0x4a0_64;
                        }
                        v15 = (struct s_1453aba30_35 *)v16->f0x100_64;
                    }
                    v14 = sub_144e2c200(v15->f0x178_64, (uint32_t)v14);
                    if ((uint32_t)v14 == -1) goto L_1453abc79;
                    if ((int32_t)v14 < v8) {
                        v17 = v6->f0x1c8_64 + (uint64_t)(uint32_t)v14 * 6;
                        if ((*(uint8_t *)(v17 + 4) & 4) == 0) goto L_1453abc79;
                        break;
                    }
                }
            } else {
                v17 = v6->f0x1c8_64 + v2 * 6;
                if ((*(uint8_t *)(v17 + 4) & 4) == 0) goto L_1453abc79;
            }
            v18 = v17 + 2;
        } else if (v8 <= a2) {
            v19 = (struct s_1453aba30_35 *)v6->f0x100_64;
            v20 = v19->f0x1a0_64 == 0;
            if (v20) {
                v21 = (struct s_1453aba30_37 *)v6->f0x468_64;
                if (v21 == NULL) {
                    v21 = (struct s_1453aba30_37 *)v6->f0x4a0_64;
                }
                v22 = (struct s_1453aba30_35 *)v21->f0x100_64;
            } else {
                v22 = v19;
            }
            if (*(int32_u *)(v22->f0x178_64 + 468) <= a2) goto L_1453abc79;
            v23 = v2;
            for (;;) {
                if (v20) {
                    v24 = (struct s_1453aba30_37 *)v6->f0x468_64;
                    if (v24 == NULL) {
                        v24 = (struct s_1453aba30_37 *)v6->f0x4a0_64;
                    }
                    v25 = (struct s_1453aba30_35 *)v24->f0x100_64;
                } else {
                    v25 = v19;
                }
                v23 = sub_144e2c200(v25->f0x178_64, (uint32_t)v23);
                if ((uint32_t)v23 == -1) goto L_1453abc79;
                if ((int32_t)v23 < v8) {
                    v18 = v6->f0x1c8_64 + (uint64_t)(uint32_t)v23 * 6 + 2;
                    break;
                }
            }
        } else {
            v18 = v6->f0x1c8_64 + v2 * 6 + 2;
        }
        v26 = *(uint16_u *)v18;
        if (v26 != -1 && *(uint16_u *)(v6->f0x180_64 + ((uint64_t)(uint32_t)v26 << 1)) != 0xffff) break;
    L_1453abc79:
        v6 = (struct s_1453aba30_34 *)v6->f0x438_64;
        if (v6 == NULL) {
            return v7;
        }
    }
    return 0;
}
