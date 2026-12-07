#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431888c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142750fc0.h"
#include "americas/src/sub_story/game/physics/physics_142bb6bb0.h"
#include "americas/src/sub_story/game/physics/physics_142bb6be0.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/camera/camera_142be1710.h"
#include "americas/src/sub_story/game/camera/camera_142be24f0.h"
#include "americas/src/sub_story/game/camera/camera_142be2520.h"
#include "americas/src/sub_story/game/camera/camera_143400100.h"
#include "americas/src/sub_story/game/renderer/renderer_144372720.h"
#include "americas/src/sub_story/game/renderer/renderer_144372730.h"
#include "americas/src/sub_story/game/renderer/renderer_144372740.h"
#include "americas/src/sub_story/game/renderer/renderer_144372750.h"
#include "americas/src/sub_story/game/vfx/vfx_144379ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443823e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443823f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144382400.h"
#include "americas/src/sub_story/game/renderer/renderer_144382410.h"
#include "americas/src/sub_story/game/renderer/renderer_144382bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144382bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144382bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144382be0.h"
#include "americas/src/sub_story/game/renderer/renderer_144382bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144382c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144382c10.h"
#include "americas/src/sub_story/game/audio/audio_1443845d0.h"
#include "americas/src/sub_story/game/text/text_14438a8b0.h"
#include "americas/src/sub_story/game/text/text_14438a920.h"
#include "americas/src/sub_story/game/renderer/renderer_14438eb10.h"
#include "americas/src/sub_story/game/renderer/renderer_14438eb20.h"
#include "americas/src/sub_story/game/renderer/renderer_14438eb30.h"
#include "americas/src/sub_story/game/renderer/renderer_14438eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14438eb50.h"
#include "americas/src/sub_story/game/renderer/renderer_14438eb60.h"
#include "americas/src/sub_story/game/renderer/renderer_14438eb70.h"
#include "americas/src/sub_story/game/renderer/renderer_14438eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f340.h"
#include "americas/src/sub_story/game/renderer/renderer_144390ee0.h"
#include "americas/src/sub_story/game/camera/camera_144395460.h"
#include "americas/src/sub_story/game/camera/camera_144395470.h"
#include "americas/src/sub_story/game/camera/camera_144395480.h"
#include "americas/src/sub_story/game/network/network_144395490.h"
#include "americas/src/sub_story/game/network/network_1443954a0.h"
#include "americas/src/sub_story/game/network/network_144976cb0.h"
#include "americas/src/sub_story/game/network/network_144979ad0.h"
#include "americas/src/sub_story/game/network/network_144979ae0.h"
#include "americas/src/sub_story/game/network/network_144979af0.h"
#include "americas/src/sub_story/game/network/network_144979b00.h"
#include "americas/src/sub_story/game/network/network_144979b10.h"
#include "americas/src/sub_story/game/network/network_144979b20.h"
#include "americas/src/sub_story/game/network/network_144979b30.h"
#include "americas/src/sub_story/game/network/network_144979b40.h"
#include "americas/src/sub_story/game/network/network_144979b50.h"
#include "americas/src/sub_story/game/network/network_144979b60.h"
#include "americas/src/sub_story/game/network/network_144979b70.h"
#include "americas/src/sub_story/game/network/network_144979b80.h"
#include "americas/src/sub_story/game/network/network_14497a4f0.h"
#include "americas/src/sub_story/game/network/network_14497a500.h"

void sub_1431888c0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 8), 0)) {
        sub_143400100();
        sub_143188950();
        sub_142bb6be0(); return;
    }
    if (a1 == 4) {
        sub_142be2520(); return;
    }
    if (__builtin_expect(!!(a1 != 1), 0)) {
        return;
    }
    sub_142750fc0();
    sub_142bb6bb0();
    sub_142be24f0();
    sub_143188910(); return;
}

void sub_143188910(void)
{
    struct class_1463d1380 *v1;

    sub_14438a920();
    sub_142be1240();
    v1 = *(ptr_u *)&g_14ab7ef10;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    *(uint64_u *)&g_14ab7ef10 = 0;
    sub_143188960(); return;
}

void sub_143188950(void)
{
    sub_142be1250(); return;
}

void sub_143188960(void)
{
    sub_144976cb0();
    sub_144379ef0();
    sub_14497a500();
    sub_14497a4f0();
    sub_144372720();
    sub_144372730();
    sub_144372740();
    sub_142be1710();
    sub_144372750();
    sub_14438a8b0();
    sub_144384940();
    sub_144384950();
    sub_144384960();
    sub_144384970();
    sub_144384980();
    sub_144384990();
    sub_1443849a0();
    sub_1443849b0();
    sub_1443849c0();
    sub_1443849d0();
    sub_144382bb0();
    sub_144382bc0();
    sub_144382bd0();
    sub_144382be0();
    sub_144382bf0();
    sub_144382c00();
    sub_14438eb70();
    sub_14438eb80();
    sub_144382c10();
    sub_1443823e0();
    sub_1443823f0();
    sub_144382400();
    sub_144382410();
    sub_144979ad0();
    sub_144979ae0();
    sub_144979af0();
    sub_144979b00();
    sub_144979b10();
    sub_144979b20();
    sub_144979b40();
    sub_144979b30();
    sub_144979b50();
    sub_144979b60();
    sub_14438eb10();
    sub_14438eb20();
    sub_14438eb30();
    sub_14438eb40();
    sub_14438eb50();
    sub_14438eb60();
    sub_14438f340();
    sub_144395460();
    sub_144395470();
    sub_144395480();
    sub_144395490();
    sub_1443954a0();
    sub_144390fa0();
    sub_144979b70();
    sub_144979b80(); return;
}
