#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141354a50.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_141354a90.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"

int8_t sub_141354a50(uint32_t a1, uint32_t a2)
{
    struct s_141354a50_32 *v1;
    struct s_141354a50_33 *v2;
    uint8_t v3;

    v1 = (struct s_141354a50_32 *)sub_141668050(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x50_8 & 0x18) == 0), 1)) {
        v2 = (struct s_141354a50_33 *)sub_141354a90(a2);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            if (__builtin_expect(!!((v2->f0x50_8 & 0x18) != 0), 1)) {
                return 1;
            }
        }
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}
