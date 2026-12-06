#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ba4740_32 s_1400016d0_33
#define s_140ba49e0_1 s_1400016d0_33
#define s_140ba4530_33 s_14001b020_1
#define s_140ba46a0_0 s_14004cb50_0
#define s_140ba46f0_33 s_14004cba0_33
#define s_140ba46f0_34 s_14001b020_1
#define s_140ba4740_33 s_140001000_32
#define s_140ba4800_32 s_140001550_32
#define s_140ba4800_33 s_140003a10_33
#define s_140ba4800_34 s_140003fc0_33
#define s_140ba4880_33 s_140001140_32
#define s_140ba49e0_35 s_14000cce0_39
#define s_140ba49e0_36 s_140086d80_34
#define s_140ba49e0_37 s_1404a9040_32

struct s_140ba46f0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba46f0_0) == 16, "");
struct s_140ba46f0_32 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba46f0_32) == 336, "");
#define s_140ba4740_34 class_1463e5de0
#define s_140ba49e0_32 class_1463e5de0
#define s_140ba46a0_2 class_146535370
#define s_140ba49e0_0 class_146535370
#define s_140ba4740_16 class_146535930
#define s_140ba49e0_33 class_146535930
#define s_140ba4530_32 class_146628a10
#define s_140ba4880_32 class_146628a10
#define s_140ba49e0_34 class_146628a10

struct class_146535370;
struct s_14004cb50_0;
#define s_140ba46a0_2 class_146535370
struct class_146535370;
struct s_140ba46f0_0;
#define s_140ba4740_16 class_146535930
struct class_146535930;
struct s_1400016d0_33;

extern const uint8_t g_146535370[];

uint64_t sub_140ba4530(void *a1, uint64_t a2, uint32_t a3, struct class_146535370 *a4);
uint64_t sub_140ba46a0(struct s_140ba46a0_0 *a1, uint64_t a2, struct s_140ba46a0_2 *a3);
void sub_140ba46f0(struct s_140ba46f0_0 *a1, uint64_t a2);
void *sub_140ba4880(uint32_t a1, uint8_t a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
