#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463bbf48 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463bbf48_vtbl { FD_SLOTS_class_1463bbf48 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463bbf48_vtbl) == 16, "");
#define FD_FIELDS_class_1463bbf48 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[1252]; \
    uint32_t f0x4f0_32; \
    uint8_t _pad_0x4f4[12];
struct class_1463bbf48 { union { struct class_1463bbf48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463bbf48 
#ifdef __cplusplus
struct class_1463bbf48 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463bbf48) == 1280, "");

struct class_1463bbf48;

extern const uint8_t g_1463bbf48[];

struct class_1463bbf48 *sub_141196030(void);

#ifdef __cplusplus
}
#endif
