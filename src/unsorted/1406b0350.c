#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406b0350.h"
#include "unsorted/1406b0380.h"
#include "unsorted/1451a2e70.h"

uint64_t sub_1406b0350(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1406b0380(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1451a2e70(v1);
}
