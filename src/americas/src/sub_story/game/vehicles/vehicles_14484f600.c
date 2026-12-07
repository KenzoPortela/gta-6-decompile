#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484f600.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_1407de650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484f250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484f390.h"

uint64_t sub_14484f600(uint64_t a1, void *a2, struct s_14484f600_2 *a3)
{
    uint64_t v1;

    sub_14484f390(&g_149ed8480);
    v1 = VCALL(a2, 86)(a2, a3->f0x8_32);
    return sub_14484f250(&g_149ed8480, VCALL(a2, 103)(a2), (uint32_t)v1);
}
