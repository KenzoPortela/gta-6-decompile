#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141086c90_33 s_14001b020_1
#define s_141086dc0_0 s_14004cb50_0
#define s_141086e20_33 s_14004cba0_33
#define s_141086e20_34 s_14001b020_1
#define s_1410870d0_0 s_141086ee0_0
#define s_141086f60_0 s_141086f20_0
#define s_141086f60_32 s_14000c2f0_34
#define s_141086f60_33 s_140055dd0_32
#define s_1410870d0_32 s_14005bce0_47
#define s_1410870d0_33 s_14000b830_32

struct s_141086e20_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141086e20_0) == 16, "");
struct s_141086e20_32 {
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141086e20_32) == 800, "");
struct s_141086ee0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141086ee0_0) == 72, "");
struct s_141086f20_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141086f20_0) == 72, "");
#define s_141086dc0_2 class_14651e1c0
#define s_141086c90_32 class_146628a10

struct class_14651e1c0;
struct s_14004cb50_0;
#define s_141086dc0_2 class_14651e1c0
struct class_14651e1c0;
struct s_141086e20_0;
struct s_141086ee0_0;
struct s_141086f20_0;
struct s_141086f20_0;
struct s_141086ee0_0;

extern const uint8_t g_14651e1c0[];

uint64_t sub_141086c90(void *a1, uint64_t a2, uint32_t a3, struct class_14651e1c0 *a4);
uint64_t sub_141086dc0(struct s_141086dc0_0 *a1, uint64_t a2, struct s_141086dc0_2 *a3);
void sub_141086e20(struct s_141086e20_0 *a1, uint64_t a2);
struct s_141086ee0_0 *sub_141086ee0(struct s_141086ee0_0 *a1);
struct s_141086f20_0 *sub_141086f20(struct s_141086f20_0 *a1);
void sub_141086f60(struct s_141086f60_0 *a1);
void sub_1410870d0(struct s_1410870d0_0 *a1);

#ifdef __cplusplus
}
#endif
