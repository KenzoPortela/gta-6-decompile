#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140062f80.h"
#include "unsorted/140018ce0.h"
#include "unsorted/140062f20.h"
#include "unsorted/144ea3070.h"

struct class_14668b200 *sub_140062f80(struct class_14668b200 *a1, uint32_t a2)
{
    ((struct class_14668b200 *)(a1))->dtor();
    if (a2 != 0) {
        sub_140018ce0(a1);
    }
    return a1;
}
