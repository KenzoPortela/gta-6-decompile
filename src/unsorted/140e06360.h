#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e06360_16 s_140001440_32

#define FD_SLOTS_class_1465d7d10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465d7d10_vtbl { FD_SLOTS_class_1465d7d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d7d10_vtbl) == 56, "");
#define FD_FIELDS_class_1465d7d10 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465d7d10 { union { struct class_1465d7d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d7d10 
#ifdef __cplusplus
struct s_140001440_32 * vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d7d10) == 24, "");

struct class_1465d7d10;
struct s_14004dc20_0;
struct s_140001440_32;


#ifdef __cplusplus
}
#endif
