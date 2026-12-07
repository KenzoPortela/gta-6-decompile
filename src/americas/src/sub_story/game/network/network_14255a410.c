#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14255a410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

void sub_14255a410(struct s_14255a410_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    struct s_14255a410_32 *v1;
    struct s_14255a410_34 *v2;
    struct s_14255a410_33 *v3;
    uint8_t v4;
    uint32_t v5, v7;
    uint64_t v6;
    uint64_t local_48;

    v1 = (struct s_14255a410_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = (struct s_14255a410_34 *)sub_1450718b0(a1, 1);
    } else {
        v3 = (struct s_14255a410_33 *)v1->f0x10a8_64;
        v2 = (struct s_14255a410_34 *)sub_1450718b0(a1, 1);
        if (v3 != NULL) {
            if (v3->f0xcb2_8 <= 63) {
                if ((uint8_t)sub_14089e730(v3, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1) == 0) {
                    if (v2 == NULL) {
                        *(uint8_t *)a2 = 0;
                        v2 = NULL;
                        goto L_b9;
                    }
                    v4 = 0;
                    goto L_b8;
                }
            }
            *(uint8_t *)a2 = 1;
            goto L_b9;
        }
    }
    if (v2 == NULL) {
        *(uint8_t *)a2 = 0;
        v2 = NULL;
        goto L_b13;
    }
    v4 = 1;
    v3 = NULL;
L_b8:
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_48, v2->f0x2b20_16, v2->f0x2b22_8);
    v5 = *(uint32_u *)&g_14a9b3f50;
    *(uint8_t *)a2 = (uint8_t)sub_1452d2970(sub_14501bc50(local_48), 0, 0.5f, v5);
    if (v4 != 0) {
        rbp = v5;
    } else {
        rbp = v5;
    L_b9:
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((v3->f0xcb2_8 & 4) != 0) {
            *(uint8_t *)a3 = rbp;
            return;
        }
        if ((uint8_t)sub_14089f280(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
            *(uint8_t *)a3 = rbp;
            return;
        }
    }
L_b13:
    v6 = sub_144ef6280(a1->f0x9c_32);
    if (v6 != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v6 + 91) & 4) != 0 || (*(uint8_t *)(v6 + 231) & 4) != 0) {
            *(uint8_t *)a3 = rbp;
            return;
        }
    }
    if (v2 == NULL) {
        rbp = 0;
        *(uint8_t *)a3 = rbp;
        return;
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_48, v2->f0x2b1c_16, v2->f0x2b1e_8);
    v7 = *(uint32_u *)&g_14a9b3f50;
    rbp = (uint32_t)sub_1452d2970(sub_14501bc50(local_48), 0, 0.5f, v7);
    *(uint8_t *)a3 = rbp;
    return;
}
