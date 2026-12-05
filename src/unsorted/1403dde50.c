#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403dde50.h"
#include "unsorted/14001a900.h"
#include "unsorted/14523f8e0.h"

uint64_t sub_1403dde50(void *a1)
{
    struct s_1403dde50_32 *v1;
    void *v2;

    v1 = (struct s_1403dde50_32 *)sub_14523f8e0(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            return VCALL(v2, 31)(v2);
        }
    }
    return 0;
}
