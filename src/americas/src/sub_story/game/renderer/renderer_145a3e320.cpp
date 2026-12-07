#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e320.h"
#include "americas/src/sub_story/game/network/network_1416670a0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29520.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29560.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e390.h"

void sub_145a3e320(uint64_t a1, struct class_146559880 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559880 *)(a2))->ctor(); return;
}

struct class_146559880 *class_146559880::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_146179060;
    this->vt = ((struct class_146559880_vtbl *)((void *)&g_146559880));
    *(v256_u *)(((char *)((void *)this)) + 8) = v1;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f4ccccd3f800000;
    this->f0x38_64 = 0x3f4ccccd3f800000;
    this->f0x40_32 = 0x3f800000;
    sub_141667420(((char *)((void *)this)) + 68);
    sub_145a3e390(((char *)((void *)this)) + 84);
    return this;
}
