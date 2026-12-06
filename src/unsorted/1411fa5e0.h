#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411fa5e0_1 s_1400739a0_32
#define s_1411fa5e0_32 s_14002cd70_41
#define s_1411fa5e0_33 s_14003aff0_32
#define s_1411fa5e0_34 s_1404af9f0_34
#define s_1411fa5e0_35 s_1404af9f0_34
#define s_1411fa5e0_36 s_140004850_16
#define s_1411fa5e0_37 s_140004850_16
#define s_1411fa5e0_38 s_14003aff0_32
#define s_1411fa5e0_39 s_140388ac0_34
#define s_1411fa5e0_40 s_1400ca9a0_35
#define s_1411fa5e0_41 s_1400ca9a0_35
#define s_1411fa5e0_42 s_14069f1b0_35
#define s_1411fa5e0_43 s_14069f1b0_35
#define s_1411fc180_0 s_140005a50_0
#define s_1411fc180_1 s_140005a50_0
#define s_1411fc180_2 s_140005a50_0

struct s_1411fa5e0_44 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fa5e0_44) == 60, "");
struct s_1411fa5e0_45 {
    uint8_t _pad_0x0[808];
    union { uint32_t f0x328_32; float f0x328_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fa5e0_45) == 812, "");
#define s_1411fa5e0_2 class_146696f80
#define s_1411fa5e0_0 class_146722bb0

struct class_146722bb0;
struct s_1400739a0_32;
#define s_1411fa5e0_2 class_146696f80
struct class_146696f80;
struct s_140005a50_0;
struct s_140005a50_0;
struct s_140005a50_0;

extern const uint8_t g_146722990[];
extern const uint8_t g_146722a50[];
extern const uint8_t g_146722a60[];
extern const uint8_t g_146722a70[];
extern const uint8_t g_146722aa0[];
extern const uint8_t g_146722b60[];
extern const uint8_t g_146722b70[];
extern const uint8_t g_146722b80[];
extern const uint8_t g_146722b90[];

uint64_t sub_1411fa5e0(struct class_146722bb0 *a1, struct s_1411fa5e0_1 *a2, struct s_1411fa5e0_2 *a3);
void sub_1411fbd40(void *a1, void *a2, void *a3);
void sub_1411fc180(struct s_1411fc180_0 *a1, struct s_1411fc180_1 *a2, struct s_1411fc180_2 *a3);

#ifdef __cplusplus
}
#endif
