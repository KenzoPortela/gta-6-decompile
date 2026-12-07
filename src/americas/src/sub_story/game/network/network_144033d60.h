#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144033d60_32 s_140001550_32
#define s_144033d60_33 s_140003a10_33
#define s_144033d60_34 s_140046740_34
#define s_144033e30_0 s_140004ce0_1
#define s_144033e30_33 s_1402452f0_33

struct s_144033e30_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144033e30_32) == 24, "");

struct s_140004ce0_1;

void sub_144033d60(void *a1, uint64_t a2);
void sub_144033e30(struct s_144033e30_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
