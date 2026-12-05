#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f14a70.h"
#include "unsorted/14006a130.h"
#include "unsorted/14047ee80.h"

int32_t class_1465f5d10::vf47()
{
    struct s_140f14a70_32 *v1;

    v1 = (struct s_140f14a70_32 *)this->f0xe0_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return (int32_t)(v1->f0xd0_32 << 21) >> 21;
}
