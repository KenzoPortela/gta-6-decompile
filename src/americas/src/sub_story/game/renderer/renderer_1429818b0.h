#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429818b0_2 s_14003bf10_2
#define s_142981ad0_0 s_14003bf10_2
#define s_142981bb0_0 s_14003bf10_2
#define s_1429818b0_34 s_14003d350_38
#define s_1429818b0_35 s_14003d350_38
#define s_142981990_33 s_140fd44a0_32
#define s_142981990_34 s_1400682f0_33
#define s_142981ad0_1 s_140040120_33
#define s_142981ad0_2 s_140004ce0_1
#define s_142981bb0_1 s_140040120_33
#define s_142981bb0_2 s_140004ce0_1
#define s_14003bf10_2 s_140005030_32

struct s_1429818b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429818b0_32) == 28, "");
struct s_1429818b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429818b0_33) == 16, "");
struct s_142981990_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142981990_32) == 16, "");
struct s_142981ad0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142981ad0_32) == 24, "");
struct s_142981bb0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142981bb0_32) == 16, "");

struct class_146306520;
struct s_140005030_32;
struct s_140005030_32;
struct s_140040120_33;
struct s_140004ce0_1;
struct s_140005030_32;
struct s_140040120_33;
struct s_140004ce0_1;

void sub_142981ad0(struct s_142981ad0_0 *a1, struct s_142981ad0_1 *a2, struct s_142981ad0_2 *a3, uint8_t a4);
void sub_142981bb0(struct s_142981bb0_0 *a1, struct s_142981bb0_1 *a2, struct s_142981bb0_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
