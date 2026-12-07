#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14221f560.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f7a0.h"

uint64_t sub_14221f560(void *a1, uint64_t a2)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    if ((int32_t)a2 <= -1) {
        a2 = wcslen(a1);
    }
    v1 = (int32_t)a2;
    return memcpy(sub_14582f890(2, v1 + 1), a1, (v1 << 1) + 2);
}
