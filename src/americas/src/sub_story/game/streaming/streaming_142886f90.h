#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fbdd0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fbdd0_vtbl { FD_SLOTS_class_1462fbdd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fbdd0_vtbl) == 72, "");
#define FD_FIELDS_class_1462fbdd0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_1462fbdd0 { union { struct class_1462fbdd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fbdd0 
#ifdef __cplusplus
struct class_1462fbdd0 * deleting_dtor(uint32_t a2); void sub_143b34060(); void sub_143b34c70(); void sub_143b44340(); void sub_143b44360(); void vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fbdd0) == 40, "");

struct class_1462fbdd0;

extern const uint8_t g_1462fbdd0[];

struct class_1462fbdd0 *sub_142886f90(void);

#ifdef __cplusplus
}
#endif
