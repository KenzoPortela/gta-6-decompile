#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206ada0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143290.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"

void sub_14206ada0(struct s_14206ada0_0 *a1)
{
    struct s_14206ada0_32 *v1, *v8;
    bool v2, v4, v6;
    float v3, v5;
    struct s_14206ada0_33 *v7;

    a1->f0x1c_32 = 0;
    v1 = (struct s_14206ada0_32 *)a1->f0x1ca8_64;
    v2 = v1 != NULL;
    if (!v2) {
        v3 = a1->f0x1cb4_f32;
        v4 = f32_unordered(v3, 3.4028235e38f);
        if (!f32_lessgreater(v3, 3.4028235e38f) && !v4) {
            v5 = a1->f0x1cb8_f32;
            v6 = f32_unordered(v5, 3.4028235e38f);
            if (!f32_lessgreater(v5, 3.4028235e38f) && !v6) {
                return;
            }
        }
    }
    if (v2) {
        if (v1->f0x30_8 == 4) {
            v7 = (struct s_14206ada0_33 *)sub_14536abf0(v1->f0x9c_32);
            if (v7 != NULL) {
                a1->f0x1cc0_32 = (uint32_t)f32_to_i64_trunc(v7->f0x2b4_f32 * 1000.0f) + *(uint32_u *)&g_14abbef40;
            }
        }
        if (*(uint32_u *)&g_14abbef40 <= a1->f0x1cc0_32) {
            return;
        }
        if (v1 != NULL) {
            sub_140004b40(&g_14abbf350);
            v8 = (struct s_14206ada0_32 *)a1->f0x1ca8_64;
            if (v8 != NULL) {
                sub_1452dfd90(v8, (void *)a1 + 7336);
            }
            a1->f0x1ca8_64 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
    } else if (*(uint32_u *)&g_14abbef40 <= a1->f0x1cc0_32) {
        return;
    }
    a1->f0x1cb4_64 = 0x7f7fffff7f7fffff;
    a1->f0x1cbc_64 = 0xbf800000;
    a1->f0x1cb0_32 = 0xffffffff;
    return;
}
