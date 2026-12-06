#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140137970.h"
#include "unsorted/140001000.h"
#include "unsorted/140100c00.h"
#include "unsorted/1417773b0.h"
#include "unsorted/144f661b0.h"

void *sub_140137970(struct s_144f661b0_0 *a1, uint32_t a2)
{
    struct s_140137970_32 *v1;
    void *v2;

    v1 = (struct s_140137970_32 *)sub_144f661b0(a1, 1);
    if (v1 != NULL) {
        v2 = (void *)sub_141778ed0(v1->f0x158_64, v1->f0x3a4_32);
        if (v2 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == a2) {
                return (void *)v1;
            }
        }
    }
    return NULL;
}
