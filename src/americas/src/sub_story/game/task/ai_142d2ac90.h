#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d2ac90_32 s_140003340_34
#define s_142d2acb0_32 s_14020a340_34

#define FD_SLOTS_class_1463710d8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463710d8_vtbl { FD_SLOTS_class_1463710d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463710d8_vtbl) == 16, "");
#define FD_FIELDS_class_1463710d8 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[20]; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4];
struct class_1463710d8 { union { struct class_1463710d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463710d8 
#ifdef __cplusplus
struct class_14636aae0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463710d8) == 96, "");

struct class_14636aae0;
struct class_1463710d8;

extern const uint8_t g_1463710d8[];

void *sub_142d2ad20(void *a1);

#ifdef __cplusplus
}
#endif
