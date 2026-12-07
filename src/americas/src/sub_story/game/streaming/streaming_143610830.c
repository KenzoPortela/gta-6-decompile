#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143610830.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"

struct s_140c1cc10_0 *sub_143610830(struct s_143610830_0 *a1)
{
    struct s_140c1cc10_0 *v1;

    v1 = (struct s_140c1cc10_0 *)sub_1454dcdb0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return sub_140a45400(v1, a1->f0x0_32);
}
