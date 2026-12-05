#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140655f90.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/142aff6e0.h"
#include "unsorted/1450cb0e0.h"

void sub_140655f90(struct s_140655f90_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v7;
    void *v6;
    struct s_1450cb0e0_0 *v8;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (uint64_t)a1 + v2 + 16;
            v4 = *(uint64_u *)v3;
            if (v4 != 0) {
                *(ptr_u *)local_60 = &local_68;
                *(ptr_u *)&local_60[8] = (void *)sub_142aff6e0;
                *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
                local_68 = v4;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_60);
                *(uint64_u *)v3 = 0;
            }
            v2 = v2 + 32;
        } while ((uint64_t)v1 << 5 != v2);
        v5 = a1->f0xc_32;
        if (v5 != 0) {
            v6 = (void *)a1 + 24;
            v7 = (uint64_t)v5 << 5;
            do {
                v8 = *(ptr_u *)v6;
                if (v8 != NULL) {
                    sub_1450cb0e0(v8, v6);
                }
                *(uint64_u *)v6 = 0;
                v6 = v6 + 32;
                v7 = v7 - 32;
            } while (v7 != 0);
        }
    }
    a1->f0xc_32 = 0;
    a1->f0x120_8 = 0;
    return;
}
