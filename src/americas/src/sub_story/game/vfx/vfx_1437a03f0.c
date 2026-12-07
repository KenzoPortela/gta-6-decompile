#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a03f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb100.h"

void sub_1437a03f0(void *a1, uint32_t a2, float a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = a2;
    sub_140fbb100(a1 + 752, local_40, &local_44);
    v1 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v2 = v1 >> 4;
        v3 = *(ptr_u *)local_40;
        v4 = v1 & 0xf;
    } else {
        v3 = *(ptr_u *)local_40;
        v4 = v1 & 0xf;
        v2 = v1 >> 4;
        *(uint32_u *)(v3 + v2 * 144 + (v4 << 3) + 16) = a2;
    }
    *(float_u *)(v3 + v2 * 144 + (v4 << 3) + 20) = a3;
    return;
}
