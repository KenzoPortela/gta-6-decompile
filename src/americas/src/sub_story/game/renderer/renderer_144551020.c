#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144551020.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/audio/audio_144550da0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe200.h"
#include "americas/src/sub_story/game/network/network_145086440.h"

uint64_t sub_144551020(struct s_144551020_0 *a1, uint32_t a2, uint16_t a3)
{
    struct s_144ffe200_0 *v1;
    uint64_t v2;
    struct s_144ffe200_0 *v3;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    if ((uint32_t)sub_144e66270(a1->f0x74_32) != 0) {
        v1 = (struct s_144ffe200_0 *)sub_145086440(a1->f0x74_32, local_20, 299);
        if (v1 != NULL) {
            v2 = sub_144550da0(v1, a2, a3, 0);
            if (v2 != 0) {
                return v2;
            }
        }
    }
    if ((uint32_t)sub_144e66270(a1->f0x70_32) != 0) {
        v3 = (struct s_144ffe200_0 *)sub_145086440(a1->f0x70_32, local_1c, 299);
        if (v3 != NULL) {
            return sub_144550da0(v3, a2, a3, 0);
        }
    }
    return 0;
}
