#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ac6850_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6850_1) == 40, "");
#define s_140ac6850_0 class_146675d38

struct class_146675d38;
#define s_140ac6850_0 class_146675d38
struct class_146675d38;
struct s_140ac6850_1;

int32_t sub_140ac6850(struct s_140ac6850_0 *a1, struct s_140ac6850_1 *a2);

#ifdef __cplusplus
}
#endif
