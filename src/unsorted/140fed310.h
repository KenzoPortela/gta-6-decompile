#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fed310_32 s_140001440_32

struct s_140fed310_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed310_33) == 60, "");

struct class_14651a0e0;

int8_t sub_140fed380(uint64_t a1, uint16_t a2);
int8_t sub_140fed3e0(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
