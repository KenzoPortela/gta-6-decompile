#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145567f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_140866bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"

void sub_145567f70(void *a1, uint8_t a2)
{
    struct s_140866c20_0 *v1;

    if (__builtin_expect(!!(a2 == 3), 0)) {
        if ((uint8_t)sub_144d9db40(a1) != 0) {
            v1 = (struct s_140866c20_0 *)VCALL(a1, 36)(a1);
            if (v1 != NULL) {
                sub_140866c20(v1); return;
            }
        }
    }
    return;
}
