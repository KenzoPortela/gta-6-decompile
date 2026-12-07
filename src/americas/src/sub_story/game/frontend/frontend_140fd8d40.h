#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fd8d40_32 s_140003c30_33
#define s_140fd8d40_33 s_140003c30_33
#define s_140fd8d40_34 s_140082570_33
#define s_140fd8e60_0 s_1401dc4a0_44
#define s_140fd8ea0_1 s_140001440_32
#define s_140fd8ea0_32 s_140003c30_33

struct s_140fd8df0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8df0_0) == 108, "");
#define s_140fd8ea0_0 class_1463fc300
#define s_140fd8d40_35 class_146628a10

struct class_1463fc300;
struct class_146519000;
struct s_140fd8df0_0;
struct s_1401dc4a0_44;
struct s_140001440_32;

void sub_140fd8d40(uint64_t a1);
uint64_t sub_140fd8df0(struct s_140fd8df0_0 *a1, uint64_t a2);
uint64_t sub_140fd8e60(struct s_140fd8e60_0 *a1);
int32_t sub_140fd8ea0(struct class_1463fc300 *a1, struct s_140fd8ea0_1 *a2);

#ifdef __cplusplus
}
#endif
