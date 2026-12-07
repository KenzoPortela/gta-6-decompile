#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dfa40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/control/control_141127c60.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"

void sub_1445dfa40(struct s_1445dfa40_0 *a1)
{
    struct s_1445dfa40_32 *v1, *v3;
    uint32_t v2, v6, v7, v12, v14;
    struct s_1445dfa40_33 *v4;
    struct s_1445dfa40_34 *v5;
    struct s_1445dfa40_37 *v8;
    struct s_1445dfa40_38 *v9;
    struct s_1445dfa40_39 *v10;
    uint64_t v11;
    struct s_1445dfa40_36 *v13;
    uint8_t local_60[32];
    uint8_t local_40[16];

    v1 = (struct s_1445dfa40_32 *)a1->f0x58_64;
    v2 = v1->f0x0_32;
    v3 = (void *)v1 - 32;
    *(uint32_u *)local_60 = v2;
    *(uint64_u *)&local_60[8] = v1->f0x8_64;
    *(uint128_u *)&local_60[16] = *(uint128_u *)((void *)v1 + 16);
    a1->f0x58_64 = (uint64_t)v3;
    if ((v2 & 0x1f) == 12) {
        v4 = *(ptr_u *)&local_60[16];
        if (v4 != NULL) {
            v5 = (struct s_1445dfa40_34 *)v4->f0x28_64;
            if (v5->f0x90_32 == 10 || (v5->f0x88_8 & 0x20) != 0) {
                v6 = v3->f0x0_32;
                v7 = v6 & 0x1f;
                if (v7 != 0) {
                    if (v7 == 10) {
                        v8 = *(ptr_u *)((void *)v1 - 16);
                        if (v8->f0x8_64 + 128 == (uint64_t)v8) goto L_b12;
                    } else if (v7 != 12) {
                        v8 = *(ptr_u *)((void *)v1 - 16);
                    } else {
                        v8 = *(ptr_u *)((void *)v1 - 16);
                        if (v8 == NULL) goto L_b12;
                    }
                    v9 = (struct s_1445dfa40_38 *)sub_140d64a50(a1, v6, v8);
                    v10 = (struct s_1445dfa40_39 *)sub_1453f0c50(a1, v2, v4);
                    if ((v10->f0x88_8 & 0x20) != 0) {
                        do {
                            if ((void *)v9 == v10) goto L_b25;
                            v9 = (struct s_1445dfa40_38 *)v9->f0xa8_64;
                        } while (v9 != NULL);
                    } else {
                        v11 = sub_140d64af0(v10);
                        for (;;) {
                            if (sub_141127c60(sub_140d64af0(v9)) == v11) goto L_b25;
                            v9 = (struct s_1445dfa40_38 *)v9->f0xa8_64;
                            if (v9 == NULL) break;
                        }
                    }
                    v6 = v3->f0x0_32;
                    if ((v6 & 0x1e) <= 9) goto L_b24;
                    goto L_b37;
                L_b25:
                    v12 = v3->f0x0_32;
                    if ((v12 & 0x1e) >= 10) {
                        if ((v12 >> 9) & 1) {
                            sub_141a1bbd0(v3);
                        } else {
                            sub_145282af0(v3);
                        }
                    }
                    v3->f0x0_32 = (v3->f0x0_32 & 0xffffffe0) + 1;
                    *(uint8_t *)((void *)v1 - 16) = 1;
                    goto L_b29;
                }
            L_b12:
                if ((v6 & 0x1e) >= 10) {
                L_b37:
                    if ((v6 >> 9) & 1) {
                        sub_141a1bbd0(v3);
                    } else {
                        sub_145282af0(v3);
                    }
                }
            L_b24:
                v3->f0x0_32 = (v3->f0x0_32 & 0xffffffe0) + 1;
                *(uint8_t *)((void *)v1 - 16) = 0;
                goto L_b29;
            }
        }
    }
    sub_1417f52e0(local_40, 1040, *(uint64_u *)(a1->f0x10_64 + 536));
    sub_1445df7b0(a1, local_40);
    v13 = *(ptr_u *)&local_40[8];
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_140d0a190(v13, __noarg);
    }
L_b29:
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(local_60);
        } else {
            sub_145282af0(local_60);
        }
    }
    return;
}
