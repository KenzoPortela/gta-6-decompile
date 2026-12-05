#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140031b90_16 s_1400049b0_16
#define s_140031b90_32 s_1400049b0_16

struct s_140031b90_0 {
    uint8_t _pad_0x0[74120];
    uint64_t f0x12188_64;
    uint8_t _pad_0x12190[8];
    uint64_t f0x12198_64;
    uint8_t _pad_0x121a0[88];
    uint64_t f0x121f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140031b90_0) == 74240, "");

struct s_140031b90_0;
struct s_1400049b0_16;

struct s_140031b90_16 *sub_140031b90(struct s_140031b90_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
