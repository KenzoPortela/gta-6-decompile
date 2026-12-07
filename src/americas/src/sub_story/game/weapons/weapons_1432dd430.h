#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432dd430_32 s_140ed14d0_32
#define s_1432dd430_33 s_140ed14d0_33

#define FD_SLOTS_class_1463e7940 \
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
    fn_t vf11;
struct class_1463e7940_vtbl { FD_SLOTS_class_1463e7940 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e7940_vtbl) == 96, "");
#define FD_FIELDS_class_1463e7940 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1463e7940 { union { struct class_1463e7940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e7940 
#ifdef __cplusplus
int32_t vf6(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e7940) == 40, "");
#define s_1432dd430_0 class_1463e7940

struct class_1463e7940;

void sub_1432dd430(struct class_1463e7940 *a1);

#ifdef __cplusplus
}
#endif
