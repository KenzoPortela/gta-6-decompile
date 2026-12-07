#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a3550 \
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
    fn_t vf10;
struct class_1463a3550_vtbl { FD_SLOTS_class_1463a3550 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3550_vtbl) == 88, "");
#define FD_FIELDS_class_1463a3550 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[7]; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32;
struct class_1463a3550 { union { struct class_1463a3550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a3550 
#ifdef __cplusplus
int8_t vf4(struct s_1404bed30_32 *a2); struct class_1463a3550 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3550) == 32, "");

struct class_1463a3550;

void sub_142ef6230(uint64_t a1, struct class_1463a3550 *a2);

#ifdef __cplusplus
}
#endif
