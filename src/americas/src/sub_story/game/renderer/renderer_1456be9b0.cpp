#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be9b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"

void sub_1456be9b0(void *a1)
{
    ((struct class_14663d940 *)((struct class_14663d940 *)((uint64_t)a1 - 80)))->vf17(); return;
}

void class_14663d940::vf17()
{
    struct s_141723f80_0 *v1, *v2, *v3;

    ((struct class_14663cd20 *)((struct class_14663cd20 *)this))->vf17();
    v1 = (struct s_141723f80_0 *)this->f0x10_64;
    v2 = (struct s_141723f80_0 *)this->f0x8_64;
    if (((uint64_t)v1 | (uint64_t)v2) != 0) {
        v3 = v1 != NULL ? v1 : v2;
        sub_141723f80(((struct s_1402bf8d0_44 *)(((uint8_t)(uint64_t)v3 & 1) == 0 ? (uint64_t)v3 : (uint64_t)v3 - 1)), 0); return;
    }
    return;
}

void class_14663cd20::vf17()
{
    sub_140ead2c0(this); return;
}
