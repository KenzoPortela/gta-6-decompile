#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c26b0_32 s_140001440_32
#define s_1420c26b0_33 s_140082570_33

#define FD_SLOTS_class_1465c9da0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c9da0_vtbl { FD_SLOTS_class_1465c9da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9da0_vtbl) == 56, "");
#define FD_FIELDS_class_1465c9da0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint64_t f0x20_64; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_1465c9da0 { union { struct class_1465c9da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9da0 
#ifdef __cplusplus
struct class_1465c9da0 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9da0) == 48, "");

struct class_1465c9da0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
