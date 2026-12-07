#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df3de0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140746c80.h"
#include "americas/src/sub_story/game/peds/peds_140e78c00.h"
#include "americas/src/sub_story/game/task/ai_141e33d00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145895b30.h"
#include "americas/src/sub_story/game/task/ai_1458f0e90.h"
#include "americas/src/sub_story/game/stats/stats_145db19d0.h"
#include "americas/src/sub_story/game/network/network_145efd980.h"
#include "americas/src/sub_story/game/network/network_145efd990.h"

void sub_141df3de0(uint32_t a1)
{
    uint64_t v1, v2, v6, v7, v8, v9, v10, v11, v20, v21, v22, v25, v34;
    uint8_t v3, v14, v15, v18, v31;
    struct s_1457d1ec0_0 *v4;
    int64_t v5;
    bool v12, v13;
    void *v16, *v29;
    struct class_14654d468 *v17;
    uint32_t v19, v23, v24, v26, v27, v28, v32, v33, v35, v36, v37;
    struct class_14654d468 *v30;
    uint32_t local_178;
    uint32_t local_170;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[272];

    if (a1 >= 4) {
        return;
    }
    v1 = sub_145efd980(a1);
    local_150 = v1;
    sub_141e33d00();
    v2 = sub_145efd980(a1);
    local_158 = v2;
    if ((uint8_t)sub_145efd990(&local_158, &local_150) != 0) {
        return;
    }
    ((struct class_14654d438 *)((struct class_14654d438 *)local_148))->ctor(((struct s_1458f0e90_1 *)(g_1498482b8 + (uint64_t)a1 * 336)));
    v3 = *(uint8_t *)&g_149848830;
    *(ptr_u *)local_148 = (void *)&g_14654d468;
    *(uint64_u *)&local_148[256] = v1;
    *(uint64_u *)&local_148[264] = v2;
    if (v3 == 2) {
        v4 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
        v5 = 5;
        v6 = 362;
        v7 = 0xc95574d4;
    } else {
        v8 = sub_14512a480(0);
        v9 = sub_14512a480(1);
        v10 = *(uint64_u *)&g_149848848;
        v11 = *(uint64_u *)&g_149848868;
        v12 = v10 == 0;
        v13 = v11 == 0;
        if (((v10 != 0) & (uint8_t)v8) == 1) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149848808)));
            sub_1402692c0(((struct s_140268ef0_0 *)(&g_149848838)), local_148);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149848808)));
            v11 = *(uint64_u *)&g_149848868;
        }
        if (((v11 != 0) & (uint8_t)v9) == 1) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149848808)));
            sub_1402692c0(((struct s_140268ef0_0 *)(&g_149848858)), local_148);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149848808)));
        }
        if (*(uint32_u *)&g_149848834 != -1) {
            v14 = (uint8_t)v8 | v12;
            v15 = (uint8_t)v9 | v13;
            if (v14 == 0) {
                v16 = *(ptr_u *)&g_149848828;
                if (v16 != NULL) {
                    v17 = (struct class_14654d468 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v16, 272, 0);
                    if (v17 != NULL) {
                        v18 = 1;
                        goto L_b25;
                    }
                }
                v17 = (struct class_14654d468 *)sub_144f97130(272);
                if (v17 == NULL) {
                    v19 = *(uint32_u *)&g_14984821c;
                    local_160 = 272;
                    local_170 = 83;
                    local_178 = 0xc52ca8ea;
                    v20 = (uint64_t)&g_146dd5b58;
                    v21 = 4;
                    v22 = 406;
                    goto L_b19;
                }
                v18 = 0;
            L_b25:
                ((struct class_14654d438 *)((struct class_14654d438 *)v17))->ctor_2(((struct s_145db19d0_1 *)(local_148)));
                v17->vt = ((struct class_14654d468_vtbl *)((void *)&g_14654d468));
                *(uint128_u *)(((char *)((void *)v17)) + 256) = *(uint128_u *)&local_148[256];
                sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                v23 = *(uint32_u *)&g_149848834;
                v24 = *(uint32_u *)&g_149a43524;
                if (v24 == *(uint32_u *)&g_149a43520) {
                    sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v24 > 1 ? v24 >> 1 : 1) + v24);
                }
                v25 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                *(ptr_u *)v25 = v17;
                *(uint32_u *)(v25 + 8) = v23;
                *(uint8_t *)(v25 + 12) = v18;
                v26 = *(uint32_u *)&g_149a4352c;
                v27 = *(uint32_u *)&g_149a43520;
                v28 = v26 + 1;
                *(uint32_u *)&g_149a4352c = v26 + (uint64_t)-(v28 >= v27 ? v27 : 0) + 1;
                *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v28);
            } else {
                v18 = v14;
            }
            if (v15 != 0) {
                return;
            }
            v29 = *(ptr_u *)&g_149848828;
            if (v29 != NULL) {
                v30 = (struct class_14654d468 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v29, 272, 0);
                if (v30 != NULL) {
                    v31 = 1;
                    goto L_b29;
                }
            }
            v30 = (struct class_14654d468 *)sub_144f97130(272);
            if (v30 == NULL) {
                v19 = *(uint32_u *)&g_14984821c;
                local_160 = 272;
                local_170 = 83;
                local_178 = 0xeb968b3f;
                v20 = (uint64_t)&g_146dd5b58;
                v21 = 4;
                v22 = 421;
                goto L_b19;
            }
            v31 = 0;
        L_b29:
            ((struct class_14654d438 *)((struct class_14654d438 *)v30))->ctor_2(((struct s_145db19d0_1 *)(local_148)));
            v30->vt = ((struct class_14654d468_vtbl *)((void *)&g_14654d468));
            *(uint128_u *)(((char *)((void *)v30)) + 256) = *(uint128_u *)&local_148[256];
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
            v32 = *(uint32_u *)&g_149848834;
            v33 = *(uint32_u *)&g_149a4353c;
            if (v33 == *(uint32_u *)&g_149a43538) {
                sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v33 > 1 ? v33 >> 1 : 1) + v33);
            }
            v34 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
            *(ptr_u *)v34 = v30;
            *(uint32_u *)(v34 + 8) = v32;
            *(uint8_t *)(v34 + 12) = v31;
            v35 = *(uint32_u *)&g_149a43544;
            v36 = *(uint32_u *)&g_149a43538;
            v37 = v35 + 1;
            *(uint32_u *)&g_149a43544 = v35 + (uint64_t)-(v37 >= v36 ? v36 : 0) + 1;
            *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v37);
            return;
        }
        v4 = (struct s_1457d1ec0_0 *)&g_146cb4828;
        v5 = 1;
        v6 = 400;
        v7 = 0xeb46f5a0;
    }
    sub_1457d1ec0(v4, v5, v6, v7);
    return;
L_b19:
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v20, v21, __noarg, v22, local_178, local_170, v19);
    return;
}
