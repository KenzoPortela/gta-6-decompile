#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f9fd60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/camera/camera_141090b40.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f972e0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int8_t sub_142f9fd60(uint32_t a1, struct s_142f9fd60_1 *a2, uint8_t a3)
{
    struct s_142f9fd60_32 *v1;
    struct s_142f9fd60_33 *v2;
    struct s_142f9fd60_34 *v3;
    struct s_142f9fd60_35 *v4;
    struct s_142f9fd60_36 *v5;
    struct s_142f9fd60_37 *v6;
    uint8_t local_38[17];

    if (sub_144f3a1d0(a1) == 0) {
        return 0;
    }
    if (a2->f0x0_64 == 0 || a2->f0x8_64 == 0) {
        return 0;
    }
    v1 = (struct s_142f9fd60_32 *)sub_1450ab0d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142f9fd60_33 *)v1->f0x10_64;
    v3 = (struct s_142f9fd60_34 *)sub_140c59a70(v2->f0x60_32, ((void *)(v2->f0x68_64)), a2);
    if (v3 == NULL) {
        return 0;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_30();
    if ((uint8_t)sub_141090b40(v3, *(uint8_t *)&local_38[16]) != 0) {
        return 0;
    }
    v4 = (struct s_142f9fd60_35 *)v3->f0x78_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_142f9fd60_36 *)v4->f0x28_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_142f9fd60_37 *)v5->f0x10_64;
    if ((int8_t)v6->f0x351_8 >= 0 && (v6->f0x34f_8 & 0x20) == 0 && (a3 == 0 || (v6->f0x354_32 & 0x2100000) == 0x100000)) {
        return 1;
    }
    return 0;
}
