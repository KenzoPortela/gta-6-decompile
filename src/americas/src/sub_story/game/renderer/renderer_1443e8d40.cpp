#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443e8d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140543a00.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e8cd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t class_14661f750::vf4(struct s_1400b6b50_32 *a2)
{
    struct s_1443e8d40_32 *v1;
    struct s_1443e8d40_33 *v2;
    void *v3, *v5, *v6;
    uint64_t v4, v7, v8, v11, v14;
    uint8_t v9, v10, v12;
    struct s_1443e8d40_34 *v13;
    uint8_t local_70[20];
    uint8_t local_48[20];

    if (sub_1450e1340(((void *)(a2->f0xa0_64))) == 0) {
        return 0;
    }
    v1 = (struct s_1443e8d40_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443e8d40_33 *)sub_1450e1340(((void *)(a2->f0xa0_64)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x8_64;
    if (v3 == NULL) {
        v4 = v2->f0x10_64;
        if (v4 == 0) {
            v5 = (void *)&g_14abb6900;
            v6 = (void *)&g_14abb6908;
        } else {
            v5 = (void *)sub_1401ec990(((void *)(v4)));
            v6 = ((char *)(v5)) + 8;
        }
    } else {
        v5 = ((char *)(v3)) + 32;
        v6 = ((char *)(v3)) + 40;
    }
    v7 = *(uint64_u *)v5;
    if (v7 == 0) {
        return 0;
    }
    v8 = *(uint64_u *)v6;
    if (v8 == 0) {
        return 0;
    }
    v9 = this->f0x10_8;
    v10 = this->f0x11_8;
    v11 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
    if (v11 == 0) {
        return 0;
    }
    *(uint64_u *)local_48 = v7;
    *(uint64_u *)&local_48[8] = v8;
    v12 = (v9 ^ 1) | v10;
    *(uint32_u *)&local_48[16] = 0;
    sub_1405444f0(((void *)(v11 + 88)), ((struct s_1405444f0_1 *)(local_70)), ((struct s_14020bbd0_32 *)(local_48)));
    if ((v12 & 1) != 0) {
        if ((uint8_t)sub_140543f80(*(uint32_u *)&local_70[16]) != 0) {
            return 1;
        }
    }
    if ((v10 & 1) != 0) {
        return 0;
    }
    v13 = ((struct s_140052c00_37 *)(*(ptr_u *)local_70));
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = v13->f0x30_32;
    }
    if ((uint8_t)sub_140543f80(v14) != 0) {
        return 1;
    }
    return 0;
}
