#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142df77b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_141910080.h"

int8_t class_14637de80::vf9(struct s_1400065c0_32 *a2)
{
    void *v1, *v2, *v3;

    if (a2 == NULL || this->f0xf0_32 > 1) {
        return 0;
    }
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(v1)) + 161) != 1) {
        if (*(uint8_t *)(((char *)(v1)) + 163) != 1) {
            return 0;
        }
        v2 = (void *)a2->f0x10_64;
        if ((*(uint8_t *)(((char *)(v2)) + 840) & 0x10) == 0 && (*(uint8_t *)(((char *)(v2)) + 844) & 0x20) == 0) {
            return 0;
        }
    } else {
        v3 = (void *)a2->f0x10_64;
        if ((*(uint8_t *)(((char *)(v3)) + 866) & 0x10) == 0) {
            if (*(int8_t *)(((char *)(v3)) + 870) > -1) {
                return 0;
            }
        }
    }
    return 1;
}
