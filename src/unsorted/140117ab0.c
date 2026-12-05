#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140117ab0.h"
#include "unsorted/14010b1d0.h"
#include "unsorted/144fc4fe0.h"
#include "unsorted/144fc4ff0.h"
#include "unsorted/144fc5000.h"

int32_t sub_140117ab0(uint32_t a1, float a2, uint32_t a3, uint8_t a4)
{
    uint64_t r14;
    uint64_t v1, v2, v3, v4, v6, v7;
    uint8_t v5;

    v1 = (r14 & 0xffffffffffffff00) | 3;
    v2 = sub_144fc4fe0(3);
    if ((int32_t)v2 < *(uint16_u *)&g_1484a59fe) {
        if (!((a3 >> 21) & 1) && ((a2 > 0.75f) | a4) != 0) {
            return v1;
        }
    }
    v3 = sub_144fc4fe0(2);
    v4 = sub_144fc5000();
    if ((uint8_t)v4 != 0) {
        if ((!(a2 > 0.5f) & (a4 ^ 1)) != 0) goto L_b5;
        v5 = !((a3 >> 21) & 1);
    } else {
        v6 = sub_144fc4fe0(1);
        v5 = !((a3 >> 21) & 1) & (((int32_t)v6 >= *(uint16_u *)&g_1484a59fa) | a4 | (a2 > 0.25f));
    }
    if (v5 != 0) {
        v1 = (r14 & 0xffffffffffffff00) | 2;
        if ((int32_t)((uint32_t)v3 + a1) < *(uint16_u *)&g_1484a59fc) {
            return v1;
        }
    }
L_b5:
    v7 = sub_144fc4fe0(1);
    if ((int32_t)v7 < *(uint16_u *)&g_1484a59fa) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_144fc4ff0();
}
