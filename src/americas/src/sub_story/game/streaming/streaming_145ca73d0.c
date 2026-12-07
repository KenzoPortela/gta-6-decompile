#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca73d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"

void sub_145ca73d0(struct s_145ca73d0_0 *a1, uint64_t a2, void *a3)
{
    uint8_t v1, v2, v3;

    v1 = *(uint8_t *)(a3 + 882);
    if (a1->f0xac_8 != v1) {
        v2 = *(uint8_t *)(a3 + 883);
    } else {
        v3 = *(uint8_t *)(a3 + 883);
        if (__builtin_expect(!!(a1->f0xad_8 == v3), 0)) {
            return;
        }
        v2 = v3;
    }
    a1->f0xac_8 = v1;
    a1->f0xad_8 = v2;
    a1->f0x48_32 = 0;
    a1->f0x5c_32 = 0;
    sub_1458450f0(a1); return;
}
