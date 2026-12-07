#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140059c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035bb0.h"
#include "americas/src/sub_story/game/audio/audio_140059dd0.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"

void class_1465f5050::vf5()
{
    uint16_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = this->f0x26_16;
    if (v1 == 0) {
        return;
    }
    this->f0x26_16 = v1 - 1;
    if (v1 != 1) {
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
    v6 = this->f0x40_16;
    if (v6 != 0xffff) {
        sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), v6);
        this->f0x40_16 = 0xffff;
    }
    v7 = this->f0x42_16;
    if (v7 != 0xffff) {
        sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), v7);
        this->f0x42_16 = 0xffff;
    }
    v8 = this->f0x44_16;
    if (v8 != 0xffff) {
        sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), v8);
        this->f0x44_16 = 0xffff;
    }
    v9 = this->f0x46_16;
    if (v9 != 0xffff) {
        sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), v9);
        this->f0x46_16 = 0xffff;
    }
    sub_140059dd0(((struct s_140040ec0_0 *)(((char *)((void *)this)) + 72))); return;
}
