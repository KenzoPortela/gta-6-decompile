#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d6b940.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/network/network_141d8ec20.h"

struct class_146187b70 *class_146187b70::ctor_6(uint8_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    sub_143ec6280(this, v1);
    this->f0x8_64 = (uint64_t)this;
    sub_141d8ec20(((struct s_141ce5350_0 *)(((char *)((void *)this)) + 8)), a2);
    return this;
}
