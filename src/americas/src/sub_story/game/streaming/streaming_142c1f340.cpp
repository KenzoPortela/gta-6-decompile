#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f340.h"
#include "americas/src/sub_story/game/task/ai_140aca100.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f2a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab8e0.h"

struct class_14634ce60 *sub_142c1f340(void)
{
    struct class_14634ce60 *v1;

    v1 = (struct class_14634ce60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14634a430 *)((struct class_14634a430 *)v1))->ctor();
        v1->vt = ((struct class_14634ce60_vtbl *)((void *)&g_14634ce60));
        v1->f0x10_64 = (uint64_t)&g_14671a010;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = (uint64_t)&g_14671a010;
        v1->f0x28_64 = 0;
        v1->f0x30_64 = (uint64_t)&g_14671a010;
        v1->f0x38_64 = 0;
        v1->f0x40_64 = (uint64_t)&g_14671a010;
        v1->f0x48_64 = 0;
    }
    return v1;
}
