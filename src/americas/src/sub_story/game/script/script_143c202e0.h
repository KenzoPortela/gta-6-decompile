#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c202e0_34 s_140086830_43

struct s_143c202e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c202e0_32) == 18, "");
struct s_143c202e0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c202e0_33) == 16, "");

int32_t sub_143c202e0(uint32_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
