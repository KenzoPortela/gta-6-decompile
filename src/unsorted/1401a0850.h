#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401a0950_33 s_140151410_33

struct s_1401a0850_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[236];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[112];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a0850_0) == 400, "");
struct s_1401a0850_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[236];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[112];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a0850_2) == 400, "");
struct s_1401a0950_0 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[24];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a0950_0) == 208, "");
struct s_1401a0950_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[240];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a0950_32) == 288, "");

struct s_1401a0850_0;
struct s_1401a0850_2;
struct s_1401a0950_0;

uint64_t sub_1401a0850(struct s_1401a0850_0 *a1, uint32_t a2, struct s_1401a0850_2 *a3, uint32_t a4, uint32_t a5);
void sub_1401a0930(void *a1, uint32_t a2);
uint64_t sub_1401a0950(struct s_1401a0950_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
