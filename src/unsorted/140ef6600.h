#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ef6600_0 s_140bdbaf0_0
#define s_140ef6600_33 s_140bdbaf0_34
#define s_140ef6600_32 s_140bdbaf0_35
#define s_140ef6660_0 s_140d40e30_0
#define s_140ef6660_32 s_140d40e30_32

struct s_140ef6660_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef6660_16) == 56, "");
struct s_140ef6660_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef6660_33) == 56, "");

struct s_140bdbaf0_0;
struct s_140d40e30_0;
struct s_140ef6660_16;

void sub_140ef6600(struct s_140ef6600_0 *a1, uint32_t a2);
struct s_140ef6660_16 *sub_140ef6660(struct s_140ef6660_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
