#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bb9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bba30.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"

int32_t class_1464eb8b0__vf5(uint64_t a1, void *a2)
{
    if ((uint8_t)sub_144edd090(*(uint64_u *)a2, ((uint64_t)a2 & 0xffffffffffffff00) | 1, 1) != 0) {
        if ((uint8_t)sub_1415bba30(*(uint32_u *)(*(uint64_u *)a2 + 156)) == 0) {
            return 56;
        }
    }
    return 1;
}
