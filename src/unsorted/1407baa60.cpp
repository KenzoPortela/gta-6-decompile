#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407baa60.h"
#include "unsorted/1407ba9b0.h"
#include "unsorted/1407ba9e0.h"
#include "unsorted/144d9a260.h"

struct class_14668a5a0 *sub_1407baa60(struct class_14668a5a0 *a1, uint32_t a2)
{
    ((struct class_14668a5a0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 224);
    }
    return a1;
}
