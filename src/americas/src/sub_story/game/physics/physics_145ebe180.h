#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ebe180_1 s_140001440_32

struct s_145ebe180_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ebe180_2) == 64, "");

struct s_140001440_32;
struct s_145ebe180_2;

int32_t sub_145ebe180(uint64_t a1, struct s_145ebe180_1 *a2, struct s_145ebe180_2 *a3);

#ifdef __cplusplus
}
#endif
