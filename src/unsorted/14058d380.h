#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14058d380_2 s_14006a390_1
#define s_14058dc80_1 s_14006a390_1
#define s_14058df70_1 s_14006a390_1
#define s_14058e290_1 s_14006a390_1
#define s_14058e5f0_1 s_14006a390_1
#define s_14058d380_32 s_1400065c0_32
#define s_14058d380_33 s_14000b0e0_35
#define s_14058d380_34 s_14006a390_32
#define s_14058d380_35 s_1400065c0_32
#define s_14058d380_36 s_1400065c0_32
#define s_14058d380_37 s_14000b0e0_35
#define s_14058d380_38 s_1400065c0_32
#define s_14058d380_39 s_140001000_32
#define s_14058d380_40 s_14000b0e0_35
#define s_14058d380_41 s_14000b0e0_35
#define s_14058d380_42 s_140001000_32
#define s_14058d380_43 s_14000b0e0_35
#define s_14058d380_44 s_14000b0e0_35
#define s_14058dc80_33 s_140001550_33
#define s_14058dc80_34 s_1400065c0_32
#define s_14058de00_1 s_140465aa0_0
#define s_14058de00_32 s_14000b0e0_35
#define s_14058de00_33 s_14000b0e0_35
#define s_14058de00_34 s_14000b0e0_35
#define s_14058df70_32 s_1400065c0_32
#define s_14058df70_34 s_14000b0e0_35
#define s_14058df70_35 s_14000b0e0_35
#define s_14058df70_36 s_14000b0e0_35
#define s_14058e290_32 s_1400065c0_32
#define s_14058e290_33 s_14000b0e0_35
#define s_14058e290_34 s_1400065c0_32
#define s_14058e290_35 s_14000b0e0_35
#define s_14058e290_36 s_14000b0e0_35
#define s_14058e5f0_33 s_140001550_33
#define s_14058e5f0_34 s_1400065c0_32
#define s_14058e7d0_32 s_14000b0e0_35
#define s_14058e7d0_33 s_14000b0e0_35
#define s_144eb5520_1 s_14006a390_1

struct s_14058dc80_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058dc80_32) == 24, "");
struct s_14058df70_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[19];
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058df70_33) == 28, "");
struct s_14058e5f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058e5f0_32) == 24, "");

struct s_14006a390_1;
struct s_14006a390_1;
struct s_140465aa0_0;
struct s_14006a390_1;
struct s_14006a390_1;
struct s_14006a390_1;
struct s_14006a390_1;

uint64_t sub_14058d380(void *a1, void *a2, struct s_14058d380_2 *a3, struct s_144eb5520_1 *a4, uint8_t a5, uint8_t a6, uint64_t a7, uint8_t a8);
int8_t sub_14058dc80(void *a1, struct s_14058dc80_1 *a2, void *a3, void *a4);
void sub_14058de00(void *a1, struct s_14058de00_1 *a2);
int8_t sub_14058df70(void *a1, struct s_14058df70_1 *a2);
int8_t sub_14058e290(void *a1, struct s_14058e290_1 *a2, void *a3, void *a4);
int8_t sub_14058e5f0(void *a1, struct s_14058e5f0_1 *a2, void *a3, void *a4, uint64_t a5);
int8_t sub_14058e7d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
