#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a480.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"

void sub_14263a480(struct s_14263a480_0 *a1, struct s_14263a480_1 *a2)
{
    uint8_t v1;
    struct s_14263a480_32 *v2;
    uint64_t v3, v4, v6;
    struct s_14263a480_33 *v5;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = 0;
    if (a1 == NULL) {
        v1 = 1;
    } else {
        v2 = (struct s_14263a480_32 *)a1->f0x20_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = v2->f0x60_64;
        }
        local_8 = v3;
        v1 = v3 == 0;
    }
    local_10 = 0;
    if (a2 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_14263a480_33 *)a2->f0x20_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x60_64;
            local_10 = v6;
            if (v6 == 0) {
                v4 = 0;
            } else {
                v4 = (uint64_t)&local_10;
            }
        }
    }
    sub_140d8e2d0(0x4ed1e899, 0, v1 != 0 ? 0 : (uint64_t)&local_8, v4, 0);
    return;
}
