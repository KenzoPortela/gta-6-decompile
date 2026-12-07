#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f956d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"

void class_1466fe130::ctor_4()
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t v4;

    v1 = (void *)sub_140a54d90();
    v2 = ((char *)((void *)this)) + 8;
    if (v1 == NULL) {
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        this->f0x18_64 = 0xffffffffffffffff;
    } else {
        v3 = VCALL(v1, 4)(v1);
        v4 = *(uint128_u *)(v3 + 17);
        *(uint128_u *)v2 = *(uint128_u *)(v3 + 8);
        *(uint128_u *)(((char *)((void *)this)) + 17) = v4;
    }
    this->vt = ((struct class_1466fe130_vtbl *)((void *)&g_1466fe130));
    return;
}
