#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415b9c80_33 s_140047cd0_0
#define s_1415b9c80_34 s_140003340_34
#define s_1415b9c80_35 s_140003340_34

struct s_1415b9bf0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9bf0_0) == 16, "");
struct s_1415b9bf0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9bf0_32) == 16, "");
struct s_1415b9c80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9c80_0) == 16, "");
struct s_1415b9c80_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9c80_1) == 24, "");
struct s_1415b9c80_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9c80_32) == 72, "");

struct s_1415b9bf0_0;
struct s_1415b9c80_0;
struct s_1415b9c80_1;

int32_t sub_1415b9bf0(struct s_1415b9bf0_0 *a1);
int32_t sub_1415b9c80(struct s_1415b9c80_0 *a1, struct s_1415b9c80_1 *a2);

#ifdef __cplusplus
}
#endif
