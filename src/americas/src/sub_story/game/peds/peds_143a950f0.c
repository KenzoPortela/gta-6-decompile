#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a950f0.h"
#include "americas/src/sub_story/game/stats/stats_141aa8280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14587aeb0.h"

struct s_143a95160_0 *sub_143a950f0(void)
{
    struct s_143a95160_0 *v1;

    v1 = (struct s_143a95160_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(320, 16);
    if (v1 != NULL) {
        sub_143a95160(v1);
    }
    return v1;
}

void sub_143a95120(uint64_t a1, struct s_143a95160_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143a95160(a2); return;
}

void sub_143a95130(uint64_t a1, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = 256;
    do {
        v2 = a2 + v1;
        sub_14587b0f0(*(uint64_u *)v2, *(uint16_u *)(v2 + 10));
        v1 = v1 - 64;
    } while (v1 != 0);
    return;
}

struct s_143a95160_0 *sub_143a95160(struct s_143a95160_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_32 = 0x3f800000;
    sub_141aa8280((void *)a1 + 16);
    sub_141aa8280((void *)a1 + 80);
    sub_141aa8280((void *)a1 + 144);
    sub_141aa8280((void *)a1 + 208);
    a1->f0x110_32 = 0;
    *(uint64_u *)((void *)a1 + 288) = 0x3e80000040a00000;
    *(uint64_u *)((void *)a1 + 296) = 0x3f490fd83f333333;
    a1->f0x130_32 = 0x3f060a96;
    return a1;
}
