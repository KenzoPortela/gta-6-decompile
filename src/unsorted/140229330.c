#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140229330.h"
#include "unsorted/140070be0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/144e40400.h"
#include "unsorted/145230160.h"

int32_t sub_140229330(void)
{
    return sub_140229340();
}

int32_t sub_140229340(void)
{
    int32_t v1;
    struct s_145230160_0 *v2;

    for (;;) {
        v1 = atomic_add32((uint64_t)&g_149dd8070, 1);
        if (v1 >= *(int32_u *)&g_149dd807c) break;
        v2 = (struct s_145230160_0 *)sub_144e40400(*(uint32_u *)(*(uint64_u *)&g_149dd8080 + ((uint64_t)(uint32_t)v1 << 2)));
        if (v2 != NULL) {
            sub_145230160(v2);
        }
    }
    return v1;
}
