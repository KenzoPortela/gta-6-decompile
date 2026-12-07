#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141351990.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e589b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_141351990(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v4, v5, v6;
    struct s_141351990_32 *v2;
    uint64_t v3;

    v1 = a5;
    if (a6 != 0) {
        if ((uint8_t)sub_1406d3be0(a1) != 0) {
            return 0;
        }
    }
    v2 = (struct s_141351990_32 *)sub_144dd7540(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144e589b0(v2);
    if (v3 != 0) {
        v4 = *(uint8_t *)(v3 + 48);
        if (v4 != 2) {
            v5 = v4 == 3;
            v3 = (v3 & 0xffffffffffffff00) | v5;
            if ((v1 & v5) != 0) {
                return 0;
            }
        } else if (a4 != 0 && *(uint8_t *)(v3 + 250) == 4) {
            return 0;
        }
    } else {
        if (a2 == 0 || (a3 != 0 && (v2->f0x54c_32 & 0x12) == 16)) {
            return 0;
        }
        v3 = sub_144fa1860(a1);
        if (v3 != 0) {
            v6 = *(uint8_t *)(v3 + 4077);
            v3 = (v3 & 0xffffffffffffff00) | 1;
            if ((v6 & 6) != 0 || (v6 & 1) != 0) {
                return v3;
            }
        }
        if ((v2->f0x39_8 & 1) == 0) {
            return 0;
        }
    }
    return (v3 & 0xffffffffffffff00) | 1;
}
