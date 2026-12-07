#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3dc50.h"
#include "americas/src/sub_story/game/script/script_14196a530.h"
#include "americas/src/sub_story/game/task/ai_141e32920.h"
#include "americas/src/sub_story/game/renderer/renderer_143bb6950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c3dc50(void)
{
    struct class_146530c88 *v1;

    v1 = ((struct class_146530c88 *)(*(ptr_u *)&g_14929bbc0));
    if (v1 == NULL) {
        v1 = (struct class_146530c88 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
        if (v1 != NULL) {
            ((struct class_146530c88 *)(v1))->ctor();
            v1->vt = ((struct class_146530c88_vtbl *)((void *)&g_146530c88));
        }
        *(ptr_u *)&g_14929bbc0 = v1;
    }
    ((struct class_146530c88 *)(v1))->sub_141e32920(); return;
}

struct class_146530c88 *class_146530c88::ctor()
{
    this->vt = ((struct class_146530c88_vtbl *)((void *)&g_146530c88));
    this->f0x8_64 = 0x10000014b;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    return this;
}
