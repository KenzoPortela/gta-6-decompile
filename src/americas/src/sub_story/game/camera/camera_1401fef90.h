#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401ff050_32 s_140001440_32
#define s_1401ff050_37 s_140080cb0_32

struct s_1401ff050_33 {
    uint8_t _pad_0x0[5152];
    uint64_t f0x1420_64;
    uint8_t _pad_0x1428[152];
    uint32_t f0x14c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ff050_33) == 5316, "");
struct s_1401ff050_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ff050_34) == 124, "");
struct s_1401ff050_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ff050_35) == 24, "");
struct s_1401ff050_36 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ff050_36) == 2208, "");
struct s_1401ff050_38 {
    uint8_t _pad_0x0[846];
    uint8_t f0x34e_8;
    uint8_t _pad_0x34f[1];
    uint32_t f0x350_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ff050_38) == 852, "");
struct s_1401ff050_39 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ff050_39) == 392, "");
struct s_1401ff050_40 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ff050_40) == 4304, "");

extern uint8_t g_1474f6ba8;
extern uint64_t g_1474f6fa0;
extern uint8_t g_1474f6fa8;
extern uint64_t g_1474fa5a8;

int8_t sub_1401fef90(void);
void sub_1401fefc0(void);
int32_t sub_1401fefe0(void);
void sub_1401ff010(void *a1);
int32_t sub_1401ff050(void);

#ifdef __cplusplus
}
#endif
