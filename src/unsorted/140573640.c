#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140573640.h"
#include "unsorted/140004b40.h"
#include "unsorted/144d9dab0.h"

int32_t sub_140573640(void)
{
    uint64_t v1;

    sub_140004b40(&g_1478ccc80);
    v1 = sub_140573670();
    sub_144d9dab0(&g_1478ccc80);
    return v1;
}

int8_t sub_140573670(void)
{
    uint8_t v1;

    if (*(uint32_u *)&g_1478ccd68 != 0) {
        return 1;
    }
    v1 = 1;
    if (__builtin_expect(!!(*(uint8_t *)&g_1478ccafd == 0 && *(uint8_t *)&g_1478ccafe == 0), 0)) {
        v1 = *(uint64_u *)&g_1478ccb00 != 0;
    }
    return v1;
}
