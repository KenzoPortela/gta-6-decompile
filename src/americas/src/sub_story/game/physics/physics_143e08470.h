#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e08470_33 s_140271470_45
#define s_143e08580_0 s_140095400_0
#define s_143e08600_32 s_14020a340_34
#define s_143e086c0_0 s_140095400_0

struct s_143e08470_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e08470_0) == 32, "");
struct s_143e08470_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e08470_32) == 48, "");
struct s_143e08470_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e08470_34) == 56, "");

struct s_143e08470_0;
struct s_140095400_0;
struct s_140095400_0;

uint64_t sub_143e08470(struct s_143e08470_0 *a1);
uint64_t sub_143e08580(struct s_143e08580_0 *a1);
uint64_t sub_143e08600(void *a1);
uint64_t sub_143e086c0(struct s_143e086c0_0 *a1);
uint64_t sub_143e08740(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
