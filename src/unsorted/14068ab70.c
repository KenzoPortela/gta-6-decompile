#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14068ab70.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/1439ebae0.h"
#include "unsorted/145007090.h"

void *sub_14068ab70(struct s_14068ab70_0 *a1, uint8_t a2)
{
    struct s_14068ab70_32 *v1;
    struct s_14068ab70_33 *v2;
    uint64_t v3;

    if ((a1->f0xb2_8 & 0x40) == 0) {
        return NULL;
    }
    if (a1->f0x30_8 == 3) {
        v1 = (struct s_14068ab70_32 *)sub_145007090(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_14068ab70_33 *)v1->f0x5d0_64;
            if (v2 != NULL) {
                return sub_1439ed020(v2->f0x8_32);
            }
            if (a2 == 0) {
                return NULL;
            }
        }
    }
    v3 = 0;
    for (;;) {
        if (sub_1404e2c40(*(uint32_u *)(g_1490bc0f4 + v3)) == (uint64_t)a1) break;
        if (v3 == 0x8f70) {
            return NULL;
        }
        v3 = v3 + 144;
    }
    return (void *)&g_1490bc0f0 + v3;
}
