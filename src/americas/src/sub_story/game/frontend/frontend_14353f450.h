#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14353f450_0 s_1400016d0_33

struct s_14353f450_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14353f450_32) == 4592, "");
struct s_14353f450_33 {
    uint8_t _pad_0x0[613];
    uint8_t f0x265_8;
    uint8_t _pad_0x266[9354];
    uint32_t f0x26f0_32;
    uint8_t _pad_0x26f4[108];
    uint8_t f0x2760_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14353f450_33) == 10081, "");

struct s_1400016d0_33;

int8_t sub_14353f450(struct s_14353f450_0 *a1);

#ifdef __cplusplus
}
#endif
