#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1402bf850.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"

void sub_1402bf850(struct s_1402bf850_0 *a1, uint64_t a2, void *a3, struct s_145159650_0 *a4)
{
    struct s_1402bf850_32 *v1, *v2;
    uint64_t v3;

    if (a2 == 0) {
        return;
    }
    while (a1->f0x8_64 != (uint64_t)a3) {
        if (a2 == 1) {
            return;
        }
        a1 = (void *)a1 + 32;
        a2 = a2 - 1;
    }
    if (a4 != NULL) {
        v1 = (struct s_1402bf850_32 *)sub_145159650(a4);
        if (v1 != NULL) {
            v1->f0x18_64 = v1->f0x18_64 + 1;
        }
    } else {
        v1 = NULL;
    }
    v2 = (struct s_1402bf850_32 *)a1->f0x0_64;
    if (v2 != NULL) {
        v3 = v2->f0x18_64;
        v2->f0x18_64 = v3 - 1;
        if (v3 == 1) {
            sub_1402bd1e0(v2);
        }
    }
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x18_32 = 0xffffffff;
    return;
}
