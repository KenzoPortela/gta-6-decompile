#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14193e690_32 s_1400016d0_33

#define FD_SLOTS_class_1465ca340 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465ca340_vtbl { FD_SLOTS_class_1465ca340 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca340_vtbl) == 56, "");
#define FD_FIELDS_class_1465ca340 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1465ca340 { union { struct class_1465ca340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca340 
#ifdef __cplusplus
struct class_1465ca340 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca340) == 24, "");

struct class_1465ca340;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
