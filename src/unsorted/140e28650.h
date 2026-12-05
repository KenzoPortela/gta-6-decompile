#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e28650_0 s_140321750_0
#define s_140e28650_36 s_1403c7870_36
#define s_140e28650_34 s_14003eee0_32
#define s_140e28650_37 s_140057960_0
#define s_140e28650_38 s_14000e2a0_37

struct s_140e28650_33 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28650_33) == 28280, "");
struct s_140e28650_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28650_35) == 48, "");
#define s_140e28650_32 class_1462f7170

struct s_140321750_0;

uint64_t sub_140e28650(struct s_140e28650_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
