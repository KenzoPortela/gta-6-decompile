#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a31080_0 s_1401f16c0_32
#define s_141a31080_32 s_14000b5b0_33
#define s_141a31080_34 s_140430870_37

struct s_141a31080_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a31080_33) == 16, "");

struct class_1463c0050;

int8_t sub_141a31080(struct class_1463c0050 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
