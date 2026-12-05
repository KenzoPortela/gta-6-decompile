#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14003b650_32 {
    uint8_t _pad_0x0[253296];
    uint64_t f0x3dd70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003b650_32) == 253304, "");
struct s_14003b650_33 {
    uint8_t _pad_0x0[1224];
    uint8_t f0x4c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003b650_33) == 1225, "");

int8_t sub_14003b650(void);

#ifdef __cplusplus
}
#endif
