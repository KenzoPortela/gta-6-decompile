#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14364a050_2 s_14107bf80_0
#define s_14364a1a0_32 s_140019090_34
#define s_14364a350_37 s_143648e70_1
#define s_14364a520_0 s_140061300_0
#define s_14364a5b0_2 s_14107bf80_0
#define s_14024c4a0_0 s_140018d40_32

struct s_14364a350_3 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364a350_3) == 72, "");
struct s_14364a350_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364a350_32) == 40, "");
struct s_14364a350_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364a350_33) == 48, "");
struct s_14364a350_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364a350_34) == 96, "");
struct s_14364a350_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364a350_35) == 40, "");
struct s_14364a350_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364a350_36) == 48, "");
#define s_14364a350_0 class_14647d260

struct class_14647d1d0;
struct class_14647d260;
struct s_140018d40_32;
struct s_14107bf80_0;
struct s_14364a350_3;
struct s_140061300_0;
struct s_14107bf80_0;

int8_t sub_14364a350(struct class_14647d260 *a1, void *a2, struct s_14024c4a0_0 *a3, struct s_14364a350_3 *a4);
void sub_14364a4d0(void *a1, struct s_14024c4a0_0 *a2);
void sub_14364a520(struct s_14364a520_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
