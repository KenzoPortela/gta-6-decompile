#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb0420.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"

float sub_140fb0420(struct s_140fb0420_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;
    double v2, v4;
    struct s_140fb0420_32 *v3;

    v1 = a2 & 7;
    if (v1 != 2) {
        if (v1 != 4) {
            return 3.4028235e38f;
        }
    }
    if (a1 == NULL) {
        return 3.4028235e38f;
    }
    v2 = a1->f0x10_f64;
    v3 = (struct s_140fb0420_32 *)sub_1404918f0(a1->f0x38_64, a1->f0x48_64, 0);
    if (a3 != 0) {
        v4 = v2 - v3->f0x238_f64;
    } else {
        v4 = v2 - v3->f0x230_f64;
    }
    return (float)v4;
}
