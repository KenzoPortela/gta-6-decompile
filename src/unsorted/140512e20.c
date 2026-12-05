#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140512e20.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140512e50.h"
#include "unsorted/144e929d0.h"

int32_t sub_140512e20(uint32_t a1)
{
    struct s_140512e20_32 *v1;

    v1 = (struct s_140512e20_32 *)sub_144e929d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140512e50(v1->f0x60_64);
}
