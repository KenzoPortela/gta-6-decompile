#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d4fc80.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/144fcdfb0.h"
#include "unsorted/1451ad2b0.h"

uint64_t sub_140d4fc80(uint32_t a1)
{
    struct s_140d4fc80_32 *v1;

    v1 = (struct s_140d4fc80_32 *)sub_144fcdfb0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1451ad2b0(v1->f0x2a78_32);
}
