#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aec460_0 s_140aec2a0_0
#define s_140aec460_32 s_140001550_32
#define s_140aec460_33 s_140003a10_33
#define s_140aec460_35 s_140003a10_33
#define s_140aec460_36 s_140003a10_33
#define s_140aec460_37 s_1404e20c0_32
#define s_140aec460_38 s_14006be10_32
#define s_140aec460_39 s_140003a10_33
#define s_140aec460_41 s_14000b830_32

struct s_140aec460_34 {
    uint8_t _pad_0x0[5208];
    uint32_t f0x1458_32;
    uint8_t _pad_0x145c[20];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aec460_34) == 5240, "");
struct s_140aec460_40 {
    uint8_t _pad_0x0[6352];
    uint64_t f0x18d0_64;
    uint64_t f0x18d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aec460_40) == 6368, "");

struct s_140aec2a0_0;

extern uint32_t g_1498c1854;
extern uint64_t g_1498c1858;

uint64_t sub_140aec460(struct s_140aec460_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
