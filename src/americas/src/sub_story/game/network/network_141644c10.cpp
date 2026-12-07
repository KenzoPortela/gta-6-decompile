#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141644c10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/network/network_141644c50.h"
#include "americas/src/sub_story/game/network/network_141645130.h"

uint64_t class_14663e7d0::vf26(struct class_14663e700 *a2)
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 26)(v1);
    }
    sub_141644c50(this, a2);
    return sub_141644c60(this, a2);
}
