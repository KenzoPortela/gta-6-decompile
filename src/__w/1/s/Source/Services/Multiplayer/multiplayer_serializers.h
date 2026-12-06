#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456c9a50_0 s_14052fd40_0
#define s_1456c9a50_32 s_14052fd70_32
#define s_1456c9bd0_0 s_140591bf0_0
#define s_1456c9bd0_16 s_140591bf0_32
#define s_1456c9970_33 s_140530500_35
#define s_1456c9b20_0 s_14059cbb0_32

struct s_1456c9910_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c9910_0) == 12, "");
struct s_1456c9970_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c9970_32) == 16, "");
struct s_1456c99f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c99f0_0) == 41, "");
struct s_1456c9bd0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c9bd0_32) == 24, "");

struct class_1461aa630;
struct class_1461ac9f0;
struct class_1461ad950;
struct class_1461b1dd0;
struct class_1461bcce0;
struct s_1456c9910_0;
struct s_1456c99f0_0;
struct s_14052fd40_0;
struct s_14059cbb0_32;
struct s_140591bf0_0;

extern const uint8_t g_1461ac9f0[];
extern const uint8_t g_1461ad950[];

void sub_1456c9910(struct s_1456c9910_0 *a1, uint8_t a2);
uint64_t sub_1456c9930(void *a1);
void sub_1456c99f0(struct s_1456c99f0_0 *a1, void *a2);
uint64_t sub_1456c9a50(struct s_1456c9a50_0 *a1, uint128_t a2);
uint64_t sub_1456c9b20(struct s_1456c9b20_0 *a1, uint32_t a2);
void sub_1456c9bd0(struct s_1456c9bd0_0 *a1);

#ifdef __cplusplus
}
#endif
