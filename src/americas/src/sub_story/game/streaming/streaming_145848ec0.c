#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145848ec0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140c12c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_145848ec0(struct s_145848ec0_0 *a1)
{
    uint64_t v1;
    struct s_140c12c50_0 *v2;

    v1 = a1->f0x0_64;
    v2 = (struct s_140c12c50_0 *)sub_145848fb0();
    if (v2 != NULL) {
        sub_140c12c50(v2);
        sub_140c12c50((void *)v2 + 16);
        sub_140c12c50((void *)v2 + 32);
        sub_140c12c50((void *)v2 + 48);
        sub_140c12c50((void *)v2 + 64);
        sub_140c12c50((void *)v2 + 80);
        sub_140c12c50((void *)v2 + 96);
        sub_140c12c50((void *)v2 + 112);
        sub_140c12c50((void *)v2 + 128);
        sub_140c12c50((void *)v2 + 144);
        sub_140c12c50((void *)v2 + 160);
        sub_140c12c50((void *)v2 + 176);
        sub_140c12c50((void *)v2 + 192);
        sub_140c12c50((void *)v2 + 208);
        sub_140c12c50((void *)v2 + 224);
        sub_140c12c50((void *)v2 + 240);
    }
    sub_145507240(v1);
    a1->f0xa_16 = 16;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void *sub_145848fb0(void)
{
    void *v1;
    uint64_t local_18;

    sub_144fc9930(&local_18, 0);
    v1 = (void *)sub_144d9c140(4, 256);
    sub_144fd9d80(local_18);
    return v1;
}
