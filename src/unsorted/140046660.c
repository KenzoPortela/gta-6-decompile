#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140046660.h"
#include "unsorted/144db7bf0.h"

uint64_t sub_140046660(void)
{
    uint64_t v1, v3, v4, v5, v6, v9;
    uint32_t v2;
    uint8_t v7, v8;

    v1 = *(uint32_u *)&g_14840d8a4;
    *(uint32_u *)&g_14840d82c = 0;
    *(uint32_u *)&g_14840d828 = 0;
    *(uint32_u *)(g_14840d020 + ((v1 << 11) + (v1 << 2))) = 0;
    v2 = *(uint32_u *)&g_14840a4f4;
    if (v2 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = v3 + (uint64_t)g_14840a61a;
        v6 = v3 + (uint64_t)g_14840a619;
        v7 = *(uint8_t *)v5 | *(uint8_t *)v6;
        if (v7 == 0) {
            v4 = (v4 & 0xffffffffffffff00) | v7;
        } else {
            v4 = sub_144db8000((void *)&g_14840a500 + v3);
            v8 = *(uint8_t *)(g_14840a618 + v3);
            v9 = (uint32_t)((*(uint8_t *)v5 & v8) != 0) << 4;
            *(float_u *)&g_14840d828 = f32_max_x86(*(float_u *)&g_14840d828, *(float_u *)(v4 + ((uint32_t)((*(uint8_t *)v6 & v8) != 0) << 4) + 228));
            *(float_u *)&g_14840d82c = f32_max_x86(*(float_u *)&g_14840d82c, *(float_u *)(v4 + v9 + 228));
        }
        v3 = v3 + 1120;
    } while ((uint64_t)v2 * 1120 != v3);
    return v4;
}
