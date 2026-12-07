#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144628ee0_32 s_1400016d0_33
#define s_144628fe0_33 s_1400016d0_33
#define s_144628ee0_33 s_14002fc40_0
#define s_144628ee0_34 s_1416fe7c0_33
#define s_144628ad0_33 s_1400705e0_33
#define s_144628ad0_34 s_14016c040_32
#define s_144628ad0_36 s_140088aa0_34
#define s_144628b90_32 s_140001550_32
#define s_144628b90_33 s_140003a10_33
#define s_144628b90_34 s_140315c00_34
#define s_144628e70_32 s_140001440_32
#define s_144628ec0_0 s_142e35530_32

struct s_144628ad0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144628ad0_32) == 160, "");
struct s_144628ad0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144628ad0_35) == 24, "");
struct s_144628fe0_34 {
    uint8_t _pad_0x0[5872];
    uint32_t f0x16f0_32;
    uint8_t _pad_0x16f4[2124];
    uint32_t f0x1f40_32;
    uint8_t _pad_0x1f44[42];
    uint8_t f0x1f6e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144628fe0_34) == 8047, "");
struct s_1446290c0_33 {
    uint8_t _pad_0x0[8036];
    uint32_t f0x1f64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446290c0_33) == 8040, "");
#define s_1446290c0_32 class_1462e6510
#define s_144628fe0_32 class_14633aab0
#define s_144628ee0_0 class_146655fc0
#define s_144628fe0_0 class_146655fc0
#define s_1446290c0_0 class_146655fc0

struct class_146655fc0;
struct s_142e35530_32;

void sub_144628ec0(struct s_144628ec0_0 *a1);
int32_t sub_144628ee0(struct class_146655fc0 *a1);
int32_t sub_144628fe0(struct class_146655fc0 *a1);
void sub_1446290c0(struct class_146655fc0 *a1);

#ifdef __cplusplus
}
#endif
