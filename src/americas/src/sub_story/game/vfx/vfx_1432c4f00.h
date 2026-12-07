#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ea100 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463ea100_vtbl { FD_SLOTS_class_1463ea100 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea100_vtbl) == 24, "");
#define FD_FIELDS_class_1463ea100 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[8];
struct class_1463ea100 { union { struct class_1463ea100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ea100 
#ifdef __cplusplus
struct class_1463ea100 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea100) == 48, "");

struct class_1463ea100;

extern const uint8_t g_1463ea100[];

struct class_1463ea100 *sub_1432c4f00(void);

#ifdef __cplusplus
}
#endif
