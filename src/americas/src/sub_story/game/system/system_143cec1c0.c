#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cec1c0.h"
#include "americas/src/sub_story/game/stats/stats_140341610.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/text/text_141be5e00.h"
#include "americas/src/sub_story/game/peds/peds_14288d830.h"
#include "americas/src/sub_story/game/peds/peds_143ccc8e0.h"
#include "americas/src/sub_story/game/peds/peds_143cccb50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_143cec1c0(void)
{
    struct class_146540c90 *v1;

    v1 = *(ptr_u *)&g_1492e0478;
    if (v1 != NULL) {
        v1->vt->vf4_deleting_dtor(v1, 1);
        *(uint64_u *)&g_1492e0478 = 0;
    }
    sub_143cec1f0(); return;
}

void sub_143cec1f0(void)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5;

    sub_143ccd300();
    v1 = *(ptr_u *)&g_1492df6a8;
    v2 = *(uint32_u *)&g_1492df6a4;
    if (v2 != 0) {
        v3 = v1 + 48;
        v4 = (uint64_t)v2 * 56;
        do {
            sub_144fefc30(v3);
            sub_140d95680(v3 - 40);
            v3 = v3 + 56;
            v4 = v4 - 56;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_1492df6a8;
    }
    *(uint32_u *)&g_1492df6a4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1492df6a8 = 0;
    *(uint32_u *)&g_1492df6b4 = 0;
    *(uint32_u *)&g_1492df6a0 = 0;
    v5 = *(uint64_u *)&g_1492df6b8;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint64_u *)&g_1492df6b8 = 0;
    *(uint32_u *)&g_1492df6b0 = 0;
    return;
}
