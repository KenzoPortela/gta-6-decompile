#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ede970.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"

int16_t sub_145ede970(struct s_145ede970_0 *a1)
{
    uint16_t v1;
    void *v2;
    float v3, v5;
    uint64_t v4;

    a1->f0x18_32 = 0;
    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0.0f;
        v4 = 0;
        do {
            v5 = v3 + *(float_u *)(v2 + (v4 << 3));
            v4 = v4 + 1;
            v3 = v5;
        } while (v1 != v4);
        a1->f0x18_f32 = v5;
    }
    return v1;
}
