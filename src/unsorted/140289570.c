#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140289570.h"
#include "unsorted/140007d30.h"
#include "unsorted/140047dc0.h"
#include "unsorted/1400746e0.h"

int8_t sub_140289570(void *a1, uint32_t a2, void *a3)
{
    struct s_1400746e0_0 *v1;

    v1 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    if (v1 == NULL) {
        return sub_140047dc0(VCALL(a1, 22)(a1), a2, a3);
    }
    return sub_1400746e0(v1, a2, a3);
}
