#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2da30.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_140a0f6d0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

struct class_1465152f0 *class_1465152f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_140a0f700(((struct s_1400065c0_32 *)(this)), 504);
    }
    return this;
}

void class_1465152f0::dtor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 328;
    this->vt = ((struct class_1465152f0_vtbl *)((void *)&g_1465152f0));
    sub_140d2dae0(v1);
    ((struct class_146514800 *)((struct class_146514800 *)v1))->dtor();
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 296)));
    ((struct class_146514a70 *)((struct class_146514a70 *)this))->dtor(); return;
}

void class_146514800::dtor()
{
    this->vt = ((struct class_146514800_vtbl *)((void *)&g_146514800));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 144)));
    ((struct class_1465147e0 *)((struct class_1465147e0 *)this))->dtor(); return;
}

void sub_140d2dae0(void *a1)
{
    sub_144e3af50(((char *)(a1)) + 8);
    sub_144fefc30(((char *)(a1)) + 88);
    sub_144fefc30(((char *)(a1)) + 92); return;
}

void class_1465147e0::dtor()
{
    this->vt = ((struct class_1465147e0_vtbl *)((void *)&g_1465147e0));
    sub_144fefc30(((char *)((void *)this)) + 92);
    sub_144fefc30(((char *)((void *)this)) + 88);
    sub_144e3af50(((char *)((void *)this)) + 8); return;
}
