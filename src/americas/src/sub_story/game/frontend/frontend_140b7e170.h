#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b7e170_0 s_1400016d0_33
#define s_140b7e170_33 s_1400df830_33

struct s_140b7e170_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7e170_32) == 40, "");

struct s_1400016d0_33;

int32_t sub_140b7e170(struct s_140b7e170_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
