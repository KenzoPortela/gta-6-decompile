#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404c7c20_32 s_1400016d0_33
#define s_1404c7c20_0 s_14048dba0_0
#define s_1404c7c20_33 s_1402c8430_33
#define s_1404c7c20_35 s_14025d7f0_35

struct s_1404c7c20_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[220];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c7c20_34) == 248, "");

struct s_14048dba0_0;

int32_t sub_1404c7c20(struct s_1404c7c20_0 *a1);

#ifdef __cplusplus
}
#endif
