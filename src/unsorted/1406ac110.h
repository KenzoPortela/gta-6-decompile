#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406ac160_32 s_14000b5b0_33
#define s_145371b20_0 s_140040480_0

struct s_1406ac110_0 {
    uint8_t _pad_0x0[162];
    uint8_t f0xa2_8;
    uint8_t _pad_0xa3[923];
    uint8_t f0x43e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ac110_0) == 1087, "");
struct s_1406ac160_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ac160_0) == 188, "");

struct s_1406ac110_0;
struct s_1406ac160_0;
struct s_140040480_0;

void sub_1406ac110(struct s_1406ac110_0 *a1);
void sub_1406ac150(struct s_145371b20_0 *a1);
void sub_1406ac160(struct s_1406ac160_0 *a1);

#ifdef __cplusplus
}
#endif
