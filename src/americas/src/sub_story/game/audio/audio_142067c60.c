#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142067c60.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8d00.h"

void sub_142067c60(struct s_142067c60_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_144ef62d0_0 *v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((*(uint32_u *)(v1 + 232) & 0x380000) == 0x180000) {
        v2 = 143;
        a1->f0x14_32 = v2;
        return;
    }
    v3 = (struct s_144ef62d0_0 *)sub_144e59150(*(uint32_u *)(v1 + 156));
    if ((uint8_t)sub_144ef62d0(v3, 0) != 0) {
        v2 = 143;
    } else {
        if (sub_144fc0450(v1) != 0) {
            if ((uint8_t)sub_1452b8d00(sub_144fc0450(v1), 5) != 0) {
                v2 = 143;
                a1->f0x14_32 = v2;
                return;
            }
        }
        v2 = 142;
    }
    a1->f0x14_32 = v2;
    return;
}
