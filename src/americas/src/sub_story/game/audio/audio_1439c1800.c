#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1439c1800.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

uint64_t sub_1439c1800(uint64_t a1, void *a2)
{
    uint64_t v1;
    struct s_1439c1800_32 *v2;
    uint32_t v3, v4;
    uint8_t local_48[40];

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (struct s_1439c1800_32 *)sub_144e59150(*(uint32_u *)(v1 + 156));
    if (v2 != NULL) {
        sub_144ef63d0(local_48, v2);
        v3 = *(uint32_u *)(sub_144ef6450(v2->f0x15c_16) + 204);
        v2 = (struct s_1439c1800_32 *)sub_140c80120(*(uint64_u *)(v1 + 32), *(uint16_u *)(v1 + 248), v3, local_48);
        if (v2 != NULL) {
            v4 = *(uint32_u *)((void *)v2 + 4);
            if (v4 != 0) {
                *(uint32_u *)a2 = v4;
                return v4;
            }
            v2 = (struct s_1439c1800_32 *)(uint64_t)v4;
        }
    }
    *(uint32_u *)a2 = 0xd4c40235;
    return (uint64_t)v2;
}
