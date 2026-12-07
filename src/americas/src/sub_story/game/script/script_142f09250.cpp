#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f09250.h"
#include "americas/src/sub_story/game/script/script_142af84b0.h"
#include "americas/src/sub_story/game/script/script_142f09210.h"

int8_t class_1463a1be0::vf4(struct s_142f09250_1 *a2)
{
    struct s_142f09250_32 *v1;

    v1 = (struct s_142f09250_32 *)a2->f0xd8_64;
    if (v1 == NULL) {
        return (uint8_t)(uint64_t)v1 & 0;
    }
    v1 = (struct s_142f09250_32 *)v1->f0x0_64;
    if (v1 != NULL) {
        v1 = (struct s_142f09250_32 *)v1->f0x128_64;
        if (v1 != NULL) {
            v1 = (struct s_142f09250_32 *)v1->f0x0_64;
            if (v1 != NULL) {
                v1 = (struct s_142f09250_32 *)sub_142afa9d0(v1->f0x0_32, this->f0x10_32);
                return (uint8_t)(uint64_t)v1 & 1;
            }
        }
    }
    return (uint8_t)(uint64_t)v1 & 0;
}
