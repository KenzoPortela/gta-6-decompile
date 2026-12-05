#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14094f4b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14094f4f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f20ff0.h"

int32_t sub_14094f4b0(struct s_14094f4b0_0 *a1, struct s_14004dc20_0 *a2)
{
    struct s_14094f4b0_32 *v1;
    struct s_14094f4f0_0 *v2;

    v1 = (struct s_14094f4b0_32 *)sub_144e6ea00(a2, a1->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14094f4f0_0 *)sub_144f20ff0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_14094f4f0(v2);
        }
    }
    return 0;
}
