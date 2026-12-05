#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141161d50.h"
#include "unsorted/140127220.h"
#include "unsorted/1403766b0.h"
#include "unsorted/1454b91b0.h"

int32_t sub_141161d50(void *a1, uint8_t a2, uint8_t a3)
{
    struct s_140376fc0_0 *v1;

    v1 = (struct s_140376fc0_0 *)sub_1454b91b0(a1, (uint8_t)((a2 << 3) | (a3 << 4) | 4));
    if (v1 == NULL) {
        return 0;
    }
    return sub_140376fc0(v1, a1);
}
