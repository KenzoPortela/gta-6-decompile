#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465357f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1465357f0_vtbl { FD_SLOTS_class_1465357f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465357f0_vtbl) == 80, "");
#define FD_FIELDS_class_1465357f0 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8;
struct class_1465357f0 { union { struct class_1465357f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465357f0 
#ifdef __cplusplus
int32_t vf8(void *a2); struct class_1465357f0 * ctor_2(); struct class_1465357f0 * vf0(uint32_t a2); void ctor(); void vf7(struct s_1400be110_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465357f0) == 17, "");
struct s_1400be110_1 {
    uint8_t _pad_0x0[5140];
    uint32_t f0x1414_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400be110_1) == 5144, "");
struct s_1400be110_32 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[608];
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400be110_32) == 628, "");

struct class_1465357f0;
struct s_1400be110_1;


#ifdef __cplusplus
}
#endif
