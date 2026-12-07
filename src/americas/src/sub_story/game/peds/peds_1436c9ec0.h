#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436c9ec0_34 s_1400016d0_33
#define s_1436c9ec0_36 s_1400016d0_33
#define s_1436c9ec0_32 s_14019bd50_35
#define s_1436c9ec0_33 s_1403c84d0_38
#define s_1436c9ec0_35 s_14019bd50_35

struct s_1436c9ec0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c9ec0_1) == 48, "");

struct s_1436c9ec0_1;

int32_t sub_1436c9ec0(uint64_t a1, struct s_1436c9ec0_1 *a2);

#ifdef __cplusplus
}
#endif
