#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a95940.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140688af0.h"

float sub_140a95940(int32_t a1)
{
    if (a1 < 0) {
        return 0.0f;
    }
    return *(float_u *)(g_1484dc9c0 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360 + ((uint64_t)(uint32_t)a1 << 2) + 0x6160);
}
