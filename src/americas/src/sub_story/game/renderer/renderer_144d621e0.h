#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d62270_39 s_1402bd670_32
#define s_144d622f0_34 s_1402bd670_32
#define s_144d621e0_36 s_140807830_32
#define s_144d621e0_37 s_140adf960_34
#define s_144d621e0_38 s_1404a4970_32
#define s_144d62270_34 s_140007de0_32
#define s_144d62270_37 s_1421557e0_2
#define s_144d62270_38 s_140adf960_34
#define s_144d622f0_32 s_140b570b0_1
#define s_144d622f0_35 s_1412dc7a0_34
#define s_1445f98d0_0 s_140096f50_38
#define s_1445f98d0_2 s_140d5fa90_0

struct s_144d621e0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d621e0_2) == 24, "");
struct s_144d621e0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d621e0_32) == 48, "");
struct s_144d621e0_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d621e0_33) == 160, "");
struct s_144d621e0_34 {
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d621e0_34) == 776, "");
struct s_144d621e0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d621e0_35) == 24, "");
struct s_144d62270_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d62270_1) == 24, "");
struct s_144d62270_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d62270_2) == 24, "");
struct s_144d62270_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d62270_32) == 48, "");
struct s_144d62270_33 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d62270_33) == 544, "");
struct s_144d62270_35 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d62270_35) == 160, "");
struct s_144d62270_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d62270_36) == 24, "");
struct s_144d622f0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d622f0_1) == 185, "");
struct s_144d622f0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d622f0_2) == 24, "");
struct s_144d622f0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d622f0_33) == 48, "");
struct s_144d622f0_36 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d622f0_36) == 160, "");
struct s_144d622f0_37 {
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d622f0_37) == 776, "");

struct s_140096f50_38;
struct s_140d5fa90_0;
struct s_144d621e0_2;
struct s_144d62270_1;
struct s_144d62270_2;
struct s_144d622f0_1;
struct s_144d622f0_2;

uint64_t class_146741ea0__vf16(uint64_t a1, uint64_t a2, struct s_144d621e0_2 *a3, uint64_t a4);
uint64_t sub_144d62270(uint64_t a1, struct s_144d62270_1 *a2, struct s_144d62270_2 *a3, uint64_t a4);
uint64_t sub_144d622f0(uint64_t a1, struct s_144d622f0_1 *a2, struct s_144d622f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_144d623a0(struct s_1445f98d0_0 *a1, void *a2, struct s_1445f98d0_2 *a3);
void sub_144d623b0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
