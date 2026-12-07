#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429e7d90_32 s_140001550_32
#define s_1429e7d90_33 s_140003a10_33
#define s_1429e7d90_34 s_140137310_33
#define s_1429e7d90_35 s_140003a10_33
#define s_14192d780_1 s_140d95680_0

struct s_1429e7d90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[288];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e7d90_0) == 312, "");

struct class_146622e20;
struct s_140d95680_0;
struct s_1429e7d90_0;

void *sub_1429e7d90(struct s_1429e7d90_0 *a1, struct class_146622e20 *a2, uint32_t a3, struct s_14192d780_1 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
