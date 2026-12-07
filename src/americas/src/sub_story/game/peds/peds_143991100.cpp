#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143991100.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/audio/audio_14067b120.h"
#include "americas/src/sub_story/game/renderer/renderer_140977140.h"
#include "americas/src/sub_story/game/peds/peds_140c18b60.h"
#include "americas/src/sub_story/game/peds/peds_143990ed0.h"
#include "americas/src/sub_story/game/system/system_143ef79c0.h"
#include "americas/src/sub_story/game/audio/audio_143ef7a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145121f70.h"

uint64_t class_14651fd90::vf2(uint64_t a2)
{
    struct s_143991100_32 *v1;
    void *v2;
    struct class_14651fdb0 *v3;

    v1 = (struct s_143991100_32 *)sub_145121f70();
    if (v1 != NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)(v1->f0x78_64 + 8) + (int64_t)(int32_t)v1->f0x80_32 * 48 + 8);
        v3 = (struct class_14651fdb0 *)sub_144f97130(64);
        if (v3 != NULL) {
            ((struct class_14655e4e0 *)((struct class_14655e4e0 *)v3))->ctor(v2);
            v3->vt = ((struct class_14651fdb0_vtbl *)((void *)&g_14651fdb0));
            sub_140977140(((struct s_1400f8e20_33 *)(((char *)((void *)v3)) + 48)), a2, *(uint32_u *)(*(uint64_u *)v2 + 24));
            return (uint64_t)v3;
        }
    }
    return 0;
}

struct class_14651fdb0 *class_14651fdb0::vf0(uint32_t a2)
{
    this->vt = ((struct class_14651fdb0_vtbl *)((void *)&g_14651fdb0));
    sub_140c18b60(this->f0x38_32);
    ((struct class_14655e4e0 *)((struct class_14655e4e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_14651fdb0 *class_14651fdb0::vf4()
{
    struct class_14651fdb0 *v1;

    v1 = (struct class_14651fdb0 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14655e4e0 *)((struct class_14655e4e0 *)v1))->ctor_2(((struct class_14655e4e0 *)(this)));
        v1->vt = ((struct class_14651fdb0_vtbl *)((void *)&g_14651fdb0));
        sub_143ef7a00(((struct s_1400f8e20_33 *)(((char *)((void *)v1)) + 48)), ((struct s_1400f8e20_33 *)(((char *)((void *)this)) + 48)));
    }
    return v1;
}
