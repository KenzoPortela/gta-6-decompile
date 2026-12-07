#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141dd7af0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82360.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/network/network_14571d5b0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145895b30.h"

uint64_t class_1465b5a00::sub_141dd7af0()
{
    struct class_1465b5a00 *self = this;
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v12, v17, v18, v19, v22, v31;
    bool v9, v10;
    uint8_t v11, v13, v28;
    void *v14, *v26;
    struct class_1465b5a00 *v15;
    uint32_t v16, v20, v21, v23, v24, v25, v29, v30, v32, v33, v34;
    struct class_1465b5a00 *v27;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_40;

    if (*(uint8_t *)&g_149a42170 == 2) {
        v1 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
        v2 = 5;
        v3 = 362;
        v4 = 0xc95574d4;
    } else {
        v5 = sub_14512a480(0);
        v6 = sub_14512a480(1);
        v7 = *(uint64_u *)&g_149a42188;
        v8 = *(uint64_u *)&g_149a421a8;
        v9 = v7 == 0;
        v10 = v8 == 0;
        if (((v7 != 0) & (uint8_t)v5) == 1) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a42148)));
            sub_14571d5b0(((struct s_140268ef0_0 *)(&g_149a42178)), self);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42148)));
            v8 = *(uint64_u *)&g_149a421a8;
        }
        v11 = (v8 != 0) & (uint8_t)v6;
        if (v11 == 1) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a42148)));
            sub_14571d5b0(((struct s_140268ef0_0 *)(&g_149a42198)), self);
            v12 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a42148)))));
        } else {
            v12 = (v8 & 0xffffffffffffff00) | v11;
        }
        if (*(uint32_u *)&g_149a42174 != -1) {
            v13 = (uint8_t)v6 | v10;
            if (((uint8_t)v5 | v9) == 0) {
                v14 = *(ptr_u *)&g_149a42168;
                if (v14 != NULL) {
                    v15 = (struct class_1465b5a00 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v14, 8, 0);
                    if (v15 != NULL) {
                        self = (struct class_1465b5a00 *)(((uint64_t)self & 0xffffffffffffff00) | 1);
                        goto L_b10;
                    }
                }
                v15 = (struct class_1465b5a00 *)sub_144f97130(8);
                if (v15 == NULL) {
                    v16 = *(uint32_u *)&g_149a3fa64;
                    local_40 = 8;
                    local_50 = 83;
                    local_58 = 0xc52ca8ea;
                    v17 = (uint64_t)&g_146dd5b58;
                    v18 = 4;
                    v19 = 406;
                    goto L_b22;
                }
                self = NULL;
            L_b10:
                v15->vt = ((struct class_1465b5a00_vtbl *)((void *)&g_1465b5a00));
                sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                v20 = *(uint32_u *)&g_149a42174;
                v21 = *(uint32_u *)&g_149a43524;
                if (v21 == *(uint32_u *)&g_149a43520) {
                    sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v21 > 1 ? v21 >> 1 : 1) + v21);
                }
                v22 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                *(ptr_u *)v22 = v15;
                *(uint32_u *)(v22 + 8) = v20;
                *(uint8_t *)(v22 + 12) = (uint8_t)(uint64_t)self;
                v23 = *(uint32_u *)&g_149a4352c;
                v24 = *(uint32_u *)&g_149a43520;
                v25 = v23 + 1;
                *(uint32_u *)&g_149a4352c = v23 + (uint64_t)-(v25 >= v24 ? v24 : 0) + 1;
                *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                v12 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v25)));
            }
            if (v13 != 0) {
                return v12;
            }
            v26 = *(ptr_u *)&g_149a42168;
            if (v26 != NULL) {
                v27 = (struct class_1465b5a00 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v26, 8, 0);
                if (v27 != NULL) {
                    v28 = 1;
                    goto L_b18;
                }
            }
            v27 = (struct class_1465b5a00 *)sub_144f97130(8);
            if (v27 == NULL) {
                v16 = *(uint32_u *)&g_149a3fa64;
                local_40 = 8;
                local_50 = 83;
                local_58 = 0xeb968b3f;
                v17 = (uint64_t)&g_146dd5b58;
                v18 = 4;
                v19 = 421;
                goto L_b22;
            }
            v28 = 0;
        L_b18:
            v27->vt = ((struct class_1465b5a00_vtbl *)((void *)&g_1465b5a00));
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
            v29 = *(uint32_u *)&g_149a42174;
            v30 = *(uint32_u *)&g_149a4353c;
            if (v30 == *(uint32_u *)&g_149a43538) {
                sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v30 > 1 ? v30 >> 1 : 1) + v30);
            }
            v31 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
            *(ptr_u *)v31 = v27;
            *(uint32_u *)(v31 + 8) = v29;
            *(uint8_t *)(v31 + 12) = v28;
            v32 = *(uint32_u *)&g_149a43544;
            v33 = *(uint32_u *)&g_149a43538;
            v34 = v32 + 1;
            *(uint32_u *)&g_149a43544 = v32 + (uint64_t)-(v34 >= v33 ? v33 : 0) + 1;
            *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
            return ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v34)));
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4828;
        v2 = 1;
        v3 = 400;
        v4 = 0xeb46f5a0;
    }
    return sub_1457d1ec0(v1, v2, v3, v4);
L_b22:
    v12 = ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v17, v18, __noarg, v19, local_58, local_50, v16);
    return v12;
}
