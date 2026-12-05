#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14006e7f0.h"
#include "unsorted/140013e80.h"
#include "unsorted/1402529b0.h"
#include "unsorted/144db7b80.h"

uint64_t sub_14006e7f0(uint32_t a1, uint32_t a2)
{
    struct s_140252c30_0 *v1;

    v1 = (struct s_140252c30_0 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140252c30(v1, a2);
}
