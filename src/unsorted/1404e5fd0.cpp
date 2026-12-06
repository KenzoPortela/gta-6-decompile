#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404e5fd0.h"
#include "unsorted/1402297e0.h"
#include "unsorted/1402c15c0.h"
#include "unsorted/1452d8930.h"

int32_t class_14667eec0::vf41()
{
    struct class_14667f230 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct class_14667f230 *)this->f0x138_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->vt->vf8__purecall(v1);
        v4 = this->vt->vf36__purecall(this);
        v2 = sub_1452d8930(((void *)(this->f0x90_64)), this->f0x98_16, (uint32_t)v4, (uint32_t)v3, 0, 0xffffffff);
    }
    return v2;
}
