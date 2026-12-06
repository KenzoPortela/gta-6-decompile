#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140eca860.h"
#include "unsorted/144f97130.h"

struct class_146531520 *class_146531520::vf1()
{
    struct class_146531520 *v1;
    v256_t v2, v3;

    v1 = (struct class_146531520 *)sub_144f97130(272);
    if (v1 != NULL) {
        v2 = *(v256_u *)((void *)this + 8);
        v3 = *(v256_u *)((void *)this + 40);
        *(v256_u *)((void *)v1 + 68) = *(v256_u *)((void *)this + 68);
        *(v256_u *)((void *)v1 + 40) = v3;
        *(v256_u *)((void *)v1 + 8) = v2;
        v1->vt = (void *)&g_146531520;
        memcpy((void *)v1 + 112, (void *)this + 112, 148);
    }
    return v1;
}
