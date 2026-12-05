#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411fcdb0_1 s_1400df830_33
#define s_1411fcdb0_32 s_140589990_39

struct s_1411fcdb0_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[64];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[104496];
    uint32_t f0x198c4_32;
    uint64_t f0x198c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fcdb0_0) == 104656, "");

struct s_1411fcdb0_0;
struct s_1400df830_33;

void sub_1411fcdb0(struct s_1411fcdb0_0 *a1, struct s_1411fcdb0_1 *a2);

#ifdef __cplusplus
}
#endif
