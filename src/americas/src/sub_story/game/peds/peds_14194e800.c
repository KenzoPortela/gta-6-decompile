#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14194e800.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/network/network_140bc6a10.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/task/ai_1412f13b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8810.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int8_t sub_14194e800(struct s_14194e810_0 *a1)
{
    sub_14194e810(a1);
    return 1;
}

void sub_14194e810(struct s_14194e810_0 *a1)
{
    struct s_14194e810_32 *v1;
    struct s_14194e810_33 *v2;
    uint32_t v3, v17, v18, v19, v20;
    void *v4;
    uint64_t v5, v6, v11, v12, v13, v16;
    struct s_14194e810_34 *v7;
    struct s_144e6e530_1 *v8;
    struct s_14194e810_36 *v9;
    uint16_t v10;
    struct class_146600350 *v14;
    bool v15;
    uint64_t local_40;
    uint64_t local_38;

    if (a1->f0x30_64 == 0) {
        return;
    }
    v1 = (struct s_14194e810_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14194e810_33 *)v1->f0x20_64;
        do {
            v3 = v2->f0xc_32;
            if (v3 == 0) goto continue_b23;
            v4 = (void *)v2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v4 + v6);
                if (v7 == NULL) goto continue_b22;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   == 0) goto continue_b22;
                v8 = (struct s_144e6e530_1 *)sub_1412f13b0(a1->f0x10_64, v7);
                v9 = *(ptr_u *)(a1->f0x30_64 + 16);
                v10 = v9->f0xf8_16;
                if (v10 == 0) goto L_b13;
                v11 = v9->f0xf0_64;
                v12 = 0;
                v13 = (uint64_t)((uint32_t)v10 << 4) - 16;
                for (;;) {
                    v14 = *(ptr_u *)v11;
                    if (v14 == NULL) {
                        v12 = v11;
                        break;
                    }
                    v15 = (uint8_t)sub_14519fae0(v14, v8) != 0;
                    v12 = v15 ? v11 : v12;
                    if (!v15) goto continue_14194e8c3;
                L_b12:
                    if (v12 != 0) break;
                    goto L_b13;
                continue_14194e8c3:
                    if (v13 == 0) goto L_b12;
                    v11 = v11 + 16;
                    v13 = v13 - 16;
                }
                v16 = v12 + 8;
                v17 = *(uint32_u *)v16;
                v18 = a1->f0x38_32;
                if (v17 == v18) {
                    v19 = v17;
                } else {
                    sub_140bc6a40(a1->f0x10_64, v18, 0);
                    v19 = *(uint32_u *)v16;
                }
                a1->f0x38_32 = v19;
                if (v19 == 0) {
                    return;
                }
                if (a1->f0x3c_8 != 0) {
                    return;
                }
                local_38 = 0;
                local_40 = sub_140bdcb00(a1, sub_140bc6a10, 0, &local_38);
                sub_140bdcb10(a1->f0x10_64, &local_40);
                a1->f0x3c_8 = 1;
                return;
            continue_b22:
                v6 = v6 + 8;
            } while (v5 != v6);
        continue_b23:
            v2 = (struct s_14194e810_33 *)v2->f0x28_64;
        } while (v2 != NULL);
    }
L_b13:
    v20 = a1->f0x38_32;
    if (v20 != 0) {
        sub_140bc6a40(a1->f0x10_64, v20, 0);
    }
    a1->f0x38_32 = 0;
    return;
}
