#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141943200.h"
#include "americas/src/sub_story/game/network/network_141223280.h"
#include "americas/src/sub_story/game/network/network_141223310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ecb20 *sub_141943200(void)
{
    struct class_1465ecb20 *v1;

    v1 = (struct class_1465ecb20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(256, 16);
    if (v1 != NULL) {
        ((struct class_1465ecb20 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465ecb20 *class_1465ecb20::ctor()
{
    ((struct class_1465ec940 *)((struct class_1465ec940 *)this))->ctor();
    this->vt = ((struct class_1465ecb20_vtbl *)((void *)&g_1465ecb20));
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe0_32 = 0;
    return this;
}
