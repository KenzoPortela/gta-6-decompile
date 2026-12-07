#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14068d840_33 s_140101200_32

#define FD_SLOTS_class_146318f90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_146318f90_vtbl { FD_SLOTS_class_146318f90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318f90_vtbl) == 176, "");
#define FD_FIELDS_class_146318f90 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146318f90 { union { struct class_146318f90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318f90 
#ifdef __cplusplus
int32_t vf14(struct s_14068d840_1 *a2); struct s_1400699b0_34 * vf7(struct s_14025f720_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146318f90) == 16, "");
struct s_14068d840_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068d840_1) == 32, "");
struct s_14068d840_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068d840_32) == 40, "");

struct class_146318f90;
struct s_14068d840_1;

extern const uint8_t g_146315ec0[];

void sub_14068d8a0(void *a1);
void sub_14068d8b0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
