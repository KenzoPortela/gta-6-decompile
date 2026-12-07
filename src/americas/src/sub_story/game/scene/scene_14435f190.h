#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14435f190_34 s_140166af0_37

struct s_14435f190_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14435f190_32) == 48, "");
struct s_14435f190_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14435f190_33) == 40, "");

struct class_146696f80;

int8_t sub_14435f190(void *a1, struct class_146696f80 *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
