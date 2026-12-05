#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a58080.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140a580f0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144f9fd70.h"

void sub_140a58080(struct s_140a58080_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    if ((uint8_t)sub_144e72530(a2) == 0) {
        if (a1->f0x8d0_32 < *(uint32_u *)&g_14abbef40 - 1000) {
            v1 = (uint32_t)sub_140a580f0(sub_144fa1050(a2));
            *(uint32_u *)a3 = v1;
            if (a1->f0x8d4_32 != v1) {
                a1->f0x8d0_32 = *(uint32_u *)&g_14abbef40;
                a1->f0x8d4_32 = v1;
            }
        }
    }
    return;
}
