#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401f6630.h"
#include "unsorted/1401bd7e0.h"
#include "unsorted/1401bfba0.h"

uint64_t class_146208c80::vf133()
{
    void *v1;

    if ((this->f0x290_8 & 1) != 0) {
        v1 = (void *)sub_1401bfba0(((struct class_146208640 *)(this)));
        if (v1 != NULL) {
            return VCALL(v1, 133)(v1);
        }
    }
    return 0;
}
