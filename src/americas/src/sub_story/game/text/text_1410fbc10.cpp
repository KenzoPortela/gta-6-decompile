#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1410fbc10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

void sub_1410fbc10(uint64_t a1, struct class_14674b460 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14674b460 *)(a2))->ctor(); return;
}

struct class_14674b460 *class_14674b460::ctor()
{
    this->vt = ((struct class_14674b460_vtbl *)((void *)&g_14674b460));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)), 0, 0);
    this->f0x28_32 = 0;
    this->f0x2c_8 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    return this;
}
