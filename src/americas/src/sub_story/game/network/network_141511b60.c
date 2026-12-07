#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141511b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/camera/camera_140a0f4a0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/system/system_140f31100.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109b1e0.h"
#include "americas/src/sub_story/game/task/ai_141279930.h"
#include "americas/src/sub_story/game/renderer/renderer_141993050.h"
#include "americas/src/sub_story/game/scene/scene_141fe4280.h"
#include "americas/src/sub_story/game/scene/scene_141fe4360.h"
#include "americas/src/sub_story/game/scene/scene_141fe4440.h"
#include "americas/src/sub_story/game/scene/scene_141fe44e0.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/network/network_1440d72a0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_141511b60(void *a1, struct s_140f31100_0 *a2, uint32_t a3)
{
    void *v1;

    v1 = a1 + 7136;
    if (a2 == NULL) {
        sub_141511bd0(v1, a3); return;
    }
    sub_141511b80(v1, a2, a3); return;
}

void sub_141511b80(void *a1, struct s_140f31100_0 *a2, uint32_t a3)
{
    struct s_140f31100_1 *v1;
    uint8_t local_30[21];

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        if ((uint8_t)sub_140f31100(a2, v1) != 0) {
            *(ptr_u *)local_30 = a1;
            *(ptr_u *)&local_30[8] = a2;
            *(uint32_u *)&local_30[16] = a3;
            *(uint8_t *)&local_30[20] = 0;
            sub_141511c00(local_30);
        }
    }
    return;
}

void sub_141511bd0(void *a1, uint32_t a2)
{
    uint8_t local_18[21];

    *(ptr_u *)local_18 = a1;
    *(uint64_u *)&local_18[8] = 0;
    *(uint32_u *)&local_18[16] = a2;
    *(uint8_t *)&local_18[20] = 0;
    sub_141511c00(local_18);
    return;
}

void sub_141511c00(struct s_141511c00_0 *a1)
{
    struct s_141511c00_32 *v1;
    struct s_141511c00_33 *v2;
    struct s_141511c00_34 *v3;
    uint32_t v4, v5, v6, v8, v10, v14;
    struct s_141511c00_35 *v7;
    uint64_t v9, v11, v15;
    struct s_14109b1e0_0 *v12;
    void *v13;
    struct s_1440d72a0_0 *v16;

    v1 = (struct s_141511c00_32 *)a1->f0x0_64;
    v2 = (struct s_141511c00_33 *)a1->f0x8_64;
    v3 = (struct s_141511c00_34 *)v1->f0x8_64;
    if ((void *)v3 == v2) {
        return;
    }
    if (v3 != NULL) {
        v4 = a1->f0x10_32;
        sub_141fe4280(v3, v1);
        sub_142e86140(v3, a1);
        v1->f0x8_64 = 0;
        v1->f0x34_32 = 0;
        v1->f0x38_8 = v1->f0x38_8 & 0xfe;
        v1->f0x3c_32 = v4;
        sub_141fe4360(v1);
        if (v4 != 9 && v4 != 16) {
            v5 = v3->f0x30_32;
            if ((int32_t)v5 >= 1 && v3->f0x168_32 >= v5) {
                sub_142e855e0(v3, 1);
            }
            v6 = v3->f0x34_32;
            if ((int32_t)v6 >= 1 && v3->f0x158_32 >= v6) {
                sub_142e855e0(v3, 1);
            }
            if ((v3->f0x1e0_8 & 4) == 0) {
                if ((uint32_t)sub_142e85e10(v3) != 0) {
                    sub_141993050(v3);
                }
            }
        }
        v7 = (struct s_141511c00_35 *)v1->f0x0_64;
        v2 = (struct s_141511c00_33 *)a1->f0x8_64;
        if (v2 != NULL) goto L_b30;
        if (v4 > 21) goto L_b34;
        if (!(((uint32_t)0x312bbe >> (v4 & 0x1f)) & 1)) goto L_b34;
        if (v7 != NULL) {
            if ((v3->f0x1e0_8 & 1) != 0) {
                v8 = v3->f0xac_32;
                if (v8 != 0) {
                    v2 = (struct s_141511c00_33 *)sub_140a0f4b0(v8);
                    if (v2 != NULL) {
                        if ((uint8_t)sub_140f31100(v2, v7) != 0) goto L_b21;
                    }
                }
                if (v3->f0xb8_16 == 0) goto L_b28;
                v9 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(v3->f0xb0_64 + (v9 << 2));
                    if (v10 == 0) goto continue_b27;
                    v2 = (struct s_141511c00_33 *)sub_140a0f4b0(v10);
                    if (v2 != NULL) {
                        if ((uint8_t)sub_140f31100(v2, v7) != 0) break;
                    }
                continue_b27:
                    v9 = v9 + 1;
                    if (v9 >= v3->f0xb8_16) goto L_b28;
                }
            L_b21:
                a1->f0x8_64 = (uint64_t)v2;
                a1->f0x10_32 = 5;
                v7 = (struct s_141511c00_35 *)v1->f0x0_64;
                goto L_b30;
            }
        }
    L_b28:
        v2 = (struct s_141511c00_33 *)a1->f0x8_64;
    }
    v7 = (struct s_141511c00_35 *)v1->f0x0_64;
    if (v2 != NULL) {
    L_b30:
        if (v7 != NULL) {
            sub_141fe4440(v2, v1);
            v1->f0x8_64 = a1->f0x8_64;
            v1->f0x34_32 = *(uint32_u *)&g_14abbef40;
            v1->f0x38_8 = v1->f0x38_8 & 0xfe;
            v1->f0x3c_32 = a1->f0x10_32;
            sub_141fe44e0(v1);
            sub_142e86200(a1->f0x8_64, v1->f0x0_64);
            v11 = sub_14526f780(*(uint32_u *)(v1->f0x0_64 + 156));
            if (v11 != 0) {
                v12 = (struct s_14109b1e0_0 *)sub_145451dc0(v11);
                v13 = (void *)v1 + 48;
                v14 = *(uint32_u *)sub_141279930(*(uint32_u *)(a1->f0x8_64 + 40));
                sub_14109b1c0(v12, v14, v13, 0, 8);
            }
            sub_142e862e0(a1->f0x8_64); return;
        }
        return;
    }
L_b34:
    if (v7 == NULL) {
        return;
    }
    v15 = sub_14526f780(v7->f0x9c_32);
    if (v15 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(sub_145451dc0(v15), (void *)v1 + 48, 0, 0);
        v7 = (struct s_141511c00_35 *)v1->f0x0_64;
        if (v7 == NULL) {
            return;
        }
    }
    v16 = (struct s_1440d72a0_0 *)sub_1406e43d0(v7->f0x9c_32);
    if (v16 == NULL) {
        return;
    }
    sub_1440d72a0(v16); return;
}
