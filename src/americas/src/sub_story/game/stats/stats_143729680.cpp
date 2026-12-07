#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143729680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464eccd0 *sub_143729680(void)
{
    struct class_1464eccd0 *v1;

    v1 = (struct class_1464eccd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1464eccd0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1437296b0(uint64_t a1, struct class_1464eccd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464eccd0 *)(a2))->ctor(); return;
}

struct class_1464eccd0 *class_1464eccd0::ctor()
{
    this->vt = ((struct class_1464eccd0_vtbl *)((void *)&g_1464eccd0));
    this->f0x8_64 = 0x100000000;
    return this;
}
