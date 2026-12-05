#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140062d70.h"
#include "unsorted/140018ce0.h"
#include "unsorted/144ea3070.h"

struct class_146675860 *sub_140062d70(struct class_146675860 *a1, uint32_t a2)
{
    ((struct class_146675860 *)(a1))->dtor();
    if (a2 != 0) {
        sub_140018ce0(a1);
    }
    return a1;
}
