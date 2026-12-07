#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cda020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/network/network_14192a3c0.h"
#include "americas/src/sub_story/game/camera/camera_141b8f640.h"
#include "americas/src/sub_story/game/camera/camera_142cd9fb0.h"

uint64_t class_14635e030::vf19(struct s_14055b390_1 *a2)
{
    uint64_t v1, v6, v7;
    uint32_t v2, v4, v5;
    struct s_142cda020_32 *v3;
    struct s_142cda020_33 *v8;
    uint8_t local_20[16];

    v1 = a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v4;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return v4;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        return v4;
    }
    v7 = v6 + v4 * v3->f0x8_32;
    if (this->f0x8_8 == 1) {
        sub_1406fccd0(((struct s_1406fccd0_0 *)(local_20)), ((void *)(v7)));
        v8 = (struct s_142cda020_33 *)sub_141b8f640(((struct s_1400f9050_37 *)(local_20)));
        if (v8 != NULL) {
            v8->f0x58_8 = v8->f0x58_8 + 1;
        }
        sub_1406fcd00(((struct s_1406fccd0_0 *)(local_20)));
    }
    v1 = sub_14192a3c0(((void *)(v7)));
    return v1;
}
