#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14497a170.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"

uint64_t sub_14497a170(uint32_t a1, void *a2)
{
    return sub_14497a180(a1, a2);
}

uint64_t sub_14497a180(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t local_2c;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a2 + v2);
            sub_140019da0(*(uint32_u *)*(uint64_u *)v3, &local_2c);
            if (local_2c == 0x275822c4) {
                return (uint64_t)v3;
            }
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return 0;
}
