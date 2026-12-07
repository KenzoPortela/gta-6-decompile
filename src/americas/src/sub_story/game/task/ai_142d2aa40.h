#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d2aa40_16 s_140003340_34
#define s_142d2aa60_32 s_14020a340_34

#define FD_SLOTS_class_1463710e8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463710e8_vtbl { FD_SLOTS_class_1463710e8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463710e8_vtbl) == 16, "");
#define FD_FIELDS_class_1463710e8 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[24]; \
    uint32_t f0x5c_32; \
    uint8_t _pad_0x60[8];
struct class_1463710e8 { union { struct class_1463710e8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463710e8 
#ifdef __cplusplus
struct class_14636ace0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463710e8) == 104, "");

struct class_14636ace0;
struct class_1463710e8;
struct s_140003340_34;

extern const uint8_t g_1463710e8[];

void *sub_142d2aad0(void *a1);

#ifdef __cplusplus
}
#endif
