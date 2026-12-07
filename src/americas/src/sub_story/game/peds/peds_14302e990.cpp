#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302e990.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_141196030.h"
#include "americas/src/sub_story/game/network/network_141196090.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463bbf48 *class_1463bbf48::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463bbf48_vtbl *)((void *)&g_1463bbf48));
    sub_14302ea10(((struct s_14302ea10_0 *)(((char *)((void *)this)) + 1056)));
    sub_14302ea10(((struct s_14302ea10_0 *)(((char *)((void *)this)) + 848)));
    sub_14302ea10(((struct s_14302ea10_0 *)(((char *)((void *)this)) + 640)));
    sub_14302ea10(((struct s_14302ea10_0 *)(((char *)((void *)this)) + 432)));
    sub_14302ea10(((struct s_14302ea10_0 *)(((char *)((void *)this)) + 224)));
    sub_14302ea10(((struct s_14302ea10_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

void sub_14302ea10(struct s_14302ea10_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x90_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    if (a1->f0x82_16 != 0) {
        v2 = a1->f0x78_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_14194ac90(a1->f0x38_64); return;
}

struct class_14659e650 *sub_14302ea60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9e458));
}

struct s_141196090_0 *sub_14302ea70(void)
{
    struct s_141196090_0 *v1;

    v1 = (struct s_141196090_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        sub_141196090(v1);
    }
    return v1;
}

void sub_14302eaa0(uint64_t a1, struct s_141196090_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141196090(a2); return;
}

void sub_14302eab0(uint64_t a1, struct s_14302ea10_0 *a2)
{
    sub_14302ea10(a2); return;
}
