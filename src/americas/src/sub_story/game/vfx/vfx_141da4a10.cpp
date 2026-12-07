#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141da4a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140668730.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/animation/animation_141ae3a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae4c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14585dd40.h"
#include "americas/src/sub_story/game/network/network_14585dd80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d219c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d219f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d21a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d21aa0.h"
#include "americas/src/sub_story/game/audio/audio_145d21ad0.h"
#include "americas/src/sub_story/game/audio/audio_145d21b00.h"
#include "americas/src/sub_story/game/audio/audio_145d21b30.h"
#include "americas/src/sub_story/game/audio/audio_145d21b60.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0320.h"

void sub_141da4a10(void)
{
    struct class_146398670 *v1;
    struct class_1463a4340 *v2;
    struct class_146398990 *v3;
    struct class_146398730 *v4;
    struct class_146398990 *v5;
    struct class_146398810 *v6;
    struct class_1463988d0 *v7;
    struct class_1463a4400 *v8;
    struct class_146398990 *v9;
    struct class_146398a50 *v10;
    struct class_146398b30 *v11;
    struct class_146398bf0 *v12;
    struct class_146398990 *v13;
    uint32_t v14;

    v1 = (struct class_146398670 *)sub_144f97130(264);
    if (v1 != NULL) {
        ((struct class_146398670 *)(v1))->ctor();
    }
    ((struct class_1463985b0 *)(v1))->sub_145ed0320();
    v2 = (struct class_1463a4340 *)sub_144f97130(248);
    if (v2 != NULL) {
        ((struct class_1463985b0 *)((struct class_1463985b0 *)v2))->ctor(2);
        v2->vt = ((struct class_1463a4340_vtbl *)((void *)&g_1463a4340));
    }
    ((struct class_1463985b0 *)(v2))->sub_145ed0320();
    v3 = (struct class_146398990 *)sub_144f97130(248);
    if (v3 != NULL) {
        ((struct class_1463985b0 *)((struct class_1463985b0 *)v3))->ctor(3);
        v3->vt = ((struct class_146398990_vtbl *)((void *)&g_146398990));
    }
    ((struct class_1463985b0 *)(v3))->sub_145ed0320();
    v4 = (struct class_146398730 *)sub_144f97130(248);
    if (v4 != NULL) {
        ((struct class_146398730 *)(v4))->ctor();
    }
    ((struct class_1463985b0 *)(v4))->sub_145ed0320();
    v5 = (struct class_146398990 *)sub_144f97130(248);
    if (v5 != NULL) {
        ((struct class_1463985b0 *)((struct class_1463985b0 *)v5))->ctor(5);
        v5->vt = ((struct class_146398990_vtbl *)((void *)&g_146398990));
    }
    ((struct class_1463985b0 *)(v5))->sub_145ed0320();
    v6 = (struct class_146398810 *)sub_144f97130(248);
    if (v6 != NULL) {
        ((struct class_146398810 *)(v6))->ctor();
    }
    ((struct class_1463985b0 *)(v6))->sub_145ed0320();
    v7 = (struct class_1463988d0 *)sub_144f97130(448);
    if (v7 != NULL) {
        ((struct class_1463988d0 *)(v7))->ctor();
    }
    ((struct class_1463985b0 *)(v7))->sub_145ed0320();
    v8 = (struct class_1463a4400 *)sub_144f97130(256);
    if (v8 != NULL) {
        ((struct class_1463985b0 *)((struct class_1463985b0 *)v8))->ctor(8);
        v8->vt = ((struct class_1463a4400_vtbl *)((void *)&g_1463a4400));
        v8->f0xf8_32 = 0x3f000000;
    }
    ((struct class_1463985b0 *)(v8))->sub_145ed0320();
    v9 = (struct class_146398990 *)sub_144f97130(248);
    if (v9 != NULL) {
        ((struct class_146398990 *)(v9))->ctor();
    }
    ((struct class_1463985b0 *)(v9))->sub_145ed0320();
    v10 = (struct class_146398a50 *)sub_144f97130(248);
    if (v10 != NULL) {
        ((struct class_146398a50 *)(v10))->ctor();
    }
    ((struct class_1463985b0 *)(v10))->sub_145ed0320();
    v11 = (struct class_146398b30 *)sub_144f97130(248);
    if (v11 != NULL) {
        ((struct class_146398b30 *)(v11))->ctor();
    }
    ((struct class_1463985b0 *)(v11))->sub_145ed0320();
    v12 = (struct class_146398bf0 *)sub_144f97130(248);
    if (v12 != NULL) {
        ((struct class_146398bf0 *)(v12))->ctor();
    }
    ((struct class_1463985b0 *)(v12))->sub_145ed0320();
    v13 = (struct class_146398990 *)sub_144f97130(248);
    if (v13 != NULL) {
        ((struct class_146398990 *)(v13))->ctor_2();
    }
    ((struct class_1463985b0 *)(v13))->sub_145ed0320();
    v14 = *(uint32_u *)&g_14abbef40;
    *(uint16_u *)&g_14a951648 = 0;
    *(uint64_u *)&g_14a9515a8 = 0;
    *(uint32_u *)&g_14a9515af = 0;
    *(uint32_u *)&g_147ed5f70 = v14;
    return;
}
