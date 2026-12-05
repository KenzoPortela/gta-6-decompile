#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14050ffb0_2 s_14050f9d0_2
#define s_14050ffb0_32 s_140003ab0_36
#define s_14050ffb0_33 s_14004d0b0_0
#define s_14050ffb0_34 s_14001b020_1
#define s_14050ffb0_36 s_140143bb0_42
#define s_14050ffb0_37 s_14001a900_38
#define s_1452e4400_0 s_1403c9470_0

struct s_14050ffb0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050ffb0_0) == 56, "");
struct s_14050ffb0_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050ffb0_35) == 16, "");

struct class_146204a50;
struct s_14050ffb0_0;
struct s_14050f9d0_2;
struct s_1403c9470_0;

void sub_14050ffb0(struct s_14050ffb0_0 *a1, struct s_1452e4400_0 *a2, struct s_14050ffb0_2 *a3, struct class_146204a50 *a4);

#ifdef __cplusplus
}
#endif
