#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438d9690_32 s_1400016d0_33

struct s_1438d9690_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t _pad_0x155[27];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438d9690_0) == 376, "");
struct s_1438d9690_33 {
    uint8_t _pad_0x0[1128];
    uint64_t f0x468_64;
    uint8_t _pad_0x470[148];
    uint32_t f0x504_32;
    uint8_t _pad_0x508[20];
    uint8_t f0x51c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438d9690_33) == 1309, "");

struct s_1438d9690_0;

void sub_1438d9690(struct s_1438d9690_0 *a1);

#ifdef __cplusplus
}
#endif
