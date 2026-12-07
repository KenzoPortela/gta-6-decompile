#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42b20.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142b42bf0_0 *sub_142b42b20(void)
{
    struct s_142b42bf0_0 *v1;

    v1 = (struct s_142b42bf0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        sub_142b42bf0(v1);
    }
    return v1;
}

void sub_142b42b50(uint64_t a1, struct s_142b42bf0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142b42bf0(a2); return;
}

void sub_142b42b60(uint64_t a1, struct s_142b42b70_0 *a2)
{
    sub_142b42b70(a2); return;
}

void sub_142b42b70(struct s_142b42b70_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v5, v6;
    void *v4;

    v1 = a1->f0x70_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x68_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    if (a1->f0x72_16 != 0) {
        v5 = a1->f0x68_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v6 = a1->f0x50_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct s_142b42bf0_0 *sub_142b42bf0(struct s_142b42bf0_0 *a1)
{
    a1->f0xc_8 = 0;
    a1->f0x24_32 = 0x1000000;
    a1->f0x28_64 = 0x3dcccccd3dcccccd;
    sub_142b42790((void *)a1 + 48);
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x48_8 = 1;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x60_8 = 1;
    a1->f0x0_64 = 0xf27ab9493c6e0d05;
    a1->f0x8_32 = 0x6d178493;
    *(uint64_u *)((void *)a1 + 16) = 0xf874a4c7ec60363e;
    *(uint64_u *)((void *)a1 + 24) = 0xf874a4c7e04af11c;
    a1->f0x20_32 = 0x3b6102dd;
    return a1;
}
