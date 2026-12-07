#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410142c0_0 s_1400016d0_33
#define s_1410142f0_0 s_1400016d0_33
#define s_1410142f0_32 s_1409a12c0_33

struct s_141014380_0 {
    uint8_t _pad_0x0[89];
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[2494];
    uint32_t f0xa18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141014380_0) == 2588, "");
struct s_1410143a0_0 {
    uint8_t _pad_0x0[89];
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[2498];
    uint32_t f0xa1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410143a0_0) == 2592, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141014380_0;
struct s_1410143a0_0;

uint64_t sub_1410142c0(struct s_1410142c0_0 *a1);
void sub_1410142f0(struct s_1410142f0_0 *a1);
void sub_141014380(struct s_141014380_0 *a1, uint8_t a2);
void sub_1410143a0(struct s_1410143a0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
