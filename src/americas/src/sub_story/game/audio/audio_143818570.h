#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143818570_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143818570_1) == 60, "");

struct class_1463e2020;
struct s_143818570_1;

void class_1463e2020__ctor_83(struct class_1463e2020 *self, struct s_143818570_1 *a2);

#ifdef __cplusplus
}
#endif
