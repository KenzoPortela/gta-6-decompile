#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144df21d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"

void sub_144df21d0(uint32_t a1, void *a2, struct s_144df21d0_2 *a3, struct s_144df21d0_3 *a4)
{
    struct s_144df21d0_32 *v1;
    uint64_t v2, v8, v10, v12, v14, v15, v18, v19, v20;
    uint32_t v3, v4, v13, v17;
    struct s_144df21d0_33 *v5, *v11, *v16;
    struct s_144df21d0_34 *v6;
    void *v7;
    struct s_144e05fa0_0 *v9;
    uint8_t local_50[12];

    if (a3->f0x8_32 == -1) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    v1 = (struct s_144df21d0_32 *)(uint64_t)a1;
    v2 = (uint64_t)v1 * 304;
    do {
        sub_144dfa150(a2, local_50);
        v3 = *(uint32_u *)&local_50[8];
        v4 = a3->f0x8_32;
        if (v3 != v4) {
            v5 = (struct s_144df21d0_33 *)a3->f0x0_64;
            v6 = *(ptr_u *)local_50;
            if (v5 == NULL) {
                v1 = NULL;
            } else {
                v1 = (struct s_144df21d0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((void *)v5 == v6));
            }
            if ((uint8_t)(uint64_t)v1 == 0) goto continue_b7;
            v1 = (struct s_144df21d0_32 *)sub_144e05fa0(v6->f0x8_64);
            if (v3 == (uint32_t)(uint64_t)v1) goto continue_b7;
            if (v4 != (uint32_t)sub_144e05fa0(v5->f0x8_64)) {
                v7 = (void *)v6->f0x0_64;
                v8 = *(uint64_u *)(v7 + 224);
                if (v8 != (uint64_t)sub_144e3bfa0) {
                    v1 = (struct s_144df21d0_32 *)((fn_t)v8)(v6);
                    if (v1 == NULL) {
                        v9 = (struct s_144e05fa0_0 *)v6->f0x8_64;
                        if (v9 == NULL) goto continue_b7;
                        v10 = VCALL(v6, 30)(v6, v3);
                        v11 = (struct s_144df21d0_33 *)a3->f0x0_64;
                        v12 = VCALL(v11, 30)(v11, a3->f0x8_32);
                        v13 = v10;
                        goto L_b20;
                    }
                    v7 = (void *)v6->f0x0_64;
                } else {
                    v1 = (void *)v6 + 16;
                }
                v14 = *(uint64_u *)(v7 + 240);
                if (v14 != (uint64_t)sub_144e05fe0) {
                    v15 = ((fn_t)v14)(v6, v3);
                } else {
                    v15 = sub_144e05fe0(v6, v3);
                }
                v16 = (struct s_144df21d0_33 *)a3->f0x0_64;
                v17 = a3->f0x8_32;
                v18 = *(uint64_u *)(v16->f0x0_64 + 240);
                if (v18 != (uint64_t)sub_144e05fe0) {
                    v12 = ((fn_t)v18)(v16, v17, sub_144e05fe0);
                } else {
                    v12 = ((int32_t (*)(FD_ANYARGS))sub_144e05fe0)(v16, v17, 224);
                }
                v13 = v15;
                v9 = (struct s_144e05fa0_0 *)v1->f0x8_64;
            L_b20:
                v1 = (struct s_144df21d0_32 *)sub_144e06070(v9, (uint32_t)v12, v13);
                if ((uint8_t)(uint64_t)v1 == 0) goto continue_b7;
            }
        }
        v19 = a4->f0x0_64;
        v20 = a4->f0x8_64;
        if (v19 == 0) {
            v1 = (struct s_144df21d0_32 *)((fn_t)v20)(a2);
        } else {
            v1 = (struct s_144df21d0_32 *)((fn_t)v20)(v19);
        }
        if ((uint8_t)(uint64_t)v1 != 0) {
            return;
        }
    continue_b7:
        a2 = a2 + 304;
        v2 = v2 - 304;
    } while (v2 != 0);
    return;
}
