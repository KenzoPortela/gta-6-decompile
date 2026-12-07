#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463231b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463231b0_vtbl { FD_SLOTS_class_1463231b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463231b0_vtbl) == 32, "");
#define FD_FIELDS_class_1463231b0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[44];
struct class_1463231b0 { union { struct class_1463231b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463231b0 
#ifdef __cplusplus
struct class_1463231b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463231b0) == 80, "");

struct class_1463231b0;

extern const uint8_t g_1463231b0[];

struct class_1463231b0 *sub_1459a7a00(void);

#ifdef __cplusplus
}
#endif
