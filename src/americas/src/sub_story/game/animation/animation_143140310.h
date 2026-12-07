#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143140310_0 s_14023cbc0_0
#define s_143140490_0 s_14023cbc0_0
#define s_143140560_0 s_14023cbc0_0
#define s_143140910_0 s_14023cbc0_0
#define s_143140310_32 s_1400b64e0_34
#define s_143140560_32 s_140214c90_1

struct s_143140490_32 {
    uint8_t _pad_0x0[3000];
    uint64_t f0xbb8_64;
    uint8_t _pad_0xbc0[1];
    uint8_t f0xbc1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143140490_32) == 3010, "");
struct s_143140910_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143140910_32) == 40, "");
struct s_143140910_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143140910_33) == 40, "");

struct s_14023cbc0_0;
struct s_14023cbc0_0;
struct s_14023cbc0_0;
struct s_14023cbc0_0;

void sub_143140310(struct s_143140310_0 *a1);
void sub_143140490(struct s_143140490_0 *a1);
void sub_143140560(struct s_143140560_0 *a1);
uint64_t sub_143140910(struct s_143140910_0 *a1);

#ifdef __cplusplus
}
#endif
