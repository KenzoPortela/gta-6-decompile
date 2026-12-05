#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632da50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14632da50_vtbl { FD_SLOTS_class_14632da50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632da50_vtbl) == 24, "");
#define FD_FIELDS_class_14632da50 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_14632da50 { union { struct class_14632da50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632da50 
#ifdef __cplusplus
struct class_14632da50 * deleting_dtor(uint64_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632da50) == 40, "");

struct class_14632da50;

extern uint8_t g_14751aa70[];
extern uint64_t g_14751aa78;
extern uint8_t g_14ab76bb8[];
extern uint8_t g_14ab76d38[];

int8_t sub_1406d6d00(uint32_t a1);
int8_t sub_1406d6d60(uint32_t a1);

#ifdef __cplusplus
}
#endif
