#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14186d100.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14639f1d0 *sub_14186d100(void *a1)
{
    struct class_14639f1d0 *v1;

    v1 = (struct class_14639f1d0 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14639f1d0 *)(v1))->ctor(a1);
    }
    return v1;
}

struct class_14639f1d0 *class_14639f1d0::ctor(void *a2)
{
    ((struct class_14639edf0 *)((struct class_14639edf0 *)this))->ctor();
    this->vt = ((struct class_14639f1d0_vtbl *)((void *)&g_14639f1d0));
    sub_144e72fd0(((struct s_14242bfd0_0 *)(((char *)((void *)this)) + 8)));
    VCALL(a2, 6)(a2, ((char *)((void *)this)) + 48);
    this->f0x3c_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2);
    return this;
}
