#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144856250_16 s_1407aedb0_35

struct s_144856250_0 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144856250_0) == 237, "");

struct s_144856250_0;
struct s_1407aedb0_35;

struct s_144856250_16 *sub_144856250(struct s_144856250_0 *a1);

#ifdef __cplusplus
}
#endif
