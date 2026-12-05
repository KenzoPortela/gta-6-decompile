#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140793750_0 s_140007c20_0
#define s_140793860_1 s_1400598b0_0
#define s_140793860_32 s_1400598b0_0
#define s_140793840_0 s_1400763f0_36
#define s_140793860_0 s_1400763f0_36
#define s_140793a30_0 s_1400763f0_36
#define s_140793750_34 s_1400763f0_34

struct s_140793750_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[3];
    uint8_t f0x43_8;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t _pad_0x46[1];
    uint8_t f0x47_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140793750_1) == 72, "");
struct s_140793750_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140793750_32) == 24, "");
struct s_140793750_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140793750_33) == 40, "");
struct s_140793810_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint16_t f0x98_16;
    uint8_t _pad_0x9a[2];
    uint8_t f0x9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140793810_0) == 157, "");

struct s_140007c20_0;
struct s_140793750_1;
struct s_140793810_0;
struct s_1400763f0_36;
struct s_1400763f0_36;
struct s_1400598b0_0;
struct s_1400763f0_36;

void sub_140793750(struct s_140793750_0 *a1, struct s_140793750_1 *a2);
void sub_140793810(struct s_140793810_0 *a1, void *a2);
void sub_140793840(struct s_140793840_0 *a1, uint8_t a2);
void sub_140793860(struct s_140793860_0 *a1, struct s_140793860_1 *a2, uint8_t a3);
int8_t sub_140793a30(struct s_140793a30_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
