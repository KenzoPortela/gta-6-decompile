#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141800040_0 {
    uint8_t _pad_0x0[332];
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141800040_0) == 352, "");

struct class_146209270;
struct s_141800040_0;

void sub_141800040(struct s_141800040_0 *a1, struct class_146209270 *a2);

#ifdef __cplusplus
}
#endif
