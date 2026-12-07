#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145881c00.h"
#include "americas/src/sub_story/game/vfx/vfx_141aee5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14333f1d0.h"

void class_1463f9040::vf9(uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = this->f0x38_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)sub_141aee5e0(*(uint32_u *)(((char *)((void *)this)) + (v2 << 2) + 16));
        if (v4 != NULL) {
            VCALL(v4, 9)(v4, a2, a3);
            v3 = this->f0x38_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
