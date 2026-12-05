#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400ff550.h"
#include "unsorted/14005bce0.h"

void *sub_1400ff550(struct s_1400ff550_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v5;
    struct s_1400ff550_0 *v2;
    void *v4;
    struct s_1400ff550_32 *v6;

    if (a2 == 0) {
        return NULL;
    }
    do {
        if (a3 == 0) {
            return NULL;
        }
        v1 = a2;
        v2 = a1;
        do {
            v3 = v1 >> 1;
            v4 = (void *)v2 + (v3 << 4);
            v5 = *(uint64_u *)v4;
            v1 = v5 >= a3 ? v3 : ~v3 + v1;
            v2 = (struct s_1400ff550_0 *)(v5 < a3 ? (uint64_t)v4 + 16 : (uint64_t)v2);
        } while ((int64_t)v1 > 0);
        if ((uint64_t)v2 == ((uint32_t)a2 << 4) + (uint64_t)a1 || v2->f0x0_64 != a3) {
            return NULL;
        }
        v6 = (struct s_1400ff550_32 *)v2->f0x8_64;
        if (((uint8_t)a4 & 1) == 0) {
            return (void *)v6;
        }
        a3 = v6->f0x30_64;
        a4 = 0;
    } while (a3 != 0);
    return (void *)v6;
}
