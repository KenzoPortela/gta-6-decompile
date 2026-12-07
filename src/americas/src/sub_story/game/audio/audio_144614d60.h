#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144614e00_0 s_1400feec0_32
#define s_144614e20_0 s_1400feec0_32

#define FD_SLOTS_class_146648e38 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146648e38_vtbl { FD_SLOTS_class_146648e38 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648e38_vtbl) == 16, "");
#define FD_FIELDS_class_146648e38 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[20]; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[2]; \
    uint16_t f0x32_16; \
    uint8_t _pad_0x34[12]; \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[2]; \
    uint16_t f0x4a_16; \
    uint8_t _pad_0x4c[20]; \
    uint64_t f0x60_64; \
    uint8_t _pad_0x68[2]; \
    uint16_t f0x6a_16; \
    uint8_t _pad_0x6c[12];
struct class_146648e38 { union { struct class_146648e38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648e38 
#ifdef __cplusplus
struct class_146648e38 * ctor(); struct class_146648e38 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648e38) == 120, "");

struct class_146648e38;
struct s_1400feec0_32;
struct s_1400feec0_32;

extern const uint8_t g_146648e38[];

struct class_146648e38 *sub_144614d60(void);
void sub_144614d90(uint64_t a1, struct class_146648e38 *a2);
struct s_144614e00_0 *sub_144614e00(struct s_144614e00_0 *a1);
void *sub_144614e10(void *a1);
struct s_144614e20_0 *sub_144614e20(struct s_144614e20_0 *a1);

#ifdef __cplusplus
}
#endif
