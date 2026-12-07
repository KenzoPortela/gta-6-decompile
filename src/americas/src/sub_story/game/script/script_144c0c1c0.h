#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c0c1c0_0 s_140001440_32
#define s_144c0c1c0_32 s_140001550_32
#define s_144c0c1c0_35 s_14026d4b0_1
#define s_144c0c1c0_36 s_140003a10_33

struct s_144c0c1c0_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c0c1c0_33) == 7864, "");
struct s_144c0c1c0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c0c1c0_34) == 40, "");

struct s_140001440_32;

int8_t sub_144c0c1c0(struct s_144c0c1c0_0 *a1);

#ifdef __cplusplus
}
#endif
