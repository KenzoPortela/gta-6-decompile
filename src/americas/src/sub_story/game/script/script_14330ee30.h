#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14330f180_1 s_1401807d0_0
#define s_14330f2d0_1 s_1401807d0_0
#define s_14330ee30_0 s_1400df830_33
#define s_14330ee30_1 s_1401b6170_1
#define s_14330eee0_0 s_140082520_32
#define s_14330eee0_1 s_1401b6170_1
#define s_14330ef90_0 s_140007de0_32
#define s_14330ef90_1 s_1424d0e80_32
#define s_14330ef90_32 s_14330ef90_16
#define s_14330f030_1 s_1401b6170_1
#define s_14330f220_1 s_14001b020_1
#define s_14330f290_1 s_14001b020_1
#define s_140203db0_0 s_1401807d0_0

struct s_14330ef90_16 {
    uint8_t _pad_0x0[8264];
    uint32_t f0x2048_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330ef90_16) == 8268, "");
struct s_14330f030_0 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330f030_0) == 132, "");
struct s_14330f220_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330f220_0) == 32, "");
struct s_14330f290_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330f290_0) == 24, "");

struct class_1463f1b30;
struct s_1401807d0_0;
#define s_141ab0690_0 class_1463f1b30
struct class_1463f1b30;
struct s_1400df830_33;
struct s_1401b6170_1;
struct s_140082520_32;
struct s_1401b6170_1;
struct s_140007de0_32;
struct s_1424d0e80_32;
struct s_14330f030_0;
struct s_1401b6170_1;
struct s_1401807d0_0;
struct s_14330f220_0;
struct s_14001b020_1;
struct s_14330f290_0;
struct s_14001b020_1;
struct s_1401807d0_0;

extern const uint8_t g_146756d28[];

void sub_14330ee30(struct s_14330ee30_0 *a1, struct s_14330ee30_1 *a2);
void sub_14330eee0(struct s_14330eee0_0 *a1, struct s_14330eee0_1 *a2);
struct class_1463f1b30 *sub_14330ef90(struct s_14330ef90_0 *a1, struct s_14330ef90_1 *a2);
uint64_t sub_14330f030(struct s_14330f030_0 *a1, struct s_14330f030_1 *a2);
int32_t sub_14330f150(struct s_140203db0_0 *a1, uint32_t a2);
int8_t sub_14330f180(struct class_1463f1b30 *a1, struct s_14330f180_1 *a2, uint32_t a3, uint64_t a4);
uint64_t sub_14330f220(struct s_14330f220_0 *a1, struct s_14330f220_1 *a2);
uint64_t sub_14330f290(struct s_14330f290_0 *a1, struct s_14330f290_1 *a2);
uint64_t sub_14330f2d0(struct s_141ab0690_0 *a1, struct s_14330f2d0_1 *a2, uint32_t a3, uint64_t a4);
int32_t sub_14330f6b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
