#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14200dec0.h"
#include "americas/src/sub_story/game/control/control_145355850.h"

int32_t sub_14200dec0(void *a1)
{
    void *v1;

    v1 = a1 + 1920;
    memcpy(v1, a1 + 32, 1840);
    return sub_145355850(v1, 1);
}
