#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c995b0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1401292b0.h"
#include "unsorted/144da2360.h"

void sub_140c995b0(void *a1, uint32_t a2)
{
    struct s_140c995b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_140c995b0_32 *)sub_144da24a0(&g_14a024230, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_64;
    }
    *(uint64_u *)a1 = v2;
    return;
}
