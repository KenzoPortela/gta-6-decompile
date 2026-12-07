#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b7ff00_0 s_1415b81c0_32
#define s_141b809b0_0 s_141b7ff00_0
#define s_141b7ff00_32 s_140003340_34
#define s_141b80120_32 s_140003340_34
#define s_141b803b0_0 s_140003fc0_0
#define s_141b80520_0 s_1419cc690_0
#define s_141b809b0_32 s_140003340_34

struct s_141b80120_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[18];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b80120_0) == 104, "");
struct s_141b80bf0_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b80bf0_0) == 48, "");

struct s_1415b81c0_32;
struct s_141b80120_0;
struct s_140003fc0_0;
struct s_1419cc690_0;
struct s_1415b81c0_32;
struct s_141b80bf0_0;

uint64_t sub_141b7ff00(struct s_141b7ff00_0 *a1);
void sub_141b80120(struct s_141b80120_0 *a1);
void sub_141b803b0(struct s_141b803b0_0 *a1, uint32_t a2);
void sub_141b80520(struct s_141b80520_0 *a1, void *a2, uint64_t a3);
uint64_t sub_141b809b0(struct s_141b809b0_0 *a1);
void sub_141b80bf0(struct s_141b80bf0_0 *a1);

#ifdef __cplusplus
}
#endif
