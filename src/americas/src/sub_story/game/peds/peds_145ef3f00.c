#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef3f00.h"

int8_t sub_145ef3f00(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a3 | a4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!((a3 & a1) != 0), 0)) {
            v2 = 1;
        } else {
            v2 = (a4 & a2) != 0;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
