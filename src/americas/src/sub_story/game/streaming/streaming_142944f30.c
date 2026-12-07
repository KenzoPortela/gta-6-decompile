#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142944f30.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"

void *class_1461a4b20__vf7(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    uint32_t local_20;
    uint32_t local_1c;

    if (a3 == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        local_1c = 0;
        sub_142f6a7c0(&local_20, a3, &local_1c, 0);
        v1 = local_20;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = sub_142f04fe0(v1);
            if (v3 == 0) {
                v2 = 0;
            } else {
                v4 = *(ptr_u *)v3;
                if (v4 == NULL) {
                    v2 = 0;
                } else {
                    v2 = *(uint32_u *)v4;
                }
            }
        }
        *(uint32_u *)a2 = v2;
    }
    return a2;
}
