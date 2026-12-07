#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cd7c10_35 s_1400010f0_0
#define s_142cd7c10_32 s_140001440_32
#define s_142cd7c10_34 s_140001000_33
#define s_142cd7c10_36 s_140060340_1
#define s_142cd7c10_37 s_140002320_36

struct s_142cd7c10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cd7c10_0) == 16, "");
struct s_142cd7c10_33 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cd7c10_33) == 4296, "");

struct s_142cd7c10_0;

uint64_t sub_142cd7c10(struct s_142cd7c10_0 *a1);

#ifdef __cplusplus
}
#endif
