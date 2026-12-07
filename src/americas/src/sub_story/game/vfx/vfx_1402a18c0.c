#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a18c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a18f0.h"

int8_t class_14664eaf0__vf4(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1402a18f0();
    if ((*(uint8_t *)(v1 + 93) & 8) == 0) {
        v2 = *(uint8_t *)(v1 + 92);
        if ((v2 & 2) == 0) {
            return (v2 & 4) == 0;
        }
    }
    return 0;
}
