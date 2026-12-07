#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14241d840.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"

void class_1461d2350::vf13(uint32_t a2)
{
    struct s_14241d840_33 *v1;
    uint32_t v2;
    struct s_14241d840_32 *v3;
    void *v4;
    int32_t v5;

    if (this->f0x20_16 == 0) {
        return;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 16));
    v2 = 0;
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14758fc30));
    do {
        v4 = *(ptr_u *)(v3->f0x0_64 + *(uint16_u *)(v1->f0x8_64 + ((uint64_t)v2 << 3) + 4) * v3->f0x8_32);
        if (v4 != NULL) {
            VCALL(v4, 19)(v4, a2);
            v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14758fc30));
        }
        v5 = v2 + 1;
        if (v5 < v1->f0x10_16) {
            v2 = v5;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}
