#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1421024e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"

void class_14663e6e0::vf0(uint64_t a2, fn_t a3)
{
    uint64_t v1, v2;
    void *v3;

    v1 = this->f0x30_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)(this->f0x28_64 + v2);
        if (*(uint64_u *)v3 != 0) {
            a3(a2, v3);
        }
        v2 = v2 + 8;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
