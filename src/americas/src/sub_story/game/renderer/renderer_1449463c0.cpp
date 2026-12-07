#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1449463c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_144946210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a23b0 *sub_1449463c0(void)
{
    struct class_1466a23b0 *v1;

    v1 = (struct class_1466a23b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1466a23b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1449463f0(uint64_t a1, struct class_1466a23b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466a23b0 *)(a2))->ctor(); return;
}

struct class_1466a23b0 *class_1466a23b0::ctor()
{
    this->vt = ((struct class_1466a23b0_vtbl *)((void *)&g_1466a22f0));
    this->f0x8_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 16)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 32)), 0, 0);
    this->vt = ((struct class_1466a23b0_vtbl *)((void *)&g_1466a23b0));
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    return this;
}

struct class_1466a23b0 *class_1466a23b0::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_1466a23b0_vtbl *)((void *)&g_1466a23b0));
    v1 = this->f0x3a_16;
    if (v1 != 0) {
        v2 = this->f0x30_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v2 + v4)));
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->vt = ((struct class_1466a23b0_vtbl *)((void *)&g_1466a22f0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 32)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
