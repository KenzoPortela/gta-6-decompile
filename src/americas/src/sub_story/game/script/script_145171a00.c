#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145171a00.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/scene/scene_14509f4f0.h"

int32_t sub_145171a00(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_14509f4f0_0 *v1;

    if (a1 > a3) {
        v1 = *(ptr_u *)(a2 + ((uint64_t)a3 << 3));
        if (v1 != NULL) {
            return sub_14509f4f0(v1);
        }
    }
    return 0;
}
