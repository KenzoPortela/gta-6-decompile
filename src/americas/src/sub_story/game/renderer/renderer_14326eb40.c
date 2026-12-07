#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14326eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140037b90.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9edf0.h"

void sub_14326eb40(void)
{
    uint64_t v1;
    void *v2;
    struct s_144d9edf0_0 *v3;

    if (*(uint32_u *)&g_148420884 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)&g_148420888;
            v3 = (struct s_144d9edf0_0 *)sub_144d9eda0();
            sub_144d9edf0(v3, *(uint32_u *)(v2 + (v1 << 2)));
            v1 = v1 + 1;
        } while (v1 < *(uint32_u *)&g_148420884);
    }
    return;
}
