#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fe7230.h"
#include "unsorted/1408bc4e0.h"

void *sub_140fe7230(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1408bc570(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x6fb75677)   != 0) {
            return v1;
        }
    }
    return NULL;
}
