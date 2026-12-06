#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140de4b10_32 s_1400b3230_40

struct s_140de4b10_0 {
    uint8_t _pad_0x0[2577];
    uint8_t f0xa11_8;
    uint8_t f0xa12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4b10_0) == 2579, "");
struct s_140de4b90_0 {
    uint8_t _pad_0x0[2476];
    uint64_t f0x9ac_64;
    uint8_t f0x9b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4b90_0) == 2485, "");

struct s_140de4b10_0;
struct s_140de4b90_0;

int32_t sub_140de4b10(struct s_140de4b10_0 *a1);
uint64_t sub_140de4b90(struct s_140de4b90_0 *a1);

#ifdef __cplusplus
}
#endif
