#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b5c580_0 s_1400016d0_33
#define s_140b5c580_33 s_140001550_33

struct s_140b5c580_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5c580_32) == 48, "");

struct s_1400016d0_33;

int32_t sub_140b5c580(struct s_140b5c580_0 *a1);

#ifdef __cplusplus
}
#endif
