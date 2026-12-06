#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fca410_0 s_1406d3150_0

#define FD_SLOTS_class_1465097a0 \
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
    fn_t vf10;
struct class_1465097a0_vtbl { FD_SLOTS_class_1465097a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465097a0_vtbl) == 88, "");
#define FD_FIELDS_class_1465097a0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465097a0 { union { struct class_1465097a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465097a0 
#ifdef __cplusplus
int32_t vf7(); int32_t vf8(struct s_140fca3b0_1 *a2); struct class_1465097a0 * ctor(); uint64_t vf9(struct s_140fca3b0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465097a0) == 16, "");
struct s_140fca3b0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[256];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fca3b0_1) == 284, "");

struct class_1465097a0;
struct s_140fca3b0_1;
struct s_1406d3150_0;

int32_t sub_140fca410(struct s_140fca410_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
