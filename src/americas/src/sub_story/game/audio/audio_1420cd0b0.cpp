#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cd0b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"

void class_146400e18::sub_1420cd0b0()
{
    uint32_t v1;
    void *v2, *v6, *v9;
    uint64_t v3, v7, v8;
    struct s_1420cd0b0_32 *v4;
    int32_t v5;
    struct s_1420cd0b0_33 *v10;

    v1 = this->f0x9c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0xa0_64;
    v3 = 0;
    do {
        v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        v5 = v4->f0xc_32;
        if (v5 < 1) goto continue_b7;
        v6 = (void *)v4->f0x10_64;
        v7 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            v10 = ((struct s_140014c20_0 *)(*(ptr_u *)v9));
            if (v10 != NULL) {
                *(uint16_u *)(((char *)(v9)) + 12) = (uint16_t)sub_1403d5620(((struct s_1403d5620_0 *)(this)), v10->f0x8_32, 0);
            }
            v8 = v8 + 24;
        } while (v7 != v8);
    continue_b7:
        v3 = v3 + 1;
    } while (v3 != v1);
    return;
}
