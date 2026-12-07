#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb95a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7c7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2a740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9610.h"

struct class_146411960 *class_146411960::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)this)) + 672;
    this->vt = ((struct class_146411960_vtbl *)((void *)&g_146411960));
    sub_145bb9610(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 688)));
    sub_140b7c7b0(((struct s_140003fc0_0 *)(v1)));
    if (this->f0x132_16 != 0) {
        v2 = this->f0x128_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}
