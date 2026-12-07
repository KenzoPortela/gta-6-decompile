#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e12680.h"
#include "americas/src/sub_story/game/script/script_14088dbe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ef6e0 *sub_145e12680(void)
{
    struct class_1465ef6e0 *v1;

    v1 = (struct class_1465ef6e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0001;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465ef6e0;
    }
    return v1;
}
