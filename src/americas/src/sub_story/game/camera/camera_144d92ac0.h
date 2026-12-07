#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d92ac0_1 s_140001550_33

struct s_144d92ac0_0 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[260];
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[192];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d92ac0_0) == 584, "");

struct s_144d92ac0_0;
struct s_140001550_33;

void sub_144d92ac0(struct s_144d92ac0_0 *a1, struct s_144d92ac0_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
