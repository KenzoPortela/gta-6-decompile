#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c8e000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140c8e030.h"
#include "unsorted/144d9a260.h"

struct class_14647d560 *sub_140c8e000(void)
{
    struct class_14647d560 *v1;

    v1 = (struct class_14647d560 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14647d560 *)(v1))->ctor();
    }
    return v1;
}
