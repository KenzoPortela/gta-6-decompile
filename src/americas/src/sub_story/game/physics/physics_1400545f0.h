#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465e5b10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465e5b10_vtbl { FD_SLOTS_class_1465e5b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5b10_vtbl) == 88, "");
#define FD_SLOTS_class_1466e2750 FD_SLOTS_class_1465e5b10
struct class_1466e2750_vtbl { FD_SLOTS_class_1466e2750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e2750_vtbl) == 88, "");
#define FD_FIELDS_class_1465e5b10 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12];
struct class_1465e5b10 { union { struct class_1465e5b10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5b10 
#ifdef __cplusplus
struct class_1465e5b10 * ctor(struct s_14021df50_1 *a2); struct class_1465e5b10 * ctor_2(struct class_1465e5b10 *a2); struct class_1465e5b10 * ctor_3(); struct class_1465e5b10 * ctor_4(struct s_140118050_0 *a2); struct class_1465e5b10 * deleting_dtor(uint32_t a2); struct class_1465e5b10 * vf2(); uint64_t vf9(struct s_140761510_1 *a2, void *a3); void * vf4(void *a2); void * vf5(void *a2); void * vf6(void *a2); void * vf7(void *a2, void *a3); void dtor(); void sub_14021db30(float a2, uint128_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5b10) == 80, "");
#define FD_FIELDS_class_1466e2750 FD_FIELDS_class_1465e5b10 \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[12];
struct class_1466e2750 { union { struct class_1466e2750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e2750 
#ifdef __cplusplus
int32_t vf8(void *a2, void *a3); struct class_1466e2750 * ctor(struct class_1466e2750 *a2); struct class_1466e2750 * vf2(); void * vf5(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e2750) == 96, "");

struct class_1466e2750;


#ifdef __cplusplus
}
#endif
