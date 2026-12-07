#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/streaming/streaming_14038ab60.h"
#include "americas/src/sub_story/game/streaming/streaming_14038abf0.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/system/system_140f22be0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/renderer/renderer_141323500.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c0170.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/physics/physics_14198c9e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238b760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea830.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_14038b000(struct s_14038b000_0 *a1, struct s_14038b000_1 *a2, void *a3, struct s_14038b000_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v14, *v20, *v21, *v27, *v28, *v36, *v37;
    struct s_14198c9e0_0 *v2;
    uint8_t v3, v4;
    uint32_t v5, v10, v11, v16, v17, v19, v24, v31, v32, v33, v34, v35, v39;
    struct s_140f22be0_0 *v6;
    struct s_140787a70_0 *v7;
    struct s_14198c9e0_0 *v8;
    struct s_140f22be0_0 *v9;
    uint64_t v12, v22, v23, v29, v30, v40, v41;
    struct s_14038ab60_3 *v13;
    struct s_1411e2830_0 *v15;
    struct s_14038b000_32 *v18;
    struct s_14038b000_33 *v25;
    int32_t v26;
    struct s_1411e2830_0 *v38;
    uint8_t local_128[40];
    uint8_t local_100[16];
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[8];
    uint8_t local_d0[32];

    v1 = (void *)sub_144e3bfa0(a3);
    v2 = (struct s_14198c9e0_0 *)sub_144e8f430(v1, *(uint32_u *)&g_149dc6254);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (struct s_140f22be0_0 *)sub_14198c9e0(v2, 0x7dcdf36d);
        if (v6 == NULL) {
            v3 = 0;
            v4 = 0;
            v5 = 0;
        } else {
            sub_140f22be0(v6, &local_dc);
            v3 = 1;
            v4 = 1;
            v5 = local_dc;
        }
    }
    v7 = (struct s_140787a70_0 *)a6;
    v8 = (struct s_14198c9e0_0 *)sub_144e8f430(v1, *(uint32_u *)&g_149dc6254);
    if (v8 != NULL) {
        v9 = (struct s_140f22be0_0 *)sub_14198c9e0(v8, 0x46ac052a);
        if (v9 != NULL) {
            sub_140f22be0(v9, &local_e0);
            v10 = local_e0;
            v3 = 1;
            goto L_b8;
        }
    }
    if (v4 == 0) {
        if (((a5 ^ 1) | (a4 == NULL)) == 0) {
            v11 = a1->f0x20_32;
            if (v11 != 0) {
                ((struct class_1467165d0 *)((struct class_1467165d0 *)local_d8))->ctor();
                sub_14238c7a0(((struct s_14000b830_32 *)(a4->f0x20_64)), v11, ((struct s_140c3fa10_1 *)(local_d8)));
                v12 = sub_141323500(((void *)(*(uint64_u *)local_d0)));
                v13 = (struct s_14038ab60_3 *)a7;
                if ((uint8_t)v12 == 0) {
                    v14 = *(ptr_u *)local_d0;
                    local_e8 = 0x1cff95d2;
                    sub_14238c710(((char *)((void *)a1)) + 16, ((void *)(sub_14100b8b0(v14, ((void *)(__noarg))))), v7, v13, ((uint64_t)(&local_e8)));
                    v3 = 1;
                }
                *(ptr_u *)local_d8 = (void *)&g_1467165d0;
                v15 = ((struct class_1465018d0 *)(*(ptr_u *)local_d0));
                if (v15 == NULL) goto L_b38;
                sub_1411e2830(v15);
                goto L_b38;
            }
        }
        if (a2 == NULL) {
            v16 = 0;
            v13 = (struct s_14038ab60_3 *)a7;
        } else {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_d8))->ctor_69();
            if ((uint8_t)sub_144e68240(((struct s_140300240_0 *)(a2)), ((struct s_144e68240_1 *)(local_d8))) != 0) {
                sub_1432ea830(((void *)(*(uint64_u *)&local_d0[24])), local_100);
                if (*(uint32_u *)local_100 != 0) {
                    sub_1432ea830(((void *)(*(uint64_u *)&local_d0[24])), local_100);
                    v16 = *(uint32_u *)local_100;
                    v13 = (struct s_14038ab60_3 *)a7;
                    goto L_b24;
                }
            }
            v17 = a2->f0x2e0_32;
            v13 = (struct s_14038ab60_3 *)a7;
            if (v17 == 0) {
                v16 = 0;
                goto L_b36;
            }
            v18 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
            if (v18 == NULL) {
                v16 = 0;
                goto L_b36;
            }
            if (v18->f0x20_8 != 1 || v18->f0x21_8 == 1) {
                v19 = v18->f0x14_32;
                if (v19 == 0) {
                    v16 = 0;
                    goto L_b36;
                }
                v20 = (void *)v18->f0x18_64;
                v21 = *(ptr_u *)&g_14ab83ec0;
                v22 = (uint64_t)v19 << 2;
                v23 = 0;
                for (;;) {
                    v24 = *(uint32_u *)(((char *)(v20)) + v23);
                    v25 = ((struct s_14038b000_33 *)(((char *)(v21)) + v24));
                    if (*(uint32_u *)((v24 != 0 ? (uint64_t)v25 : (uint64_t)v24) + 32) == v17) break;
                    v23 = v23 + 4;
                    if (v22 == v23) {
                        v16 = 0;
                        goto L_b36;
                    }
                }
            } else {
                v26 = v18->f0x14_32 - 1;
                if (v26 < 0) {
                    v16 = 0;
                    goto L_b36;
                }
                v27 = (void *)v18->f0x18_64;
                v28 = *(ptr_u *)&g_14ab83ec0;
                v29 = 0;
                v30 = (uint32_t)v26;
                for (;;) {
                    v31 = (uint32_t)(v29 + v30) >> 1;
                    v32 = *(uint32_u *)(((char *)(v27)) + ((uint64_t)v31 << 2));
                    v25 = ((struct s_14038b000_33 *)(((char *)(v28)) + v32));
                    v33 = *(uint32_u *)((v32 != 0 ? (uint64_t)v25 : (uint64_t)v32) + 32);
                    if (v33 == v17) break;
                    if (v33 > v17) {
                        v30 = v31 - 1;
                    } else {
                        v29 = v31 + 1;
                    }
                    if ((int32_t)v29 > (int32_t)v30) {
                        v16 = 0;
                        goto L_b36;
                    }
                }
            }
            if (v25 == NULL || v25->f0x19_8 != 1) {
                v16 = 0;
                goto L_b36;
            }
            sub_140019da0(*(uint32_u *)(v25->f0x10_64 + 12), local_100);
            v16 = *(uint32_u *)local_100;
        L_b24:
            if (v16 != 0) goto L_b37;
        }
    L_b36:
        v34 = a1->f0x20_32;
        v16 = v34 != 0 ? v34 : v16;
    L_b37:
        local_ec = 0x95fc149b;
        sub_14038ab60(((char *)((void *)a1)) + 28, v16, v7, v13, ((uint64_t)(&local_ec)));
        goto L_b38;
    }
    v10 = 0;
