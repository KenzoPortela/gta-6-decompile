#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14203d850_32 s_140001440_32

#define FD_SLOTS_class_14647c150 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14647c150_vtbl { FD_SLOTS_class_14647c150 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647c150_vtbl) == 56, "");
#define FD_FIELDS_class_14647c150 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3];
struct class_14647c150 { union { struct class_14647c150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647c150 
#ifdef __cplusplus
struct class_14647c150 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647c150) == 40, "");

struct class_14647c150;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
