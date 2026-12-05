#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14119cd30_0 s_140068600_0
#define s_14119c8f0_32 s_140068730_0
#define s_14119c8f0_33 s_140002320_36
#define s_14119c8f0_34 s_1400019e0_34
#define s_14119cb90_1 s_14108ca90_34
#define s_14119cb90_32 s_140001440_34
#define s_14119cf60_32 s_14001b020_1
#define s_14119cf60_33 s_14001b020_1
#define s_14119d3a0_1 s_140026270_2
#define s_14119d3a0_32 s_140001440_34
#define s_14119d3a0_34 s_140057960_0
#define s_14119d3a0_35 s_14119cb90_34
#define s_14119d3a0_36 s_140082570_33
#define s_14119d3a0_37 s_14006a130_0

struct s_14119cb90_33 {
    uint8_t _pad_0x0[6272];
    uint64_t f0x1880_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119cb90_33) == 6280, "");
struct s_14119cb90_34 {
    uint8_t _pad_0x0[171800];
    uint64_t f0x29f18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119cb90_34) == 171808, "");
struct s_14119cf60_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119cf60_0) == 24, "");
struct s_14119d3a0_33 {
    uint8_t _pad_0x0[5577];
    uint8_t f0x15c9_8;
    uint8_t _pad_0x15ca[694];
    uint64_t f0x1880_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119d3a0_33) == 6280, "");

struct class_146662050;
struct s_14108ca90_34;
struct s_140068600_0;
struct s_14119cf60_0;
struct s_140026270_2;

int32_t class_146205270__vf9(uint64_t a1, struct s_14119cb90_1 *a2);
float sub_14119cd30(struct s_14119cd30_0 *a1, void *a2);
void sub_14119cf60(struct s_14119cf60_0 *a1, void *a2, uint64_t a3, uint64_t a4);
int8_t sub_14119d380(void *a1, void *a2);
int8_t sub_14119d390(void *a1, void *a2);
int32_t class_1462052c0__vf9(uint64_t a1, struct s_14119d3a0_1 *a2);

#ifdef __cplusplus
}
#endif
