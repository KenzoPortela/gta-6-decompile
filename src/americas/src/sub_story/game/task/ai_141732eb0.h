#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463fefa0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463fefa0_vtbl { FD_SLOTS_class_1463fefa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fefa0_vtbl) == 72, "");
#define FD_FIELDS_class_1463fefa0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[44]; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint64_t f0x68_64;  \
    uint8_t f0x70_8; \
    uint8_t _pad_0x71[15];
struct class_1463fefa0 { union { struct class_1463fefa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fefa0 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463fefa0 * ctor(struct class_1463fefa0 *a2); struct class_1463fefa0 * ctor_2(); struct class_1463fefa0 * deleting_dtor(uint32_t a2); struct class_1463fefa0 * vf6(); void dtor(); void sub_1433e9df0(struct s_1433e9df0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fefa0) == 128, "");
#define s_141732ee0_1 class_1463fefa0

struct class_1463fefa0;

extern const uint8_t g_1463fefa0[];


#ifdef __cplusplus
}
#endif
