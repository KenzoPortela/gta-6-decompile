#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d29590_32 s_1402bd670_32
#define s_144d29620_38 s_1402bd670_32
#define s_144d294b0_0 s_1408a6810_46
#define s_144d29520_0 s_1408a6810_46
#define s_144d29590_33 s_1412dc7a0_34
#define s_144d29590_37 s_140b570b0_1
#define s_144d29620_34 s_140007de0_32
#define s_144d29620_37 s_140adf960_34
#define s_1445fb770_0 s_1400b64e0_34
#define s_1445fb830_0 s_1400065c0_32

struct s_144d29590_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d29590_1) == 185, "");
struct s_144d29590_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d29590_2) == 24, "");
struct s_144d29590_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d29590_34) == 48, "");
struct s_144d29590_35 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d29590_35) == 160, "");
struct s_144d29590_36 {
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d29590_36) == 776, "");
struct s_144d29620_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d29620_1) == 24, "");
struct s_144d29620_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d29620_2) == 24, "");
struct s_144d29620_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d29620_32) == 48, "");
struct s_144d29620_33 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d29620_33) == 544, "");
struct s_144d29620_35 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d29620_35) == 160, "");
struct s_144d29620_36 {
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d29620_36) == 776, "");
struct s_144d296a0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d296a0_2) == 24, "");
struct s_144d296a0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d296a0_32) == 48, "");
struct s_144d296a0_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d296a0_33) == 160, "");
struct s_144d296a0_34 {
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d296a0_34) == 776, "");
struct s_144d296a0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d296a0_35) == 24, "");
struct s_144d296c0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d296c0_2) == 24, "");
struct s_144d296c0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d296c0_32) == 48, "");
struct s_144d296c0_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d296c0_33) == 160, "");
struct s_144d296c0_34 {
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d296c0_34) == 776, "");
struct s_144d296c0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d296c0_35) == 24, "");

struct s_1400b64e0_34;
struct s_1400065c0_32;
struct s_1408a6810_46;
struct s_1408a6810_46;
struct s_144d29590_1;
struct s_144d29590_2;
struct s_144d29620_1;
struct s_144d29620_2;
struct s_144d296a0_2;
struct s_144d296c0_2;

uint64_t sub_144d29490(struct s_1445fb770_0 *a1, void *a2);
void sub_144d294a0(struct s_1445fb830_0 *a1, void *a2);
void sub_144d294b0(struct s_144d294b0_0 *a1);
void sub_144d29520(struct s_144d29520_0 *a1);
uint64_t sub_144d29590(uint64_t a1, struct s_144d29590_1 *a2, struct s_144d29590_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_144d29620(uint64_t a1, struct s_144d29620_1 *a2, struct s_144d29620_2 *a3, uint64_t a4);
void sub_144d296a0(uint64_t a1, uint64_t a2, struct s_144d296a0_2 *a3);
void sub_144d296c0(uint64_t a1, uint64_t a2, struct s_144d296c0_2 *a3);

#ifdef __cplusplus
}
#endif
