#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14080b320_0 s_14020cfc0_34
#define s_14080b2d0_0 s_14031f860_0
#define s_14080b360_32 s_140003340_34

#define FD_SLOTS_class_1465d21c0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465d21c0_vtbl { FD_SLOTS_class_1465d21c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d21c0_vtbl) == 48, "");
#define FD_FIELDS_class_1465d21c0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1465d21c0 { union { struct class_1465d21c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d21c0 
#ifdef __cplusplus
uint64_t vf2(uint64_t a2); void vf4(struct s_1400095e0_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d21c0) == 24, "");
struct s_14080b3b0_0 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b3b0_0) == 256, "");
struct s_14080b3b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b3b0_32) == 56, "");

struct class_1465d21c0;
struct s_14031f860_0;
struct s_14020cfc0_34;
struct s_14080b3b0_0;

uint64_t sub_14080b2d0(struct s_14080b2d0_0 *a1, uint64_t a2);
int8_t sub_14080b320(struct s_14080b320_0 *a1, uint64_t a2);
uint64_t sub_14080b3b0(struct s_14080b3b0_0 *a1, uint64_t a2);
int8_t sub_14080b400(uint32_t a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
