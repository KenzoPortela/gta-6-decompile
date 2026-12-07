#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407e5be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013aae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14200e000.h"
#include "americas/src/sub_story/game/renderer/renderer_143296140.h"
#include "americas/src/sub_story/game/renderer/renderer_145003da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"

int32_t sub_1407e5be0(struct s_140369a80_0 *a1)
{
    return sub_1407e5bf0(a1);
}

int32_t sub_1407e5bf0(struct s_140369a80_0 *a1)
{
    uint64_t v1;

    v1 = sub_14200e000();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_1452151f0(a1, 80, 0);
    sub_145215a80();
    sub_14013a8c0();
    sub_143297080(a1, 0);
    sub_1401399d0();
    sub_14013aae0();
    sub_143297080(a1, 3);
    sub_14013a6f0();
    return sub_145003da0();
}
