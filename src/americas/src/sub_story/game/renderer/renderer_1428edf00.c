#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428edf00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa0f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"

void sub_1428edf00(void)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;
    struct class_146197d60 *v3;

    v1 = *(ptr_u *)&g_147659fe8;
    if (v1 != NULL) {
        sub_14529c130(v1);
        *(uint64_u *)&g_147659fe8 = 0;
    }
    v2 = *(ptr_u *)&g_147659ff0;
    if (v2 != NULL) {
        sub_14529c130(v2);
        *(uint64_u *)&g_147659ff0 = 0;
    }
    v3 = *(ptr_u *)&g_147659ff8;
    if (v3 != NULL) {
        sub_14529c130(v3);
        *(uint64_u *)&g_147659ff8 = 0;
    }
    *(uint64_u *)&g_14765a008 = 0;
    return;
}
