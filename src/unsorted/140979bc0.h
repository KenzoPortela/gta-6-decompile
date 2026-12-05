#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140979c40_1 s_1403441f0_0
#define s_140979bc0_0 s_14025e1e0_0

#define FD_SLOTS_class_1461ecef0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461ecef0_vtbl { FD_SLOTS_class_1461ecef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ecef0_vtbl) == 64, "");
#define FD_FIELDS_class_1461ecef0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64; \
    uint64_t f0x40_64;
struct class_1461ecef0 { union { struct class_1461ecef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ecef0 
#ifdef __cplusplus
int32_t vf3(uint32_t a2, uint32_t a3, uint32_t a4); int32_t vf5(void *a2, uint64_t a3); int32_t vf7(); int8_t sub_140979c40(struct s_1403441f0_0 *a2, uint32_t a3, int32_t a4, uint32_t a5); int8_t vf4(uint64_t a2, uint64_t a3); struct class_1461ecef0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ecef0) == 72, "");
#define s_140979c40_0 class_1461ecef0

struct class_1461ecef0;
struct s_14025e1e0_0;
struct s_1403441f0_0;

extern const uint8_t g_1461ecef0[];

uint64_t sub_140979bc0(struct s_140979bc0_0 *a1);

#ifdef __cplusplus
}
#endif
