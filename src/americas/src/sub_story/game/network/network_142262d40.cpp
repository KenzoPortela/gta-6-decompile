#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142262d40.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/network/network_140d5caf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/network/network_141b86a60.h"
#include "americas/src/sub_story/game/network/network_142262e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/network/network_145dc3fe0.h"

struct class_1461969f8 *class_1461969f8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

uint64_t class_1461969f8::vf1(struct class_14655d520 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_142262d70_32 *v3;

    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)v1 != 6) {
        return v1;
    }
    v2 = a2->f0x10_32;
    if (v2 != this->f0x30_32) {
        return v2;
    }
    this->f0x30_32 = 0xffffffff;
    if (a2->f0x131_8 == 1) {
        v3 = (struct s_142262d70_32 *)sub_144f97130(312);
        sub_145dc3fe0(v3, a2);
        this->f0x60_64 = (uint64_t)v3;
        v1 = (sub_141420e90(((struct s_140001550_33 *)(((char *)((void *)this)) + 52)), v3->f0x120_32, 1, (__clobbered_r9 & 0xffffffffffff0000) | 44, 0) & 0xffffffffffffff00) | 2;
    } else {
        v1 = 0;
    }
    this->f0x58_8 = v1;
    return v1;
}

void class_1461969f8::dtor()
{
    void *v1;

    this->vt = ((struct class_1461969f8_vtbl *)((void *)&g_1461969f8));
    sub_142262e50(this);
    v1 = ((char *)((void *)this)) + 52;
    sub_1406b9940(((struct s_140001550_33 *)(v1)));
    sub_140d5caf0(this);
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 64)));
    sub_1406b9940(((struct s_140001550_33 *)(v1)));
    sub_144fefc30(v1);
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor_3(); return;
}
