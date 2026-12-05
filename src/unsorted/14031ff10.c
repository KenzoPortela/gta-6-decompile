#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14031ff10.h"
#include "unsorted/14031fe80.h"

void *sub_14031ff10(struct s_14031ff10_0 *a1)
{
    struct class_1461ce260 *v1, *v3;
    void *v2;

    v1 = (struct class_1461ce260 *)((fn_t)*(uint64_u *)&g_149ab3b30)();
    if (v1 == NULL) {
        return NULL;
    }
    a1->f0x20_64 = 1;
    v2 = (void *)v1->vt->vf2(v1, 1, a1->f0x28_64);
    if (v2 != NULL) {
        v3 = (struct class_1461ce260 *)a1->f0x10_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v3->vt->vf6(v3, v1);
        } else {
            a1->f0x8_64 = (uint64_t)v1;
        }
        a1->f0x10_64 = (uint64_t)v1;
        v1->vt->vf6(v1, 0);
        return v2;
    }
    ((fn_t)*(uint64_u *)&g_149ab3b38)(v1);
    return NULL;
}
