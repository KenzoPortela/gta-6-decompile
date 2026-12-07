#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f9860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/audio/audio_140e75ae0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_1454dce70.h"
#include "americas/src/sub_story/game/audio/audio_1458f9940.h"
#include "americas/src/sub_story/game/renderer/renderer_145a0d430.h"

void sub_1458f9860(struct class_1463bf710 *a1)
{
    struct s_1458f9860_32 *v1;
    struct s_1458f9860_33 *v2;
    uint32_t v3, v4, v6;
    struct s_1458f9860_34 *v5;

    sub_145a0d6b0(a1);
    v1 = (struct s_1458f9860_32 *)a1->f0x10_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        sub_1458f9940(v1->f0x9c_32, ((char *)((void *)a1)) + 256);
    }
    sub_1454dce70(((char *)((void *)a1)) + 1104, 0);
    v2 = (struct s_1458f9860_33 *)a1->f0x8a8_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    sub_140e75ae0(((struct s_14034fa30_0 *)(((char *)((void *)a1)) + 1264)));
    v5 = (struct s_1458f9860_34 *)a1->f0x450_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x30_32, 0xffffffff);
        if (v6 == 1) {
            sub_144e3f350(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        }
    }
    a1->f0x1f0_64 = (uint64_t)&g_1463792f0;
    a1->f0x220_64 = 3;
    a1->f0x1b0_64 = 3;
    a1->f0x168_64 = 16;
    a1->f0x154_64 = 3;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
