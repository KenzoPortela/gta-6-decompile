#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1410732a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1410732a0(struct s_1410732a0_0 *a1, struct s_1410732a0_1 *a2)
{
    struct s_1410732a0_1 *v1;
    void *v2;
    uint64_t v3;
    struct s_1410732a0_32 *v4;
    uint32_t v5;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v7;

    v1 = (struct s_1410732a0_1 *)a1->f0x0_64;
    if (v1 == a2) {
        a1->f0x8_8 = a2 != NULL;
        return;
    }
    if (v1 != NULL) {
        if (a1->f0x8_8 == 1) {
            a1->f0x8_8 = 0;
            v2 = (void *)v1->f0x8_64;
            v3 = v1->f0x10_64;
            if (v3 != 0) {
                v4 = v2 + (v3 << 5) - 32;
                do {
                    v5 = v4->f0x0_32;
                    if ((v5 & 0x1e) <= 9) goto continue_b6;
                    if ((v5 >> 9) & 1) {
                        sub_141a1bbd0(v4);
                    } else {
                        sub_145282af0(v4);
                    }
                continue_b6:
                    v4 = (void *)v4 - 32;
                    v3 = v3 - 1;
                } while (v3 != 0);
                v2 = (void *)v1->f0x8_64;
            }
            v6 = *(ptr_u *)&g_14abcc310;
            v6->vt->vf12__purecall(v6, v2);
            v7 = *(ptr_u *)&g_14abcc310;
            v7->vt->vf12__purecall(v7, v1);
        }
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_8 = a2 != NULL;
    return;
}
