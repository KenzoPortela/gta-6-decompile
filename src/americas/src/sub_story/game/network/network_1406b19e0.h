#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b19e0_32 s_140001550_32
#define s_1406b19e0_33 s_140003a10_33
#define s_1406b19e0_34 s_140003a10_33

struct s_1406b19e0_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b19e0_16) == 48, "");

struct s_1406b19e0_16;

extern uint64_t g_14abc3fe0;
extern uint64_t g_14abc4068;

struct s_1406b19e0_16 *sub_1406b19e0(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
