#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bc9f0.h"

int8_t sub_1455bc9f0(uint64_t a1, uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    uint8_t v2, v3;

    v1 = (void *)a7;
    if (__builtin_expect(!!((a4 & 0x20) == 0), 0)) {
        v2 = 32;
    } else {
        v3 = *(uint8_t *)(v1 + 312);
        v2 = 16;
        if (v3 == 6 || v3 == 27) {
            if (__builtin_expect(!!((*(uint8_t *)(v1 + 720) & 4) != 0), 1)) {
                return 1;
            }
        }
    }
    return (*(uint8_t *)(v1 + 291) & v2) != 0;
}
