#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1423ce670_16 {
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423ce670_16) == 64, "");

struct s_1423ce670_16;

struct s_1423ce670_16 *sub_1423ce670(void);

#ifdef __cplusplus
}
#endif
