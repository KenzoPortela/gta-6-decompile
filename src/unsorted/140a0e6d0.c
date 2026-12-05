#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a0e6d0.h"
#include "unsorted/140014250.h"
#include "unsorted/144d9fa60.h"
#include "unsorted/145145d00.h"

uint64_t sub_140a0e6d0(uint32_t a1, uint32_t a2)
{
    struct s_140a0e6d0_32 *v1;
    void *v2;

    v1 = (struct s_140a0e6d0_32 *)sub_144d9fa60(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x30_64;
        if (v2 != NULL) {
            return sub_145146ef0(v2, a2, 1, 1);
        }
    }
    return 0;
}
