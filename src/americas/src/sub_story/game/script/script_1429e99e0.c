#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e99e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"

void sub_1429e99e0(struct s_1429e99e0_0 *a1, struct s_140c1bba0_0 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    struct s_1429e99e0_32 *v1, *v7;
    uint8_t v2;
    void *v3;
    struct s_140c1cde0_1 *v4;
    struct s_140c1c360_0 *v5;
    struct s_1429e99e0_33 *v6;
    struct s_140c1c360_0 *v8;
    struct s_1429e99e0_34 *v9;
    struct s_1429e99e0_35 *v10;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_1429e99e0_32 *)a1->f0x38_64;
    if ((void *)v1 == a2) {
        return;
    }
    v2 = a5;
    if (v1 == NULL) {
        sub_144ec8b40();
        v3 = (void *)sub_140c1a840();
        v4 = (struct s_140c1cde0_1 *)sub_140c1a850(v3, a1->f0x10_32);
    } else {
        v5 = (struct s_140c1c360_0 *)sub_1454dcdb0(v1->f0x9c_32);
        if (v5 == NULL) {
            return;
        }
        v4 = (struct s_140c1cde0_1 *)sub_140c1d1e0(v5, a3);
        sub_140c1b710(&local_48, a3);
        v6 = (struct s_1429e99e0_33 *)sub_140c37410(v5, local_48);
        if (v6 != NULL) {
            v6->f0x10_32 = 0;
            v6->f0x37_8 = 1;
            sub_140c1c360(v5);
        }
        if (a1->f0x38_64 != 0) {
            sub_140004b40(&g_14abbf350);
            v7 = (struct s_1429e99e0_32 *)a1->f0x38_64;
            if (v7 != NULL) {
                sub_1452dfd90(v7, (void *)a1 + 56);
            }
            a1->f0x38_64 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
    }
    if (a2 == NULL || v4 == NULL) {
        return;
    }
    v8 = (struct s_140c1c360_0 *)sub_140c1bba0(a2);
    if (v8 == NULL) {
        return;
    }
    sub_140c1cde0(v8, v4, a3);
    sub_140c1b710(&local_44, a3);
    v9 = (struct s_1429e99e0_34 *)sub_140c37410(v8, local_44);
    if (v9 != NULL) {
        v9->f0x10_32 = a4;
        v9->f0x37_8 = 1;
        sub_140c1c360(v8);
    }
    sub_140c1b710(&local_4c, a3);
    v10 = (struct s_1429e99e0_35 *)sub_140c37410(v8, local_4c);
    if (v10 != NULL) {
        v10->f0xa8_16 = ((uint32_t)v2 << 8) + 1;
    }
    sub_145302dc0((void *)a1 + 56, a2); return;
}
