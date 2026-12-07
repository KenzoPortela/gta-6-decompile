#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455788e0_35 s_140031a00_35
#define s_1455788e0_32 s_140001550_32
#define s_1455788e0_33 s_140003a10_33
#define s_1455788e0_34 s_140031a00_34
#define s_1455788e0_36 s_140003a10_33
#define s_1455788e0_37 s_140003a10_33

struct s_1455788e0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455788e0_0) == 48, "");

struct s_1455788e0_0;

uint64_t sub_1455788e0(struct s_1455788e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
