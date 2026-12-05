#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140394890.h"
#include "unsorted/1400065c0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1403945f0.h"
#include "unsorted/144fdddd0.h"

int32_t sub_140394890(struct s_140394890_0 *a1, void *a2)
{
    struct s_140394890_32 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct s_140394890_32 *)sub_144fdddd0(a1->f0x48_32, a1->f0x4c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    v3 = *(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 4 : (uint64_t)a1 + 16);
    *(uint32_u *)a2 = v3;
    return v3;
}
