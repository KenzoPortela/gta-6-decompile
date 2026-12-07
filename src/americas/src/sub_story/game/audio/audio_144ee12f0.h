#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ee12f0_0 s_140075240_0
#define s_144ee1870_0 s_144ee12f0_32
#define s_144ee1870_1 s_144ee12f0_32

struct s_144ee12f0_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ee12f0_32) == 64, "");

struct s_140075480_0;
struct s_140075240_0;
struct s_144ee12f0_32;
struct s_144ee12f0_32;

uint64_t sub_144ee12f0(struct s_144ee12f0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8);
uint64_t sub_144ee1820(uint32_t a1);
void sub_144ee1830(struct s_144ee1870_0 *a1, struct s_144ee1870_1 *a2);
uint64_t sub_144ee1840(uint32_t a1);
uint64_t sub_144ee1860(struct s_140075480_0 *a1);
void sub_144ee1870(struct s_144ee1870_0 *a1, struct s_144ee1870_1 *a2);

#ifdef __cplusplus
}
#endif
