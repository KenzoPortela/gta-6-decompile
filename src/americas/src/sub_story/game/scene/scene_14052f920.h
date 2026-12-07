#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14052f920_2 s_140427a00_1

#define FD_SLOTS_class_1461ac380 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor;
struct class_1461ac380_vtbl { FD_SLOTS_class_1461ac380 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ac380_vtbl) == 40, "");
#define FD_FIELDS_class_1461ac380 \
    uint64_t f0x8_64;
struct class_1461ac380 { union { struct class_1461ac380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ac380 
#ifdef __cplusplus
struct class_1461ac380 * ctor(); struct class_1461ac380 * ctor_2(uint64_t a2); struct class_1461ac380 * ctor_2(uint64_t a2, uint64_t x1); struct class_1461ac380 * ctor_3(uint64_t a2); struct class_1461ac380 * ctor_4(struct class_1461ac380 *a2); struct class_1461ac380 * deleting_dtor(uint32_t a2); void dtor(); void dtor(uint64_t x1); void dtor(uint64_t x1, uint64_t x2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ac380) == 16, "");
struct s_14052f920_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint16_t f0x44_16;
    uint8_t f0x46_8;
    uint8_t f0x47_8;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[1];
    uint8_t f0x4a_8;
    uint8_t _pad_0x4b[1];
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052f920_1) == 78, "");

struct s_14052f920_1;
struct s_140427a00_1;

extern const uint8_t g_14658ff50[];

int32_t sub_14052f920(void *a1, struct s_14052f920_1 *a2, struct s_14052f920_2 *a3);

#ifdef __cplusplus
}
#endif
