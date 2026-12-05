#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b17160.h"
#include "unsorted/140001000.h"
#include "unsorted/1404b0330.h"
#include "unsorted/144e52850.h"
#include "unsorted/144f857b0.h"

int32_t sub_140b17160(uint8_t a1)
{
    struct s_140b17160_32 *v1;

    v1 = (struct s_140b17160_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
            return sub_140b17190();
        }
    }
    return 0;
}

int8_t sub_140b17190(void)
{
    bool v1;

    v1 = (uint8_t)sub_144f862e0() == 0;
    return v1;
}
