#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7eb50.h"
#include "americas/src/sub_story/game/audio/audio_14322acb0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

void sub_145b7eb50(uint8_t a1, uint8_t a2, int32_t a3, uint32_t a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    uint32_t v2, v3;
    struct s_14322acb0_0 *v4;
    uint64_t v5, v6;
    uint8_t local_44[26];

    v1 = a5;
    v2 = a6;
    v3 = a2 != 0 ? ~(a3 >> 31) & a3 : 0;
    *(uint32_u *)(sub_144ee7630() + 708) = v2;
    if (a1 == 0) {
        if (v1 != 0) {
            v4 = (struct s_14322acb0_0 *)sub_144ee7630();
            *(uint32_u *)local_44 = 0;
            *(uint32_u *)&local_44[4] = v3;
            *(uint32_u *)&local_44[8] = 0xffffffff;
            *(uint64_u *)&local_44[12] = 0;
            *(uint8_t *)&local_44[20] = 0;
            *(uint8_t *)&local_44[21] = a4;
            *(uint32_u *)&local_44[22] = 0;
            sub_14322acb0(v4, local_44);
            return;
        }
        v5 = sub_144ee7630();
        v6 = *(uint64_u *)(*(uint64_u *)v5 + 40);
    } else {
        v5 = sub_144ee7630();
        v6 = *(uint64_u *)(*(uint64_u *)v5 + 32);
    }
    ((fn_t)v6)(v5, v3, a4); return;
}
