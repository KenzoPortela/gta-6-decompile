#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14109cc80.h"
#include "unsorted/140001000.h"
#include "unsorted/140093d90.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140494cd0.h"
#include "unsorted/1407cdd50.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144e3af40.h"
#include "unsorted/1450517b0.h"
#include "unsorted/1451a1110.h"

float sub_14109cc80(void)
{
    uint32_t v1, v6;
    uint8_t v2;
    float v3;
    int32_t v4, v9;
    struct s_14109cc80_32 *v5;
    void *v7;
    struct s_145051b60_1 *v8;
    uint32_t local_10;
    uint32_t local_c;

    sub_1451a1110(&local_c);
    v1 = local_c;
    *(uint32_u *)&g_1488cd848 = v1;
    sub_144e3af40(&g_1488cd84c);
    v2 = *(uint8_t *)&g_14aaec155;
    v3 = *(float_u *)&g_14ab48df4 * *(float_u *)&g_146b5324c;
    *(float_u *)&g_148958dd0 = v3;
    if (v2 != 0) {
        return v3;
    }
    if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0) {
        return v3;
    }
    v4 = *(uint32_u *)&g_146b55c68;
    if (v4 < 0) {
        return v3;
    }
    v5 = *(ptr_u *)&g_149e576c8;
    v6 = (uint32_t)v4 & 0xffffff;
    if ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0) {
        return v3;
    }
    v7 = (void *)v5->f0x0_64;
    if (v7 != NULL) {
        v8 = *(ptr_u *)(v7 + v6 * v5->f0x8_32 + 200);
        if (v8 != NULL) {
            v9 = *(uint32_u *)&g_146b55c6c;
            if (v9 >= 0) {
                sub_145051b60(&local_10, v8, (uint32_t)v9);
                *(uint32_u *)&g_1488cd84c = local_10;
            }
        }
    }
    return v3;
}
