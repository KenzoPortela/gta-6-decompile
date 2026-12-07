#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da1150_32 s_140001550_32
#define s_144da1150_33 s_140003a10_33
#define s_144da1150_36 s_1400560b0_39
#define s_144da1150_37 s_140003a10_33

struct s_144da1150_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da1150_34) == 4784, "");
struct s_144da1150_35 {
    uint8_t _pad_0x0[75592];
    uint64_t f0x12748_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da1150_35) == 75600, "");

void sub_144da1140(uint32_t a1, uint32_t a2);
void sub_144da1150(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
