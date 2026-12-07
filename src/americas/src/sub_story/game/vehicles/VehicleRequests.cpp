#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/VehicleRequests.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/network/network_140266690.h"
#include "americas/src/sub_story/game/renderer/renderer_140438a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/system/system_1408b9590.h"
#include "americas/src/sub_story/game/system/system_1408b9760.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad4aa0.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/script/script_140e135c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/audio/audio_1419ead10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a65f40.h"
#include "americas/src/sub_story/game/vfx/vfx_141a65f50.h"
#include "americas/src/sub_story/game/renderer/renderer_141a66010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a664c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e7300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e7310.h"
#include "americas/src/sub_story/game/physics/physics_1437e2e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1437e7060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456b5060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814a20.h"

void class_1463df5c0::vf1()
{
    struct s_145814350_32 *v1;
    void *v2;
    uint32_t v3, v5;
    uint64_t v4;

    this->vt->vf2__purecall(this);
    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0x21cfe00a, 1);
    v5 = (uint32_t)sub_1450cef40(v2, v3, 0xf3d87497, 1);
    sub_145814520(((struct s_1408b9590_0 *)(&g_148fe6be0)), ((void *)("VehicleRequests")), (uint32_t)v4, ((void *)("VehicleRequestsSimple")), v5);
    *(ptr_u *)&g_148fe6db0 = (void *)sub_140438b20;
    *(ptr_u *)&g_148fe6db8 = (void *)sub_1419ead10;
    *(ptr_u *)&g_148fe6dc0 = (void *)sub_1408b9760;
    *(ptr_u *)&g_148fe6dc8 = (void *)sub_1432e7300;
    *(ptr_u *)&g_148fe6dd0 = (void *)sub_1432e7310;
    sub_1458144a0();
    sub_145814450();
    sub_145814440(*(uint32_u *)&g_14908f6ec);
    sub_141a65f40(2);
    sub_145814a20(this, 1); return;
}

void sub_145814440(uint32_t a1)
{
    *(uint32_u *)&g_148fe6c30 = a1;
    return;
}

void sub_145814450(void)
{
    v256_t v1, v2;
    uint8_t local_58[80];

    sub_141a66010(((struct s_141a66010_0 *)(local_58)));
    v1 = *(v256_u *)local_58;
    v2 = *(v256_u *)&local_58[32];
    *(v256_u *)&g_14908f700 = *(v256_u *)&local_58[48];
    *(v256_u *)&g_14908f6f0 = v2;
    *(v256_u *)&g_14908f6d0 = v1;
    return;
}

void sub_1458144a0(void)
{
    struct s_1458144a0_32 *v1;
    uint64_t v2, v4;
    struct s_1458144a0_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0xd3896c95, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 149), 149);
    v3 = (struct s_1458144a0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 2064);
    }
    v4 = local_18;
    *(ptr_u *)&g_1492e1398 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145814520(struct s_145814520_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_145814520_32 *v2;
    uint64_t v3, v5;
    struct s_145814520_33 *v4;

    v1 = a5;
    v2 = (struct s_145814520_32 *)sub_144f97130(40);
    if (v2 != NULL) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v3);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        v2->f0x20_32 = v3;
        sub_141a65f50(((struct s_141858be0_0 *)(v2)), a3, 160, 16);
    }
    a1->f0x1f8_64 = (uint64_t)v2;
    v4 = (struct s_145814520_33 *)sub_144f97130(40);
    if (v4 != NULL) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a4,   &v5);
        *(v256_u *)v4 = v256(0, 0, 0, 0);
        v4->f0x20_32 = v5;
        sub_141a65f50(((struct s_141858be0_0 *)(v4)), v1, 16, 16);
    }
    a1->f0x200_64 = (uint64_t)v4;
    return;
}
