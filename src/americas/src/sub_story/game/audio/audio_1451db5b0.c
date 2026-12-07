#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451db5b0.h"
#include "americas/src/sub_story/game/audio/audio_1451db8e0.h"

struct s_1451db5b0_16 *sub_1451db5b0(uint32_t a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_1451db5b0_16 *v2;
    float v3;
    bool v4;

    v1 = a5;
    v2 = (struct s_1451db5b0_16 *)sub_1451db9f0(a1, a2, a3);
    if (v2 != NULL) {
        if (a4 != 0) {
            v3 = v2->f0x4_f32;
            v4 = f32_unordered(v3, 3.4028235e38f);
            if (f32_lessgreater(v3, 3.4028235e38f) || v4) {
                return v2;
            }
        }
    }
    return v2;
}
