#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b48f00.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/network/network_141d675f0.h"

int32_t sub_145b48f00(void *a1)
{
    uint64_t rbx;
    uint32_t v1, v2;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a1, 1)(a1, &local_24);
    sub_14131c570(&local_28);
    v1 = local_24;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == local_28) {
        return v2;
    }
    sub_14131c580(&local_2c);
    if (__builtin_expect(!!(v1 != local_2c), 0)) {
        sub_14131c440(&local_30);
        if (v1 != local_30) {
            sub_14131c450(&local_34);
            if (v1 != local_34) {
                sub_141d675f0(&local_38);
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == local_38);
            }
        }
    }
    return v2;
}
