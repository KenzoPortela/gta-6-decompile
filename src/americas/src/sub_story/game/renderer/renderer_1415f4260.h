#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415f42b0_33 s_140034e90_1
#define s_1415f42b0_35 s_140034e90_1
#define s_1415f42b0_34 s_140075a70_38
#define s_1415f42b0_36 s_140075a70_38
#define s_1415f4260_1 s_14048a170_1
#define s_1415f4260_32 s_140006000_32
#define s_1415f42b0_32 s_1400f1480_32
#define s_14048a170_1 s_1401a1780_32

struct s_1415f4260_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4260_16) == 16, "");
struct s_1415f42b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f42b0_0) == 36, "");

struct class_1463ce850;
struct s_1401a1780_32;
struct s_1415f4260_16;
struct s_1415f42b0_0;

void *sub_1415f42b0(struct s_1415f42b0_0 *a1);

#ifdef __cplusplus
}
#endif
