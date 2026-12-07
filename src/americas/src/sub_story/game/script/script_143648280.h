#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647d600 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14647d600_vtbl { FD_SLOTS_class_14647d600 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d600_vtbl) == 24, "");
#define FD_FIELDS_class_14647d600 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[3]; \
    uint32_t f0xc_32; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14647d600 { union { struct class_14647d600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d600 
#ifdef __cplusplus
struct class_14647d600 * ctor(); void vf1(struct s_14002dec0_36 *a2, struct s_1406508e0_33 *a3, struct s_1402018a0_1 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d600) == 32, "");

struct class_14647d600;

extern const uint8_t g_14647d600[];

struct class_14647d600 *sub_143648280(void);
void sub_1436482b0(uint64_t a1, struct class_14647d600 *a2);

#ifdef __cplusplus
}
#endif
