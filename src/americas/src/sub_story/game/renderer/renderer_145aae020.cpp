#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aae020.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/stats/stats_141d96830.h"
#include "americas/src/sub_story/game/network/network_145d41290.h"

struct class_146187830 *class_146187830::ctor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 48;
    this->vt = ((struct class_146187830_vtbl *)((void *)&g_146187830));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 31) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->sub_145aae070(v1);
    this->f0x28_64 = (uint64_t)this;
    return this;
}

struct class_146187830 *class_146187830::sub_145aae070(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145d41290;
    return this;
}
