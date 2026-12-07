#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b8c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b960.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_14512a4d0.h"

int8_t sub_14061b8c0(void)
{
    return sub_14061b8d0();
}

int8_t sub_14061b8d0(void)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t v4;
    struct s_14061b8d0_32 *v5;

    v1 = sub_14512a4d0(1);
    sub_140004b40(&g_149a434f0);
    if (((uint32_t)sub_14512a4d0(0) & (uint32_t)v1) == 0 || *(uint32_u *)&g_149a43524 == 0) {
        if ((uint32_t)v1 == 0) {
            v2 = sub_144d9dab0(&g_149a434f0);
            if (*(uint64_u *)&g_149a42b28 != 0) {
                return 1;
            }
        } else {
            v3 = *(uint32_u *)&g_149a4353c;
            v4 = (((uint64_t)(sub_144d9dab0(&g_149a434f0))) & 0xffffffffffffff00) | 1;
            if (v3 != 0 || *(uint64_u *)&g_149a42b28 != 0) {
                return v4;
            }
        }
        v5 = (struct s_14061b8d0_32 *)sub_14061b960();
        return v5->f0x38_64 != 0;
    }
    sub_144d9dab0(&g_149a434f0);
    return 1;
}
