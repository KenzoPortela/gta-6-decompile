#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140ee72b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d87b0.h"
#include "americas/src/sub_story/game/audio/audio_14067e5b0.h"
#include "americas/src/sub_story/game/task/ai_14067e870.h"
#include "americas/src/sub_story/game/animation/animation_1407cca10.h"
#include "americas/src/sub_story/game/animation/animation_1407ccbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b8cda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143819af0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/task/ai_145361940.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_140ee72b0(struct s_140ee72b0_0 *a1)
{
    a1->f0x14_32 = a1->f0x14_32 & *(uint32_u *)&g_1499aaba4;
    sub_140ee72d0((void *)a1 + 0x2b40); return;
}

void sub_140ee72d0(struct s_140ee72d0_0 *a1)
{
    struct s_140ee72d0_32 *v1;
    struct s_140ee72d0_34 *v2, *v7, *v8, *v9, *v16;
    uint32_t v3, v15, v17, v18, v19, v22, v23, v26;
    struct s_140ee72d0_33 *v4;
    struct s_14546b690_1 *v5;
    uint8_t v6, v10;
    struct s_140ee72d0_35 *v11;
    uint64_t v12, v24;
    void *v13, *v20, *v21;
    struct s_140ee72d0_36 *v14;
    struct s_14067e5b0_2 *v25;
    struct s_140ee72d0_37 *v27;

    v1 = (struct s_140ee72d0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = (struct s_140ee72d0_34 *)a1->f0x8_64;
        v3 = a1->f0x10_32;
    } else {
        v4 = (struct s_140ee72d0_33 *)sub_144dd7540(v1->f0x9c_32);
        v2 = (struct s_140ee72d0_34 *)a1->f0x8_64;
        v3 = a1->f0x10_32;
        if (v4 != NULL) {
            v5 = (struct s_14546b690_1 *)v4->f0x898_64;
            if (((v5 == NULL) | ((v4->f0x10_8 & 0x20) == 0)) == 0) {
                sub_14546b690((void *)a1 + 8, v5);
                v6 = 1;
                goto L_b10;
            }
            if (v2 == NULL) goto L_b9;
            sub_140004b40(&g_14abbf350);
            v7 = (struct s_140ee72d0_34 *)a1->f0x8_64;
            if (v7 != NULL) {
                sub_1452dfd90(v7, (void *)a1 + 8);
            }
            a1->f0x8_64 = 0;
            goto L_b49;
        }
    }
    if (v2 != NULL) {
        sub_140004b40(&g_14abbf350);
        v8 = (struct s_140ee72d0_34 *)a1->f0x8_64;
        if (v8 != NULL) {
            sub_1452dfd90(v8, (void *)a1 + 8);
        }
        a1->f0x8_64 = 0;
    L_b49:
        sub_144d9dab0(&g_14abbf350);
    }
L_b9:
    v6 = 0;
L_b10:
    v9 = (struct s_140ee72d0_34 *)a1->f0x8_64;
    v10 = 1;
    if (v9 != NULL) {
        v11 = (struct s_140ee72d0_35 *)sub_144eb3780(v9->f0x9c_32);
        if (v11 != NULL) {
            v12 = a1->f0x0_64;
            if (v12 == 0) {
                v13 = (void *)sub_145305110(v11->f0x8_64, (uint32_t)(int8_t)v11->f0x40_8);
            } else {
                v14 = (struct s_140ee72d0_36 *)sub_140394a60(v11, v12);
                v13 = (void *)sub_145305110(v11->f0x8_64, (uint32_t)(int8_t)v11->f0x40_8);
                if (v14 != NULL) {
                    v15 = v14->f0x10_32;
                    v10 = 0;
                    goto L_b20;
                }
            }
            v10 = 0;
            goto L_b19;
        }
    }
    v13 = NULL;
    v11 = NULL;
L_b19:
    v15 = 0;
    v14 = NULL;
L_b20:
    a1->f0x10_32 = v15;
    if (a1->f0xa38_8 == 0) {
        v16 = (struct s_140ee72d0_34 *)a1->f0x8_64;
        if (v16 == v2 && v15 == v3) goto L_b24;
    }
    sub_141b8cda0(a1, v14, v13);
    v16 = (struct s_140ee72d0_34 *)a1->f0x8_64;
L_b24:
    if ((v6 | (v16 == NULL)) == 0) {
        v17 = a1->f0xa34_32;
        v18 = *(uint32_u *)&g_14abbef40;
        if (v17 == 0) {
            v19 = v18;
        } else {
            if (v18 - v17 < 0x4e21) goto L_b32;
            if (*(uint32_u *)&g_148fef204 != 0 && v10 == 0) {
                v20 = (void *)v11 + 64;
                v21 = *(ptr_u *)&g_148fef208;
                do {
                    if (*(uint8_t *)(*(uint64_u *)v21 + 20) != 1) goto continue_b44;
                    v22 = (uint32_t)sub_144db6280(v11->f0x8_64);
                    if (v22 == 0) goto continue_b44;
                    v23 = 0;
                    do {
                        v24 = sub_14503f300(v20, v23);
                        if (v24 != a1->f0x0_64) goto continue_b41;
                        v25 = (struct s_14067e5b0_2 *)sub_145305110(v11->f0x8_64, v23);
                        if ((uint8_t)sub_14067e5b0(a1->f0x8_64, *(uint32_u *)*(uint64_u *)v21, v25, v13) != 0) {
                            sub_143819af0(a1, *(uint32_u *)*(uint64_u *)v21, 0);
                            goto continue_b44;
                        }
                    continue_b41:
                        v26 = v23 + 1;
                        v23 = v26;
                    } while (v22 != v23);
                continue_b44:
                    v21 = v21 + 8;
                } while ((uint64_t)v21 != ((uint64_t)*(uint32_u *)&g_148fef204 << 3) + *(uint64_u *)&g_148fef208);
                v16 = (struct s_140ee72d0_34 *)a1->f0x8_64;
                goto L_b25;
            }
            v19 = 0;
        }
        a1->f0xa34_32 = v19;
        goto L_b32;
    }
L_b25:
    a1->f0xa34_32 = 0;
    if (v16 == NULL) goto L_b34;
L_b32:
    v27 = (struct s_140ee72d0_37 *)sub_144ec2d10(v16->f0x9c_32);
    if (v27 != NULL) {
        v27->f0xf8_8 = 1;
    }
L_b34:
    a1->f0x85c_32 = 0;
    a1->f0x8e4_32 = 0;
    a1->f0x96c_32 = 0;
    sub_145361940(a1, v14, v13);
    a1->f0x9f0_64 = 3;
    sub_1405d87b0(a1);
    sub_1407cca10(a1); return;
}
