#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14050e910.h"
#include "unsorted/140001000.h"
#include "unsorted/14050e960.h"
#include "unsorted/1433c6b30.h"
#include "unsorted/145073c10.h"

void *sub_14050e910(void)
{
    struct s_14050e960_0 *v1;
    struct s_14050e910_33 *v2;

    v1 = *(ptr_u *)(sub_145073c10() + 2320);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14050e910_33 *)sub_14050e960(v1, 0x38aef2a2);
    if (v2 != NULL) {
        if ((v2->f0x3c_8 & 1) != 0) {
            if ((uint8_t)sub_1433cbaa0(v2->f0x20_64) != 0) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}
