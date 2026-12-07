#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142143a90.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/task/ai_140253310.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"

uint64_t class_1463358d0::vf5(void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3;
    uint64_t v2;
    uint128_t v4;

    v1 = (void *)a5;
    v2 = sub_1400c71d0(*(uint8_t *)(((char *)(a2)) + 5616));
    v3 = (void *)((uint8_t)v2 == 0 ? 0 : ((*(uint8_t *)(((char *)(a2)) + 1712) & 2) == 0 ? 0 : (uint64_t)a2 + 64));
    if ((*(uint8_t *)(((char *)(v3)) + 128) & 1) != 0) {
        v4 = ((float (*)(FD_ANYARGS))sub_1410dad80)(v3, ((char *)(a2)) + 1376, ((char *)(a2)) + 1536,   &v2);
        *(uint32_u *)v1 = v4;
    }
    return v2;
}
