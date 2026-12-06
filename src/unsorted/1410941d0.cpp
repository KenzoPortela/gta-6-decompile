#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410941d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/1410940d0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"

void class_14639c870::vf5()
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1);
    }
    this->sub_141094200(); return;
}

void class_14639c870::sub_141094200()
{
    struct s_1452dfd90_0 *v1;

    if (this->f0x18_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)this->f0x18_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)this)) + 24);
        }
        this->f0x18_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x21_8 = 0;
    return;
}
