#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142059640.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/camera/camera_14178a520.h"
#include "americas/src/sub_story/game/camera/camera_14178a590.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a571d0.h"

void sub_142059640(struct s_142059640_0 *a1, struct s_142059640_1 *a2)
{
    struct s_142059640_32 *v1;
    struct s_1417f70e0_0 *v2;
    uint32_t v3, v4, v6, v7, v8;
    void *v5;

    if (a1->f0x38_8 != 1) {
        return;
    }
    v1 = (struct s_142059640_32 *)sub_14178a740(a2, a1->f0x8_32);
    v2 = (struct s_1417f70e0_0 *)sub_140c83120(a2, a2->f0x54_32);
    if (v2 == NULL || a2->f0x54_32 != a1->f0x8_32) {
        return;
    }
    sub_142a57c00(v2);
    sub_142a57bc0(v2);
    v3 = v1->f0x2c_32;
    if (v3 == 0) {
        return;
    }
    v4 = v1->f0x28_32;
    v5 = (void *)v1->f0x38_64;
    v6 = v1->f0x30_32;
    v7 = v3;
    do {
        v8 = *(uint32_u *)(v5 + ((uint64_t)(v6 - (v6 < v4 ? 0 : v4)) << 2));
        if (v8 != 0) {
            sub_1417f70e0(v2, v8);
        }
        v6 = v6 + 1;
        v7 = v7 - 1;
    } while (v7 != 0);
    return;
}
