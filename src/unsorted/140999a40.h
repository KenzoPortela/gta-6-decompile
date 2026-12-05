#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140999d20_32 s_140575e70_0
#define s_140999d20_1 s_14066e510_33
#define s_140999d20_33 s_14066e510_45
#define s_140999d20_34 s_14066e510_47
#define s_140999a40_40 s_14001cf20_0
#define s_140999a40_41 s_14001cf20_0
#define s_140999a40_42 s_14001cf20_0
#define s_140999a40_43 s_14001cf20_0
#define s_140999a40_44 s_14001cf20_0
#define s_140999a40_45 s_14001cf20_0
#define s_140999a40_46 s_14001cf20_0
#define s_140999a40_47 s_14001cf20_0
#define s_140999d20_0 s_140007210_32

struct s_140999a40_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[104];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[104];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[104];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[104];
    uint64_t f0x220_64;
    uint8_t _pad_0x228[104];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[104];
    uint64_t f0x300_64;
    uint8_t _pad_0x308[104];
    uint64_t f0x370_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999a40_0) == 888, "");
struct s_140999a40_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999a40_32) == 24, "");
struct s_140999a40_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999a40_33) == 24, "");
struct s_140999a40_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999a40_34) == 24, "");
struct s_140999a40_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999a40_35) == 24, "");
struct s_140999a40_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999a40_36) == 24, "");
struct s_140999a40_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999a40_37) == 24, "");
struct s_140999a40_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999a40_38) == 24, "");
struct s_140999a40_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140999a40_39) == 24, "");

struct s_140999a40_0;
struct s_140007210_32;
struct s_14066e510_33;

void sub_140999a40(struct s_140999a40_0 *a1, uint32_t a2, uint8_t a3);
void sub_140999d20(struct s_140999d20_0 *a1, struct s_140999d20_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
