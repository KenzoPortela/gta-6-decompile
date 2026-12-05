#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408b2ff0_32 s_140001440_32

#define FD_SLOTS_class_14638e2b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14638e2b0_vtbl { FD_SLOTS_class_14638e2b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638e2b0_vtbl) == 24, "");
#define FD_FIELDS_class_14638e2b0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_14638e2b0 { union { struct class_14638e2b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638e2b0 
#ifdef __cplusplus
struct class_14638e2b0 * ctor(); struct class_14638e2b0 * deleting_dtor(uint32_t a2); void dtor(); void vf1(uint64_t a2, struct s_1408b2ff0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638e2b0) == 32, "");
struct s_1408b2ff0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b2ff0_2) == 32, "");

struct class_14638e2b0;
struct s_1408b2ff0_2;


#ifdef __cplusplus
}
#endif
