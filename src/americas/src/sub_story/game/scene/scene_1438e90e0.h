#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438e90e0_1 s_1400016d0_33
#define s_1438e90e0_37 s_14002ca80_1
#define s_1438e90e0_32 s_14002cd70_0
#define s_1438e90e0_36 s_14002cd70_0
#define s_1438e90e0_44 s_14002eb40_35
#define s_1438e90e0_43 s_140038650_32
#define s_1438e90e0_34 s_14002e3c0_35
#define s_1438e90e0_38 s_140001440_32
#define s_1438e90e0_39 s_1400fc330_38
#define s_1438e90e0_41 s_140003340_34
#define s_1438e90e0_42 s_140026960_0
#define s_1438e94f0_0 s_140088fc0_0
#define s_1438e94f0_32 s_1400095a0_32
#define s_1438e94f0_35 s_1402c6290_83
#define s_1438e94f0_36 s_1400095a0_32
#define s_1438e94f0_37 s_1400095a0_32
#define s_1438e94f0_40 s_14012c050_35

struct s_1438e90e0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e90e0_33) == 49, "");
struct s_1438e90e0_35 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[188];
    uint16_t f0xbe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e90e0_35) == 192, "");
struct s_1438e90e0_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e90e0_40) == 36, "");
struct s_1438e94f0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e94f0_33) == 16, "");
struct s_1438e94f0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e94f0_34) == 40, "");
struct s_1438e94f0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[240];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e94f0_38) == 264, "");
struct s_1438e94f0_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e94f0_39) == 40, "");

struct s_1400016d0_33;
struct s_140088fc0_0;

void sub_1438e90e0(void *a1, struct s_1438e90e0_1 *a2, uint32_t a3, uint64_t a4);
uint64_t sub_1438e94f0(struct s_1438e94f0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
