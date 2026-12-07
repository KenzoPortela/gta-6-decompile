#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142210220_34 s_140001830_35
#define s_142210220_35 s_140001830_35
#define s_142210220_36 s_140014c60_34
#define s_142210220_37 s_140014c60_34
#define s_142210220_39 s_140014c60_34
#define s_142210220_40 s_140001830_35

struct s_142210220_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142210220_32) == 40, "");
struct s_142210220_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142210220_33) == 41, "");
struct s_142210220_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142210220_38) == 24, "");

extern uint64_t g_149aea490;
extern uint64_t g_149aea498;
extern uint64_t g_149aea4a0;

void sub_142210220(void);

#ifdef __cplusplus
}
#endif
