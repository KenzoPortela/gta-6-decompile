#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462f9ca0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1462f9ca0_vtbl { FD_SLOTS_class_1462f9ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f9ca0_vtbl) == 32, "");
#define FD_SLOTS_class_146419a50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146419a50_vtbl { FD_SLOTS_class_146419a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146419a50_vtbl) == 32, "");
#define FD_FIELDS_class_1462f9ca0
struct class_1462f9ca0 { union { struct class_1462f9ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f9ca0 
#ifdef __cplusplus
struct class_1462f9ca0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f9ca0) == 8, "");
#define FD_FIELDS_class_146419a50 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[40]; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[56]; \
    uint8_t f0x90_8; \
    uint8_t _pad_0x91[23]; \
    uint32_t f0xa8_32; \
    uint32_t f0xac_32; \
    uint64_t f0xb0_64;
struct class_146419a50 { union { struct class_146419a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146419a50 
#ifdef __cplusplus
struct class_146419a50 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146419a50) == 184, "");
#define s_141a4d490_32 class_146628a10

struct class_1462f9ca0;


#ifdef __cplusplus
}
#endif
