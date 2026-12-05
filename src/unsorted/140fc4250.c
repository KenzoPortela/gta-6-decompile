#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fc4250.h"
#include "unsorted/140001000.h"
#include "unsorted/140fc4280.h"

int8_t sub_140fc4250(struct s_140fc4250_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_140fc4280(a1->f0x9c_32);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}
