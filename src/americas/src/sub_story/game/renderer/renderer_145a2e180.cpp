#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e180.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1f3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab8e0.h"

void sub_145a2e180(uint64_t a1, struct class_14634a480 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634a480 *)(a2))->ctor(); return;
}

struct class_14634a480 *class_14634a480::ctor()
{
    ((struct class_14634a430 *)((struct class_14634a430 *)this))->ctor();
    this->vt = ((struct class_14634a480_vtbl *)((void *)&g_14634a480));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x42340000c2340000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x42b40000c2b40000;
    return this;
}
