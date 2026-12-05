#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404c7f50_1 s_1400016d0_33
#define s_1404c7f50_41 s_1400016d0_33
#define s_1404c7f50_0 s_14048dba0_0
#define s_1404c7f50_32 s_140081520_36
#define s_1404c7f50_34 s_1400c87d0_33
#define s_1404c7f50_35 s_14000e2a0_37
#define s_1404c7f50_36 s_14004d0b0_0
#define s_1404c7f50_37 s_14004cb50_0
#define s_1404c7f50_38 s_140001440_32
#define s_1404c7f50_39 s_140003c30_33
#define s_1404c7f50_40 s_140007210_32
#define s_1404c7f50_42 s_14025d7f0_35
#define s_1404c7f50_43 s_140003c30_33
#define s_1404c7f50_44 s_140002320_36

struct s_1404c7f50_33 {
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[528];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[5];
    uint8_t f0x3c1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c7f50_33) == 962, "");

struct s_14048dba0_0;
struct s_1400016d0_33;

int32_t sub_1404c7f50(struct s_1404c7f50_0 *a1, struct s_1404c7f50_1 *a2);

#ifdef __cplusplus
}
#endif
