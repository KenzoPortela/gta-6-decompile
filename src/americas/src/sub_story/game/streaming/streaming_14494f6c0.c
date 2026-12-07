#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14494f6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671a010 *sub_14494f6c0(void)
{
    struct class_14671a010 *v1;

    v1 = (struct class_14671a010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14671a010;
        v1->f0x8_64 = 0;
        *(uint64_u *)((void *)v1 + 32) = 0;
        *(uint32_u *)((void *)v1 + 40) = 0;
    }
    return v1;
}
