#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466c3510 \
    fn_t vf0_deleting_dtor;
struct class_1466c3510_vtbl { FD_SLOTS_class_1466c3510 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466c3510_vtbl) == 8, "");
#define FD_FIELDS_class_1466c3510 \
    uint8_t _pad_0x8[5]; \
    uint8_t f0xd_8; \
    uint8_t _pad_0xe[110]; \
    uint64_t f0x7c_64;
struct class_1466c3510 { union { struct class_1466c3510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466c3510 
#ifdef __cplusplus
struct class_1466c3510 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466c3510) == 132, "");

struct class_1466c3510;


#ifdef __cplusplus
}
#endif
