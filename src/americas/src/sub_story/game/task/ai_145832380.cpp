#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145832380.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/task/ai_141e32360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634d970 *sub_145832380(void)
{
    struct class_14634d970 *v1;

    v1 = (struct class_14634d970 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14634d970 *)(v1))->ctor_2();
    }
    return v1;
}

struct class_14634d970 *class_14634d970::ctor_2()
{
    this->vt = ((struct class_14634d970_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0;
    sub_141279100(this, 0, 4);
    this->vt = ((struct class_14634d970_vtbl *)((void *)&g_14634d970));
    return this;
}
