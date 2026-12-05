#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404174f0_32 s_140003340_34

struct s_1404174f0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404174f0_1) == 20, "");

struct class_1461d9dc0;
struct s_1404174f0_1;

struct s_1404174f0_1 *class_1461d9dc0__vf51(struct class_1461d9dc0 *self, struct s_1404174f0_1 *a2);

#ifdef __cplusplus
}
#endif
