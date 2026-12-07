#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423cb290_2 s_1400778c0_32

struct s_1423cb350_2 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[44];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423cb350_2) == 136, "");

struct class_1461ced80;
struct s_140b984a0_0;
struct s_1400778c0_32;
struct s_1423cb350_2;

void sub_1423cb290(struct class_1461ced80 *a1, uint32_t a2, struct s_1423cb290_2 *a3, struct s_1423cb350_2 *a4, uint64_t a5);
void sub_1423cb350(struct s_140b984a0_0 *a1, uint32_t a2, struct s_1423cb350_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
