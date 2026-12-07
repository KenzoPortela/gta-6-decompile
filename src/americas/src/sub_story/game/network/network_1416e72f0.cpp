#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e72f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/network/network_1416e7370.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t class_1461b6df0::vf15()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 136;
    sub_14066b310(((struct class_1461a9290 *)(v1)), ((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))));
    return ((struct class_1461b6ee0 *)((struct class_1461b6ee0 *)this))->vf15();
}

uint64_t class_1461b6ee0::vf15()
{
    void *v1;
    uint64_t v2;

    sub_144ec8b40();
    v1 = (void *)sub_141601b80();
    v2 = sub_1416e7370(v1, this->f0x68_32);
    return this->vt->vf19__purecall(this, (uint32_t)v2);
}
