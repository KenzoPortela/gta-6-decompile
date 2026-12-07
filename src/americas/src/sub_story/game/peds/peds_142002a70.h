#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142002a70_16 s_140185da0_0

#define FD_SLOTS_class_1463d7100 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d7100_vtbl { FD_SLOTS_class_1463d7100 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7100_vtbl) == 24, "");
#define FD_FIELDS_class_1463d7100 \
    uint32_t f0x8_32; \
    uint64_t f0xc_64; \
    uint8_t _pad_0x14[4];
struct class_1463d7100 { union { struct class_1463d7100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7100 
#ifdef __cplusplus
struct class_1463d7100 * ctor(); struct s_140185da0_0 * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7100) == 24, "");

struct class_1463d7100;
struct s_140185da0_0;


#ifdef __cplusplus
}
#endif
