#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145eff0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea2490.h"

int8_t sub_145eff0e0(struct class_14671a1e0 *a1, void *a2)
{
    bool v1;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 16) == 0x885d520ee415c408;
    if (v1) {
        sub_143ea4480(a2 + 8, a1);
    }
    return v1;
}
