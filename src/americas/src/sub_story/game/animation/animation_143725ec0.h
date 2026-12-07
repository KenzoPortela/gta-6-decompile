#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143725ec0_2 s_1400856c0_33
#define s_143725ec0_32 s_1435e7950_0

#define FD_SLOTS_class_1464f2f30 \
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
struct class_1464f2f30_vtbl { FD_SLOTS_class_1464f2f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f2f30_vtbl) == 96, "");
#define FD_FIELDS_class_1464f2f30 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[11]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1464f2f30 { union { struct class_1464f2f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f2f30 
#ifdef __cplusplus
int8_t vf11(uint64_t a2, struct s_1400856c0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f2f30) == 48, "");

struct class_1464f2f30;
struct s_1400856c0_33;


#ifdef __cplusplus
}
#endif
