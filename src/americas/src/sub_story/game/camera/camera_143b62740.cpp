#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b62740.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/renderer/renderer_14207a7e0.h"

int8_t class_14652d0b0::vf4()
{
    uint64_t rax;
    uint32_t v1;

    v1 = this->f0x8_32;
    if (v1 != 0) {
        rax = sub_143b62770(v1);
        this->f0x10_64 = rax;
        if (__builtin_expect(!!(rax == 0), 0)) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_143b62770(uint32_t a1)
{
    struct s_143b62770_32 *v1;
    int16_t v2;
    void *v3;
    uint64_t v4;

    v1 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14926ab90));
    v2 = v1->f0x8_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x0_64;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 == a1) {
                return (uint64_t)v3;
            }
            v3 = ((char *)(v3)) + 24;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return 0;
}
