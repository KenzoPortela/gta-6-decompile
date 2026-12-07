#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405f24a0_0 s_140007b80_0

struct s_1405f23c0_16 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[4];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f23c0_16) == 24, "");

struct s_1405f23c0_16;
struct s_140007b80_0;

extern uint64_t g_14751f5c0;
extern uint64_t g_14751f5d0;

struct s_1405f23c0_16 *sub_1405f23c0(void *a1, struct s_1405f24a0_0 *a2);
uint64_t sub_1405f2430(uint64_t a1, void *a2, uint8_t a3, uint8_t a4);
void sub_1405f2470(void *a1);
void sub_1405f24a0(struct s_1405f24a0_0 *a1);

#ifdef __cplusplus
}
#endif
