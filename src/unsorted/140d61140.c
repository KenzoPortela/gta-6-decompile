#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d61140.h"
#include "unsorted/140080df0.h"
#include "unsorted/140d60e40.h"
#include "unsorted/144ed0b20.h"
#include "unsorted/144fd51c0.h"

int32_t sub_140d61140(struct s_140d61140_0 *a1)
{
    struct s_140d61140_32 *v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = (struct s_140d61140_32 *)sub_144ed0b20(a1->f0xc_32);
        if (v1 != NULL) {
            return v1->f0x50_32;
        }
    }
    v2 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return v2;
}
