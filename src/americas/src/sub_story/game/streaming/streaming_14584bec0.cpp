#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14584bec0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_141a4ef10.h"
#include "americas/src/sub_story/game/frontend/frontend_141b26060.h"
#include "americas/src/sub_story/game/frontend/frontend_141b260f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b26180.h"
#include "americas/src/sub_story/game/text/text_1433d9770.h"

int32_t class_1463ff090::vf5(struct s_14001cf20_0 *a2)
{
    struct s_141b26180_0 *v1;

    v1 = (struct s_141b26180_0 *)sub_141b260f0();
    if (v1 != NULL) {
        sub_14584bf00(v1, this);
    }
    return sub_141b26060(a2, v1);
}

void sub_14584bf00(struct s_141b26180_0 *a1, struct class_1463ff090 *a2)
{
    sub_141b26180(a1, ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 8))); return;
}
