#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411349c0.h"
#include "unsorted/140001000.h"

void sub_1411349c0(void *a1, struct s_1411349c0_1 *a2)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2;
    int32_t v4;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = *(uint32_u *)a1;
    do {
        v4 = *(uint32_u *)((void *)a2 + v2 + 8);
        if (v4 > 786119644) {
            if (v4 == 1654537865) {
                v5 = 32;
            } else if (v4 == 786119645) {
                v5 = 8;
            } else {
                if (v4 != 1292538722) goto continue_b11;
                v5 = 16;
            }
        } else if (v4 < -1243845138) {
            if (v4 == -1538681432) {
                v5 = 64;
            } else {
                if (v4 != -1578163421) goto continue_b11;
                v5 = 256;
            }
        } else if (v4 == -1243845138) {
            v5 = 4;
        } else if (v4 == -941412149) {
            v5 = 512;
        } else {
            if (v4 != -379228734) goto continue_b11;
            v5 = 128;
        }
        v6 = v3 | v5;
        *(uint32_u *)a1 = v6;
        v3 = v6;
    continue_b11:
        v2 = v2 + 4;
    } while ((uint64_t)v1 << 2 != v2);
    return;
}
