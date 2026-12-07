#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14160a7b0_1 s_14143b1a0_1
#define s_14160a7b0_2 s_140050480_36
#define s_14160a7b0_33 s_140001830_35
#define s_14160a7b0_34 s_140001830_35

#define FD_SLOTS_class_14641b6f0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6;
struct class_14641b6f0_vtbl { FD_SLOTS_class_14641b6f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641b6f0_vtbl) == 56, "");
#define FD_FIELDS_class_14641b6f0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[12]; \
    uint16_t f0x20_16;
struct class_14641b6f0 { union { struct class_14641b6f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641b6f0 
#ifdef __cplusplus
struct class_14641b6f0 * ctor(void *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641b6f0) == 34, "");
struct s_14160a7b0_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[10];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160a7b0_32) == 16, "");

struct s_140004b40_0;
struct s_14143b1a0_1;
struct s_140050480_36;

extern const uint8_t g_14641c9b0[];
extern const uint8_t g_14641c9f0[];
extern const uint8_t g_14641ca30[];

int32_t sub_14160a7b0(struct s_140004b40_0 *a1, struct s_14160a7b0_1 *a2, struct s_14160a7b0_2 *a3);

#ifdef __cplusplus
}
#endif
