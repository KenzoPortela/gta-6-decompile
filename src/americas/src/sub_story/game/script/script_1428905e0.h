#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fbbf0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fbbf0_vtbl { FD_SLOTS_class_1462fbbf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fbbf0_vtbl) == 72, "");
#define FD_FIELDS_class_1462fbbf0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_1462fbbf0 { union { struct class_1462fbbf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fbbf0 
#ifdef __cplusplus
struct class_1462fbbf0 * deleting_dtor(uint32_t a2); void vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fbbf0) == 32, "");

struct class_1462fbbf0;

extern const uint8_t g_1462fbbf0[];

struct class_1462fbbf0 *sub_1428905e0(void);

#ifdef __cplusplus
}
#endif
