#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457dc9e0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_14190a010.h"

void class_14654d990::dtor_2()
{
    struct s_14190a010_0 *v1;

    this->vt = ((struct class_14654d990_vtbl *)((void *)&g_14654d990));
    this->f0x140_64 = (uint64_t)"pH";
    v1 = (struct s_14190a010_0 *)this->f0x1a8_64;
    if (v1 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_14190a010)(v1, "pH");
    }
    this->vt = ((struct class_14654d990_vtbl *)((void *)&g_14654d990));
    this->f0x140_64 = (uint64_t)"pH";
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->dtor();
    this->dtor(); return;
}
