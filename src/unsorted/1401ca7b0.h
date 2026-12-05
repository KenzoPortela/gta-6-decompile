#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401ca7b0_0 s_140054850_0
#define s_1401ca7b0_1 s_140001830_35
#define s_1401ca7b0_32 s_140001550_32
#define s_1401ca7b0_34 s_1401c2850_34
#define s_1401ca7b0_39 s_140014c50_0
#define s_1401ca7b0_40 s_140014c50_0
#define s_1401ca7b0_42 s_1401ca7b0_38
#define s_1401ca7b0_43 s_140014c50_0

struct s_1401ca7b0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ca7b0_33) == 24, "");
struct s_1401ca7b0_35 {
    uint8_t _pad_0x0[6196];
    uint32_t f0x1834_32;
    uint64_t f0x1838_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ca7b0_35) == 6208, "");
struct s_1401ca7b0_36 {
    uint8_t _pad_0x0[6184];
    uint64_t f0x1828_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ca7b0_36) == 6192, "");
struct s_1401ca7b0_37 {
    uint8_t _pad_0x0[6180];
    uint32_t f0x1824_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ca7b0_37) == 6184, "");
struct s_1401ca7b0_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ca7b0_38) == 24, "");
struct s_1401ca7b0_41 {
    uint8_t _pad_0x0[6176];
    uint32_t f0x1820_32;
    uint32_t f0x1824_32;
    uint64_t f0x1828_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ca7b0_41) == 6192, "");

struct s_140054850_0;
struct s_140001830_35;

void sub_1401ca7b0(struct s_1401ca7b0_0 *a1, struct s_1401ca7b0_1 *a2);

#ifdef __cplusplus
}
#endif
