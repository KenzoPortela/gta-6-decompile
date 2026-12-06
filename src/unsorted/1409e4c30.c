#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409e4c30.h"
#include "unsorted/1408bc4e0.h"

void *sub_1409e4c30(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1408bc570(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xd5cbb7e8)   != 0) {
            return v1;
        }
    }
    return NULL;
}
