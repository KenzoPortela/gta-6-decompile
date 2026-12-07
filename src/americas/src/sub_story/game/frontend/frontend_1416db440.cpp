#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416db440.h"
#include "americas/src/sub_story/game/task/ai_140ed0470.h"
#include "americas/src/sub_story/game/task/ai_140ed04b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b0950 *sub_1416db440(void)
{
    struct class_1463b0950 *v1;

    v1 = (struct class_1463b0950 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1463b0950 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b0950 *class_1463b0950::ctor()
{
    ((struct class_1463b0810 *)((struct class_1463b0810 *)this))->ctor();
    this->vt = ((struct class_1463b0950_vtbl *)((void *)&g_1463b0950));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}
