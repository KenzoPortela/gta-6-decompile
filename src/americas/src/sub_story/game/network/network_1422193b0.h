#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422193b0_33 s_140001830_35
#define s_1422193b0_36 s_140014c60_34
#define s_1422193b0_38 s_140014c60_34
#define s_1422193b0_39 s_140001830_35

struct s_1422193b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422193b0_0) == 40, "");
struct s_1422193b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422193b0_32) == 41, "");
struct s_1422193b0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422193b0_34) == 24, "");
struct s_1422193b0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422193b0_35) == 32, "");
struct s_1422193b0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422193b0_37) == 24, "");

struct s_1422193b0_0;

extern uint8_t g_149ab3028[];
extern uint64_t g_149ab3030;
extern uint64_t g_149ab3038;
extern uint64_t g_149ab3040;

void sub_1422193b0(struct s_1422193b0_0 *a1);

#ifdef __cplusplus
}
#endif
