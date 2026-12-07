#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14412fe80.h"
#include "americas/src/sub_story/game/audio/audio_14241fed0.h"

int32_t sub_14412fe80(int32_t a1)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_142420180() != 0) {
        return v1;
    }
    if (a1 < 118480151) {
        if (a1 < -676932975) {
            if (a1 == -1938905239 || a1 == -955813474 || a1 == -793101149) {
                return v1;
            }
        } else if (a1 > -169772174) {
            if (a1 == -169772173 || a1 == 31415221) {
                return v1;
            }
        } else if (a1 == -676932975 || a1 == -275968972) {
            return v1;
        }
    } else if (a1 > 708207159) {
        if (a1 > 1861688295) {
            if (a1 == 1861688296 || a1 == 2091901245) {
                return v1;
            }
        } else if (a1 == 708207160 || a1 == 1681953724) {
            return v1;
        }
    } else if (a1 > 411102402) {
        if (a1 == 411102403 || a1 == 591018133) {
            return v1;
        }
    } else if (a1 == 118480151 || a1 == 182031028) {
        return v1;
    }
    return 0;
}
