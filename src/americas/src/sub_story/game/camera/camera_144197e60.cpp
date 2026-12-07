#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144197e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_141aaff20.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1441944b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

int32_t class_1465b0060::vf9()
{
    uint64_t rdx;
    uint64_t v1;
    struct s_1452dfd90_0 *v2;
    struct s_1452dfd90_0 *v3;

    v1 = ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->vf9(rdx);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    if (this->f0x78_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)this->f0x78_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)this)) + 120);
        }
        this->f0x78_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (uint32_t)v1;
    }
    if (this->f0x80_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_1452dfd90_0 *)this->f0x80_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, ((char *)((void *)this)) + 128);
        }
        this->f0x80_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (uint32_t)v1;
    }
    this->f0x88_8 = 0;
    return v1;
}
