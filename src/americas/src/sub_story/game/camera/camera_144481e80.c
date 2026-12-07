#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144481e80.h"
#include "americas/src/sub_story/game/audio/audio_142b36fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

void sub_144481e80(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[40];

    local_48 = *(uint128_u *)a1;
    sub_142b38be0(&local_48, a2);
    local_58 = *(uint128_u *)a1;
    sub_145335670(&local_58, &local_60);
    v1 = local_60;
    *(uint64_u *)local_38 = 0;
    v2 = (a2 ^ 0x651e95c4d06fbfb1) * 0x9ddfea08eb382d69;
    *(uint64_u *)&local_38[8] = v1;
    *(uint32_u *)&local_38[24] = 0;
    *(uint64_u *)&local_38[32] = a2;
    v3 = ((v2 >> 47) ^ (a2 ^ v2)) * 0x9ddfea08eb382d69;
    v4 = ((((v3 >> 47) ^ v3) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
    v5 = ((v4 >> 47) ^ (v1 ^ v4)) * 0x9ddfea08eb382d69;
    *(uint64_u *)&local_38[16] = ((v5 >> 47) ^ v5) * 0x9ddfea08eb382d69;
    sub_142b38190(local_38);
    return;
}
