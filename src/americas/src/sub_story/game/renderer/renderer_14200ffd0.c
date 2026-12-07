#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14200ffd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"

int32_t sub_14200ffd0(void *a1, void *a2)
{
    struct s_1410193d0_0 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 40);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1410193d0(v1, *(uint32_u *)(*(uint64_u *)a2 + 32));
}
