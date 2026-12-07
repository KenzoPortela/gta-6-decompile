#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145804910.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_145804910(void *a1, void *a2)
{
    bool v1;
    int64_t v2;
    void *v3, *v5;
    uint8_t v4, v6;
    uint64_t local_20;

    local_20 = (uint64_t)a2;
    v1 = a1 == NULL;
    if (v1) {
        v2 = 0xffffffff;
    } else {
        v2 = (uint32_t)strlen(a1) - 1;
    }
    v3 = (void *)strchr(a2, 46);
    if (v3 != NULL) {
        if (*(uint8_t *)v3 == 46) {
            for (;;) {
                if (*(uint8_t *)(v3 + 1) != 46) break;
                v4 = *(uint8_t *)(v3 + 2);
                if (v4 != 92 && v4 != 47) break;
                if ((int32_t)v2 < 0) goto continue_b20;
                v2 = (uint32_t)v2;
                for (;;) {
                    v5 = a1 + v2;
                    *(uint8_t *)v5 = 0;
                    if (v2 < 1) {
                        v2 = 0xffffffff;
                        break;
                    }
                    v6 = *(uint8_t *)(v5 - 1);
                    v2 = v2 - 1;
                    if (v6 == 92) break;
                    if (v6 == 47) break;
                }
            continue_b20:
                v3 = v3 + 3;
                if (*(uint8_t *)v3 != 46) {
                    a2 = v3;
                    break;
                }
                a2 = v3;
            }
            local_20 = (uint64_t)a2;
        }
    }
    if (!v1 && a2 != NULL) {
        sub_145352540(a1, &local_20, 255);
    }
    return;
}
