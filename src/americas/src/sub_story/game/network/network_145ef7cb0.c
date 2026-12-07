#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ef7cb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

int32_t sub_145ef7cb0(void *a1, uint16_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_145ef7cb0_32 *v3;

    if (a2 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1 + (v1 << 3));
            if (v3 != NULL) {
                v2 = v2 + (v3->f0x30_8 == 3);
            }
            v1 = v1 + 1;
            if (a2 == v1) {
                return v2;
            }
        }
    }
    return 0;
}
