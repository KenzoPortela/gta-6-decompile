#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145372860.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d536e0.h"
#include "americas/src/sub_story/game/renderer/DownloadedTexture.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145372860(struct class_1462e64f8 *a1)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    v1 = (void *)a1 + 0x7e78;
    sub_140004b40(v1);
    sub_1406ae6f0((void *)a1 + 0x7e60);
    sub_1406ae750((void *)a1 + 0x7da8);
    if (a1->f0x3b9c_32 == 0) {
        sub_1406ae6a0(*(uint64_u *)&g_14aae3820);
        sub_144d9dab0(v1); return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(a1->f0x3ba0_64 + v2);
        v5 = *(uint32_u *)v4;
        if (v5 == 10) goto continue_b3;
        if (*(uint8_t *)(v4 + 260) != 1) {
            if (v5 == 2) {
                sub_14274e630(a1, v4);
            } else if (v5 == 3) {
                sub_14274e360(a1, v4);
            } else if (v5 == 8) {
                sub_14274e750(a1, v4);
            }
        } else {
            sub_14274e6c0(v4);
        }
    continue_b3:
        v3 = v3 + 1;
        v2 = v2 + 264;
    } while (v3 < a1->f0x3b9c_32);
    sub_1406ae6a0(*(uint64_u *)&g_14aae3820);
    sub_144d9dab0(v1); return;
}
