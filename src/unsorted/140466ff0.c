#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140466ff0.h"
#include "unsorted/140040120.h"
#include "unsorted/140071ee0.h"
#include "unsorted/142dda020.h"
#include "unsorted/1451acce0.h"
#include "unsorted/1451acd40.h"

void *sub_140466ff0(uint32_t a1, int32_t a2, uint32_t a3, void *a4)
{
    struct s_140466ff0_32 *v1;
    uint64_t v2, v6;
    uint16_t v3;
    float v4, v7;
    void *v5;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = (struct s_140466ff0_32 *)sub_142dda020(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return NULL;
    }
    *(v256_u *)local_68 = *(v256_u *)&g_14ab5cdc0;
    sub_1451acce0(local_48);
    sub_1451ace10(local_48);
    sub_1451acfb0(local_48, a3);
    v2 = sub_1451acf50(local_48, local_68);
    v3 = v1->f0x8_16;
    if (v3 == 0) {
        return NULL;
    }
    v4 = 0.0f;
    v5 = (void *)v1->f0x0_64;
    v6 = 0;
    for (;;) {
        v7 = v4 + *(float_u *)(v5 + 44);
        if (v7 > (float)(int32_t)v2 * 0.00027777778f) break;
        v6 = v6 + 1;
        if (v3 == v6) {
            return NULL;
        }
        v4 = v7;
        v5 = v5 + 48;
    }
    *(uint32_u *)a4 = v6;
    return v5;
}
