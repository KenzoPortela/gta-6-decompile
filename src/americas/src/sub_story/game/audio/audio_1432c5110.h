#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ea080 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463ea080_vtbl { FD_SLOTS_class_1463ea080 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea080_vtbl) == 24, "");
#define FD_FIELDS_class_1463ea080 \
    uint8_t _pad_0x8[16];
struct class_1463ea080 { union { struct class_1463ea080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ea080 
#ifdef __cplusplus
struct class_1463ea080 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea080) == 24, "");

struct class_1463ea080;

extern const uint8_t g_1463ea080[];

struct class_1463ea080 *sub_1432c5110(void);

#ifdef __cplusplus
}
#endif
