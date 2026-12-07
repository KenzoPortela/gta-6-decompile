#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142012f80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef30.h"

void class_1463f5270::vf1()
{
    struct s_142012f80_32 *v1;
    uint32_t v2;
    struct s_142012f80_33 *v3;
    uint64_t v4, v5, v8, v9;
    int32_t v6, v10, v12;
    void *v7;
    bool v11;

    v1 = ((struct s_14004d0b0_0 *)(*(ptr_u *)&g_1498f7fb8));
    if (v1->f0x18_16 == 0) {
        return;
    }
    v2 = 0;
    v3 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 8));
    do {
        v4 = (uint64_t)v2 * 2856;
        ((struct class_1463f31c0 *)(this))->sub_140a0ef30(*(uint32_u *)(v3->f0x8_64 + v4 + 16));
        v5 = v3->f0x8_64 + v4;
        v6 = *(uint32_u *)(v5 + 2848);
        if (v6 == 0) goto continue_b5;
        v7 = (void *)(v5 + 216);
        v8 = ((int64_t)v6 << 8) + ((int64_t)v6 << 3);
        v9 = 0;
        do {
            ((struct class_1463f31c0 *)(this))->sub_140a0ef30(*(uint32_u *)(((char *)(v7)) + v9));
            v9 = v9 + 264;
        } while (v8 != v9);
    continue_b5:
        v10 = v2 + 1;
        v11 = v10 >= v3->f0x10_16;
        v12 = v11 ? 0 : v10;
        v3 = v11 ? NULL : v3;
        v2 = v12;
    } while (((v3 != NULL) | (v2 != 0)) != 0);
    return;
}
