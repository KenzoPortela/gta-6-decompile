#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cdbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"

void class_1465f4d30::vf5()
{
    uint16_t v1, v2, v3, v4, v5;

    v1 = this->f0x26_16;
    this->f0x26_16 = v1 - 1;
    if (__builtin_expect(!!(v1 != 1), 1)) {
        return;
    }
    v2 = this->f0x8_16;
    if (v2 != 0xffff) {
        sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), v2);
        this->f0x8_16 = 0xffff;
    }
    v3 = this->f0xa_16;
    if (v3 != 0xffff) {
        sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), v3);
        this->f0xa_16 = 0xffff;
    }
    v4 = this->f0xc_16;
    if (v4 != 0xffff) {
        sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), v4);
        this->f0xc_16 = 0xffff;
    }
    v5 = this->f0xe_16;
    if (v5 != 0xffff) {
        sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), v5);
        this->f0xe_16 = 0xffff;
    }
    return;
}
