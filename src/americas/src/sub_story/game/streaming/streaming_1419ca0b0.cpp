#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

struct class_14658fe50 *class_14658fe50::ctor(void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct s_1401bd1f0_0 *v3;
    int64_t v4;

    v1 = a5;
    v2 = a6;
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    this->f0x8_32 = 0;
    this->f0x10_32 = a4;
    if (a2 == NULL) {
        v3 = ((struct s_140008d40_0 *)(((char *)((void *)this)) + 24));
        a2 = NULL;
        v4 = 0;
    } else {
        v4 = (uint32_t)strlen(a2);
        v3 = ((struct s_140008d40_0 *)(((char *)((void *)this)) + 24));
    }
    sub_1401bd1f0(v3, a2, v4);
    this->f0x28_8 = v1 == 1;
    this->f0x2c_32 = v2;
    this->f0x30_32 = a3;
    this->f0x34_8 = 0;
    return this;
}
