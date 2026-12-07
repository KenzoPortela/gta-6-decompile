#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e8cd70.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/audio/audio_143ee4c80.h"
#include "americas/src/sub_story/game/system/system_145dc7650.h"

uint64_t sub_141e8cd70(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;
    struct s_1412879e0_0 *v2;
    uint8_t local_28[16];

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0x806c2f8056c4d991);
    *(ptr_u *)local_28 = v1;
    if (v1 != NULL) {
        v2 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xe2f2d48072dc3bc7);
        *(ptr_u *)&local_28[8] = v2;
        if (v2 != NULL) {
            sub_143ee7770(local_28);
            sub_145dc7650(v1);
            return sub_145dc86d0(v2);
        }
        v1 = (struct s_1412879e0_0 *)v2;
    }
    return (uint64_t)v1;
}
