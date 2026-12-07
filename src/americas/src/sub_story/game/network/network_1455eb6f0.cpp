#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455eb6f0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct std__bad_weak_ptr *std__bad_weak_ptr::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct std__bad_weak_ptr_vtbl *)((void *)&vtable_std__bad_weak_ptr));
    return this;
}

uint64_t std__bad_weak_ptr__vf1(void)
{
    return (uint64_t)"bad_weak_ptr";
}

struct std__bad_weak_ptr *std__bad_weak_ptr::ctor_2(uint64_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct std__bad_weak_ptr_vtbl *)((void *)&g_146623640));
    *(uint128_u *)v1 = 0;
    __std_exception_copy(a2 + 8, v1);
    this->vt = ((struct std__bad_weak_ptr_vtbl *)((void *)&vtable_std__bad_weak_ptr));
    return this;
}

struct std__exception *std__exception::vf0(uint8_t a2)
{
    this->vt = ((struct std__exception_vtbl *)((void *)&g_146623640));
    __std_exception_destroy(((char *)((void *)this)) + 8);
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void sub_1455eb7b0(void)
{
    uint8_t local_28[40];

    ((struct std__bad_weak_ptr *)((struct std__bad_weak_ptr *)local_28))->ctor();
    _CxxThrowException(local_28, &g_1467e19c0);
}
