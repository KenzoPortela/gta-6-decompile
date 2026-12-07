#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141d54ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b24920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d54ce0(struct s_141d54ce0_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    sub_142b24920(a1);
    v1 = (void *)a1->f0x78_64;
    v2 = a1->f0x74_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            a1->f0x74_32 = v5;
            v4 = v5;
        }
        v3 = v3 + 8;
    }
    if (a1->f0x70_32 != 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
        a1->f0x78_64 = 0;
        a1->f0x70_32 = 0;
    }
    return;
}
