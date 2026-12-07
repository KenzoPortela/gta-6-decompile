#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455c5360_32 s_140001550_32
#define s_1455c5360_33 s_140003a10_33
#define s_1455c5360_35 s_142668ac0_35
#define s_1455c5360_36 s_140003a10_33

struct s_1455c5360_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c5360_34) == 52, "");

void sub_1455c5360(void);

#ifdef __cplusplus
}
#endif
