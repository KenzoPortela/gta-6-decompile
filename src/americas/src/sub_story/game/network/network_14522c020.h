#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14522c020_16 s_14013a8c0_16
#define s_14522c020_32 s_140001550_32
#define s_14522c020_33 s_140003a10_33
#define s_14522c020_35 s_14013a8c0_35
#define s_14522c020_36 s_140003a10_33
#define s_14522c020_37 s_140003a10_33
#define s_14522c020_38 s_140003a10_33

struct s_14522c020_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14522c020_34) == 4784, "");

void sub_14522c020(void);

#ifdef __cplusplus
}
#endif
