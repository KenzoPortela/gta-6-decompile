#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140867c10_1 s_14001cf20_0
#define s_140867c10_33 s_1400019e0_34
#define s_140867d30_32 s_140001550_32
#define s_140867d30_33 s_140003a10_33
#define s_140867d30_34 s_140003fc0_33
#define s_140867d30_35 s_140003a10_33

struct s_140867d30_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint64_t f0x34_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140867d30_0) == 60, "");
#define s_140867d30_1 class_1463ff360
#define s_140867c10_32 class_146628a10

struct class_1463ff360;
struct s_14001cf20_0;
struct s_140867d30_0;

struct s_140867d30_0 *sub_140867d30(struct s_140867d30_0 *a1, struct class_1463ff360 *a2);

#ifdef __cplusplus
}
#endif
