#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141433e40_32 s_140328660_32

struct s_141433e40_2 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[4];
    uint8_t f0x45_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141433e40_2) == 70, "");
struct s_141434140_1 {
    uint8_t _pad_0x0[66];
    uint16_t f0x42_16;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141434140_1) == 69, "");
#define s_141433e40_0 class_146696f80

#define s_141433e40_0 class_146696f80
struct class_146696f80;
struct s_141433e40_2;
struct s_141434140_1;
#define s_144da0e70_0 class_146696f80
struct class_146696f80;
#define s_144f64b10_0 class_146696f80
struct class_146696f80;

void sub_141433e40(struct s_141433e40_0 *a1, uint16_t a2, struct s_141433e40_2 *a3);
void sub_141434140(struct s_144f64b10_0 *a1, struct s_141434140_1 *a2, void *a3);
void sub_141434170(void *a1, struct s_144da0e70_0 *a2);

#ifdef __cplusplus
}
#endif
