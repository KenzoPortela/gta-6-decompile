#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428c47d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fda18 *sub_1428c47d0(void)
{
    struct class_1462fda18 *v1;

    v1 = (struct class_1462fda18 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1462fda18 *)(v1))->ctor();
    }
    return v1;
}

void sub_1428c4800(uint64_t a1, struct class_1462fda18 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fda18 *)(a2))->ctor(); return;
}

struct class_1462fda18 *class_1462fda18::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1462fda18_vtbl *)((void *)&g_1462fda18));
    this->f0x10_8 = 0;
    return this;
}
