#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be6ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

int8_t sub_144be6ca0(uint32_t a1)
{
    struct s_144be6ca0_32 *v1;
    uint32_t v2;
    struct s_144be6ca0_33 *v3;
    uint8_t v4;
    bool v5;

    v1 = *(ptr_u *)&g_14a9e9058;
    v2 = v1->f0x80_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)(v1->f0x78_64 + ((uint64_t)(a1 % v2) << 3));
        v4 = 0;
        for (;;) {
            if (v3 == NULL) {
                return v4;
            }
            v5 = v3->f0x0_32 == a1;
            v4 = v5;
            if (v5) {
                return v4;
            }
            v3 = (struct s_144be6ca0_33 *)v3->f0x199e0_64;
        }
    }
    return 0;
}
