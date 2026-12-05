#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140117660_0 s_1401139d0_34

struct s_1401175d0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401175d0_32) == 20, "");
struct s_1401175d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401175d0_33) == 24, "");

struct s_1401139d0_34;

extern uint64_t g_14ab83db8;
extern uint8_t g_14abce178[];
extern uint64_t g_14abce1e8;
extern uint64_t g_14abce1f8;

void sub_1401175d0(void *a1);
void sub_140117660(struct s_140117660_0 *a1, uint64_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
