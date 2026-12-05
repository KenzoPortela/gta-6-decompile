#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400c0f00.h"
#include "unsorted/140005030.h"
#include "unsorted/14000a790.h"
#include "unsorted/144dd0bd0.h"

uint64_t sub_1400c0f00(struct s_1400c0f00_0 *a1, struct s_1400c0f00_1 *a2)
{
    uint64_t r12;
    uint32_t v1, v3, v5;
    uint64_t v2, v6;
    void *v4;

    a2->f0x0_32 = 16;
    v1 = a1->f0xf4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = (void *)a1 + v2;
            v5 = *(uint32_u *)(v4 + 256);
            v6 = sub_144dd0bd0(v5);
            if (v6 != 0) {
                r12 = (*(uint8_t *)(v4 + 381) | (uint64_t)((uint32_t)(uint8_t)r12 & 0xf8)) + ((uint64_t)*(uint8_t *)(v4 + 383) << 1) + ((uint64_t)*(uint8_t *)(v4 + 382) << 2);
                v6 = v3;
                *(uint64_u *)((void *)a2 + (v6 << 3) + 8) = (r12 << 32) | v5;
                v3 = v3 + 1;
            }
            v2 = v2 + 144;
            if (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) == v2) {
                a2->f0x4_32 = v3;
                return v6;
            }
        }
    }
    v3 = 0;
    v6 = v1;
    a2->f0x4_32 = v3;
    return v6;
}