L_b8:
    *(uint32_u *)local_d8 = 9;
    sub_1414c0170(((struct s_140c3f7d0_33 *)(local_100)), v5);
    *(uint32_u *)&local_d8[4] = 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_d0)), ((struct s_1414c0120_0 *)(local_100)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_100)));
    sub_1414c0170(((struct s_140c3f7d0_33 *)(local_100)), v10);
    v35 = *(uint32_u *)&local_d8[4];
    *(uint32_u *)&local_d8[4] = v35 + 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_128 + ((uint64_t)v35 << 4) + 88)), ((struct s_1414c0120_0 *)(local_100)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_100)));
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_100))->ctor_2(0xb5f4b08c, ((uint64_t)(local_d8)));
    v36 = *(ptr_u *)&local_100[8];
    local_e4 = 0x1cff95d2;
    v37 = (void *)sub_14100b8b0(v36, ((void *)(__noarg)));
    v13 = (struct s_14038ab60_3 *)a7;
    sub_14238c710(((char *)((void *)a1)) + 16, v37, v7, v13, ((uint64_t)(&local_e4)));
    *(ptr_u *)local_100 = (void *)&g_1467165d0;
    v38 = ((struct class_1465018d0 *)(*(ptr_u *)&local_100[8]));
    if (v38 != NULL) {
        sub_1411e2830(v38);
    }
    v39 = *(uint32_u *)&local_d8[4];
    if (v39 != 0) {
        v40 = (uint64_t)local_d0;
        v41 = (uint64_t)v39 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v40)));
            v40 = v40 + 16;
            v41 = v41 - 16;
        } while (v41 != 0);
    }
L_b38:
    local_f0 = 0x261316a2;
    sub_14038abf0(((char *)((void *)a1)) + 104, v3, v7, v13, ((uint64_t)(&local_f0)));
    return;
}
