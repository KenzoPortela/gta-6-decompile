#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373ffe0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/network/network_141dffd00.h"
#include "americas/src/sub_story/game/network/network_1433f38e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f690.h"

int32_t class_1465ede20__vf4(uint64_t a1, struct s_14373ffe0_1 *a2)
{
    struct s_141dffd00_0 *v1;

    v1 = (struct s_141dffd00_0 *)a2->f0x60_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_1433f3ab0(*(uint64_u *)&g_149df7ad8, v1);
}
