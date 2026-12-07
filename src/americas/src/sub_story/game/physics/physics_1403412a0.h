#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451f7910_0 s_14074c9e0_0

#define FD_SLOTS_class_14659e8d0 \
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
    fn_t vf13;
struct class_14659e8d0_vtbl { FD_SLOTS_class_14659e8d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659e8d0_vtbl) == 112, "");
#define FD_FIELDS_class_14659e8d0 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[24];
struct class_14659e8d0 { union { struct class_14659e8d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659e8d0 
#ifdef __cplusplus
int32_t vf5(); int8_t vf6(struct s_14405edf0_32 *a2); struct class_14659e8d0 * ctor(struct class_14659e730 *a2, struct class_14659e700 *a3, void *a4); uint64_t vf12(int32_t a2); uint64_t vf3(struct s_14405edf0_32 *a2); uint64_t vf7(struct s_14405edf0_32 *a2); uint64_t vf8(struct s_14405edf0_32 *a2); void vf1(uint32_t a2); void vf2(int32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659e8d0) == 64, "");

struct class_14659e8d0;
struct s_14074c9e0_0;

void sub_1403412b0(struct s_1451f7910_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
