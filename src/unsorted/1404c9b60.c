#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404c9b60.h"
#include "unsorted/144de7c70.h"

uint64_t sub_1404c9b60(uint32_t a1, uint8_t a2)
{
    if ((a2 & 1) != 0) {
        return sub_144de7c70(a1);
    }
    return 0;
}
