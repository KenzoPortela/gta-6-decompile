#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14159bd40_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[135];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159bd40_32) == 176, "");
#define s_14159bd40_0 class_1463fc300

#define s_14159bd40_0 class_1463fc300
struct class_1463fc300;

void sub_14159bd40(struct s_14159bd40_0 *a1);

#ifdef __cplusplus
}
#endif
