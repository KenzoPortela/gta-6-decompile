#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14086db80.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401412a0.h"
#include "unsorted/14026efb0.h"
#include "unsorted/140465f70.h"
#include "unsorted/140638650.h"
#include "unsorted/1406f0340.h"
#include "unsorted/144e737f0.h"
#include "unsorted/14504eed0.h"

int8_t sub_14086db80(void)
{
    sub_14086db90();
    return 1;
}

void sub_14086db90(void)
{
    *(uint8_t *)&g_1498f6a28 = *(uint8_t *)&g_1498f6a29;
    *(uint8_t *)&g_1498f6a2a = *(uint8_t *)&g_1498f6a2b;
    sub_14086dbb0(); return;
}

void sub_14086dbb0(void)
{
    struct s_14086dbb0_32 *v1;
    struct s_14086dbb0_33 *v2;
    uint8_t v3, v4;
    uint128_t v5;
    float v6;

    v1 = (struct s_14086dbb0_32 *)sub_14504fd40(*(uint64_u *)&g_14ab56e38);
    if (v1 != NULL) {
        v2 = (struct s_14086dbb0_33 *)sub_144e737f0(v1->f0x70_64, v1->f0x78_64, 7);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = (uint8_t)sub_1406f0340(v2);
            *(uint8_t *)&g_1498f6a29 = v3;
            v4 = (v2->f0xa9_8 >> 1) & 1;
            *(uint8_t *)&g_1498f6a2b = v4;
            *(uint32_u *)&g_1498f6a30 = 0;
            if (__builtin_expect(!!(v3 != 0), 0)) {
                ((uint64_t (*)(FD_ANYARGS))sub_140465f70)(v2,   &v5);
                *(uint32_u *)&g_1498f6a30 = v5;
                if ((*(uint8_t *)&g_1498f6a2b & 1) == 0) {
                    if (f32_lessgreater(as_f32((uint32_t)v5), 0.0f)) {
                        return;
                    }
                    if (!f32_unordered(as_f32((uint32_t)v5), 0.0f)) {
                        v6 = 0.0f;
                        *(float_u *)&g_1498f6a2c = v6;
                        return;
                    }
                    return;
                }
            } else if (v4 == 0) {
                v6 = 0.0f;
                *(float_u *)&g_1498f6a2c = v6;
                return;
            }
            v6 = *(float_u *)&g_1498f6a2c + *(float_u *)&g_14a943774;
            *(float_u *)&g_1498f6a2c = v6;
            return;
        }
    }
    *(uint8_t *)&g_1498f6a29 = 0;
    *(uint8_t *)&g_1498f6a2b = 0;
    *(uint32_u *)&g_1498f6a30 = 0;
    v6 = 0.0f;
    *(float_u *)&g_1498f6a2c = v6;
    return;
}
