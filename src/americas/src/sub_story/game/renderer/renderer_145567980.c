#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145567980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int32_t sub_145567980(uint32_t a1)
{
    uint64_t rsi;
    struct s_145567980_32 *v1;
    void *v2;
    bool v3;
    struct s_145567980_33 *v4;

    v1 = (struct s_145567980_32 *)sub_144de6230(a1);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14ab56e38;
        for (;;) {
            v3 = v1 == v2;
            rsi = (rsi & 0xffffffffffffff00) | (uint8_t)v3;
            if (v3) {
                return rsi;
            }
            v4 = (struct s_145567980_33 *)sub_1450ed6c0(v1->f0x9c_32);
            if (v4 == NULL) {
                return rsi;
            }
            v1 = (struct s_145567980_32 *)v4->f0x10_64;
            if (v1 == NULL) {
                return rsi;
            }
        }
    }
    rsi = 0;
    return rsi;
}
