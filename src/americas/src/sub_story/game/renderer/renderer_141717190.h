#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141717210_0 s_1400016d0_33
#define s_141717190_1 s_140057c80_38
#define s_141717210_32 s_140d21090_33
#define s_141717210_34 s_14005b270_35
#define s_141717210_35 s_140d1b300_32
#define s_141717210_36 s_140003c30_33
#define s_141717210_37 s_1403f3cd0_34
#define s_141717210_39 s_1400b3140_34

struct s_141717190_32 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[2];
    uint8_t f0x136_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717190_32) == 311, "");
struct s_141717210_33 {
    uint8_t _pad_0x0[3648];
    uint8_t f0xe40_8;
    uint8_t _pad_0xe41[7];
    uint16_t f0xe48_16;
    uint8_t _pad_0xe4a[33];
    uint8_t f0xe6b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717210_33) == 3692, "");
struct s_141717210_38 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717210_38) == 4272, "");

struct s_140057c80_38;
struct s_1400016d0_33;

extern uint8_t g_14a951b20;
extern uint8_t g_14a951b24[];

int8_t sub_141717190(struct s_141717210_0 *a1, struct s_141717190_1 *a2);
int8_t sub_141717200(uint32_t a1);
int32_t sub_141717210(struct s_141717210_0 *a1);

#ifdef __cplusplus
}
#endif
