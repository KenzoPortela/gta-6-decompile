#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140af81d0_35 s_1404411f0_35
#define s_140af8280_1 s_140005030_32
#define s_140af82c0_0 s_140015430_32
#define s_140af82c0_32 s_140003340_34
#define s_144dc9f90_0 s_140473000_2

struct s_140af81d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af81d0_0) == 16, "");
struct s_140af81d0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af81d0_32) == 24, "");
struct s_140af81d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af81d0_33) == 24, "");
struct s_140af81d0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af81d0_34) == 48, "");

struct s_140af81d0_0;
struct s_140005030_32;
struct s_140015430_32;
struct s_140473000_2;

int8_t sub_140af81d0(struct s_140af81d0_0 *a1);
int8_t sub_140af8280(struct s_144dc9f90_0 *a1, struct s_140af8280_1 *a2, uint32_t a3, uint64_t a4);
int8_t sub_140af82c0(struct s_140af82c0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
