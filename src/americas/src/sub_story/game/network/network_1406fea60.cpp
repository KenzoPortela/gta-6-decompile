#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406fea60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/network/network_144037ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"

void *class_146568d30::vf3(uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_140104070(((void *)(this->f0x18_64)), a2);
    if (v1 == 0) {
        v1 = ((uint64_t)(sub_144fac3c0(((struct class_1461ecb50 *)(sub_144037b50())), a2, a3)));
        if (v1 == 0) {
            __trap("bp");
        }
    }
    return (void *)v1;
}
