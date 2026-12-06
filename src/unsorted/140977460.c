#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140977460.h"
#include "unsorted/140350420.h"
#include "unsorted/1409774a0.h"

int8_t class_14664d230__vf4(void)
{
    uint64_t v1, v4;
    void *v2, *v3;

    v1 = sub_140350420() + 32;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 11))(v2)   == 0) {
            return 0;
        }
        v3 = *(ptr_u *)v1;
    } else {
        v3 = NULL;
    }
    v4 = sub_1409774a0(v3);
    return (uint8_t)v4 ^ 1;
}
