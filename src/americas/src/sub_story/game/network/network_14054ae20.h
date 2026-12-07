#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#define s_1452fb930_2 s_145273380_1

#define FD_SLOTS_class_1466d1480 FD_SLOTS_class_1466d1340
struct class_1466d1480_vtbl { FD_SLOTS_class_1466d1480 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1480_vtbl) == 64, "");
#define FD_FIELDS_class_1466d1480 FD_FIELDS_class_1466d1340 \
    uint8_t _pad_0x1a4[4]; \
    uint8_t f0x1a8_8; \
    uint8_t f0x1a9_8; \
    uint8_t _pad_0x1aa[1]; \
    uint8_t f0x1ab_8; \
    uint8_t _pad_0x1ac[4]; \
    uint64_t f0x1b0_64; \
    uint64_t f0x1b8_64;
struct class_1466d1480 { union { struct class_1466d1480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d1480 
#ifdef __cplusplus
int8_t vf3(); struct class_1466d1480 * ctor(void *a2); struct class_1466d1480 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1400eb5c0_0 *a2); uint64_t vf2(); uint64_t vf4(struct s_145273380_1 *a2, struct s_144f659f0_2 *a3, struct s_14054ae20_3 *a4, uint64_t a5); void * vf5(void *a2, struct s_145273380_1 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1480) == 448, "");
struct s_14054ae20_3 {
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054ae20_3) == 124, "");
struct s_14054ae20_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[136];
    union { uint32_t f0xac_32; float f0xac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054ae20_32) == 176, "");
struct s_14054ae20_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[20];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054ae20_33) == 32, "");

struct class_1466d1480;
struct s_14054ae20_3;
struct s_144f659f0_2;
struct s_145273380_1;


#ifdef __cplusplus
}
#endif
