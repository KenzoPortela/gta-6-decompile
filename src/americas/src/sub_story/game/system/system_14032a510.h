#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14032a510_32 s_1400df830_33

struct s_14032a510_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint16_t f0x18_16;
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032a510_0) == 27, "");

struct s_14032a510_0;

uint64_t sub_14032a510(struct s_14032a510_0 *a1);

#ifdef __cplusplus
}
#endif
