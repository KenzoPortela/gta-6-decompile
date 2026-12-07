#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fd6f10_0 s_1400016d0_33
#define s_140fd6f10_1 s_1400016d0_33
#define s_140fd7040_33 s_1400763f0_36
#define s_140fd6f10_32 s_1401f7500_127
#define s_140fd6f10_33 s_1401f7500_127
#define s_140fd7040_34 s_1400095a0_32
#define s_140fd7040_37 s_140651870_40
#define s_140fd7040_38 s_1400095a0_32

struct s_140fd7040_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7040_32) == 40, "");
struct s_140fd7040_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7040_35) == 256, "");
struct s_140fd7040_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7040_36) == 40, "");
#define s_140fd7040_0 class_14651ccc0

struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_140fd7040_0 class_14651ccc0
struct class_14651ccc0;

int8_t sub_140fd6f10(struct s_140fd6f10_0 *a1, struct s_140fd6f10_1 *a2, struct s_140fd7040_0 *a3, struct s_140fd7040_0 *a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8);
int32_t sub_140fd7040(struct s_140fd7040_0 *a1);

#ifdef __cplusplus
}
#endif
