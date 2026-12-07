#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb3fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/frontend/frontend_145802560.h"

void sub_145bb3fa0(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    if (a2 == 2) {
        v1 = sub_145802560();
        v2 = a1 + 9648;
        sub_145bb3ff0(v2, v1);
        *(ptr_u *)&g_149e24da8 = v2;
        *(ptr_u *)&g_14a02d008 = a1 + 0x87c48;
    }
    return;
}

void sub_145bb3ff0(struct s_145bb3ff0_0 *a1, uint64_t a2)
{
    void *v1, *v2, *v3;

    if (a1->f0x82b10_8 == 0) {
        v1 = (void *)a1 + 40;
        sub_140c75480(v1);
        a1->f0x40_64 = a2;
        a1->f0xbb0_8 = 1;
        sub_144e9b630(v1);
        v2 = (void *)a1 + 3000;
        sub_140c75480(v2);
        a1->f0xbd0_64 = a2;
        a1->f0x1a40_8 = 1;
        sub_144e9b630(v2);
        v3 = (void *)a1 + 6728;
        sub_140c75480(v3);
        a1->f0x1a60_64 = a2;
        a1->f0x63d0_8 = 1;
        sub_144e9b630(v3);
        a1->f0x6408_64 = a2;
        a1->f0x82438_8 = 1;
        a1->f0x82b10_8 = 1;
    }
    return;
}
