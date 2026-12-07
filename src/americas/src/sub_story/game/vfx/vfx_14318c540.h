#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14318c540_0 s_140095400_0
#define s_14318c540_33 s_140001440_32
#define s_14318c5d0_0 s_140095400_0
#define s_14318c5d0_32 s_1400152e0_32
#define s_14318c800_0 s_1400095a0_32
#define s_14318c830_0 s_1400095a0_32
#define s_14318c860_0 s_1400095a0_32
#define s_14318c8c0_32 s_14003d350_38

struct s_14318c540_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14318c540_32) == 168, "");
struct s_14318c650_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14318c650_32) == 16, "");
struct s_14318c650_33 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14318c650_33) == 168, "");
struct s_14318c6e0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14318c6e0_32) == 16, "");
struct s_14318c6e0_33 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14318c6e0_33) == 168, "");
struct s_14318c770_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14318c770_32) == 16, "");
struct s_14318c770_33 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14318c770_33) == 168, "");
struct s_14318c800_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14318c800_1) == 12, "");
struct s_14318c830_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14318c830_1) == 12, "");
struct s_14318c860_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14318c860_1) == 12, "");

struct s_140095400_0;
struct s_140095400_0;
struct s_1400095a0_32;
struct s_14318c800_1;
struct s_1400095a0_32;
struct s_14318c830_1;
struct s_1400095a0_32;
struct s_14318c860_1;

int32_t sub_14318c540(struct s_14318c540_0 *a1);
uint64_t sub_14318c5d0(struct s_14318c5d0_0 *a1);
uint64_t sub_14318c650(void *a1);
uint64_t sub_14318c6e0(void *a1);
uint64_t sub_14318c770(void *a1);
uint64_t sub_14318c800(struct s_14318c800_0 *a1, struct s_14318c800_1 *a2);
uint64_t sub_14318c830(struct s_14318c830_0 *a1, struct s_14318c830_1 *a2);
uint64_t sub_14318c860(struct s_14318c860_0 *a1, struct s_14318c860_1 *a2);
uint64_t sub_14318c890(uint64_t a1);
int32_t sub_14318c8c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
