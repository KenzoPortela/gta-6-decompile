#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1458c60b0.h"

struct class_1464a5a20 *sub_145a8b0f0(void)
{
    struct class_1464a5a20 *v1;

    v1 = (struct class_1464a5a20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1464a5a20 *)(v1))->ctor();
    }
    return v1;
}

struct class_1464a5a20 *class_1464a5a20::ctor()
{
    ((struct class_1464a59c0 *)((struct class_1464a59c0 *)this))->ctor();
    this->vt = ((struct class_1464a5a20_vtbl *)((void *)&g_1464a5a20));
    return this;
}
