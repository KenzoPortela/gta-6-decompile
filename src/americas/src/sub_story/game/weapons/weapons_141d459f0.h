#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d459f0_1 s_1400aec80_1
#define s_141d459f0_3 s_1400548c0_2
#define s_141d459f0_32 s_1400548c0_2

struct s_141d459f0_33 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint8_t _pad_0x168[336];
    uint64_t f0x2b8_64;
    uint64_t f0x2c0_64;
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d459f0_33) == 720, "");

struct s_1400aec80_1;
struct s_1400548c0_2;

int32_t sub_141d459f0(void *a1, struct s_141d459f0_1 *a2, void *a3, struct s_141d459f0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
