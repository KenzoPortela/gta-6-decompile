#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140209ef0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"

void class_1461d2350::vf6()
{
    struct s_140209ef0_32 *v1;
    uint32_t v2;
    struct s_140209ef0_33 *v3;
    int32_t v4;

    if (this->f0x20_16 == 0) {
        return;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 16));
    v2 = 0;
    do {
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14758fc30));
        sub_140209f50(((void *)(*(uint64_u *)(v3->f0x0_64 + *(uint16_u *)(v1->f0x8_64 + ((uint64_t)v2 << 3) + 4) * v3->f0x8_32))));
        v4 = v2 + 1;
        if (v4 < v1->f0x10_16) {
            v2 = v4;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

void sub_140209f50(void *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        VCALL(a1, 17)(a1); return;
    }
    return;
}
