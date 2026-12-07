#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e8560 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463e8560_vtbl { FD_SLOTS_class_1463e8560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8560_vtbl) == 16, "");
#define FD_FIELDS_class_1463e8560 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1463e8560 { union { struct class_1463e8560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e8560 
#ifdef __cplusplus
struct class_1463e8560 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8560) == 24, "");

struct class_1463e8560;

extern const uint8_t g_1463e8560[];

struct class_1463e8560 *sub_1432da040(void);
void sub_1432da070(uint64_t a1, struct class_1463e8560 *a2);

#ifdef __cplusplus
}
#endif
