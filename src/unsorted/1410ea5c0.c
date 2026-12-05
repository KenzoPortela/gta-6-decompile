#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410ea5c0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14002cac0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"
#include "unsorted/14014b530.h"

int8_t sub_1410ea5c0(void *a1, uint64_t a2, void *a3)
{
    uint8_t v1;
    struct s_14014b540_0 *v2;
    struct s_140047dc0_0 *v3;
    uint8_t local_18;

    v1 = ((uint32_t)a2 == 0) | (a1 == NULL);
    if (v1 != 0) {
        return 0;
    }
    v2 = (struct s_14014b540_0 *)VCALL(a1, 21)(a1, a2, v1);
    if (v2 != NULL) {
        return sub_14014b540(v2, (uint32_t)a2);
    }
    v3 = (struct s_140047dc0_0 *)VCALL(a1, 82)(a1);
    if (v3 != NULL) {
        sub_14002cac0(v3, &local_18, (uint32_t)a2);
        return local_18;
    }
    return 0;
}
