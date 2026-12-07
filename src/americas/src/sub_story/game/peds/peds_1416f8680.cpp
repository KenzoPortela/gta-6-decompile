#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416f8680.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146529860 *sub_1416f8680(void)
{
    struct class_146529860 *v1;

    v1 = (struct class_146529860 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146529860 *)(v1))->ctor();
    }
    return v1;
}

struct class_146529860 *class_146529860::ctor()
{
    this->vt = ((struct class_146529860_vtbl *)((void *)&g_146529860));
    this->f0x8_64 = 0;
    return this;
}
