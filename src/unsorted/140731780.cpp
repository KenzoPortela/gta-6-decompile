#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140731780.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1453a8520.h"

uint64_t class_1462eb240::vf3()
{
    void *v1;
    int64_t v2;
    struct s_1453a8520_0 *v3;

    v1 = ((char *)((void *)this)) + 64;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x34_32;
    v3 = (struct s_1453a8520_0 *)this->f0x38_64;
    sub_1453a8520(v3, ((struct s_140001830_35 *)(((char *)((void *)v3)) + v2 * 24)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
