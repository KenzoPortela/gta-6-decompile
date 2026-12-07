#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141025250_33 s_1400262f0_0
#define s_141025250_35 s_14001a900_38
#define s_141025250_37 s_1400262f0_0
#define s_141025250_38 s_140003fc0_0
#define s_141025250_39 s_141025250_38

struct s_141025250_32 {
    uint8_t _pad_0x0[1296];
    uint32_t f0x510_32;
    uint8_t _pad_0x514[12];
    uint64_t f0x520_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025250_32) == 1320, "");
struct s_141025250_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025250_34) == 34, "");
struct s_141025250_36 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025250_36) == 32, "");

extern uint64_t g_1492d7b30;

int8_t sub_141025240(void);
void sub_141025250(void);

#ifdef __cplusplus
}
#endif
