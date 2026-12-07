#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143643320.h"
#include "americas/src/sub_story/game/script/script_1436433f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1436433b0_0 *sub_143643320(void)
{
    struct s_1436433b0_0 *v1;

    v1 = (struct s_1436433b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        sub_1436433b0(v1);
    }
    return v1;
}

void sub_143643350(uint64_t a1, struct s_1436433b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1436433b0(a2); return;
}

void sub_143643360(uint64_t a1, struct s_143643370_0 *a2)
{
    sub_143643370(a2); return;
}

void sub_143643370(struct s_143643370_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x40_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}

struct s_1436433b0_0 *sub_1436433b0(struct s_1436433b0_0 *a1)
{
    a1->f0x0_8 = 1;
    a1->f0x8_64 = 0;
    sub_1436433f0((void *)a1 + 16);
    a1->f0x30_8 = 0;
    a1->f0x40_64 = 0;
    a1->f0x2c_32 = 0x6686685c;
    a1->f0x34_64 = 0x275822c4;
    return a1;
}
