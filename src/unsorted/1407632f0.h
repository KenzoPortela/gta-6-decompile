#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140763300_1 s_1400016d0_33

#define FD_SLOTS_class_1462f9be0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1462f9be0_vtbl { FD_SLOTS_class_1462f9be0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f9be0_vtbl) == 64, "");
#define FD_FIELDS_class_1462f9be0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[23]; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1462f9be0 { union { struct class_1462f9be0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f9be0 
#ifdef __cplusplus
uint64_t vf3(struct s_1400016d0_33 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f9be0) == 48, "");

struct class_1462f9be0;
struct s_1400016d0_33;


#ifdef __cplusplus
}
#endif
