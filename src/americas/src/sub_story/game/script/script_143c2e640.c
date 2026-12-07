#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2e640.h"
#include "americas/src/sub_story/game/script/script_142af84b0.h"

int8_t sub_143c2e640(uint32_t a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_142afa5a0(a1);
    if (v1 != NULL) {
        memcpy(a2, v1, 160);
    }
    return v1 != NULL;
}
