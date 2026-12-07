#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba36a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/audio/audio_140076d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcdf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t class_14652c620::vf11()
{
    uint8_t v1, v2;
    void *v3;
    uint32_t v4, v6;
    uint64_t v5;

    v1 = this->f0x3c_8;
    v2 = v1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return v2 & 1;
    }
    if (__builtin_expect(!!(this->f0x40_32 == 0), 0)) {
        return v2 & 1;
    }
    v3 = ((char *)((void *)this)) + 16;
    v4 = 0;
    do {
        v5 = sub_140ba36f0(v3);
        if ((uint8_t)v5 != 0) {
            this->f0x3c_8 = 1;
            return 1 & 1;
        }
        v6 = v4 + 1;
        v4 = v6;
    } while (v4 < this->f0x40_32);
    return this->f0x3c_8 & 1;
}

int32_t sub_140ba36f0(void *a1)
{
    uint64_t rbx;
    uint16_t v1;
    uint32_t v2;

    sub_140ba3750();
    v1 = *(uint16_u *)&g_149271d00;
    if (v1 <= 767) {
        *(uint16_u *)&g_149271d00 = v1 + 1;
        *(uint128_t *)(g_14926ea00 + ((uint32_t)v1 << 4)) = *(uint128_t *)a1;
        *(uint8_t *)(g_149271a00 + v1) = 16;
    }
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 < 768);
    sub_140ba3760();
    return v2;
}

void sub_140ba3750(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14926aa38))); return;
}

void sub_140ba3760(void)
{
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926aa38))); return;
}
