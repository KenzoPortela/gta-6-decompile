#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e0c20.h"
#include "americas/src/sub_story/game/peds/peds_14363ec20.h"

void sub_1459e0c20(uint64_t a1, struct class_14647e890 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e890 *)(a2))->ctor(); return;
}

struct class_14647e890 *class_14647e890::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647e890_vtbl *)((void *)&g_14647e890));
    this->f0x10_64 = 0x3e99999a00000001;
    return this;
}
