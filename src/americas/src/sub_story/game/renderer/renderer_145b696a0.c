#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b696a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/camera/camera_14093da20.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/task/ai_141eed8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"

uint64_t sub_145b696a0(void)
{
    uint64_t v1;

    sub_145b696d0();
    v1 = sub_141eed8f0(sub_14504c1b0());
    *(uint8_t *)&g_146add847 = 1;
    return v1;
}

void sub_145b696d0(void)
{
    struct s_141b78860_0 *v1;
    struct class_146197d60 *v2;
    struct s_141b78860_0 *v3;
    struct class_146197d60 *v4;

    v1 = *(ptr_u *)&g_14849b760;
    v2 = *(ptr_u *)&g_14849b770;
    if (v1 != NULL) {
        sub_141b78860(v1);
    }
    if (v2 != NULL) {
        sub_14529c130(v2);
    }
    *(uint64_u *)&g_14849b760 = 0;
    *(uint64_u *)&g_14849b770 = 0;
    v3 = *(ptr_u *)&g_14849b768;
    v4 = *(ptr_u *)&g_14849b778;
    if (v3 != NULL) {
        sub_141b78860(v3);
    }
    if (v4 != NULL) {
        sub_14529c130(v4);
    }
    *(uint64_u *)&g_14849b768 = 0;
    *(uint64_u *)&g_14849b778 = 0;
    return;
}
