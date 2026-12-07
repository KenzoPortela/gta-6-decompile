#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e76ec0_0 s_141012b20_35
#define s_144e773b0_0 s_141012b20_35
#define s_144e76ec0_33 s_1401f5d90_0
#define s_144e76ec0_34 s_1400554e0_0
#define s_144e773b0_32 s_140001550_32
#define s_144e773b0_33 s_140003a10_33
#define s_144e773b0_34 s_14001a000_35
#define s_144e773b0_35 s_140003a10_33

struct s_144e76ec0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e76ec0_1) == 88, "");
struct s_144e76ec0_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e76ec0_32) == 208, "");

struct s_141012b20_35;
struct s_144e76ec0_1;
struct s_141012b20_35;

int32_t sub_144e76ec0(struct s_144e76ec0_0 *a1, struct s_144e76ec0_1 *a2);
float sub_144e773b0(struct s_144e773b0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
