#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587ad40.h"
#include "americas/src/sub_story/game/scene/scene_140ecff90.h"
#include "americas/src/sub_story/game/peds/peds_140ecffd0.h"
#include "americas/src/sub_story/game/peds/peds_1443519a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14587adb0.h"

struct class_1465e5d80 *sub_14587ad40(void)
{
    struct class_1465e5d80 *v1;

    v1 = (struct class_1465e5d80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465e5d80 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465e5d80 *class_1465e5d80::ctor()
{
    ((struct class_1465e5d70 *)((struct class_1465e5d70 *)this))->ctor();
    this->vt = ((struct class_1465e5d80_vtbl *)((void *)&g_1465e5d80));
    sub_14587adb0(((struct s_1408e49b0_0 *)(((char *)((void *)this)) + 16)));
    this->f0x1c_32 = 0x3dcccccd;
    this->f0x20_16 = 1;
    return this;
}
