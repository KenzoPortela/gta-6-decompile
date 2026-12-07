#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431680d0_0 s_140aec2a0_0
#define s_143168010_32 s_140005030_32
#define s_1431680d0_2 s_14006be10_32
#define s_1431680d0_32 s_140001550_32
#define s_1431680d0_33 s_140003a10_33
#define s_1431680d0_34 s_140004390_34

struct s_143168010_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143168010_0) == 24, "");

struct s_143168010_0;
struct s_140aec2a0_0;
struct s_14006be10_32;

uint64_t sub_143168010(struct s_143168010_0 *a1);
void sub_1431680d0(struct s_1431680d0_0 *a1, uint32_t a2, struct s_1431680d0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
