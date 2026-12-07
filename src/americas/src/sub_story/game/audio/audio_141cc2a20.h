#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d6310 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d6310_vtbl { FD_SLOTS_class_1463d6310 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6310_vtbl) == 24, "");
#define FD_FIELDS_class_1463d6310 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[16]; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_1463d6310 { union { struct class_1463d6310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d6310 
#ifdef __cplusplus
struct class_1463d6310 * ctor(); struct class_1463d64b0 * vf2(uint64_t a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6310) == 32, "");

struct class_1463d6310;

extern const uint8_t g_1463d6310[];


#ifdef __cplusplus
}
#endif
