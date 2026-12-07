#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b2c0.h"

uint64_t sub_1400f1480(struct s_1400f1480_0 *a1)
{
    uint64_t r9;
    void *v1, *v3, *v19;
    struct s_1400f1480_32 *v2;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v13, v14, v17, v20, v21, v22, v23, v24, v25, v26, v31;
    struct s_1448aaa10_0 *v11;
    struct s_1448aaa10_1 *v12;
    struct s_1400f1480_34 *v15;
    uint32_t v16, v28, v29;
    uint64_t v18;
    struct s_1400f1480_35 *v27;
    struct s_1400f1480_36 *v30;
    uint8_t local_48[12];
    uint8_t local_38[12];

    v1 = (void *)a1->f0x8_64;
    v2 = (struct s_1400f1480_32 *)((uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3);
    v3 = v1 + (uint64_t)v2;
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(v3 + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            return (uint64_t)v2;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v2 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v11 = (struct s_1448aaa10_0 *)v2->f0x18_64;
    v2 = (struct s_1400f1480_32 *)sub_144db7870(v1);
    v12 = *(ptr_u *)((void *)v2 + 176);
    if (v12 == NULL) {
        return (uint64_t)v2;
    }
    v13 = *(uint8_t *)((void *)v2 + *(uint8_t *)&g_14a952378 + 192);
    if (v13 == 255) {
        v14 = 0;
    } else {
        v15 = *(ptr_u *)((void *)v2 + ((uint64_t)v13 << 3) + 16);
        if (v15 == NULL) {
            v14 = 0;
        } else {
            v14 = (uint8_t)sub_14536b2c0(v15->f0x80_64);
            v1 = (void *)a1->f0x8_64;
            r9 = __clobbered_r9;
        }
    }
    v16 = *(uint8_t *)&g_14ab83d38;
    v17 = a1->f0x10b_8;
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_38[8] = 0;
    *(uint32_u *)&local_48[8] = 0;
    v18 = (uint64_t)(v16 << 1) * 3;
    v19 = v1 + v18;
    v20 = *(uint8_t *)(v19 + 24);
    if (v20 != 30) {
        v21 = v20;
    } else {
        v22 = *(uint8_t *)(v19 + 25);
        if (v22 != 30) {
            v21 = v22;
        } else {
            v23 = *(uint8_t *)(v19 + 26);
            if (v23 != 30) {
                v21 = v23;
            } else {
                v24 = *(uint8_t *)(v19 + 27);
                if (v24 != 30) {
                    v21 = v24;
                } else {
                    v25 = *(uint8_t *)(v19 + 28);
                    if (v25 != 30) {
                        v21 = v25;
                    } else {
                        v26 = *(uint8_t *)(v19 + 29);
                        if (v26 == 30) goto L_b20;
                        v21 = v26;
                    }
                }
            }
        }
    }
    v27 = *(ptr_u *)(v1 + ((uint64_t)v21 << 3) + 160);
    if (v27 != NULL) {
        v28 = v27->f0xe4_32;
        *(uint64_u *)local_38 = v27->f0xe8_64;
        *(uint32_u *)&local_38[8] = v28;
        v29 = v27->f0xf4_32;
        *(uint64_u *)local_48 = v27->f0xf8_64;
        *(uint32_u *)&local_48[8] = v29;
    }
L_b20:
    v30 = (struct s_1400f1480_36 *)a1->f0x1b8_64;
    if (v30 == NULL) {
        v31 = 0;
    } else {
        v31 = v30->f0x9_8;
    }
    v2 = (struct s_1400f1480_32 *)sub_1448aaa10(v11, v12, v2, local_38, local_48, v14, (uint8_t)(((uint32_t)v17 & 2) >> 1), (uint8_t)(((uint32_t)v17 & 4) >> 2), a1->f0x1c0_32, v31);
    return (uint64_t)v2;
}
