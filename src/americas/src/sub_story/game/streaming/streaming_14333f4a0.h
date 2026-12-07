#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f8f80 \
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
struct class_1463f8f80_vtbl { FD_SLOTS_class_1463f8f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f8f80_vtbl) == 88, "");
#define FD_FIELDS_class_1463f8f80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint32_t f0x14_32;
struct class_1463f8f80 { union { struct class_1463f8f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f8f80 
#ifdef __cplusplus
int8_t vf10(struct s_14333f500_1 *a2); void vf9(uint64_t a2, struct s_140001440_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f8f80) == 24, "");

struct class_1463f8f80;

extern const uint8_t g_1463f8f80[];

struct class_1463f8f80 *sub_14333f4a0(void);

#ifdef __cplusplus
}
#endif
