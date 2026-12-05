#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c381f0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1404dd080.h"
#include "unsorted/140c38260.h"
#include "unsorted/140c38280.h"
#include "unsorted/144d9dab0.h"

int32_t sub_140c381f0(struct s_140c38280_0 *a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    return sub_140c38210(a1, &local_4);
}

int32_t sub_140c38210(struct s_140c38280_0 *a1, void *a2)
{
    void *v1;
    struct s_140c38210_32 *v2;
    uint32_t v3;

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    v2 = (struct s_140c38210_32 *)sub_140c38260(a1, *(uint32_u *)a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0xec_32;
    }
    sub_144d9dab0(v1);
    return v3;
}
