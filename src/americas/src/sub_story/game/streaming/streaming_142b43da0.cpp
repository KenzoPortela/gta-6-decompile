#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43da0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146333840 *sub_142b43da0(void)
{
    struct class_146333840 *v1;

    v1 = (struct class_146333840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(200, 8);
    if (v1 != NULL) {
        ((struct class_146333840 *)(v1))->ctor();
    }
    return v1;
}

void sub_142b43dd0(uint64_t a1, struct class_146333840 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146333840 *)(a2))->ctor(); return;
}

struct class_146333840 *class_146333840::ctor()
{
    ((struct class_1463337e0 *)((struct class_1463337e0 *)this))->ctor();
    this->vt = ((struct class_146333840_vtbl *)((void *)&g_146333840));
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xc0_32 = 0;
    return this;
}

struct class_146333840 *class_146333840::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    this->vt = ((struct class_146333840_vtbl *)((void *)&g_146333840));
    v1 = this->f0xba_16;
    if (v1 != 0) {
        v2 = (void *)this->f0xb0_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b5;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    ((struct class_1463337e0 *)((struct class_1463337e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}
