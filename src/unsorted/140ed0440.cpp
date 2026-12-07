#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ed0440.h"
#include "unsorted/140ed0470.h"
#include "unsorted/144d9a260.h"

struct class_1463b08d0 *sub_140ed0440(void)
{
    struct class_1463b08d0 *v1;

    v1 = (struct class_1463b08d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463b08d0 *)(v1))->ctor();
    }
    return v1;
}
