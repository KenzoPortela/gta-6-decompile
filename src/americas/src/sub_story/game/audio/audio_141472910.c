#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141472910.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/audio/audio_1412b68c0.h"
#include "americas/src/sub_story/game/camera/camera_142760050.h"
#include "americas/src/sub_story/game/camera/camera_1427600d0.h"
#include "americas/src/sub_story/game/physics/physics_142bb6b60.h"
#include "americas/src/sub_story/game/physics/physics_142bb6b70.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"

int8_t sub_141472910(void)
{
    sub_141472920();
    return 1;
}

void sub_141472920(void)
{
    uint8_t v1, v24, v26, v27, v28, v29, v30, v33, v34;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v13, v15, v16, v17, v20;
    void *v4, *v11, *v14, *v19, *v21, *v23, *v25, *v31, *v32;
    uint128_t v8, v12;
    uint64_t v18, v22;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint8_t *)&g_149a62e60;
    if (v1 >= 2) {
        v2 = *(uint32_u *)&g_149a62e78;
        if (v2 != 0) {
            v3 = (uint32_t)v1 * 0x85ebca6b;
            v4 = *(ptr_u *)&g_149a62e80;
            v5 = v2 - 1;
            v6 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = v7 >> 7;
            for (;;) {
                v10 = v9 & v5;
                v11 = v4 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint8_t *)(v14 + (uint64_t)v16 * 24) == v1) {
                            v17 = (v10 << 4) | v16;
                            if (v17 == -1) goto break_b2;
                            v18 = (uint64_t)v4 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24;
                            if (*(uint32_u *)(v18 + 28) == 0) goto break_b2;
                            v19 = *(ptr_u *)(v18 + 32);
                            local_38 = *(uint128_t *)v19;
                            sub_142760050(&local_38, 2);
                            local_48 = *(uint128_t *)v19;
                            sub_1427600d0(&local_48, 0xffffffff);
                            goto break_b2;
                        }
                        v20 = (v15 - 1) & v15;
                        if (v20 == 0) break;
                        v15 = v20;
                    }
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
        }
    }
break_b2:
    sub_1410e4350();
    if ((uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) != 0) {
        sub_142bb6b70(&local_50);
        for (;;) {
            if (local_50 == 0) break;
            sub_142bb6b60(&local_50, &local_58);
            v21 = (void *)local_58;
            if (v21 == NULL) continue;
            v22 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
            v23 = v21 + v22;
            v24 = *(uint8_t *)(v23 + 24);
            if (v24 != 30) {
                v25 = *(ptr_u *)(v21 + ((uint64_t)v24 << 3) + 160);
                if (v25 != NULL && (*(uint8_t *)(v25 + 18) & 4) == 0) goto L_b24;
            }
            v26 = *(uint8_t *)(v21 + (v22 + 1) + 24);
            if (v26 != 30) {
                v25 = *(ptr_u *)(v21 + ((uint64_t)v26 << 3) + 160);
                if (v25 != NULL && (*(uint8_t *)(v25 + 18) & 4) == 0) goto L_b24;
            }
            v27 = *(uint8_t *)(v23 + 26);
            if (v27 != 30) {
                v25 = *(ptr_u *)(v21 + ((uint64_t)v27 << 3) + 160);
                if (v25 != NULL && (*(uint8_t *)(v25 + 18) & 4) == 0) goto L_b24;
            }
            v28 = *(uint8_t *)(v23 + 27);
            if (v28 != 30) {
                v25 = *(ptr_u *)(v21 + ((uint64_t)v28 << 3) + 160);
                if (v25 != NULL && (*(uint8_t *)(v25 + 18) & 4) == 0) goto L_b24;
            }
            v29 = *(uint8_t *)(v23 + 28);
            if (v29 != 30) {
                v25 = *(ptr_u *)(v21 + ((uint64_t)v29 << 3) + 160);
                if (v25 != NULL && (*(uint8_t *)(v25 + 18) & 4) == 0) goto L_b24;
            }
            v30 = *(uint8_t *)(v23 + 29);
            if (v30 == 30) continue;
            v25 = *(ptr_u *)(v21 + ((uint64_t)v30 << 3) + 160);
            if (v25 == NULL || (*(uint8_t *)(v25 + 18) & 4) != 0) continue;
        L_b24:
            v31 = *(ptr_u *)v21;
            v32 = (void *)sub_144e688c0(*(uint32_u *)(v31 + 156));
            if (v32 == NULL) continue;
            if ((*(uint8_t *)(v25 + 233) & 3) == 0) {
                v33 = *(uint8_t *)(v31 + 48);
                if (*(uint8_t *)(v25 + 164) > 1 || (*(uint8_t *)(v25 + 236) & 8) != 0) {
                    if (v33 != 4 && v33 != 2) continue;
                    if ((*(uint8_t *)(v25 + 232) & 0xf) == 0) continue;
                }
            }
            VCALL(v32, 37)(v32);
        }
    }
    v34 = *(uint8_t *)&g_149a62eea;
    *(uint8_t *)&g_149a9d4c0 = *(uint8_t *)&g_149a62eec;
    *(uint8_t *)&g_149a9d4c1 = v34;
    return;
}
