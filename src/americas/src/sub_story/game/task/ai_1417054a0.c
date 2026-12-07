#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417054a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/network/network_1404dfaa0.h"
#include "americas/src/sub_story/game/camera/camera_14127c760.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/peds/peds_141705720.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"
#include "americas/src/sub_story/game/renderer/renderer_14552d120.h"

void sub_1417054a0(struct s_1417054a0_0 *a1)
{
    uint32_t v1, v3, v4, v7, v13, v16, v18, v19, v23, v24;
    struct s_1417054a0_32 *v2;
    void *v5, *v6;
    struct s_1417054a0_33 *v8;
    struct s_1417054a0_34 *v9;
    bool v10;
    int32_t v11, v15, v25;
    uint64_t v12, v20;
    struct s_1417054a0_37 *v14;
    struct s_1417054a0_38 *v17;
    struct s_1417054a0_35 *v21;
    struct s_1417054a0_36 *v22;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = *(uint32_u *)(v6 + 156);
    v8 = (struct s_1417054a0_33 *)sub_144eb3780(v7);
    v9 = (struct s_1417054a0_34 *)sub_144dc1e80(v7);
    v10 = v9 == NULL;
    if (v10) {
        if (v8 == NULL) {
            return;
        }
        v11 = (uint32_t)sub_144db6280(v8->f0x8_64);
    } else {
        v11 = v9->f0xc4_32;
    }
    v12 = sub_1412c5350(*(uint64_u *)(v6 + 32), v7);
    if (v11 < 1) {
        return;
    }
    if (v8 == NULL) {
        v13 = 0;
        for (;;) {
            if (!v10) {
                v14 = (struct s_1417054a0_37 *)sub_14552d120(v9->f0xc4_32, v9->f0xc8_64, v13);
                if (v14 != NULL) {
                    if ((uint8_t)v12 == v14->f0x78_8) goto continue_b30;
                    if (v14->f0x50_32 == 0) goto L_b29;
                    a1->f0x28_64 = v14->f0x98_64;
                    sub_1404dfaa0(v14, &local_48);
                    a1->f0x38_32 = local_48;
                    goto L_b29;
                }
            }
            if ((uint8_t)v12 == 0) goto continue_b30;
        L_b29:
            if (a1->f0x28_64 != 0) {
                return;
            }
        continue_b30:
            v15 = v13 + 1;
            if (v15 >= v11) {
                return;
            }
            v13 = v15;
        }
    }
    if (v10) {
        v16 = 0;
        for (;;) {
            if ((uint8_t)v12 != (uint8_t)(v16 == (uint32_t)(int8_t)v8->f0x40_8)) {
                v17 = (struct s_1417054a0_38 *)sub_144db6390((void *)v8 + 64, v16);
                if (v17 != NULL) {
                    a1->f0x28_64 = sub_144f94160(v17->f0x9c_32);
                    sub_141705720(&local_44, v17);
                    a1->f0x38_32 = local_44;
                }
                if (a1->f0x28_64 != 0) {
                    return;
                }
            }
            v18 = v16 + 1;
            if (v18 == (uint32_t)v11) {
                return;
            }
            v16 = v18;
        }
    } else {
        v19 = 0;
    }
    for (;;) {
        v20 = v19;
        v21 = (struct s_1417054a0_35 *)sub_14552d120(v9->f0xc4_32, v9->f0xc8_64, v19);
        if (v21 == NULL || v21->f0x78_8 != 1) {
            if ((uint8_t)v12 == (uint8_t)(v19 == (uint32_t)(int8_t)v8->f0x40_8)) goto L_b17;
            v22 = (struct s_1417054a0_36 *)sub_144db6390((void *)v8 + 64, v19);
            if (v22 != NULL) goto L_b32;
            if (v21 == NULL) goto L_b16;
        } else {
            if ((uint8_t)v12 != 0) goto L_b17;
            v22 = (struct s_1417054a0_36 *)sub_144db6390((void *)v8 + 64, v19);
            if (v22 != NULL) goto L_b32;
        }
        if (v21->f0x50_32 != 0) {
            a1->f0x28_64 = v21->f0x98_64;
            sub_1404dfaa0(v21, &local_48);
            v23 = local_48;
            a1->f0x38_32 = v23;
            goto L_b16;
        L_b32:
            a1->f0x28_64 = sub_144f94160(v22->f0x9c_32);
            sub_141705720(&local_44, v22);
            v24 = local_44;
            a1->f0x38_32 = v24;
        }
    L_b16:
        if (a1->f0x28_64 != 0) break;
    L_b17:
        v25 = v19 + 1;
        if (v25 >= v11) break;
        v19 = v25;
    }
    return;
}
