#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406137d0.h"
#include "americas/src/sub_story/game/script/script_140610620.h"

uint64_t class_1466fdb10::vf3(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a5;
    if (__builtin_expect(!!(a2 != 0 && a4 != 0 && a3 <= v1), 1)) {
        v2 = (void *)this->f0x58_64;
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v3 = VCALL(v2, 2)(v2, this->f0x40_64, a2, a3, a4);
            return v3;
        }
    }
    return 0;
}
