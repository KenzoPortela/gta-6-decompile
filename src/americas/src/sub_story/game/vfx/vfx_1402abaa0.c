#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abaa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"

void sub_1402abaa0(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    void *v4;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a1;
    sub_1402ab5e0(local_30, &local_34);
    v1 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v2 = v1 >> 4;
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_30;
    } else {
        v4 = *(ptr_u *)local_30;
        v5 = v1 & 0xf;
        v2 = v1 >> 4;
        *(uint32_u *)(v4 + v2 * 272 + (v5 << 4) + 16) = a1;
        v3 = v5;
    }
    *(ptr_u *)(v4 + v2 * 272 + (v3 << 4) + 24) = a2;
    return;
}
