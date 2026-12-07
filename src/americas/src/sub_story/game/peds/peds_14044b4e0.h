#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14044b4f0_0 s_140001440_32
#define s_14044b4f0_34 s_14044b4f0_33
#define s_145033ea0_0 s_14004cfa0_32

struct s_14044b4f0_2 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8472];
    uint64_t f0x2130_64;
    uint8_t _pad_0x2138[496];
    uint64_t f0x2328_64;
    uint8_t _pad_0x2330[16];
    uint64_t f0x2340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044b4f0_2) == 9032, "");
struct s_14044b4f0_32 {
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
    uint16_t f0x240_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044b4f0_32) == 578, "");
struct s_14044b4f0_33 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint16_t f0x198_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044b4f0_33) == 410, "");

struct s_140001440_32;
struct s_14044b4f0_2;
struct s_14004cfa0_32;

void sub_14044b4e0(void *a1, struct s_145033ea0_0 *a2, struct s_14044b4f0_2 *a3);
void sub_14044b4f0(struct s_14044b4f0_0 *a1, struct s_145033ea0_0 *a2, struct s_14044b4f0_2 *a3);
void sub_14044b640(void *a1, uint16_t a2, uint32_t a3, void *a4);
int32_t sub_14044b670(void *a1, uint16_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
