#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f56640.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"

void *sub_142f56640(uint32_t a1)
{
    struct s_142f56640_32 *v1;

    v1 = (struct s_142f56640_32 *)sub_140f371e0(a1);
    if (v1 == NULL || v1->f0x2b58_32 != 3) {
        v1 = NULL;
    }
    return (void *)v1;
}
