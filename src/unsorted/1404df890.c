#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404df890.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/144ebe690.h"

uint64_t sub_1404df890(int16_t a1, uint32_t a2)
{
    if (a1 < 0) {
        return 0;
    }
    return sub_144ebef40(g_149eddf08 + ((uint32_t)((uint64_t)(uint16_t)a1 * 9) << 4), a2);
}
