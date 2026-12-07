#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_140b44b60.h"
#define s_14034cfa0_1 s_1400044d0_16

#define FD_SLOTS_class_1463ccc10 FD_SLOTS_class_1463ccb30
struct class_1463ccc10_vtbl { FD_SLOTS_class_1463ccc10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ccc10_vtbl) == 104, "");
#define FD_FIELDS_class_1463ccc10 FD_FIELDS_class_1463ccb30 \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[8]; \
    union { uint32_t f0x70_32; float f0x70_f32; }; \
    union { uint32_t f0x74_32; float f0x74_f32; }; \
    union { uint32_t f0x78_32; float f0x78_f32; }; \
    union { uint32_t f0x7c_32; float f0x7c_f32; }; \
    union { uint32_t f0x80_32; float f0x80_f32; }; \
    uint8_t f0x84_8; \
    uint8_t _pad_0x85[3];
struct class_1463ccc10 { union { struct class_1463ccc10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ccc10 
#ifdef __cplusplus
int32_t vf10(uint32_t a2); int32_t vf5(void *a2); int8_t vf11(struct s_1400044d0_16 *a2, uint8_t a3); int8_t vf3(void *a2, uint128_t a3); struct class_1463ccc10 * ctor(); struct class_1463ccc10 * deleting_dtor(uint32_t a2); uint128_t vf6(void *a2, void *a3); uint64_t vf1(uint32_t a2); uint64_t vf2(void *a2, struct class_1461f7650 *a3, uint8_t a4, uint8_t a5, uint8_t a6); void * vf7(void *a2); void * vf9(void *a2, int32_t a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ccc10) == 136, "");

struct class_1463ccc10;
struct s_1400044d0_16;


#ifdef __cplusplus
}
#endif
