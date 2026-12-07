#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b390.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_1464839b0::vf1(struct s_14002dec0_36 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3;

    if (sub_144f96a30(a2->f0x80_64) == 0) {
        return 0;
    }
    v1 = this->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint64_t)v1 << 4;
    for (;;) {
        v4 = ((char *)(v2)) + 8;
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto continue_b6;
        v6 = *(ptr_u *)v2;
        if (v6 == NULL) break;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6, a2)   != 0) {
            v5 = *(ptr_u *)v4;
            break;
        }
    continue_b6:
        if (v3 == 16) {
            return 0;
        }
        v2 = ((char *)(v2)) + 16;
        v3 = v3 - 16;
    }
    return VCALL(v5, 1)(v5, a2);
}
