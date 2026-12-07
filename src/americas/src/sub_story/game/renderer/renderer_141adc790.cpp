#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc790.h"
#include "americas/src/sub_story/game/scene/scene_145ef9ad0.h"

uint64_t class_14652f1c0::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v6, v8;
    struct class_14652e060 *v3;
    struct class_14652e060 *v5;
    void *v7;

    v1 = this->f0x34_32;
    if (__builtin_expect(!!(v1 < a2), 0)) {
        v2 = (uint64_t)v1 * 464;
        v3 = ((struct class_14652e060 *)(((char *)((void *)this)) + v2 + 64));
        v4 = (uint64_t)a2 * 464 - v2;
        do {
            v5 = (struct class_14652e060 *)((struct class_14652e060 *)(v3))->ctor();
            v3 = ((struct class_14652e060 *)(((char *)((void *)v3)) + 464));
            v4 = v4 - 464;
        } while (v4 != 0);
    } else if (v1 <= a2) {
        v5 = (struct class_14652e060 *)(uint64_t)v1;
    } else {
        v6 = (uint64_t)a2 * 464;
        v7 = ((char *)((void *)this)) + v6 + 64;
        v8 = (uint64_t)v1 * 464 - v6;
        do {
            v5 = (struct class_14652e060 *)VCALL(v7, 0)(v7, 0);
            v7 = ((char *)(v7)) + 464;
            v8 = v8 - 464;
        } while (v8 != 0);
    }
    this->f0x34_32 = a2;
    return (uint64_t)v5;
}
