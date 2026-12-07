#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e51800.h"
#include "americas/src/sub_story/game/task/ai_140ac4280.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db070.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655c618 *sub_143e51800(void)
{
    struct class_14655c618 *v1;

    v1 = (struct class_14655c618 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(336, 8);
    if (v1 != NULL) {
        ((struct class_14655c618 *)(v1))->ctor();
    }
    return v1;
}

void sub_143e51830(uint64_t a1, struct class_14655c618 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655c618 *)(a2))->ctor(); return;
}

struct class_14655c618 *class_14655c618::ctor()
{
    ((struct class_14655c5e0 *)((struct class_14655c5e0 *)this))->ctor();
    this->vt = ((struct class_14655c618_vtbl *)((void *)&g_14655c618));
    this->f0xb8_8 = 0;
    this->f0xf8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x148_32 = 0;
    return this;
}

struct class_14655c618 *class_14655c618::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    this->vt = ((struct class_14655c618_vtbl *)((void *)&g_14655c618));
    v1 = this->f0x14a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x140_64;
        v3 = (uint64_t)v1 * 216;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 210) == 0) goto continue_b5;
            v6 = *(uint64_u *)(((char *)(v5)) + 200);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 216;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    ((struct class_1461ce4c8 *)((struct class_1461ce4c8 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
