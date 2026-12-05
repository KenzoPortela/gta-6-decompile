#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a9e180_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9e180_32) == 40, "");
#define s_140a9e180_0 class_14667abc0

#define s_140a9e180_0 class_14667abc0
struct class_14667abc0;

void sub_140a9e180(struct s_140a9e180_0 *a1);

#ifdef __cplusplus
}
#endif
