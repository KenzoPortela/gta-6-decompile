#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458214c0.h"

int8_t sub_1458214c0(void *a1, int32_t a2)
{
    uint64_t v1;
    void *v2;
    bool v3;

    v1 = sub_145821500((uint32_t)a2);
    v2 = *(ptr_u *)(a1 + ((int64_t)a2 << 3) + 4264);
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 15))(v2)   >= (uint8_t)v1;
    return v3;
}

int32_t sub_145821500(uint64_t a1)
{
    return (uint32_t)(a1 - 5) < 7 ? (uint32_t)((uint64_t)0x5010102010105 >> ((uint8_t)((a1 << 3) - 40) & 0x3f)) : 1;
}
