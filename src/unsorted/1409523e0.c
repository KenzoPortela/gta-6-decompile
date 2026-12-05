#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409523e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140188910.h"
#include "unsorted/1412c5ea0.h"
#include "unsorted/1450d8ed0.h"

int32_t sub_1409523e0(struct s_1409523e0_0 *a1)
{
    struct s_140952410_0 *v1;

    v1 = (struct s_140952410_0 *)sub_1450da490(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140952410(v1);
}

int32_t sub_140952410(struct s_140952410_0 *a1)
{
    if (a1->f0x64_32 == 0) {
        return sub_1412c61a0(a1);
    }
    return 0;
}
