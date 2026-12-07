#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457da590_0 s_1411c2f00_0
#define s_1457da480_1 s_140afe9c0_1
#define s_1457da480_33 s_1406d2230_34
#define s_1457da480_34 s_1400095a0_32
#define s_1457da480_37 s_14037d880_32

struct s_1457da480_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457da480_32) == 376, "");
struct s_1457da480_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457da480_35) == 341, "");
struct s_1457da480_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457da480_36) == 48, "");
struct s_1457da520_1 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[20];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457da520_1) == 320, "");
struct s_1457da590_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[31];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457da590_1) == 172, "");
#define s_1457da520_0 class_1465152f0

struct class_1465152f0;
struct s_140afe9c0_1;
struct s_1457da520_1;
struct s_1411c2f00_0;
struct s_1457da590_1;

struct s_1457da590_0 *sub_1457da590(struct s_1457da590_0 *a1, struct s_1457da590_1 *a2);

#ifdef __cplusplus
}
#endif
