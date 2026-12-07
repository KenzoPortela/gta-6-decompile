#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14501f9c0.h"
#include "americas/src/sub_story/game/system/system_140fb0050.h"

int32_t sub_14501f9c0(struct s_14501f9d0_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        return sub_14501f9d0(a1, a2);
    }
    return 0xffff;
}

int32_t sub_14501f9d0(struct s_14501f9d0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    if ((int32_t)a2 < 0 || a1->f0xf8_16 <= a2) {
        return 0xffff;
    }
    v1 = a1->f0x38_16;
    if (v1 == 0) {
        return 0xffff;
    }
    v2 = (void *)(a1->f0x30_64 + 16);
    v3 = 0;
    while ((*(uint8_t *)(v2 - 16) & 4) == 0 || *(uint16_u *)v2 != a2) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffff;
        }
        v2 = v2 + 22;
    }
    return v3;
}
