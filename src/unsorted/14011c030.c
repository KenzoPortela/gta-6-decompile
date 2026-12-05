#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14011c030.h"
#include "unsorted/140003730.h"
#include "unsorted/140005030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/144e51210.h"
#include "unsorted/144fcc320.h"

void class_146514960__vf32(struct class_146514960 *self, struct s_144fcc8f0_0 *a2, struct class_14646f650 *a3, struct s_14011c030_3 *a4, uint8_t a5)
{
    uint64_t v1, v2, v5;
    uint32_t v3, v7;
    void *v4, *v6;
    uint8_t local_48;

    if (a5 == 0) {
        local_48 = 0;
        class_146514850__vf32((struct class_146514850 *)self, a2, a3, a4);
    } else {
        if (a2 == NULL) {
            return;
        }
        v1 = sub_144e51b80(a3);
        v2 = sub_144e51980(a4->f0x18_32, (uint8_t)v1);
        v3 = a3->f0x384_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a3->f0x388_64;
        v5 = 0;
        do {
            v6 = v4 + v5;
            if (*(uint64_u *)(v6 + 16) != (uint64_t)self) goto continue_b7;
            v7 = *(uint32_u *)(v6 + 8) & (uint32_t)v2;
            if ((((uint8_t)v7 == 0) | (v7 < 256)) == 0) {
                sub_144fcc8f0(a2, *(uint64_u *)v6, a3, self, a4);
            }
        continue_b7:
            v5 = v5 + 24;
        } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 4) != v5);
    }
    return;
}
